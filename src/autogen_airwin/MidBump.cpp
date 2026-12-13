/* ========================================
 *  MidBump - MidBump.h
 *  Copyright (c) airwindows, Airwindows uses the MIT license
 * ======================================== */

#ifndef __MidBump_H
#include "MidBump.h"
#endif
#include <cmath>
#include <cstdlib>
#include <algorithm>
namespace airwinconsolidated::MidBump {

AudioEffect* createEffectInstance(audioMasterCallback audioMaster) {return new MidBump(audioMaster);}

MidBump::MidBump(audioMasterCallback audioMaster) :
    AudioEffectX(audioMaster, kNumPrograms, kNumParameters)
{
	HIG = 0.0;
	HIF = 0.5;
	HIQ = 0.5;
	HMG = 0.0;
	HMF = 0.5;
	HMQ = 0.5;
	LSG = 0.0;
	LSF = 0.5;
	LSQ = 0.5;
	
	for(int x = 0; x < mbp_total; x++) mbp[x] = 0.0;
	
	fpdL = 1.0; while (fpdL < 16386) fpdL = rand()*UINT32_MAX;
	fpdR = 1.0; while (fpdR < 16386) fpdR = rand()*UINT32_MAX;
	//this is reset: values being initialized only once. Startup values, whatever they are.
	
    _canDo.insert("plugAsChannelInsert"); // plug-in can be used as a channel insert effect.
    _canDo.insert("plugAsSend"); // plug-in can be used as a send effect.
    _canDo.insert("x2in2out"); 
    setNumInputs(kNumInputs);
    setNumOutputs(kNumOutputs);
    setUniqueID(kUniqueId);
    canProcessReplacing();     // supports output replacing
    canDoubleReplacing();      // supports double precision processing
	programsAreChunks(true);
    vst_strncpy (_programName, "Default", kVstMaxProgNameLen); // default program name
}

MidBump::~MidBump() {}
VstInt32 MidBump::getVendorVersion () {return 1000;}
void MidBump::setProgramName(char *name) {vst_strncpy (_programName, name, kVstMaxProgNameLen);}
void MidBump::getProgramName(char *name) {vst_strncpy (name, _programName, kVstMaxProgNameLen);}
//airwindows likes to ignore this stuff. Make your own programs, and make a different plugin rather than
//trying to do versioning and preventing people from using older versions. Maybe they like the old one!

static float pinParameter(float data)
{
	if (data < 0.0f) return 0.0f;
	if (data > 1.0f) return 1.0f;
	return data;
}

void MidBump::setParameter(VstInt32 index, float value) {
    switch (index) {
        case kParamHIG: HIG = value; break;
        case kParamHIF: HIF = value; break;
        case kParamHIQ: HIQ = value; break;
        case kParamHMG: HMG = value; break;
        case kParamHMF: HMF = value; break;
        case kParamHMQ: HMQ = value; break;
        case kParamLSG: LSG = value; break;
        case kParamLSF: LSF = value; break;
        case kParamLSQ: LSQ = value; break;
        default: break; // unknown parameter, shouldn't happen!
    }
}

float MidBump::getParameter(VstInt32 index) {
    switch (index) {
        case kParamHIG: return HIG; break;
        case kParamHIF: return HIF; break;
        case kParamHIQ: return HIQ; break;
		case kParamHMG: return HMG; break;
        case kParamHMF: return HMF; break;
        case kParamHMQ: return HMQ; break;
        case kParamLSG: return LSG; break;
        case kParamLSF: return LSF; break;
        case kParamLSQ: return LSQ; break;
        default: break; // unknown parameter, shouldn't happen!
    } return 0.0; //we only need to update the relevant name, this is simple to manage
}

void MidBump::getParameterName(VstInt32 index, char *text) {
    switch (index) {
        case kParamHIG: vst_strncpy (text, "High", kVstMaxParamStrLen); break;
		case kParamHIF: vst_strncpy (text, "HighF", kVstMaxParamStrLen); break;
		case kParamHIQ: vst_strncpy (text, "HighQ", kVstMaxParamStrLen); break;
		case kParamHMG: vst_strncpy (text, "Mid", kVstMaxParamStrLen); break;
		case kParamHMF: vst_strncpy (text, "MidF", kVstMaxParamStrLen); break;
		case kParamHMQ: vst_strncpy (text, "MidQ", kVstMaxParamStrLen); break;
		case kParamLSG: vst_strncpy (text, "Low", kVstMaxParamStrLen); break;
		case kParamLSF: vst_strncpy (text, "LowF", kVstMaxParamStrLen); break;
		case kParamLSQ: vst_strncpy (text, "LowQ", kVstMaxParamStrLen); break;
        default: break; // unknown parameter, shouldn't happen!
    } //this is our labels for displaying in the VST host
}

void MidBump::getParameterDisplay(VstInt32 index, char *text) {
    switch (index) {
        case kParamHIG: float2string (HIG, text, kVstMaxParamStrLen); break;
        case kParamHIF: float2string (HIF, text, kVstMaxParamStrLen); break;
        case kParamHIQ: float2string (HIQ, text, kVstMaxParamStrLen); break;
        case kParamHMG: float2string (HMG, text, kVstMaxParamStrLen); break;
        case kParamHMF: float2string (HMF, text, kVstMaxParamStrLen); break;
        case kParamHMQ: float2string (HMQ, text, kVstMaxParamStrLen); break;
        case kParamLSG: float2string (LSG, text, kVstMaxParamStrLen); break;
        case kParamLSF: float2string (LSF, text, kVstMaxParamStrLen); break;
        case kParamLSQ: float2string (LSQ, text, kVstMaxParamStrLen); break;
        default: break; // unknown parameter, shouldn't happen!
	} //this displays the values and handles 'popups' where it's discrete choices
}

void MidBump::getParameterLabel(VstInt32 index, char *text) {
    switch (index) {
        case kParamHIG: vst_strncpy (text, "", kVstMaxParamStrLen); break;
        case kParamHIF: vst_strncpy (text, "", kVstMaxParamStrLen); break;
        case kParamHIQ: vst_strncpy (text, "", kVstMaxParamStrLen); break;
        case kParamHMG: vst_strncpy (text, "", kVstMaxParamStrLen); break;
        case kParamHMF: vst_strncpy (text, "", kVstMaxParamStrLen); break;
        case kParamHMQ: vst_strncpy (text, "", kVstMaxParamStrLen); break;
        case kParamLSG: vst_strncpy (text, "", kVstMaxParamStrLen); break;
        case kParamLSF: vst_strncpy (text, "", kVstMaxParamStrLen); break;
        case kParamLSQ: vst_strncpy (text, "", kVstMaxParamStrLen); break;
		default: break; // unknown parameter, shouldn't happen!
    }
}

VstInt32 MidBump::canDo(char *text) 
{ return (_canDo.find(text) == _canDo.end()) ? -1: 1; } // 1 = yes, -1 = no, 0 = don't know

bool MidBump::getEffectName(char* name) {
    vst_strncpy(name, "MidBump", kVstMaxProductStrLen); return true;
}

VstPlugCategory MidBump::getPlugCategory() {return kPlugCategEffect;}

bool MidBump::getProductString(char* text) {
  	vst_strncpy (text, "airwindows MidBump", kVstMaxProductStrLen); return true;
}

bool MidBump::getVendorString(char* text) {
  	vst_strncpy (text, "airwindows", kVstMaxVendorStrLen); return true;
}
bool MidBump::parameterTextToValue(VstInt32 index, const char *text, float &value) {
    switch(index) {
    case kParamHIG: { auto b = string2float(text, value); return b; break; }
    case kParamHIF: { auto b = string2float(text, value); return b; break; }
    case kParamHIQ: { auto b = string2float(text, value); return b; break; }
    case kParamHMG: { auto b = string2float(text, value); return b; break; }
    case kParamHMF: { auto b = string2float(text, value); return b; break; }
    case kParamHMQ: { auto b = string2float(text, value); return b; break; }
    case kParamLSG: { auto b = string2float(text, value); return b; break; }
    case kParamLSF: { auto b = string2float(text, value); return b; break; }
    case kParamLSQ: { auto b = string2float(text, value); return b; break; }

    }
    return false;
}
bool MidBump::canConvertParameterTextToValue(VstInt32 index) {
    switch(index) {
        case kParamHIG: return true;
        case kParamHIF: return true;
        case kParamHIQ: return true;
        case kParamHMG: return true;
        case kParamHMF: return true;
        case kParamHMQ: return true;
        case kParamLSG: return true;
        case kParamLSF: return true;
        case kParamLSQ: return true;

    }
    return false;
}
} // end namespace
