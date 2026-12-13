#include "autogen_airwin/ADClip7.h"
int ADClip7_unused = AirwinRegistry::registerAirwindow({"ADClip7", "Clipping", 96, true, "ADClip7 is the original Airwindows loudness maximizer/ peak control.", airwinconsolidated::ADClip7::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ADClip7::ADClip7>(0); }, -1, { }});
#include "autogen_airwin/ADClip8.h"
int ADClip8_unused = AirwinRegistry::registerAirwindow({"ADClip8", "Clipping", 92, true, "ADClip8 is a stacked-up Airwindows loudenator based on ClipOnly2.", airwinconsolidated::ADClip8::kNumParameters, "2024-02-17", []() { return std::make_unique<airwinconsolidated::ADClip8::ADClip8>(0); }, -1, { }});
#include "autogen_airwin/ADClip9.h"
int ADClip9_unused = AirwinRegistry::registerAirwindow({"ADClip9", "Clipping", 90, true, "ADClip9 is the ClipOnly3 version of a loudenator/biggenator.", airwinconsolidated::ADClip9::kNumParameters, "2026-05-02", []() { return std::make_unique<airwinconsolidated::ADClip9::ADClip9>(0); }, -1, { "Latest" }});
#include "autogen_airwin/ADT.h"
int ADT_unused = AirwinRegistry::registerAirwindow({"ADT", "Ambience", 11, true, "ADT is a double short delay tap with saturation.", airwinconsolidated::ADT::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ADT::ADT>(0); }, -1, { "Latest" }});
#include "autogen_airwin/AQuickVoiceClip.h"
int AQuickVoiceClip_unused = AirwinRegistry::registerAirwindow({"AQuickVoiceClip", "Clipping", 97, true, "AQuickVoiceClip softens headset mic recordings that have been super hard clipped on capture.", airwinconsolidated::AQuickVoiceClip::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::AQuickVoiceClip::AQuickVoiceClip>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Acceleration.h"
int Acceleration_unused = AirwinRegistry::registerAirwindow({"Acceleration", "Brightness", 82, true, "Acceleration is an acceleration limiter that tames edge, leaves brightness.", airwinconsolidated::Acceleration::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Acceleration::Acceleration>(0); }, -1, { }});
#include "autogen_airwin/Acceleration2.h"
int Acceleration2_unused = AirwinRegistry::registerAirwindow({"Acceleration2", "Brightness", 72, true, "Acceleration2 is Acceleration, better! Updated for high sample rate and more extreme effect.", airwinconsolidated::Acceleration2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Acceleration2::Acceleration2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Air.h"
int Air_unused = AirwinRegistry::registerAirwindow({"Air", "Brightness", 80, true, "Air is a different bright EQ from any other. Requires 44.1K.", airwinconsolidated::Air::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Air::Air>(0); }, -1, { }});
#include "autogen_airwin/Air2.h"
int Air2_unused = AirwinRegistry::registerAirwindow({"Air2", "Brightness", 79, true, "Air2 is a different bright EQ with silk tone and high sample rate support.", airwinconsolidated::Air2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Air2::Air2>(0); }, -1, { }});
#include "autogen_airwin/Air3.h"
int Air3_unused = AirwinRegistry::registerAirwindow({"Air3", "Brightness", 65, true, "Air3 creates a new form of air-band EQ based on Kalman filtering.", airwinconsolidated::Air3::kNumParameters, "2024-03-10", []() { return std::make_unique<airwinconsolidated::Air3::Air3>(0); }, -1, { }});
#include "autogen_airwin/Air4.h"
int Air4_unused = AirwinRegistry::registerAirwindow({"Air4", "Brightness", 64, true, "Air4 extends Air3 with controllable high frequency limiting.", airwinconsolidated::Air4::kNumParameters, "2025-03-17", []() { return std::make_unique<airwinconsolidated::Air4::Air4>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/AngleEQ.h"
int AngleEQ_unused = AirwinRegistry::registerAirwindow({"AngleEQ", "Filter", 264, true, "AngleEQ is a strange and colorful EQ.", airwinconsolidated::AngleEQ::kNumParameters, "2025-03-30", []() { return std::make_unique<airwinconsolidated::AngleEQ::AngleEQ>(0); }, -1, { "Latest" }});
#include "autogen_airwin/AngleFilter.h"
int AngleFilter_unused = AirwinRegistry::registerAirwindow({"AngleFilter", "Filter", 265, true, "AngleFilter is the synth-style extension of AngleEQ.", airwinconsolidated::AngleFilter::kNumParameters, "2025-03-30", []() { return std::make_unique<airwinconsolidated::AngleFilter::AngleFilter>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Apicolypse.h"
int Apicolypse_unused = AirwinRegistry::registerAirwindow({"Apicolypse", "Tone Color", 441, true, "Apicolypse is a re-release of my old API-style color adder, exacly as it was.", airwinconsolidated::Apicolypse::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Apicolypse::Apicolypse>(0); }, -1, { }});
#include "autogen_airwin/AtmosphereBuss.h"
int AtmosphereBuss_unused = AirwinRegistry::registerAirwindow({"AtmosphereBuss", "Consoles", 141, true, "AtmosphereBuss is Console5 processing with powerful new acoustic distance effects.", airwinconsolidated::AtmosphereBuss::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::AtmosphereBuss::AtmosphereBuss>(0); }, -1, { }});
#include "autogen_airwin/AtmosphereChannel.h"
int AtmosphereChannel_unused = AirwinRegistry::registerAirwindow({"AtmosphereChannel", "Consoles", 142, true, "AtmosphereChannel is Console5 processing with powerful new acoustic distance effects.", airwinconsolidated::AtmosphereChannel::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::AtmosphereChannel::AtmosphereChannel>(0); }, -1, { }});
#include "autogen_airwin/Aura.h"
int Aura_unused = AirwinRegistry::registerAirwindow({"Aura", "Effects", 233, true, "Aura is a new kind of resonant lowpass EQ.", airwinconsolidated::Aura::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Aura::Aura>(0); }, -1, { "Latest" }});
#include "autogen_airwin/AutoPan.h"
int AutoPan_unused = AirwinRegistry::registerAirwindow({"AutoPan", "Stereo", 399, false, "AutoPan is for getting some organic stereo movement into your mix.", airwinconsolidated::AutoPan::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::AutoPan::AutoPan>(0); }, -1, { "Latest" }});
#include "autogen_airwin/AverMatrix.h"
int AverMatrix_unused = AirwinRegistry::registerAirwindow({"AverMatrix", "Filter", 285, true, "AverMatrix turns averaging into a full-featured EQ.", airwinconsolidated::AverMatrix::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::AverMatrix::AverMatrix>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Average.h"
int Average_unused = AirwinRegistry::registerAirwindow({"Average", "Filter", 286, true, "Average is a distinctive sort of lowpass filter.", airwinconsolidated::Average::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Average::Average>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Balanced.h"
int Balanced_unused = AirwinRegistry::registerAirwindow({"Balanced", "Utility", 486, false, "Balanced lets you run an XLR input into a stereo input, sum it to mono, and use it.", airwinconsolidated::Balanced::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Balanced::Balanced>(0); }, -1, { "Latest" }});
#include "autogen_airwin/BassAmp.h"
int BassAmp_unused = AirwinRegistry::registerAirwindow({"BassAmp", "Amp Sims", 44, true, "BassAmp is an old plugin with new tweaks, that gives some bass guitar tones.", airwinconsolidated::BassAmp::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BassAmp::BassAmp>(0); }, -1, { "Latest" }});
#include "autogen_airwin/BassDrive.h"
int BassDrive_unused = AirwinRegistry::registerAirwindow({"BassDrive", "Amp Sims", 43, true, "BassDrive is an old secret weapon, like a kind of bass amp.", airwinconsolidated::BassDrive::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BassDrive::BassDrive>(0); }, -1, { "Latest" }});
#include "autogen_airwin/BassKit.h"
int BassKit_unused = AirwinRegistry::registerAirwindow({"BassKit", "Bass", 49, false, "BassKit is centered bass reinforcement with subs fill. Clean and controllable.", airwinconsolidated::BassKit::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BassKit::BassKit>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Baxandall.h"
int Baxandall_unused = AirwinRegistry::registerAirwindow({"Baxandall", "Filter", 270, true, "Baxandall is a killer general-purpose EQ.", airwinconsolidated::Baxandall::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Baxandall::Baxandall>(0); }, -1, { }});
#include "autogen_airwin/Baxandall2.h"
int Baxandall2_unused = AirwinRegistry::registerAirwindow({"Baxandall2", "Filter", 269, true, "Baxandall2 is Baxandall, extended and made more powerful.", airwinconsolidated::Baxandall2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Baxandall2::Baxandall2>(0); }, -1, { }});
#include "autogen_airwin/Baxandall3.h"
int Baxandall3_unused = AirwinRegistry::registerAirwindow({"Baxandall3", "Filter", 268, false, "Baxandall3 is for new tone colors.", airwinconsolidated::Baxandall3::kNumParameters, "2025-03-30", []() { return std::make_unique<airwinconsolidated::Baxandall3::Baxandall3>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Beam.h"
int Beam_unused = AirwinRegistry::registerAirwindow({"Beam", "Dithers", 167, true, "Beam is a wordlength reducer that tries to heighten sonority.", airwinconsolidated::Beam::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Beam::Beam>(0); }, -1, { }});
#include "autogen_airwin/BezEQ.h"
int BezEQ_unused = AirwinRegistry::registerAirwindow({"BezEQ", "Filter", 267, true, "BezEQ is a strange, alien three-band shelving EQ.", airwinconsolidated::BezEQ::kNumParameters, "2025-02-02", []() { return std::make_unique<airwinconsolidated::BezEQ::BezEQ>(0); }, -1, { }});
#include "autogen_airwin/BezEQ2.h"
int BezEQ2_unused = AirwinRegistry::registerAirwindow({"BezEQ2", "Filter", 257, true, "BezEQ2 is a unique, subtle three-band shelving EQ.", airwinconsolidated::BezEQ2::kNumParameters, "2026-02-14", []() { return std::make_unique<airwinconsolidated::BezEQ2::BezEQ2>(0); }, -1, { }});
#include "autogen_airwin/BezEQ3.h"
int BezEQ3_unused = AirwinRegistry::registerAirwindow({"BezEQ3", "Filter", 249, true, "BezEQ3 refines the concept into four vivid, unified bands.", airwinconsolidated::BezEQ3::kNumParameters, "2026-05-09", []() { return std::make_unique<airwinconsolidated::BezEQ3::BezEQ3>(0); }, -1, { }});
#include "autogen_airwin/BezEQ4.h"
int BezEQ4_unused = AirwinRegistry::registerAirwindow({"BezEQ4", "Filter", 247, true, "BezEQ4 is the EQ out of ConsoleX3 as standalone.", airwinconsolidated::BezEQ4::kNumParameters, "2026-06-20", []() { return std::make_unique<airwinconsolidated::BezEQ4::BezEQ4>(0); }, -1, { "Latest" }});
#include "autogen_airwin/BeziComp.h"
int BeziComp_unused = AirwinRegistry::registerAirwindow({"BeziComp", "Dynamics", 186, false, "BeziComp is a radical compressor that eliminates aliasing!", airwinconsolidated::BeziComp::kNumParameters, "2025-03-17", []() { return std::make_unique<airwinconsolidated::BeziComp::BeziComp>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/BigAmp.h"
int BigAmp_unused = AirwinRegistry::registerAirwindow({"BigAmp", "Amp Sims", 41, true, "BigAmp is a very flexible amplike thing with a taste for the bizarre.", airwinconsolidated::BigAmp::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BigAmp::BigAmp>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Biquad.h"
int Biquad_unused = AirwinRegistry::registerAirwindow({"Biquad", "Biquads", 59, true, "Biquad is the Airwindows implementation of a biquad filter.", airwinconsolidated::Biquad::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Biquad::Biquad>(0); }, -1, { }});
#include "autogen_airwin/Biquad2.h"
int Biquad2_unused = AirwinRegistry::registerAirwindow({"Biquad2", "Biquads", 63, true, "Biquad2 is the Airwindows biquad filter that's more sweepable and synthy.", airwinconsolidated::Biquad2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Biquad2::Biquad2>(0); }, -1, { }});
#include "autogen_airwin/BiquadDouble.h"
int BiquadDouble_unused = AirwinRegistry::registerAirwindow({"BiquadDouble", "Biquads", 60, true, "BiquadDouble is a handy Airwindows cascaded biquad filter: steeper roll-off before resonance.", airwinconsolidated::BiquadDouble::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BiquadDouble::BiquadDouble>(0); }, -1, { }});
#include "autogen_airwin/BiquadHiLo.h"
int BiquadHiLo_unused = AirwinRegistry::registerAirwindow({"BiquadHiLo", "Biquads", 57, true, "BiquadHiLo is the highpass and lowpass filter in ConsoleX.", airwinconsolidated::BiquadHiLo::kNumParameters, "2024-05-10", []() { return std::make_unique<airwinconsolidated::BiquadHiLo::BiquadHiLo>(0); }, -1, { }});
#include "autogen_airwin/BiquadNonLin.h"
int BiquadNonLin_unused = AirwinRegistry::registerAirwindow({"BiquadNonLin", "Biquads", 56, true, "BiquadNonLin is Capacitor2, but for biquad filtering.", airwinconsolidated::BiquadNonLin::kNumParameters, "2024-03-10", []() { return std::make_unique<airwinconsolidated::BiquadNonLin::BiquadNonLin>(0); }, -1, { }});
#include "autogen_airwin/BiquadOneHalf.h"
int BiquadOneHalf_unused = AirwinRegistry::registerAirwindow({"BiquadOneHalf", "Biquads", 61, true, "BiquadOneHalf is an interleaved biquad filter like Biquad.", airwinconsolidated::BiquadOneHalf::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BiquadOneHalf::BiquadOneHalf>(0); }, -1, { }});
#include "autogen_airwin/BiquadPlus.h"
int BiquadPlus_unused = AirwinRegistry::registerAirwindow({"BiquadPlus", "Biquads", 58, true, "BiquadPlus is Biquad plus zipper noise suppression! For twiddling the controls.", airwinconsolidated::BiquadPlus::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BiquadPlus::BiquadPlus>(0); }, -1, { }});
#include "autogen_airwin/BiquadStack.h"
int BiquadStack_unused = AirwinRegistry::registerAirwindow({"BiquadStack", "Biquads", 55, true, "BiquadStack is a way of making a parametric EQ out of stacked biquad filters.", airwinconsolidated::BiquadStack::kNumParameters, "2024-05-10", []() { return std::make_unique<airwinconsolidated::BiquadStack::BiquadStack>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/BiquadTriple.h"
int BiquadTriple_unused = AirwinRegistry::registerAirwindow({"BiquadTriple", "Biquads", 62, true, "BiquadTriple is a handy Airwindows cascaded biquad filter: steeper roll-off before resonance.", airwinconsolidated::BiquadTriple::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BiquadTriple::BiquadTriple>(0); }, -1, { }});
#include "autogen_airwin/BitDualPan.h"
int BitDualPan_unused = AirwinRegistry::registerAirwindow({"BitDualPan", "Utility", 461, false, "BitDualPan is dual pan that's almost BitShiftGain.", airwinconsolidated::BitDualPan::kNumParameters, "2025-11-28", []() { return std::make_unique<airwinconsolidated::BitDualPan::BitDualPan>(0); }, -1, { "Latest" }});
#include "autogen_airwin/BitGlitter.h"
int BitGlitter_unused = AirwinRegistry::registerAirwindow({"BitGlitter", "Lo-Fi", 313, true, "BitGlitter is an old-sampler style digital lo-fi plugin.", airwinconsolidated::BitGlitter::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BitGlitter::BitGlitter>(0); }, -1, { "Latest" }});
#include "autogen_airwin/BitShiftGain.h"
int BitShiftGain_unused = AirwinRegistry::registerAirwindow({"BitShiftGain", "Utility", 458, true, "BitShiftGain is the ‘One Weird Trick’ perfect boost/pad, but in 6db increments ONLY.", airwinconsolidated::BitShiftGain::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BitShiftGain::BitShiftGain>(0); }, -1, { "Basic", "Latest" }});
#include "autogen_airwin/BitShiftPan.h"
int BitShiftPan_unused = AirwinRegistry::registerAirwindow({"BitShiftPan", "Utility", 457, false, "BitShiftPan gives you a gain and a pan control that are ONLY done using bit shifts.", airwinconsolidated::BitShiftPan::kNumParameters, "2023-05-13", []() { return std::make_unique<airwinconsolidated::BitShiftPan::BitShiftPan>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Bite.h"
int Bite_unused = AirwinRegistry::registerAirwindow({"Bite", "Lo-Fi", 319, true, "Bite is an unusual edge-maker.", airwinconsolidated::Bite::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Bite::Bite>(0); }, -1, { "Latest" }});
#include "autogen_airwin/BlockParty.h"
int BlockParty_unused = AirwinRegistry::registerAirwindow({"BlockParty", "Dynamics", 202, true, "BlockParty is like a moderately saturated analog limiter.", airwinconsolidated::BlockParty::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BlockParty::BlockParty>(0); }, -1, { "Latest" }});
#include "autogen_airwin/BrassRider.h"
int BrassRider_unused = AirwinRegistry::registerAirwindow({"BrassRider", "Dynamics", 208, false, "BrassRider is One Weird Trick for drum overheads in metal!", airwinconsolidated::BrassRider::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BrassRider::BrassRider>(0); }, -1, { "Latest" }});
#include "autogen_airwin/BrightAmbience.h"
int BrightAmbience_unused = AirwinRegistry::registerAirwindow({"BrightAmbience", "Ambience", 20, true, "BrightAmbience is a plugin for very bright gated reverbs.", airwinconsolidated::BrightAmbience::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BrightAmbience::BrightAmbience>(0); }, -1, { }});
#include "autogen_airwin/BrightAmbience2.h"
int BrightAmbience2_unused = AirwinRegistry::registerAirwindow({"BrightAmbience2", "Ambience", 19, false, "BrightAmbience2 is more BrightAmbience with better tone and more slapbacky effects.", airwinconsolidated::BrightAmbience2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BrightAmbience2::BrightAmbience2>(0); }, -1, { }});
#include "autogen_airwin/BrightAmbience3.h"
int BrightAmbience3_unused = AirwinRegistry::registerAirwindow({"BrightAmbience3", "Ambience", 6, false, "BrightAmbience3 adds undersampling for high sample rates, and better feedback.", airwinconsolidated::BrightAmbience3::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BrightAmbience3::BrightAmbience3>(0); }, -1, { "Latest" }});
#include "autogen_airwin/BuildATPDF.h"
int BuildATPDF_unused = AirwinRegistry::registerAirwindow({"BuildATPDF", "Dithers", 173, true, "BuildATPDF is a dither-making toolkit.", airwinconsolidated::BuildATPDF::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BuildATPDF::BuildATPDF>(0); }, -1, { }});
#include "autogen_airwin/BussColors4.h"
int BussColors4_unused = AirwinRegistry::registerAirwindow({"BussColors4", "Tone Color", 439, true, "BussColors4 is the Airwindows console emulations, now working up to 192K correctly.", airwinconsolidated::BussColors4::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::BussColors4::BussColors4>(0); }, -1, { "Latest" }});
#include "autogen_airwin/ButterComp.h"
int ButterComp_unused = AirwinRegistry::registerAirwindow({"ButterComp", "Dynamics", 207, true, "ButterComp is my softest, smoothest compressor.", airwinconsolidated::ButterComp::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ButterComp::ButterComp>(0); }, -1, { }});
#include "autogen_airwin/ButterComp2.h"
int ButterComp2_unused = AirwinRegistry::registerAirwindow({"ButterComp2", "Dynamics", 197, true, "ButterComp2 is improved ButterComp with an output control and sound upgrades.", airwinconsolidated::ButterComp2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ButterComp2::ButterComp2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/C5RawBuss.h"
int C5RawBuss_unused = AirwinRegistry::registerAirwindow({"C5RawBuss", "Consoles", 139, true, "C5RawBuss is the original Console5 algorithm, with optional very gentle DC suppression.", airwinconsolidated::C5RawBuss::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::C5RawBuss::C5RawBuss>(0); }, -1, { }});
#include "autogen_airwin/C5RawChannel.h"
int C5RawChannel_unused = AirwinRegistry::registerAirwindow({"C5RawChannel", "Consoles", 140, true, "C5RawChannel is the original Console5 algorithm, with optional very gentle DC suppression.", airwinconsolidated::C5RawChannel::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::C5RawChannel::C5RawChannel>(0); }, -1, { }});
#include "autogen_airwin/CStrip.h"
int CStrip_unused = AirwinRegistry::registerAirwindow({"CStrip", "Unclassified", -1, true, "CStrip is an Airwindows channel strip.", airwinconsolidated::CStrip::kNumParameters, "2023-04-12", []() { return std::make_unique<airwinconsolidated::CStrip::CStrip>(0); }, -1, { }});
#include "autogen_airwin/CStrip2.h"
int CStrip2_unused = AirwinRegistry::registerAirwindow({"CStrip2", "Filter", 277, true, "CStrip2 refines and optimizes CStrip, by request!", airwinconsolidated::CStrip2::kNumParameters, "2023-03-11", []() { return std::make_unique<airwinconsolidated::CStrip2::CStrip2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Cabs.h"
int Cabs_unused = AirwinRegistry::registerAirwindow({"Cabs", "Amp Sims", 42, true, "Cabs is an Airwindows guitar speaker cabinet simulator.", airwinconsolidated::Cabs::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Cabs::Cabs>(0); }, -1, { }});
#include "autogen_airwin/Cabs2.h"
int Cabs2_unused = AirwinRegistry::registerAirwindow({"Cabs2", "Amp Sims", 30, true, "Cabs2 uses really phasey filters to be a speaker cabinet simulator.", airwinconsolidated::Cabs2::kNumParameters, "2025-09-20", []() { return std::make_unique<airwinconsolidated::Cabs2::Cabs2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Calibre.h"
int Calibre_unused = AirwinRegistry::registerAirwindow({"Calibre", "Tone Color", 444, true, "Calibre is a re-release of another old Character plugin.", airwinconsolidated::Calibre::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Calibre::Calibre>(0); }, -1, { }});
#include "autogen_airwin/Cans.h"
int Cans_unused = AirwinRegistry::registerAirwindow({"Cans", "Utility", 471, false, "Cans is a room simulator for headphone mixers.", airwinconsolidated::Cans::kNumParameters, "2024-08-18", []() { return std::make_unique<airwinconsolidated::Cans::Cans>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/CansAW.h"
int CansAW_unused = AirwinRegistry::registerAirwindow({"CansAW", "Utility", 470, false, "CansAW is Chris's Airwindows room, in a plugin, for headphone mixers.", airwinconsolidated::CansAW::kNumParameters, "2025-02-09", []() { return std::make_unique<airwinconsolidated::CansAW::CansAW>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Capacitor.h"
int Capacitor_unused = AirwinRegistry::registerAirwindow({"Capacitor", "Filter", 291, true, "Capacitor is a lowpass/highpass filter of a new type.", airwinconsolidated::Capacitor::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Capacitor::Capacitor>(0); }, -1, { }});
#include "autogen_airwin/Capacitor2.h"
int Capacitor2_unused = AirwinRegistry::registerAirwindow({"Capacitor2", "Filter", 272, true, "Capacitor2 is Capacitor with extra analog modeling and mojo.", airwinconsolidated::Capacitor2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Capacitor2::Capacitor2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Chamber.h"
int Chamber_unused = AirwinRegistry::registerAirwindow({"Chamber", "Reverb", 364, true, "Chamber is a feedforward reverb based on the golden ratio.", airwinconsolidated::Chamber::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Chamber::Chamber>(0); }, -1, { "Basic", "Recommended" }});
#include "autogen_airwin/Chamber2.h"
int Chamber2_unused = AirwinRegistry::registerAirwindow({"Chamber2", "Reverb", 363, false, "Chamber2 is a feedforward reverb, a blur delay, and a glitch topping!", airwinconsolidated::Chamber2::kNumParameters, "2023-02-04", []() { return std::make_unique<airwinconsolidated::Chamber2::Chamber2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Channel4.h"
int Channel4_unused = AirwinRegistry::registerAirwindow({"Channel4", "Tone Color", 453, true, "Channel4 is a tone coloring plugin that gives more of an analog feel.", airwinconsolidated::Channel4::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Channel4::Channel4>(0); }, -1, { }});
#include "autogen_airwin/Channel5.h"
int Channel5_unused = AirwinRegistry::registerAirwindow({"Channel5", "Tone Color", 452, true, "Channel5 is Channel for 2018, with new subtleties.", airwinconsolidated::Channel5::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Channel5::Channel5>(0); }, -1, { }});
#include "autogen_airwin/Channel6.h"
int Channel6_unused = AirwinRegistry::registerAirwindow({"Channel6", "Tone Color", 451, true, "Channel6 uses the Spiral algorithm.", airwinconsolidated::Channel6::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Channel6::Channel6>(0); }, -1, { }});
#include "autogen_airwin/Channel7.h"
int Channel7_unused = AirwinRegistry::registerAirwindow({"Channel7", "Tone Color", 450, true, "Channel7 improves slew clipping and lets you blend Channel 6 and 5.", airwinconsolidated::Channel7::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Channel7::Channel7>(0); }, -1, { }});
#include "autogen_airwin/Channel8.h"
int Channel8_unused = AirwinRegistry::registerAirwindow({"Channel8", "Tone Color", 449, true, "Channel8 is Channel7 with updates from Capacitor2 and Slew3. More and better of what Channel is.", airwinconsolidated::Channel8::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Channel8::Channel8>(0); }, -1, { }});
#include "autogen_airwin/Channel9.h"
int Channel9_unused = AirwinRegistry::registerAirwindow({"Channel9", "Tone Color", 440, true, "Channel9 is Channel8 with ultrasonic filtering, and new Teac and Mackie 'low end' settings.", airwinconsolidated::Channel9::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Channel9::Channel9>(0); }, -1, { }});
#include "autogen_airwin/ChannelX.h"
int ChannelX_unused = AirwinRegistry::registerAirwindow({"ChannelX", "Tone Color", 436, true, "ChannelX translates Channel9 into a profusion of wild experiments.", airwinconsolidated::ChannelX::kNumParameters, "2026-10-29", []() { return std::make_unique<airwinconsolidated::ChannelX::ChannelX>(0); }, -1, { "Latest" }});
#include "autogen_airwin/ChimeyDeluxe.h"
int ChimeyDeluxe_unused = AirwinRegistry::registerAirwindow({"ChimeyDeluxe", "Amp Sims", 28, true, "ChimeyDeluxe is a very flexible compressed DI conditioner.", airwinconsolidated::ChimeyDeluxe::kNumParameters, "2025-11-07", []() { return std::make_unique<airwinconsolidated::ChimeyDeluxe::ChimeyDeluxe>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/ChimeyGuitar.h"
int ChimeyGuitar_unused = AirwinRegistry::registerAirwindow({"ChimeyGuitar", "Amp Sims", 33, true, "ChimeyGuitar is a supremely compressible instrument amp.", airwinconsolidated::ChimeyGuitar::kNumParameters, "2025-05-10", []() { return std::make_unique<airwinconsolidated::ChimeyGuitar::ChimeyGuitar>(0); }, -1, { "Basic", "Recommended" }});
#include "autogen_airwin/ChimeyGuitar2.h"
int ChimeyGuitar2_unused = AirwinRegistry::registerAirwindow({"ChimeyGuitar2", "Amp Sims", 29, true, "ChimeyGuitar2 is a wilder ChimeyGuitar.", airwinconsolidated::ChimeyGuitar2::kNumParameters, "2025-07-27", []() { return std::make_unique<airwinconsolidated::ChimeyGuitar2::ChimeyGuitar2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Chorus.h"
int Chorus_unused = AirwinRegistry::registerAirwindow({"Chorus", "Ambience", 23, true, "Chorus is a mono chorus, also works as a vibrato.", airwinconsolidated::Chorus::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Chorus::Chorus>(0); }, -1, { "Latest" }});
#include "autogen_airwin/ChorusEnsemble.h"
int ChorusEnsemble_unused = AirwinRegistry::registerAirwindow({"ChorusEnsemble", "Ambience", 24, true, "ChorusEnsemble is a more complex, multi-tap mono chorus.", airwinconsolidated::ChorusEnsemble::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ChorusEnsemble::ChorusEnsemble>(0); }, -1, { "Latest" }});
#include "autogen_airwin/ChromeOxide.h"
int ChromeOxide_unused = AirwinRegistry::registerAirwindow({"ChromeOxide", "Lo-Fi", 316, true, "ChromeOxide is an alternate path to vibey old tape sonics.", airwinconsolidated::ChromeOxide::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ChromeOxide::ChromeOxide>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Cider.h"
int Cider_unused = AirwinRegistry::registerAirwindow({"Cider", "Tone Color", 445, true, "Cider is a re-release of another old Character plugin.", airwinconsolidated::Cider::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Cider::Cider>(0); }, -1, { }});
#include "autogen_airwin/ClearCoat.h"
int ClearCoat_unused = AirwinRegistry::registerAirwindow({"ClearCoat", "Ambience", 1, false, "ClearCoat is an array of bright ambience reverbs.", airwinconsolidated::ClearCoat::kNumParameters, "2023-11-06", []() { return std::make_unique<airwinconsolidated::ClearCoat::ClearCoat>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/ClipOnly2.h"
int ClipOnly2_unused = AirwinRegistry::registerAirwindow({"ClipOnly2", "Clipping", 93, true, "ClipOnly2 suppresses the brightness of digital clipping without affecting unclipped samples, at any sample rate.", airwinconsolidated::ClipOnly2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ClipOnly2::ClipOnly2>(0); }, -1, { }});
#include "autogen_airwin/ClipOnly3.h"
int ClipOnly3_unused = AirwinRegistry::registerAirwindow({"ClipOnly3", "Clipping", 91, true, "ClipOnly3 is just plain stinkin' loud.", airwinconsolidated::ClipOnly3::kNumParameters, "2026-03-07", []() { return std::make_unique<airwinconsolidated::ClipOnly3::ClipOnly3>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/ClipSoftly.h"
int ClipSoftly_unused = AirwinRegistry::registerAirwindow({"ClipSoftly", "Clipping", 94, true, "ClipSoftly is ClipOnly2 but as a softclipper: a very handy building block.", airwinconsolidated::ClipSoftly::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ClipSoftly::ClipSoftly>(0); }, -1, { "Latest" }});
#include "autogen_airwin/CloudCoat.h"
int CloudCoat_unused = AirwinRegistry::registerAirwindow({"CloudCoat", "Effects", 224, false, "CloudCoat is an array of blur effects with a taste for evil.", airwinconsolidated::CloudCoat::kNumParameters, "2024-02-03", []() { return std::make_unique<airwinconsolidated::CloudCoat::CloudCoat>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Coils.h"
int Coils_unused = AirwinRegistry::registerAirwindow({"Coils", "Subtlety", 420, true, "Coils models the types of distortion you'll find in transformers.", airwinconsolidated::Coils::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Coils::Coils>(0); }, -1, { }});
#include "autogen_airwin/Coils2.h"
int Coils2_unused = AirwinRegistry::registerAirwindow({"Coils2", "Subtlety", 415, true, "Coils2 is a transformer overdrive emulator.", airwinconsolidated::Coils2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Coils2::Coils2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Cojones.h"
int Cojones_unused = AirwinRegistry::registerAirwindow({"Cojones", "Lo-Fi", 317, true, "Cojones is a new kind of distorty.", airwinconsolidated::Cojones::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Cojones::Cojones>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Compresaturator.h"
int Compresaturator_unused = AirwinRegistry::registerAirwindow({"Compresaturator", "Dynamics", 205, true, "Compresaturator fades between compressing and soft clipping.", airwinconsolidated::Compresaturator::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Compresaturator::Compresaturator>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Console0Buss.h"
int Console0Buss_unused = AirwinRegistry::registerAirwindow({"Console0Buss", "Consoles", 121, false, "Console0Buss is a radical, minimalist Console system.", airwinconsolidated::Console0Buss::kNumParameters, "2023-05-13", []() { return std::make_unique<airwinconsolidated::Console0Buss::Console0Buss>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/Console0Channel.h"
int Console0Channel_unused = AirwinRegistry::registerAirwindow({"Console0Channel", "Consoles", 120, false, "Console0Channel is a radical, minimalist Console system.", airwinconsolidated::Console0Channel::kNumParameters, "2023-05-13", []() { return std::make_unique<airwinconsolidated::Console0Channel::Console0Channel>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/Console4Buss.h"
int Console4Buss_unused = AirwinRegistry::registerAirwindow({"Console4Buss", "Consoles", 143, true, "Console4Buss is the original Airwindows ITB mixing system, a two-plugin mix buss replacement for DAWs.", airwinconsolidated::Console4Buss::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console4Buss::Console4Buss>(0); }, -1, { }});
#include "autogen_airwin/Console4Channel.h"
int Console4Channel_unused = AirwinRegistry::registerAirwindow({"Console4Channel", "Consoles", 144, true, "Console4Channel is the original Airwindows ITB mixing system, a two-plugin mix buss replacement for DAWs.", airwinconsolidated::Console4Channel::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console4Channel::Console4Channel>(0); }, -1, { }});
#include "autogen_airwin/Console5Buss.h"
int Console5Buss_unused = AirwinRegistry::registerAirwindow({"Console5Buss", "Consoles", 136, true, "Console5Buss is a richer, warmer Console system.", airwinconsolidated::Console5Buss::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console5Buss::Console5Buss>(0); }, -1, { }});
#include "autogen_airwin/Console5Channel.h"
int Console5Channel_unused = AirwinRegistry::registerAirwindow({"Console5Channel", "Consoles", 137, true, "Console5Channel is a richer, warmer Console system.", airwinconsolidated::Console5Channel::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console5Channel::Console5Channel>(0); }, -1, { }});
#include "autogen_airwin/Console5DarkCh.h"
int Console5DarkCh_unused = AirwinRegistry::registerAirwindow({"Console5DarkCh", "Consoles", 138, true, "Console5DarkCh is a richer, warmer Console system.", airwinconsolidated::Console5DarkCh::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console5DarkCh::Console5DarkCh>(0); }, -1, { }});
#include "autogen_airwin/Console6Buss.h"
int Console6Buss_unused = AirwinRegistry::registerAirwindow({"Console6Buss", "Consoles", 132, true, "Console6Buss is a new more intense Console that peaks at lower dB.", airwinconsolidated::Console6Buss::kNumParameters, "2024-03-30", []() { return std::make_unique<airwinconsolidated::Console6Buss::Console6Buss>(0); }, -1, { }});
#include "autogen_airwin/Console6Channel.h"
int Console6Channel_unused = AirwinRegistry::registerAirwindow({"Console6Channel", "Consoles", 133, true, "Console6Channel is a new more intense Console that peaks at lower dB.", airwinconsolidated::Console6Channel::kNumParameters, "2024-03-30", []() { return std::make_unique<airwinconsolidated::Console6Channel::Console6Channel>(0); }, -1, { }});
#include "autogen_airwin/Console7Buss.h"
int Console7Buss_unused = AirwinRegistry::registerAirwindow({"Console7Buss", "Consoles", 126, true, "Console7Buss adds anti-alias filtering and special saturation curves.", airwinconsolidated::Console7Buss::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console7Buss::Console7Buss>(0); }, -1, { }});
#include "autogen_airwin/Console7Cascade.h"
int Console7Cascade_unused = AirwinRegistry::registerAirwindow({"Console7Cascade", "Consoles", 128, true, "Console7Cascade is a drop-in replacement for Console7Channel that allows for MUCH higher gain.", airwinconsolidated::Console7Cascade::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console7Cascade::Console7Cascade>(0); }, -1, { }});
#include "autogen_airwin/Console7Channel.h"
int Console7Channel_unused = AirwinRegistry::registerAirwindow({"Console7Channel", "Consoles", 127, true, "Console7Channel adds anti-alias filtering and special saturation curves.", airwinconsolidated::Console7Channel::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console7Channel::Console7Channel>(0); }, -1, { }});
#include "autogen_airwin/Console7Crunch.h"
int Console7Crunch_unused = AirwinRegistry::registerAirwindow({"Console7Crunch", "Consoles", 129, true, "Console7Crunch shows you Cascade but with its EQ weighted for more edge and grit.", airwinconsolidated::Console7Crunch::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console7Crunch::Console7Crunch>(0); }, -1, { }});
#include "autogen_airwin/Console8BussHype.h"
int Console8BussHype_unused = AirwinRegistry::registerAirwindow({"Console8BussHype", "Consoles", 111, true, "Console8BussHype swaps out just the In section of Console8BussIn, for a brighter sparklier circuit.", airwinconsolidated::Console8BussHype::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console8BussHype::Console8BussHype>(0); }, -1, { }});
#include "autogen_airwin/Console8BussIn.h"
int Console8BussIn_unused = AirwinRegistry::registerAirwindow({"Console8BussIn", "Consoles", 112, true, "Console8BussIn moves to a channel/submix/buss topology and adds analog simulation.", airwinconsolidated::Console8BussIn::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console8BussIn::Console8BussIn>(0); }, -1, { }});
#include "autogen_airwin/Console8BussOut.h"
int Console8BussOut_unused = AirwinRegistry::registerAirwindow({"Console8BussOut", "Consoles", 113, true, "Console8BussOut moves to a channel/submix/buss topology and adds analog simulation.", airwinconsolidated::Console8BussOut::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console8BussOut::Console8BussOut>(0); }, -1, { }});
#include "autogen_airwin/Console8ChannelHype.h"
int Console8ChannelHype_unused = AirwinRegistry::registerAirwindow({"Console8ChannelHype", "Consoles", 114, true, "Console8ChannelHype swaps out just the In section of Console8ChannelIn, for a brighter sparklier circuit.", airwinconsolidated::Console8ChannelHype::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console8ChannelHype::Console8ChannelHype>(0); }, -1, { }});
#include "autogen_airwin/Console8ChannelIn.h"
int Console8ChannelIn_unused = AirwinRegistry::registerAirwindow({"Console8ChannelIn", "Consoles", 115, true, "Console8ChannelIn moves to a channel/submix/buss topology and adds analog simulation.", airwinconsolidated::Console8ChannelIn::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console8ChannelIn::Console8ChannelIn>(0); }, -1, { }});
#include "autogen_airwin/Console8ChannelOut.h"
int Console8ChannelOut_unused = AirwinRegistry::registerAirwindow({"Console8ChannelOut", "Consoles", 116, true, "Console8ChannelOut moves to a channel/submix/buss topology and adds analog simulation.", airwinconsolidated::Console8ChannelOut::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console8ChannelOut::Console8ChannelOut>(0); }, -1, { }});
#include "autogen_airwin/Console8LiteBuss.h"
int Console8LiteBuss_unused = AirwinRegistry::registerAirwindow({"Console8LiteBuss", "Consoles", 110, true, "Console8LiteBuss is simplified Console8, working with just a single mix buss.", airwinconsolidated::Console8LiteBuss::kNumParameters, "2023-02-10", []() { return std::make_unique<airwinconsolidated::Console8LiteBuss::Console8LiteBuss>(0); }, -1, { }});
#include "autogen_airwin/Console8LiteChannel.h"
int Console8LiteChannel_unused = AirwinRegistry::registerAirwindow({"Console8LiteChannel", "Consoles", 109, true, "Console8LiteChannel is simplified Console8, working with just a single mix buss.", airwinconsolidated::Console8LiteChannel::kNumParameters, "2023-02-10", []() { return std::make_unique<airwinconsolidated::Console8LiteChannel::Console8LiteChannel>(0); }, -1, { }});
#include "autogen_airwin/Console8SubHype.h"
int Console8SubHype_unused = AirwinRegistry::registerAirwindow({"Console8SubHype", "Consoles", 117, true, "Console8SubHype swaps out just the In section of Console8SubIn, for a brighter sparklier circuit.", airwinconsolidated::Console8SubHype::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console8SubHype::Console8SubHype>(0); }, -1, { }});
#include "autogen_airwin/Console8SubIn.h"
int Console8SubIn_unused = AirwinRegistry::registerAirwindow({"Console8SubIn", "Consoles", 118, true, "Console8SubIn moves to a channel/submix/buss topology and adds analog simulation.", airwinconsolidated::Console8SubIn::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console8SubIn::Console8SubIn>(0); }, -1, { }});
#include "autogen_airwin/Console8SubOut.h"
int Console8SubOut_unused = AirwinRegistry::registerAirwindow({"Console8SubOut", "Consoles", 119, true, "Console8SubOut moves to a channel/submix/buss topology and adds analog simulation.", airwinconsolidated::Console8SubOut::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Console8SubOut::Console8SubOut>(0); }, -1, { }});
#include "autogen_airwin/Console9Buss.h"
int Console9Buss_unused = AirwinRegistry::registerAirwindow({"Console9Buss", "Consoles", 101, false, "Console9Buss is just the summing from ConsoleX.", airwinconsolidated::Console9Buss::kNumParameters, "2024-03-30", []() { return std::make_unique<airwinconsolidated::Console9Buss::Console9Buss>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Console9Channel.h"
int Console9Channel_unused = AirwinRegistry::registerAirwindow({"Console9Channel", "Consoles", 102, false, "Console9Channel is just the summing from ConsoleX.", airwinconsolidated::Console9Channel::kNumParameters, "2024-05-19", []() { return std::make_unique<airwinconsolidated::Console9Channel::Console9Channel>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/ConsoleHBuss.h"
int ConsoleHBuss_unused = AirwinRegistry::registerAirwindow({"ConsoleHBuss", "Unclassified", -1, false, "", airwinconsolidated::ConsoleHBuss::kNumParameters, "2025-12-20", []() { return std::make_unique<airwinconsolidated::ConsoleHBuss::ConsoleHBuss>(0); }, -1, { }});
#include "autogen_airwin/ConsoleHChannel.h"
int ConsoleHChannel_unused = AirwinRegistry::registerAirwindow({"ConsoleHChannel", "Unclassified", -1, false, "", airwinconsolidated::ConsoleHChannel::kNumParameters, "2026-01-18", []() { return std::make_unique<airwinconsolidated::ConsoleHChannel::ConsoleHChannel>(0); }, -1, { }});
#include "autogen_airwin/ConsoleHPre.h"
int ConsoleHPre_unused = AirwinRegistry::registerAirwindow({"ConsoleHPre", "Unclassified", -1, true, "", airwinconsolidated::ConsoleHPre::kNumParameters, "2026-01-18", []() { return std::make_unique<airwinconsolidated::ConsoleHPre::ConsoleHPre>(0); }, -1, { }});
#include "autogen_airwin/ConsoleLABuss.h"
int ConsoleLABuss_unused = AirwinRegistry::registerAirwindow({"ConsoleLABuss", "Consoles", 103, false, "ConsoleLABuss is the Airwindows take on the Quad Eight console.", airwinconsolidated::ConsoleLABuss::kNumParameters, "2025-03-17", []() { return std::make_unique<airwinconsolidated::ConsoleLABuss::ConsoleLABuss>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/ConsoleLAChannel.h"
int ConsoleLAChannel_unused = AirwinRegistry::registerAirwindow({"ConsoleLAChannel", "Consoles", 104, false, "ConsoleLAChannel is the Airwindows take on the Quad Eight console.", airwinconsolidated::ConsoleLAChannel::kNumParameters, "2023-12-16", []() { return std::make_unique<airwinconsolidated::ConsoleLAChannel::ConsoleLAChannel>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/ConsoleMCBuss.h"
int ConsoleMCBuss_unused = AirwinRegistry::registerAirwindow({"ConsoleMCBuss", "Consoles", 105, false, "ConsoleMCBuss is the initial, bright take on the MCI console.", airwinconsolidated::ConsoleMCBuss::kNumParameters, "2023-11-26", []() { return std::make_unique<airwinconsolidated::ConsoleMCBuss::ConsoleMCBuss>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/ConsoleMCChannel.h"
int ConsoleMCChannel_unused = AirwinRegistry::registerAirwindow({"ConsoleMCChannel", "Consoles", 106, false, "ConsoleMCChannel is the initial, bright take on the MCI console.", airwinconsolidated::ConsoleMCChannel::kNumParameters, "2023-11-26", []() { return std::make_unique<airwinconsolidated::ConsoleMCChannel::ConsoleMCChannel>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/ConsoleMDBuss.h"
int ConsoleMDBuss_unused = AirwinRegistry::registerAirwindow({"ConsoleMDBuss", "Consoles", 107, false, "ConsoleMDBuss goes for the tone shaping of the classic MCI console!", airwinconsolidated::ConsoleMDBuss::kNumParameters, "2023-10-30", []() { return std::make_unique<airwinconsolidated::ConsoleMDBuss::ConsoleMDBuss>(0); }, -1, { }});
#include "autogen_airwin/ConsoleMDChannel.h"
int ConsoleMDChannel_unused = AirwinRegistry::registerAirwindow({"ConsoleMDChannel", "Consoles", 108, false, "ConsoleMDChannel goes for the tone shaping of the classic MCI console!", airwinconsolidated::ConsoleMDChannel::kNumParameters, "2023-10-30", []() { return std::make_unique<airwinconsolidated::ConsoleMDChannel::ConsoleMDChannel>(0); }, -1, { }});
#include "autogen_airwin/ConsoleR.h"
int ConsoleR_unused = AirwinRegistry::registerAirwindow({"ConsoleR", "Unclassified", -1, false, "", airwinconsolidated::ConsoleR::kNumParameters, "2026-12-12", []() { return std::make_unique<airwinconsolidated::ConsoleR::ConsoleR>(0); }, -1, { }});
#include "autogen_airwin/ConsoleX2Buss.h"
int ConsoleX2Buss_unused = AirwinRegistry::registerAirwindow({"ConsoleX2Buss", "Unclassified", -1, false, "", airwinconsolidated::ConsoleX2Buss::kNumParameters, "2025-12-13", []() { return std::make_unique<airwinconsolidated::ConsoleX2Buss::ConsoleX2Buss>(0); }, -1, { }});
#include "autogen_airwin/ConsoleX2Channel.h"
int ConsoleX2Channel_unused = AirwinRegistry::registerAirwindow({"ConsoleX2Channel", "Unclassified", -1, false, "", airwinconsolidated::ConsoleX2Channel::kNumParameters, "2026-01-18", []() { return std::make_unique<airwinconsolidated::ConsoleX2Channel::ConsoleX2Channel>(0); }, -1, { }});
#include "autogen_airwin/ConsoleX2Pre.h"
int ConsoleX2Pre_unused = AirwinRegistry::registerAirwindow({"ConsoleX2Pre", "Unclassified", -1, true, "", airwinconsolidated::ConsoleX2Pre::kNumParameters, "2026-01-18", []() { return std::make_unique<airwinconsolidated::ConsoleX2Pre::ConsoleX2Pre>(0); }, -1, { }});
#include "autogen_airwin/ConsoleX3.h"
int ConsoleX3_unused = AirwinRegistry::registerAirwindow({"ConsoleX3", "Unclassified", -1, false, "", airwinconsolidated::ConsoleX3::kNumParameters, "2026-08-16", []() { return std::make_unique<airwinconsolidated::ConsoleX3::ConsoleX3>(0); }, -1, { }});
#include "autogen_airwin/ConsoleXBuss.h"
int ConsoleXBuss_unused = AirwinRegistry::registerAirwindow({"ConsoleXBuss", "Unclassified", -1, false, "", airwinconsolidated::ConsoleXBuss::kNumParameters, "2024-05-25", []() { return std::make_unique<airwinconsolidated::ConsoleXBuss::ConsoleXBuss>(0); }, -1, { }});
#include "autogen_airwin/ConsoleXChannel.h"
int ConsoleXChannel_unused = AirwinRegistry::registerAirwindow({"ConsoleXChannel", "Unclassified", -1, false, "", airwinconsolidated::ConsoleXChannel::kNumParameters, "2024-05-25", []() { return std::make_unique<airwinconsolidated::ConsoleXChannel::ConsoleXChannel>(0); }, -1, { }});
#include "autogen_airwin/ConsoleXPre.h"
int ConsoleXPre_unused = AirwinRegistry::registerAirwindow({"ConsoleXPre", "Unclassified", -1, false, "", airwinconsolidated::ConsoleXPre::kNumParameters, "2024-09-22", []() { return std::make_unique<airwinconsolidated::ConsoleXPre::ConsoleXPre>(0); }, -1, { }});
#include "autogen_airwin/ContentHideD.h"
int ContentHideD_unused = AirwinRegistry::registerAirwindow({"ContentHideD", "Utility", 491, false, "ContentHideD mutes audio except for brief glimpses.", airwinconsolidated::ContentHideD::kNumParameters, "2024-03-30", []() { return std::make_unique<airwinconsolidated::ContentHideD::ContentHideD>(0); }, -1, { "Latest" }});
#include "autogen_airwin/CreamCoat.h"
int CreamCoat_unused = AirwinRegistry::registerAirwindow({"CreamCoat", "Reverb", 349, false, "CreamCoat is a swiss army knife reverb with soft undersampling.", airwinconsolidated::CreamCoat::kNumParameters, "2024-06-23", []() { return std::make_unique<airwinconsolidated::CreamCoat::CreamCoat>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/Creature.h"
int Creature_unused = AirwinRegistry::registerAirwindow({"Creature", "Saturation", 378, true, "Creature is a soft slew saturator, a new class of noisechanger.", airwinconsolidated::Creature::kNumParameters, "2023-08-19", []() { return std::make_unique<airwinconsolidated::Creature::Creature>(0); }, -1, { "Latest" }});
#include "autogen_airwin/CrickBass.h"
int CrickBass_unused = AirwinRegistry::registerAirwindow({"CrickBass", "Amp Sims", 37, false, "CrickBass is a flexible but aggressive bass tone for dual pickups.", airwinconsolidated::CrickBass::kNumParameters, "2023-09-17", []() { return std::make_unique<airwinconsolidated::CrickBass::CrickBass>(0); }, -1, { "Latest" }});
#include "autogen_airwin/CrunchCoat.h"
int CrunchCoat_unused = AirwinRegistry::registerAirwindow({"CrunchCoat", "Reverb", 356, false, "CrunchCoat is a cursed retro digital reverb!", airwinconsolidated::CrunchCoat::kNumParameters, "2024-05-25", []() { return std::make_unique<airwinconsolidated::CrunchCoat::CrunchCoat>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/CrunchyGrooveWear.h"
int CrunchyGrooveWear_unused = AirwinRegistry::registerAirwindow({"CrunchyGrooveWear", "Lo-Fi", 308, true, "CrunchyGrooveWear is a version of GrooveWear for more edge and distortion.", airwinconsolidated::CrunchyGrooveWear::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::CrunchyGrooveWear::CrunchyGrooveWear>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Crystal.h"
int Crystal_unused = AirwinRegistry::registerAirwindow({"Crystal", "Tone Color", 446, true, "Crystal is a tone shaper and buss soft-clipper.", airwinconsolidated::Crystal::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Crystal::Crystal>(0); }, -1, { }});
#include "autogen_airwin/DCVoltage.h"
int DCVoltage_unused = AirwinRegistry::registerAirwindow({"DCVoltage", "Utility", 476, true, "DCVoltage is literally a DC control voltage, in a plugin.", airwinconsolidated::DCVoltage::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DCVoltage::DCVoltage>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Dark.h"
int Dark_unused = AirwinRegistry::registerAirwindow({"Dark", "Dithers", 160, true, "Dark is a wordlength reducer that gives your music a blacker backdrop.", airwinconsolidated::Dark::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Dark::Dark>(0); }, -1, { "Latest" }});
#include "autogen_airwin/DarkNoise.h"
int DarkNoise_unused = AirwinRegistry::registerAirwindow({"DarkNoise", "Noise", 327, true, "DarkNoise is an alternative method for producing bassier noise directly. Sound design stuff.", airwinconsolidated::DarkNoise::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DarkNoise::DarkNoise>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Dattorro.h"
int Dattorro_unused = AirwinRegistry::registerAirwindow({"Dattorro", "Filter", 260, true, "Dattorro is the resonant lowpass filter out of Donut.", airwinconsolidated::Dattorro::kNumParameters, "2026-03-07", []() { return std::make_unique<airwinconsolidated::Dattorro::Dattorro>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/DeBess.h"
int DeBess_unused = AirwinRegistry::registerAirwindow({"DeBess", "Brightness", 68, true, "DeBess is an improved DeEss, with perfect rejection of non-ess audio.", airwinconsolidated::DeBess::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DeBess::DeBess>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/DeBez.h"
int DeBez_unused = AirwinRegistry::registerAirwindow({"DeBez", "Lo-Fi", 303, true, "DeBez gives you retro sampley textures!", airwinconsolidated::DeBez::kNumParameters, "2025-08-09", []() { return std::make_unique<airwinconsolidated::DeBez::DeBez>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/DeCrackle.h"
int DeCrackle_unused = AirwinRegistry::registerAirwindow({"DeCrackle", "Utility", 490, false, "DeCrackle isolates clicks and vinyl crackles to remove them.", airwinconsolidated::DeCrackle::kNumParameters, "2025-03-30", []() { return std::make_unique<airwinconsolidated::DeCrackle::DeCrackle>(0); }, -1, { "Latest" }});
#include "autogen_airwin/DeEss.h"
int DeEss_unused = AirwinRegistry::registerAirwindow({"DeEss", "Brightness", 73, true, "DeEss is the best de-essing solution there is. A go-to utility plugin.", airwinconsolidated::DeEss::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DeEss::DeEss>(0); }, -1, { }});
#include "autogen_airwin/DeHiss.h"
int DeHiss_unused = AirwinRegistry::registerAirwindow({"DeHiss", "Brightness", 83, true, "DeHiss tries to suppress background hiss, like a hiss gate.", airwinconsolidated::DeHiss::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DeHiss::DeHiss>(0); }, -1, { "Latest" }});
#include "autogen_airwin/DeNoise.h"
int DeNoise_unused = AirwinRegistry::registerAirwindow({"DeNoise", "Noise", 322, true, "DeNoise can work as a multiband gate and as a wild effect.", airwinconsolidated::DeNoise::kNumParameters, "2025-10-12", []() { return std::make_unique<airwinconsolidated::DeNoise::DeNoise>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/DeRez.h"
int DeRez_unused = AirwinRegistry::registerAirwindow({"DeRez", "Lo-Fi", 314, true, "DeRez is an analog-style bit and sample rate crusher with continuous adjustments.", airwinconsolidated::DeRez::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DeRez::DeRez>(0); }, -1, { }});
#include "autogen_airwin/DeRez2.h"
int DeRez2_unused = AirwinRegistry::registerAirwindow({"DeRez2", "Lo-Fi", 312, true, "DeRez2 brings more authentic retro-digital hardware tones.", airwinconsolidated::DeRez2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DeRez2::DeRez2>(0); }, -1, { }});
#include "autogen_airwin/DeRez3.h"
int DeRez3_unused = AirwinRegistry::registerAirwindow({"DeRez3", "Lo-Fi", 306, true, "DeRez3 reinvents retro digital tones.", airwinconsolidated::DeRez3::kNumParameters, "2024-06-23", []() { return std::make_unique<airwinconsolidated::DeRez3::DeRez3>(0); }, -1, { }});
#include "autogen_airwin/DeRez4.h"
int DeRez4_unused = AirwinRegistry::registerAirwindow({"DeRez4", "Lo-Fi", 302, true, "DeRez4 perfects retro digital tones.", airwinconsolidated::DeRez4::kNumParameters, "2026-06-20", []() { return std::make_unique<airwinconsolidated::DeRez4::DeRez4>(0); }, -1, { }});
#include "autogen_airwin/DeRez5.h"
int DeRez5_unused = AirwinRegistry::registerAirwindow({"DeRez5", "Lo-Fi", 301, true, "DeRez5 adds new forms of derezzing.", airwinconsolidated::DeRez5::kNumParameters, "2026-08-22", []() { return std::make_unique<airwinconsolidated::DeRez5::DeRez5>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Deckwrecka.h"
int Deckwrecka_unused = AirwinRegistry::registerAirwindow({"Deckwrecka", "Lo-Fi", 320, true, "Deckwrecka fattens and dirties up beats.", airwinconsolidated::Deckwrecka::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Deckwrecka::Deckwrecka>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Density.h"
int Density_unused = AirwinRegistry::registerAirwindow({"Density", "Distortion", 154, true, "Density is a Swiss Army Knife of saturation/antisaturation.", airwinconsolidated::Density::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Density::Density>(0); }, -1, { }});
#include "autogen_airwin/Density2.h"
int Density2_unused = AirwinRegistry::registerAirwindow({"Density2", "Distortion", 152, true, "Density2 is a different color for Density, some old code I had that people wanted.", airwinconsolidated::Density2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Density2::Density2>(0); }, -1, { }});
#include "autogen_airwin/Density3.h"
int Density3_unused = AirwinRegistry::registerAirwindow({"Density3", "Distortion", 150, true, "Density3 refines Density to keep up with recent developments.", airwinconsolidated::Density3::kNumParameters, "2026-05-09", []() { return std::make_unique<airwinconsolidated::Density3::Density3>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Desk.h"
int Desk_unused = AirwinRegistry::registerAirwindow({"Desk", "Subtlety", 421, true, "Desk is classic Airwindows subtle analog modeling.", airwinconsolidated::Desk::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Desk::Desk>(0); }, -1, { }});
#include "autogen_airwin/Desk4.h"
int Desk4_unused = AirwinRegistry::registerAirwindow({"Desk4", "Saturation", 390, true, "Desk4 is distinctive analog coloration (a tuneable version of the control-less Desk plugins)", airwinconsolidated::Desk4::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Desk4::Desk4>(0); }, -1, { "Latest" }});
#include "autogen_airwin/DigitalBlack.h"
int DigitalBlack_unused = AirwinRegistry::registerAirwindow({"DigitalBlack", "Dynamics", 194, true, "DigitalBlack is a quick, staccato gate.", airwinconsolidated::DigitalBlack::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DigitalBlack::DigitalBlack>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/Dirt.h"
int Dirt_unused = AirwinRegistry::registerAirwindow({"Dirt", "Distortion", 148, true, "Dirt is a soft-clip distortion in the spirit of Edge.", airwinconsolidated::Dirt::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Dirt::Dirt>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Discontapeity.h"
int Discontapeity_unused = AirwinRegistry::registerAirwindow({"Discontapeity", "Subtlety", 406, true, "Discontapeity combines air modeling with tape-style overdrive.", airwinconsolidated::Discontapeity::kNumParameters, "2025-09-14", []() { return std::make_unique<airwinconsolidated::Discontapeity::Discontapeity>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Discontinuity.h"
int Discontinuity_unused = AirwinRegistry::registerAirwindow({"Discontinuity", "Subtlety", 408, true, "Discontinuity models air under intense loudness.", airwinconsolidated::Discontinuity::kNumParameters, "2024-03-10", []() { return std::make_unique<airwinconsolidated::Discontinuity::Discontinuity>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Disintegrate.h"
int Disintegrate_unused = AirwinRegistry::registerAirwindow({"Disintegrate", "Effects", 225, true, "Disintegrate is Discontinuity on steroids.", airwinconsolidated::Disintegrate::kNumParameters, "2025-01-26", []() { return std::make_unique<airwinconsolidated::Disintegrate::Disintegrate>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Distance.h"
int Distance_unused = AirwinRegistry::registerAirwindow({"Distance", "Filter", 297, true, "Distance is a sound design or reverb far-away-izer.", airwinconsolidated::Distance::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Distance::Distance>(0); }, -1, { }});
#include "autogen_airwin/Distance2.h"
int Distance2_unused = AirwinRegistry::registerAirwindow({"Distance2", "Filter", 298, true, "Distance2 is a versatile space shaper for creating depth.", airwinconsolidated::Distance2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Distance2::Distance2>(0); }, -1, { }});
#include "autogen_airwin/Distance3.h"
int Distance3_unused = AirwinRegistry::registerAirwindow({"Distance3", "Filter", 273, true, "Distance3 combines the best parts of Distance and Discontinuity.", airwinconsolidated::Distance3::kNumParameters, "2024-05-10", []() { return std::make_unique<airwinconsolidated::Distance3::Distance3>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Distortion.h"
int Distortion_unused = AirwinRegistry::registerAirwindow({"Distortion", "Distortion", 146, true, "Distortion is a slightly dark analog-style distortion with several presets, like Focus.", airwinconsolidated::Distortion::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Distortion::Distortion>(0); }, -1, { "Latest" }});
#include "autogen_airwin/DitherFloat.h"
int DitherFloat_unused = AirwinRegistry::registerAirwindow({"DitherFloat", "Dithers", 182, true, "DitherFloat is a demo of floating point truncation: can also dither to 32 bit float output.", airwinconsolidated::DitherFloat::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DitherFloat::DitherFloat>(0); }, -1, { }});
#include "autogen_airwin/DitherMeDiskers.h"
int DitherMeDiskers_unused = AirwinRegistry::registerAirwindow({"DitherMeDiskers", "Dithers", 177, true, "DitherMeDiskers is dark deep 'dither' in a 16 bit version.", airwinconsolidated::DitherMeDiskers::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DitherMeDiskers::DitherMeDiskers>(0); }, -1, { }});
#include "autogen_airwin/DitherMeTimbers.h"
int DitherMeTimbers_unused = AirwinRegistry::registerAirwindow({"DitherMeTimbers", "Dithers", 176, true, "DitherMeTimbers is dark deep 'dither' in a 24 bit version.", airwinconsolidated::DitherMeTimbers::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DitherMeTimbers::DitherMeTimbers>(0); }, -1, { }});
#include "autogen_airwin/Ditherbox.h"
int Ditherbox_unused = AirwinRegistry::registerAirwindow({"Ditherbox", "Dithers", 172, true, "Ditherbox is a switchable selection of dithers in 16 and 24 bit, plus monitoring tools.", airwinconsolidated::Ditherbox::kNumParameters, "2023-04-12", []() { return std::make_unique<airwinconsolidated::Ditherbox::Ditherbox>(0); }, -1, { }});
#include "autogen_airwin/Donut.h"
int Donut_unused = AirwinRegistry::registerAirwindow({"Donut", "Filter", 261, true, "Donut is in memory of Dilla.", airwinconsolidated::Donut::kNumParameters, "2026-03-14", []() { return std::make_unique<airwinconsolidated::Donut::Donut>(0); }, -1, { "Latest" }});
#include "autogen_airwin/DoublePaul.h"
int DoublePaul_unused = AirwinRegistry::registerAirwindow({"DoublePaul", "Dithers", 171, true, "DoublePaul is like PaulDither but more so.", airwinconsolidated::DoublePaul::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DoublePaul::DoublePaul>(0); }, -1, { }});
#include "autogen_airwin/Doublelay.h"
int Doublelay_unused = AirwinRegistry::registerAirwindow({"Doublelay", "Ambience", 3, false, "Doublelay is StereoDoubler with independent delays and feedback.", airwinconsolidated::Doublelay::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Doublelay::Doublelay>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Drive.h"
int Drive_unused = AirwinRegistry::registerAirwindow({"Drive", "Distortion", 155, true, "Drive is the angry distortion!", airwinconsolidated::Drive::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Drive::Drive>(0); }, -1, { "Latest" }});
#include "autogen_airwin/DrumSlam.h"
int DrumSlam_unused = AirwinRegistry::registerAirwindow({"DrumSlam", "Dynamics", 206, true, "DrumSlam is a heavy-processing tape modeler.", airwinconsolidated::DrumSlam::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DrumSlam::DrumSlam>(0); }, -1, { "Latest" }});
#include "autogen_airwin/DubCenter.h"
int DubCenter_unused = AirwinRegistry::registerAirwindow({"DubCenter", "Bass", 50, false, "DubCenter is a version of DubSub where the bass reinforcement is purely mono.", airwinconsolidated::DubCenter::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DubCenter::DubCenter>(0); }, -1, { "Latest" }});
#include "autogen_airwin/DubPlate.h"
int DubPlate_unused = AirwinRegistry::registerAirwindow({"DubPlate", "Utility", 469, false, "DubPlate is ruthless dubplate mastering for electronic music.", airwinconsolidated::DubPlate::kNumParameters, "2025-03-17", []() { return std::make_unique<airwinconsolidated::DubPlate::DubPlate>(0); }, -1, { "Basic" }});
#include "autogen_airwin/DubPlate2.h"
int DubPlate2_unused = AirwinRegistry::registerAirwindow({"DubPlate2", "Utility", 468, false, "DubPlate2 is like an ITB mastering house for electronic music.", airwinconsolidated::DubPlate2::kNumParameters, "2025-03-30", []() { return std::make_unique<airwinconsolidated::DubPlate2::DubPlate2>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/DubSub.h"
int DubSub_unused = AirwinRegistry::registerAirwindow({"DubSub", "Bass", 51, true, "DubSub is a fully featured bass doctor.", airwinconsolidated::DubSub::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DubSub::DubSub>(0); }, -1, { }});
#include "autogen_airwin/DubSub2.h"
int DubSub2_unused = AirwinRegistry::registerAirwindow({"DubSub2", "Bass", 45, false, "DubSub2 is the essence of the Airwindows head bump.", airwinconsolidated::DubSub2::kNumParameters, "2024-08-04", []() { return std::make_unique<airwinconsolidated::DubSub2::DubSub2>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Dubly.h"
int Dubly_unused = AirwinRegistry::registerAirwindow({"Dubly", "Effects", 227, true, "Dubly is a retro vibe and atmosphere maker.", airwinconsolidated::Dubly::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Dubly::Dubly>(0); }, -1, { }});
#include "autogen_airwin/Dubly2.h"
int Dubly2_unused = AirwinRegistry::registerAirwindow({"Dubly2", "Effects", 222, true, "Dubly2 is a key part of seventies sonics!", airwinconsolidated::Dubly2::kNumParameters, "2024-07-28", []() { return std::make_unique<airwinconsolidated::Dubly2::Dubly2>(0); }, -1, { }});
#include "autogen_airwin/Dubly3.h"
int Dubly3_unused = AirwinRegistry::registerAirwindow({"Dubly3", "Effects", 221, true, "Dubly3 refines and transforms the Dubly sound.", airwinconsolidated::Dubly3::kNumParameters, "2024-09-22", []() { return std::make_unique<airwinconsolidated::Dubly3::Dubly3>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/DustBunny.h"
int DustBunny_unused = AirwinRegistry::registerAirwindow({"DustBunny", "Lo-Fi", 321, true, "DustBunny is unpredictable distorty noise, like dust wedged under your turntable needle.", airwinconsolidated::DustBunny::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::DustBunny::DustBunny>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Dynamics.h"
int Dynamics_unused = AirwinRegistry::registerAirwindow({"Dynamics", "Dynamics", 192, false, "Dynamics is a combination compressor gate.", airwinconsolidated::Dynamics::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Dynamics::Dynamics>(0); }, -1, { }});
#include "autogen_airwin/Dynamics2.h"
int Dynamics2_unused = AirwinRegistry::registerAirwindow({"Dynamics2", "Dynamics", 185, false, "Dynamics2 is the compressor gate for new Console plugins!", airwinconsolidated::Dynamics2::kNumParameters, "2025-10-04", []() { return std::make_unique<airwinconsolidated::Dynamics2::Dynamics2>(0); }, -1, { }});
#include "autogen_airwin/Dynamics3.h"
int Dynamics3_unused = AirwinRegistry::registerAirwindow({"Dynamics3", "Dynamics", 183, false, "Dynamics3 morphs between vari-mu and expander!", airwinconsolidated::Dynamics3::kNumParameters, "2026-06-20", []() { return std::make_unique<airwinconsolidated::Dynamics3::Dynamics3>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Dynamics4.h"
int Dynamics4_unused = AirwinRegistry::registerAirwindow({"Dynamics4", "Unclassified", -1, false, "", airwinconsolidated::Dynamics4::kNumParameters, "2026-12-12", []() { return std::make_unique<airwinconsolidated::Dynamics4::Dynamics4>(0); }, -1, { }});
#include "autogen_airwin/Dyno.h"
int Dyno_unused = AirwinRegistry::registerAirwindow({"Dyno", "Saturation", 387, true, "Dyno is a lot like Mojo, but for intensity instead of loudness.", airwinconsolidated::Dyno::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Dyno::Dyno>(0); }, -1, { "Latest" }});
#include "autogen_airwin/EQ.h"
int EQ_unused = AirwinRegistry::registerAirwindow({"EQ", "Filter", 290, true, "EQ is just the EQ parts of CStrip.", airwinconsolidated::EQ::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::EQ::EQ>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Echojam.h"
int Echojam_unused = AirwinRegistry::registerAirwindow({"Echojam", "Ambience", 0, false, "Echojam is an echo effect that is secretly a reverb.", airwinconsolidated::Echojam::kNumParameters, "2026-10-29", []() { return std::make_unique<airwinconsolidated::Echojam::Echojam>(0); }, -1, { "Latest" }});
#include "autogen_airwin/EdIsDim.h"
int EdIsDim_unused = AirwinRegistry::registerAirwindow({"EdIsDim", "Utility", 480, false, "EdIsDim is mid/side conversion utility plugins.", airwinconsolidated::EdIsDim::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::EdIsDim::EdIsDim>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Edge.h"
int Edge_unused = AirwinRegistry::registerAirwindow({"Edge", "Distortion", 147, true, "Edge is a seven-stage distortion with Hypersonic filtering and tone shaping controls.", airwinconsolidated::Edge::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Edge::Edge>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Elation.h"
int Elation_unused = AirwinRegistry::registerAirwindow({"Elation", "Tone Color", 443, true, "Elation is a re-release of another old Character plugin.", airwinconsolidated::Elation::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Elation::Elation>(0); }, -1, { "Latest" }});
#include "autogen_airwin/ElectroHat.h"
int ElectroHat_unused = AirwinRegistry::registerAirwindow({"ElectroHat", "Noise", 328, true, "ElectroHat is a hi-hat tone generator that uses the original sound as a control voltage.", airwinconsolidated::ElectroHat::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ElectroHat::ElectroHat>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Elliptical.h"
int Elliptical_unused = AirwinRegistry::registerAirwindow({"Elliptical", "Bass", 47, false, "Elliptical highpasses the side channel.", airwinconsolidated::Elliptical::kNumParameters, "2025-02-16", []() { return std::make_unique<airwinconsolidated::Elliptical::Elliptical>(0); }, -1, { "Latest", "Recommended" }});
#include "autogen_airwin/Energy.h"
int Energy_unused = AirwinRegistry::registerAirwindow({"Energy", "Effects", 240, true, "Energy is electrifying fixed-frequency treble boosts.", airwinconsolidated::Energy::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Energy::Energy>(0); }, -1, { }});
#include "autogen_airwin/Energy2.h"
int Energy2_unused = AirwinRegistry::registerAirwindow({"Energy2", "Effects", 239, true, "Energy2 is electrifying fixed-frequency treble boosts for high sample rate.", airwinconsolidated::Energy2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Energy2::Energy2>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Ensemble.h"
int Ensemble_unused = AirwinRegistry::registerAirwindow({"Ensemble", "Ambience", 25, true, "Ensemble is a weird flangey little modulation effect.", airwinconsolidated::Ensemble::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Ensemble::Ensemble>(0); }, -1, { "Latest" }});
#include "autogen_airwin/EveryConsole.h"
int EveryConsole_unused = AirwinRegistry::registerAirwindow({"EveryConsole", "Consoles", 145, true, "EveryConsole is mix-and-match Airwindows Console.", airwinconsolidated::EveryConsole::kNumParameters, "2023-07-29", []() { return std::make_unique<airwinconsolidated::EveryConsole::EveryConsole>(0); }, -1, { }});
#include "autogen_airwin/EverySlew.h"
int EverySlew_unused = AirwinRegistry::registerAirwindow({"EverySlew", "Brightness", 75, true, "EverySlew is a wide variety of unique sound processing tools.", airwinconsolidated::EverySlew::kNumParameters, "2023-07-22", []() { return std::make_unique<airwinconsolidated::EverySlew::EverySlew>(0); }, -1, { "Latest" }});
#include "autogen_airwin/EveryTrim.h"
int EveryTrim_unused = AirwinRegistry::registerAirwindow({"EveryTrim", "Utility", 466, false, "EveryTrim is Left/Right, Mid/Side, and Master in one plugin.", airwinconsolidated::EveryTrim::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::EveryTrim::EveryTrim>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Exciter.h"
int Exciter_unused = AirwinRegistry::registerAirwindow({"Exciter", "Effects", 238, true, "Exciter is an Aural Exciter plugin that can be both subtle and extreme.", airwinconsolidated::Exciter::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Exciter::Exciter>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Facet.h"
int Facet_unused = AirwinRegistry::registerAirwindow({"Facet", "Effects", 241, true, "Facet is a new kind of hard clip that adds two sharp corners into the wave.", airwinconsolidated::Facet::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Facet::Facet>(0); }, -1, { "Latest" }});
#include "autogen_airwin/FastDistance.h"
int FastDistance_unused = AirwinRegistry::registerAirwindow({"FastDistance", "Filter", 248, true, "FastDistance is a sort of ultra-efficient lowpass filter.", airwinconsolidated::FastDistance::kNumParameters, "2026-09-05", []() { return std::make_unique<airwinconsolidated::FastDistance::FastDistance>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/FastDistance2.h"
int FastDistance2_unused = AirwinRegistry::registerAirwindow({"FastDistance2", "Unclassified", -1, true, "", airwinconsolidated::FastDistance2::kNumParameters, "2026-10-31", []() { return std::make_unique<airwinconsolidated::FastDistance2::FastDistance2>(0); }, -1, { }});
#include "autogen_airwin/FatEQ.h"
int FatEQ_unused = AirwinRegistry::registerAirwindow({"FatEQ", "Filter", 255, true, "FatEQ balances bands only with density.", airwinconsolidated::FatEQ::kNumParameters, "2025-10-12", []() { return std::make_unique<airwinconsolidated::FatEQ::FatEQ>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/FathomFive.h"
int FathomFive_unused = AirwinRegistry::registerAirwindow({"FathomFive", "Bass", 54, true, "FathomFive is a way of supplementing extreme bass that’s not just EQ.", airwinconsolidated::FathomFive::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::FathomFive::FathomFive>(0); }, -1, { }});
#include "autogen_airwin/FinalClip.h"
int FinalClip_unused = AirwinRegistry::registerAirwindow({"FinalClip", "Clipping", 99, true, "FinalClip is one stage of ADClip8 set up to clip +6dB for Final Cut Pro.", airwinconsolidated::FinalClip::kNumParameters, "2024-02-10", []() { return std::make_unique<airwinconsolidated::FinalClip::FinalClip>(0); }, -1, { "Latest" }});
#include "autogen_airwin/FireAmp.h"
int FireAmp_unused = AirwinRegistry::registerAirwindow({"FireAmp", "Amp Sims", 35, true, "FireAmp is a bright, loud, tubey amp sim for leads and dirt guitar.", airwinconsolidated::FireAmp::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::FireAmp::FireAmp>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Flipity.h"
int Flipity_unused = AirwinRegistry::registerAirwindow({"Flipity", "Utility", 487, false, "Flipity is a channel phase flipper/swapper utility.", airwinconsolidated::Flipity::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Flipity::Flipity>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Floor.h"
int Floor_unused = AirwinRegistry::registerAirwindow({"Floor", "Bass", 52, true, "Floor is fake bottom octave for fun and profit!", airwinconsolidated::Floor::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Floor::Floor>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Flutter.h"
int Flutter_unused = AirwinRegistry::registerAirwindow({"Flutter", "Lo-Fi", 311, false, "Flutter is the flutter from ToTape6, standalone.", airwinconsolidated::Flutter::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Flutter::Flutter>(0); }, -1, { }});
#include "autogen_airwin/Flutter2.h"
int Flutter2_unused = AirwinRegistry::registerAirwindow({"Flutter2", "Lo-Fi", 305, true, "Flutter2 is the flutter from ToTape7, standalone.", airwinconsolidated::Flutter2::kNumParameters, "2024-07-21", []() { return std::make_unique<airwinconsolidated::Flutter2::Flutter2>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Focus.h"
int Focus_unused = AirwinRegistry::registerAirwindow({"Focus", "Saturation", 385, true, "Focus brings out clarity by distorting. Aggressive, subtle, flexible.", airwinconsolidated::Focus::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Focus::Focus>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Fracture.h"
int Fracture_unused = AirwinRegistry::registerAirwindow({"Fracture", "Effects", 242, true, "Fracture is a frequency multiplier/waveshaper with a soft disruption to the sound.", airwinconsolidated::Fracture::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Fracture::Fracture>(0); }, -1, { }});
#include "autogen_airwin/Fracture2.h"
int Fracture2_unused = AirwinRegistry::registerAirwindow({"Fracture2", "Effects", 226, true, "Fracture2 is a wavefolder that allows more extreme disruption.", airwinconsolidated::Fracture2::kNumParameters, "2023-06-25", []() { return std::make_unique<airwinconsolidated::Fracture2::Fracture2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/FromTape.h"
int FromTape_unused = AirwinRegistry::registerAirwindow({"FromTape", "Tape", 429, true, "FromTape is a minimalist, cleaner analog tape emulation.", airwinconsolidated::FromTape::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::FromTape::FromTape>(0); }, -1, { }});
#include "autogen_airwin/Galactic.h"
int Galactic_unused = AirwinRegistry::registerAirwindow({"Galactic", "Reverb", 359, false, "Galactic is a super-reverb designed specially for pads and space ambient.", airwinconsolidated::Galactic::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Galactic::Galactic>(0); }, -1, { "Basic", "Recommended" }});
#include "autogen_airwin/Galactic2.h"
int Galactic2_unused = AirwinRegistry::registerAirwindow({"Galactic2", "Reverb", 360, false, "Galactic2 is a super-reverb REdesigned specially for pads and space ambient.", airwinconsolidated::Galactic2::kNumParameters, "2023-04-23", []() { return std::make_unique<airwinconsolidated::Galactic2::Galactic2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Galactic3.h"
int Galactic3_unused = AirwinRegistry::registerAirwindow({"Galactic3", "Reverb", 345, false, "Galactic3 is exactly Galactic again, but with better undersampling.", airwinconsolidated::Galactic3::kNumParameters, "2024-10-13", []() { return std::make_unique<airwinconsolidated::Galactic3::Galactic3>(0); }, -1, { "Latest" }});
#include "autogen_airwin/GalacticVibe.h"
int GalacticVibe_unused = AirwinRegistry::registerAirwindow({"GalacticVibe", "Effects", 223, false, "GalacticVibe is the stereo vibrato from the original Galactic reverb.", airwinconsolidated::GalacticVibe::kNumParameters, "2023-04-23", []() { return std::make_unique<airwinconsolidated::GalacticVibe::GalacticVibe>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Gatelope.h"
int Gatelope_unused = AirwinRegistry::registerAirwindow({"Gatelope", "Dynamics", 210, true, "Gatelope is a special gate that applies filters.", airwinconsolidated::Gatelope::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Gatelope::Gatelope>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/GlitchShifter.h"
int GlitchShifter_unused = AirwinRegistry::registerAirwindow({"GlitchShifter", "Effects", 236, true, "GlitchShifter is a really gnarly, raw-sounding pitch shifter with a dose of insanity!", airwinconsolidated::GlitchShifter::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::GlitchShifter::GlitchShifter>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/GoldenSlew.h"
int GoldenSlew_unused = AirwinRegistry::registerAirwindow({"GoldenSlew", "Brightness", 69, true, "GoldenSlew is a multistage slew clipper based on the Golden Ratio.", airwinconsolidated::GoldenSlew::kNumParameters, "2023-07-02", []() { return std::make_unique<airwinconsolidated::GoldenSlew::GoldenSlew>(0); }, -1, { }});
#include "autogen_airwin/Golem.h"
int Golem_unused = AirwinRegistry::registerAirwindow({"Golem", "Utility", 475, false, "Golem lets you blend a stereo track of two mics on an amp.", airwinconsolidated::Golem::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Golem::Golem>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/GrindAmp.h"
int GrindAmp_unused = AirwinRegistry::registerAirwindow({"GrindAmp", "Amp Sims", 34, true, "GrindAmp is a heavier amp sim for many purposes.", airwinconsolidated::GrindAmp::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::GrindAmp::GrindAmp>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Gringer.h"
int Gringer_unused = AirwinRegistry::registerAirwindow({"Gringer", "Effects", 237, true, "Gringer is a full-wave rectifier plugin, like a Green Ringer guitar effect.", airwinconsolidated::Gringer::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Gringer::Gringer>(0); }, -1, { "Latest" }});
#include "autogen_airwin/GrooveWear.h"
int GrooveWear_unused = AirwinRegistry::registerAirwindow({"GrooveWear", "Lo-Fi", 309, true, "GrooveWear is for scrubbing highs off mechanically like a stylus would.", airwinconsolidated::GrooveWear::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::GrooveWear::GrooveWear>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/GuitarConditioner.h"
int GuitarConditioner_unused = AirwinRegistry::registerAirwindow({"GuitarConditioner", "Effects", 232, true, "GuitarConditioner is like a Tube Screamer voicing without the squishiness and indistinctness.", airwinconsolidated::GuitarConditioner::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::GuitarConditioner::GuitarConditioner>(0); }, -1, { "Latest" }});
#include "autogen_airwin/HardVacuum.h"
int HardVacuum_unused = AirwinRegistry::registerAirwindow({"HardVacuum", "Distortion", 157, true, "HardVacuum is tube style saturation effects.", airwinconsolidated::HardVacuum::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::HardVacuum::HardVacuum>(0); }, -1, { "Latest" }});
#include "autogen_airwin/HermeTrim.h"
int HermeTrim_unused = AirwinRegistry::registerAirwindow({"HermeTrim", "Utility", 467, false, "HermeTrim is Very Fine Adjustments, otherwise just like EveryTrim.", airwinconsolidated::HermeTrim::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::HermeTrim::HermeTrim>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Hermepass.h"
int Hermepass_unused = AirwinRegistry::registerAirwindow({"Hermepass", "Bass", 48, true, "Hermepass is a mastering highpass to set by ear only.", airwinconsolidated::Hermepass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Hermepass::Hermepass>(0); }, -1, { "Latest" }});
#include "autogen_airwin/HighGlossDither.h"
int HighGlossDither_unused = AirwinRegistry::registerAirwindow({"HighGlossDither", "Dithers", 181, true, "HighGlossDither is a hybrid between shiny dither and truncation! Unnatural science experiment.", airwinconsolidated::HighGlossDither::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::HighGlossDither::HighGlossDither>(0); }, -1, { }});
#include "autogen_airwin/HighImpact.h"
int HighImpact_unused = AirwinRegistry::registerAirwindow({"HighImpact", "Distortion", 158, true, "HighImpact is distorted grit and punch without fatness.", airwinconsolidated::HighImpact::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::HighImpact::HighImpact>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Highpass.h"
int Highpass_unused = AirwinRegistry::registerAirwindow({"Highpass", "Filter", 300, true, "Highpass is a time warp, for retro midrangey sounds.", airwinconsolidated::Highpass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Highpass::Highpass>(0); }, -1, { }});
#include "autogen_airwin/Highpass2.h"
int Highpass2_unused = AirwinRegistry::registerAirwindow({"Highpass2", "Filter", 296, true, "Highpass2 is an unusual-sounding variable-slope highpass filter.", airwinconsolidated::Highpass2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Highpass2::Highpass2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/HipCrush.h"
int HipCrush_unused = AirwinRegistry::registerAirwindow({"HipCrush", "Lo-Fi", 304, true, "HipCrush is the de-rez section for ConsoleH.", airwinconsolidated::HipCrush::kNumParameters, "2025-10-24", []() { return std::make_unique<airwinconsolidated::HipCrush::HipCrush>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Holt.h"
int Holt_unused = AirwinRegistry::registerAirwindow({"Holt", "Filter", 283, true, "Holt is a synth-like resonant lowpass filter focussed on bass frequencies.", airwinconsolidated::Holt::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Holt::Holt>(0); }, -1, { }});
#include "autogen_airwin/Holt2.h"
int Holt2_unused = AirwinRegistry::registerAirwindow({"Holt2", "Filter", 282, true, "Holt2 is a bass-cab-like resonant lowpass filter.", airwinconsolidated::Holt2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Holt2::Holt2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Hombre.h"
int Hombre_unused = AirwinRegistry::registerAirwindow({"Hombre", "Ambience", 18, true, "Hombre is atmosphere and texture (through very short delays).", airwinconsolidated::Hombre::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Hombre::Hombre>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Huge.h"
int Huge_unused = AirwinRegistry::registerAirwindow({"Huge", "Saturation", 379, true, "Huge is a dirty, dirty loudenator.", airwinconsolidated::Huge::kNumParameters, "2023-03-31", []() { return std::make_unique<airwinconsolidated::Huge::Huge>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Hull.h"
int Hull_unused = AirwinRegistry::registerAirwindow({"Hull", "Filter", 289, true, "Hull is an alternate form of highpass/lowpass filter.", airwinconsolidated::Hull::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Hull::Hull>(0); }, -1, { }});
#include "autogen_airwin/Hull2.h"
int Hull2_unused = AirwinRegistry::registerAirwindow({"Hull2", "Filter", 288, true, "Hull2 is a very clear three-band EQ.", airwinconsolidated::Hull2::kNumParameters, "2023-12-09", []() { return std::make_unique<airwinconsolidated::Hull2::Hull2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Hype.h"
int Hype_unused = AirwinRegistry::registerAirwindow({"Hype", "Subtlety", 409, true, "Hype is a treble softening experiment gone strangely awry :)", airwinconsolidated::Hype::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Hype::Hype>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Hypersoft.h"
int Hypersoft_unused = AirwinRegistry::registerAirwindow({"Hypersoft", "Saturation", 376, true, "Hypersoft is a more extreme form of soft-clipper.", airwinconsolidated::Hypersoft::kNumParameters, "2024-11-24", []() { return std::make_unique<airwinconsolidated::Hypersoft::Hypersoft>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/HypersonX.h"
int HypersonX_unused = AirwinRegistry::registerAirwindow({"HypersonX", "Brightness", 85, true, "HypersonX is like UltrasonX but with seven stages instead of five.", airwinconsolidated::HypersonX::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::HypersonX::HypersonX>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Hypersonic.h"
int Hypersonic_unused = AirwinRegistry::registerAirwindow({"Hypersonic", "Brightness", 84, true, "Hypersonic is Ultrasonic, but steeper and higher cutoff.", airwinconsolidated::Hypersonic::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Hypersonic::Hypersonic>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Infinity.h"
int Infinity_unused = AirwinRegistry::registerAirwindow({"Infinity", "Reverb", 368, true, "Infinity is a MatrixVerb specifically designed to sustain and layer sounds forever.", airwinconsolidated::Infinity::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Infinity::Infinity>(0); }, -1, { }});
#include "autogen_airwin/Infinity2.h"
int Infinity2_unused = AirwinRegistry::registerAirwindow({"Infinity2", "Reverb", 365, true, "Infinity2 expands Infinity with more tone shaping and a much-requested kill-switch!", airwinconsolidated::Infinity2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Infinity2::Infinity2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Inflamer.h"
int Inflamer_unused = AirwinRegistry::registerAirwindow({"Inflamer", "Subtlety", 411, true, "Inflamer is an Airwindowsized take on the waveshapers in Oxford Inflator.", airwinconsolidated::Inflamer::kNumParameters, "2023-08-12", []() { return std::make_unique<airwinconsolidated::Inflamer::Inflamer>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Infrasonic.h"
int Infrasonic_unused = AirwinRegistry::registerAirwindow({"Infrasonic", "Bass", 53, true, "Infrasonic is a very steep subsonic filter, built like Ultrasonic.", airwinconsolidated::Infrasonic::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Infrasonic::Infrasonic>(0); }, -1, { }});
#include "autogen_airwin/Interstage.h"
int Interstage_unused = AirwinRegistry::registerAirwindow({"Interstage", "Subtlety", 416, true, "Interstage is a subtle and sophisticated analogifier.", airwinconsolidated::Interstage::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Interstage::Interstage>(0); }, -1, { "Basic", "Latest" }});
#include "autogen_airwin/IronOxide5.h"
int IronOxide5_unused = AirwinRegistry::registerAirwindow({"IronOxide5", "Tape", 433, true, "IronOxide5 is the old school, heavily colored Airwindows tape emulation.", airwinconsolidated::IronOxide5::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::IronOxide5::IronOxide5>(0); }, -1, { }});
#include "autogen_airwin/IronOxideClassic.h"
int IronOxideClassic_unused = AirwinRegistry::registerAirwindow({"IronOxideClassic", "Tape", 435, true, "IronOxideClassic is the purer, simpler, early form of Iron Oxide before all the features.", airwinconsolidated::IronOxideClassic::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::IronOxideClassic::IronOxideClassic>(0); }, -1, { }});
#include "autogen_airwin/IronOxideClassic2.h"
int IronOxideClassic2_unused = AirwinRegistry::registerAirwindow({"IronOxideClassic2", "Tape", 432, true, "IronOxideClassic2 is my bandpassy tape sim, updated for high sample rate and aliasing control.", airwinconsolidated::IronOxideClassic2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::IronOxideClassic2::IronOxideClassic2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Isolator.h"
int Isolator_unused = AirwinRegistry::registerAirwindow({"Isolator", "Filter", 292, true, "Isolator is a steep highpass or lowpass filter, like you might find in a speaker crossover.", airwinconsolidated::Isolator::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Isolator::Isolator>(0); }, -1, { }});
#include "autogen_airwin/Isolator2.h"
int Isolator2_unused = AirwinRegistry::registerAirwindow({"Isolator2", "Filter", 279, true, "Isolator2 is Isolator, but with control smoothing and a new resonance booster.", airwinconsolidated::Isolator2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Isolator2::Isolator2>(0); }, -1, { }});
#include "autogen_airwin/Isolator3.h"
int Isolator3_unused = AirwinRegistry::registerAirwindow({"Isolator3", "Filter", 266, true, "Isolator3 is Isolator2, but on one slider, with a band-narrower control.", airwinconsolidated::Isolator3::kNumParameters, "2024-08-18", []() { return std::make_unique<airwinconsolidated::Isolator3::Isolator3>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/Kalman.h"
int Kalman_unused = AirwinRegistry::registerAirwindow({"Kalman", "Filter", 280, true, "Kalman is not a real filter!", airwinconsolidated::Kalman::kNumParameters, "2024-03-10", []() { return std::make_unique<airwinconsolidated::Kalman::Kalman>(0); }, -1, { }});
#include "autogen_airwin/LRConvolve.h"
int LRConvolve_unused = AirwinRegistry::registerAirwindow({"LRConvolve", "Utility", 479, false, "LRConvolve multiplies each channel by the other!", airwinconsolidated::LRConvolve::kNumParameters, "2025-01-26", []() { return std::make_unique<airwinconsolidated::LRConvolve::LRConvolve>(0); }, -1, { }});
#include "autogen_airwin/LRConvolve2.h"
int LRConvolve2_unused = AirwinRegistry::registerAirwindow({"LRConvolve2", "Utility", 478, false, "LRConvolve2 multiplies each channel by the other, plus Soar!", airwinconsolidated::LRConvolve2::kNumParameters, "2025-02-16", []() { return std::make_unique<airwinconsolidated::LRConvolve2::LRConvolve2>(0); }, -1, { }});
#include "autogen_airwin/LRConvolve3.h"
int LRConvolve3_unused = AirwinRegistry::registerAirwindow({"LRConvolve3", "Utility", 477, false, "LRConvolve3 gates one channel by the other, roughly or cleanly.", airwinconsolidated::LRConvolve3::kNumParameters, "2026-05-09", []() { return std::make_unique<airwinconsolidated::LRConvolve3::LRConvolve3>(0); }, -1, { "Latest" }});
#include "autogen_airwin/LRFlipTimer.h"
int LRFlipTimer_unused = AirwinRegistry::registerAirwindow({"LRFlipTimer", "Stereo", 400, false, "LRFlipTimer is a utility that swaps Left with Right every few (1-10) minutes.", airwinconsolidated::LRFlipTimer::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::LRFlipTimer::LRFlipTimer>(0); }, -1, { "Latest" }});
#include "autogen_airwin/LeadAmp.h"
int LeadAmp_unused = AirwinRegistry::registerAirwindow({"LeadAmp", "Amp Sims", 36, true, "LeadAmp is an amp sim with a clear, penetrating, vocal tone.", airwinconsolidated::LeadAmp::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::LeadAmp::LeadAmp>(0); }, -1, { "Latest" }});
#include "autogen_airwin/LeftoMono.h"
int LeftoMono_unused = AirwinRegistry::registerAirwindow({"LeftoMono", "Utility", 485, false, "LeftoMono copies one channel to both, losslessly.", airwinconsolidated::LeftoMono::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::LeftoMono::LeftoMono>(0); }, -1, { "Latest" }});
#include "autogen_airwin/LilAmp.h"
int LilAmp_unused = AirwinRegistry::registerAirwindow({"LilAmp", "Amp Sims", 39, true, "LilAmp is a tiny amp sim, like a little bitty practice amp without that much gain.", airwinconsolidated::LilAmp::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::LilAmp::LilAmp>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Logical4.h"
int Logical4_unused = AirwinRegistry::registerAirwindow({"Logical4", "Dynamics", 195, false, "Logical4 is a classic 2-buss compressor.", airwinconsolidated::Logical4::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Logical4::Logical4>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Longhand.h"
int Longhand_unused = AirwinRegistry::registerAirwindow({"Longhand", "Saturation", 377, true, "Longhand is an experiment in softclipping.", airwinconsolidated::Longhand::kNumParameters, "2026-05-09", []() { return std::make_unique<airwinconsolidated::Longhand::Longhand>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Loud.h"
int Loud_unused = AirwinRegistry::registerAirwindow({"Loud", "Distortion", 156, true, "Loud is distortion and demolition of air molecules, modeled.", airwinconsolidated::Loud::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Loud::Loud>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Lowpass.h"
int Lowpass_unused = AirwinRegistry::registerAirwindow({"Lowpass", "Filter", 299, true, "Lowpass deepens the tone, leaves a gloss and textural modifications.", airwinconsolidated::Lowpass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Lowpass::Lowpass>(0); }, -1, { }});
#include "autogen_airwin/Lowpass2.h"
int Lowpass2_unused = AirwinRegistry::registerAirwindow({"Lowpass2", "Filter", 295, true, "Lowpass2 is an unusual-sounding variable-slope lowpass filter.", airwinconsolidated::Lowpass2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Lowpass2::Lowpass2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Luxor.h"
int Luxor_unused = AirwinRegistry::registerAirwindow({"Luxor", "Tone Color", 448, true, "Luxor is a re-release of another old Character plugin.", airwinconsolidated::Luxor::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Luxor::Luxor>(0); }, -1, { "Latest" }});
#include "autogen_airwin/MSFlipTimer.h"
int MSFlipTimer_unused = AirwinRegistry::registerAirwindow({"MSFlipTimer", "Stereo", 401, false, "MSFlipTimer is a utility that swaps stereo with mono every few (1-10) minutes.", airwinconsolidated::MSFlipTimer::kNumParameters, "2023-12-09", []() { return std::make_unique<airwinconsolidated::MSFlipTimer::MSFlipTimer>(0); }, -1, { "Latest" }});
#include "autogen_airwin/MV.h"
int MV_unused = AirwinRegistry::registerAirwindow({"MV", "Ambience", 10, true, "MV is a dual-mono reverb based on BitShiftGain and the old Midiverbs.", airwinconsolidated::MV::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::MV::MV>(0); }, -1, { }});
#include "autogen_airwin/MV2.h"
int MV2_unused = AirwinRegistry::registerAirwindow({"MV2", "Ambience", 9, true, "MV2 is a dual-mono reverb based on BitShiftGain and the old Midiverbs, adapted to high sample rates.", airwinconsolidated::MV2::kNumParameters, "2023-04-23", []() { return std::make_unique<airwinconsolidated::MV2::MV2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/MackEQ.h"
int MackEQ_unused = AirwinRegistry::registerAirwindow({"MackEQ", "Filter", 287, true, "MackEQ is the Mackie distortion but with treble and bass controls added.", airwinconsolidated::MackEQ::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::MackEQ::MackEQ>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Mackity.h"
int Mackity_unused = AirwinRegistry::registerAirwindow({"Mackity", "Distortion", 149, true, "Mackity is an emulation of the input stage of a vintage Mackie 1202!", airwinconsolidated::Mackity::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Mackity::Mackity>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Mastering.h"
int Mastering_unused = AirwinRegistry::registerAirwindow({"Mastering", "Subtlety", 407, false, "Mastering is Airwindows style, and can do things nothing else can!", airwinconsolidated::Mastering::kNumParameters, "2025-01-05", []() { return std::make_unique<airwinconsolidated::Mastering::Mastering>(0); }, -1, { }});
#include "autogen_airwin/Mastering2.h"
int Mastering2_unused = AirwinRegistry::registerAirwindow({"Mastering2", "Subtlety", 405, false, "Mastering2 is Airwindows style, and can do elliptical EQ now!", airwinconsolidated::Mastering2::kNumParameters, "2025-03-17", []() { return std::make_unique<airwinconsolidated::Mastering2::Mastering2>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/MatrixVerb.h"
int MatrixVerb_unused = AirwinRegistry::registerAirwindow({"MatrixVerb", "Reverb", 369, true, "MatrixVerb is a wildly adjustable, strangely colorful reverb for deep and flexible spaces.", airwinconsolidated::MatrixVerb::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::MatrixVerb::MatrixVerb>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Melt.h"
int Melt_unused = AirwinRegistry::registerAirwindow({"Melt", "Ambience", 8, true, "Melt is a wobbly chorusy weird diffuse effect.", airwinconsolidated::Melt::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Melt::Melt>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Meltdown.h"
int Meltdown_unused = AirwinRegistry::registerAirwindow({"Meltdown", "Dynamics", 218, true, "Meltdown is a tech demo of an insane limiter idea.", airwinconsolidated::Meltdown::kNumParameters, "2026-11-27", []() { return std::make_unique<airwinconsolidated::Meltdown::Meltdown>(0); }, -1, { "Latest" }});
#include "autogen_airwin/MidAmp.h"
int MidAmp_unused = AirwinRegistry::registerAirwindow({"MidAmp", "Amp Sims", 40, true, "MidAmp is a clean amp sim meant to work like a loud Twin or something of that nature.", airwinconsolidated::MidAmp::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::MidAmp::MidAmp>(0); }, -1, { "Latest" }});
#include "autogen_airwin/MidBump.h"
int MidBump_unused = AirwinRegistry::registerAirwindow({"MidBump", "Unclassified", -1, true, "", airwinconsolidated::MidBump::kNumParameters, "2026-12-12", []() { return std::make_unique<airwinconsolidated::MidBump::MidBump>(0); }, -1, { }});
#include "autogen_airwin/MidSide.h"
int MidSide_unused = AirwinRegistry::registerAirwindow({"MidSide", "Utility", 481, false, "MidSide is the other side of the EdIsDim mid/side conversion utility plugin.", airwinconsolidated::MidSide::kNumParameters, "2025-06-23", []() { return std::make_unique<airwinconsolidated::MidSide::MidSide>(0); }, -1, { "Latest" }});
#include "autogen_airwin/MoNoam.h"
int MoNoam_unused = AirwinRegistry::registerAirwindow({"MoNoam", "Utility", 488, false, "MoNoam gives you variations on mono, mid, and side in different channels.", airwinconsolidated::MoNoam::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::MoNoam::MoNoam>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Mojo.h"
int Mojo_unused = AirwinRegistry::registerAirwindow({"Mojo", "Saturation", 386, true, "Mojo is a biggenator that also works as a loudenator.", airwinconsolidated::Mojo::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Mojo::Mojo>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Monitoring.h"
int Monitoring_unused = AirwinRegistry::registerAirwindow({"Monitoring", "Utility", 465, false, "Monitoring is your one-stop shop for final 2-buss work!", airwinconsolidated::Monitoring::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Monitoring::Monitoring>(0); }, -1, { }});
#include "autogen_airwin/Monitoring2.h"
int Monitoring2_unused = AirwinRegistry::registerAirwindow({"Monitoring2", "Utility", 464, false, "Monitoring2 is Monitoring, but with Dark as the wordlength reducer.", airwinconsolidated::Monitoring2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Monitoring2::Monitoring2>(0); }, -1, { }});
#include "autogen_airwin/Monitoring3.h"
int Monitoring3_unused = AirwinRegistry::registerAirwindow({"Monitoring3", "Utility", 463, false, "Monitoring3 is Monitoring, but with Ten Nines into Dark as the wordlength reducer.", airwinconsolidated::Monitoring3::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Monitoring3::Monitoring3>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/MultiBandDistortion.h"
int MultiBandDistortion_unused = AirwinRegistry::registerAirwindow({"MultiBandDistortion", "Distortion", 159, true, "MultiBandDistortion is an old weird gnarly sound wrecker :)", airwinconsolidated::MultiBandDistortion::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::MultiBandDistortion::MultiBandDistortion>(0); }, -1, { "Latest" }});
#include "autogen_airwin/NCSeventeen.h"
int NCSeventeen_unused = AirwinRegistry::registerAirwindow({"NCSeventeen", "Saturation", 380, true, "NCSeventeen is Dirty Loud!", airwinconsolidated::NCSeventeen::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::NCSeventeen::NCSeventeen>(0); }, -1, { "Latest" }});
#include "autogen_airwin/NaturalizeDither.h"
int NaturalizeDither_unused = AirwinRegistry::registerAirwindow({"NaturalizeDither", "Dithers", 180, true, "NaturalizeDither is deterministic dither that uses Benford Realness calculations for each sample.", airwinconsolidated::NaturalizeDither::kNumParameters, "2023-04-12", []() { return std::make_unique<airwinconsolidated::NaturalizeDither::NaturalizeDither>(0); }, -1, { }});
#include "autogen_airwin/Neverland.h"
int Neverland_unused = AirwinRegistry::registerAirwindow({"Neverland", "Tone Color", 442, true, "Neverland is a re-release of my old Neve-style color adder, exacly as it was.", airwinconsolidated::Neverland::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Neverland::Neverland>(0); }, -1, { }});
#include "autogen_airwin/Nikola.h"
int Nikola_unused = AirwinRegistry::registerAirwindow({"Nikola", "Effects", 246, true, "Nikola is an Audio Tesla Coil plugin! Note: audio tesla coils don't sound nice.", airwinconsolidated::Nikola::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Nikola::Nikola>(0); }, -1, { "Latest" }});
#include "autogen_airwin/NodeDither.h"
int NodeDither_unused = AirwinRegistry::registerAirwindow({"NodeDither", "Dithers", 174, true, "NodeDither is adjusta-TPDF-dither, like a dither flanger. Can do Paul and Tape settings.", airwinconsolidated::NodeDither::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::NodeDither::NodeDither>(0); }, -1, { }});
#include "autogen_airwin/Noise.h"
int Noise_unused = AirwinRegistry::registerAirwindow({"Noise", "Noise", 323, true, "Noise is the Airwindows deep noise oscillator, as a sound reinforcer.", airwinconsolidated::Noise::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Noise::Noise>(0); }, -1, { "Latest" }});
#include "autogen_airwin/NonlinearSpace.h"
int NonlinearSpace_unused = AirwinRegistry::registerAirwindow({"NonlinearSpace", "Reverb", 366, false, "NonlinearSpace is a flexible reverb plugin.", airwinconsolidated::NonlinearSpace::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::NonlinearSpace::NonlinearSpace>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/NotJustAnotherCD.h"
int NotJustAnotherCD_unused = AirwinRegistry::registerAirwindow({"NotJustAnotherCD", "Dithers", 166, true, "NotJustAnotherCD is a next-gen wordlength reducers for 16 bit with DeRez.", airwinconsolidated::NotJustAnotherCD::kNumParameters, "2023-04-12", []() { return std::make_unique<airwinconsolidated::NotJustAnotherCD::NotJustAnotherCD>(0); }, -1, { }});
#include "autogen_airwin/NotJustAnotherDither.h"
int NotJustAnotherDither_unused = AirwinRegistry::registerAirwindow({"NotJustAnotherDither", "Dithers", 165, true, "NotJustAnotherDither is a next-gen wordlength reducers for 24 bit with DeRez.", airwinconsolidated::NotJustAnotherDither::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::NotJustAnotherDither::NotJustAnotherDither>(0); }, -1, { }});
#include "autogen_airwin/OneCornerClip.h"
int OneCornerClip_unused = AirwinRegistry::registerAirwindow({"OneCornerClip", "Clipping", 95, true, "OneCornerClip is an ultimate full-bandwidth clipper.", airwinconsolidated::OneCornerClip::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::OneCornerClip::OneCornerClip>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/OrbitKick.h"
int OrbitKick_unused = AirwinRegistry::registerAirwindow({"OrbitKick", "Bass", 46, false, "OrbitKick is a bass generator and kick drum reinforcer.", airwinconsolidated::OrbitKick::kNumParameters, "2023-03-11", []() { return std::make_unique<airwinconsolidated::OrbitKick::OrbitKick>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Overheads.h"
int Overheads_unused = AirwinRegistry::registerAirwindow({"Overheads", "Dynamics", 199, false, "Overheads is for compressing only part of the sound, strangely!", airwinconsolidated::Overheads::kNumParameters, "2023-12-16", []() { return std::make_unique<airwinconsolidated::Overheads::Overheads>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PDBuss.h"
int PDBuss_unused = AirwinRegistry::registerAirwindow({"PDBuss", "Consoles", 134, true, "PDBuss is Console5 and PurestDrive, sittin’ in a tree… (i.e. both at once, on channels and buss)", airwinconsolidated::PDBuss::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PDBuss::PDBuss>(0); }, -1, { }});
#include "autogen_airwin/PDChannel.h"
int PDChannel_unused = AirwinRegistry::registerAirwindow({"PDChannel", "Consoles", 135, true, "PDChannel is Console5 and PurestDrive, sittin’ in a tree… (i.e. both at once, on channels and buss)", airwinconsolidated::PDChannel::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PDChannel::PDChannel>(0); }, -1, { }});
#include "autogen_airwin/Pafnuty.h"
int Pafnuty_unused = AirwinRegistry::registerAirwindow({"Pafnuty", "Unclassified", -1, true, "Pafnuty is a Chebyshev filter, that adds harmonics.", airwinconsolidated::Pafnuty::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Pafnuty::Pafnuty>(0); }, -1, { }});
#include "autogen_airwin/Pafnuty2.h"
int Pafnuty2_unused = AirwinRegistry::registerAirwindow({"Pafnuty2", "Effects", 228, true, "Pafnuty2 is a Chebyshev filter, that adds harmonics, and fits in the VCV Rack port.", airwinconsolidated::Pafnuty2::kNumParameters, "2023-03-11", []() { return std::make_unique<airwinconsolidated::Pafnuty2::Pafnuty2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Parametric.h"
int Parametric_unused = AirwinRegistry::registerAirwindow({"Parametric", "Filter", 259, true, "Parametric is three bands of ConsoleX EQ in advance.", airwinconsolidated::Parametric::kNumParameters, "2024-05-10", []() { return std::make_unique<airwinconsolidated::Parametric::Parametric>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/PaulDither.h"
int PaulDither_unused = AirwinRegistry::registerAirwindow({"PaulDither", "Dithers", 162, true, "PaulDither is a highpassed TPDF dither. (quieter, airier)", airwinconsolidated::PaulDither::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PaulDither::PaulDither>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/PaulWide.h"
int PaulWide_unused = AirwinRegistry::registerAirwindow({"PaulWide", "Dithers", 161, false, "PaulWide is a highpassed TPDF wide dither. (quieter, airier AND wider)", airwinconsolidated::PaulWide::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PaulWide::PaulWide>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/PeaksOnly.h"
int PeaksOnly_unused = AirwinRegistry::registerAirwindow({"PeaksOnly", "Utility", 474, true, "PeaksOnly is a transformative mix check tool.", airwinconsolidated::PeaksOnly::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PeaksOnly::PeaksOnly>(0); }, -1, { }});
#include "autogen_airwin/Pear.h"
int Pear_unused = AirwinRegistry::registerAirwindow({"Pear", "Filter", 274, false, "Pear is the testbed for a new filter, implemented as a highpass/lowpass shelf.", airwinconsolidated::Pear::kNumParameters, "2023-06-25", []() { return std::make_unique<airwinconsolidated::Pear::Pear>(0); }, -1, { }});
#include "autogen_airwin/Pear2.h"
int Pear2_unused = AirwinRegistry::registerAirwindow({"Pear2", "Filter", 271, false, "Pear2 is my Pear filter plus nonlinearity.", airwinconsolidated::Pear2::kNumParameters, "2024-03-10", []() { return std::make_unique<airwinconsolidated::Pear2::Pear2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PearEQ.h"
int PearEQ_unused = AirwinRegistry::registerAirwindow({"PearEQ", "Filter", 252, true, "PearEQ is a six-band Pear-based graphic EQ.", airwinconsolidated::PearEQ::kNumParameters, "2025-10-04", []() { return std::make_unique<airwinconsolidated::PearEQ::PearEQ>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/PearLiteEQ.h"
int PearLiteEQ_unused = AirwinRegistry::registerAirwindow({"PearLiteEQ", "Filter", 253, true, "PearLiteEQ is a four-band Pear-based graphic EQ.", airwinconsolidated::PearLiteEQ::kNumParameters, "2026-05-09", []() { return std::make_unique<airwinconsolidated::PearLiteEQ::PearLiteEQ>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/PhaseNudge.h"
int PhaseNudge_unused = AirwinRegistry::registerAirwindow({"PhaseNudge", "Subtlety", 417, true, "PhaseNudge is a phase rotator/allpass filter.", airwinconsolidated::PhaseNudge::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PhaseNudge::PhaseNudge>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PitchDelay.h"
int PitchDelay_unused = AirwinRegistry::registerAirwindow({"PitchDelay", "Ambience", 4, true, "PitchDelay is TapeDelay2 but with pitch shift instead of flutter.", airwinconsolidated::PitchDelay::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PitchDelay::PitchDelay>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/PitchNasty.h"
int PitchNasty_unused = AirwinRegistry::registerAirwindow({"PitchNasty", "Effects", 229, true, "PitchNasty is a primitive pitch shifter that also has primitive time-stretch artifacts.", airwinconsolidated::PitchNasty::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PitchNasty::PitchNasty>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/PlatinumSlew.h"
int PlatinumSlew_unused = AirwinRegistry::registerAirwindow({"PlatinumSlew", "Brightness", 67, true, "PlatinumSlew is the best easy-to-use slew clipper.", airwinconsolidated::PlatinumSlew::kNumParameters, "2023-07-22", []() { return std::make_unique<airwinconsolidated::PlatinumSlew::PlatinumSlew>(0); }, -1, { }});
#include "autogen_airwin/PocketVerbs.h"
int PocketVerbs_unused = AirwinRegistry::registerAirwindow({"PocketVerbs", "Reverb", 370, true, "PocketVerbs is my popular old special effects reverbs plugin!", airwinconsolidated::PocketVerbs::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PocketVerbs::PocketVerbs>(0); }, -1, { }});
#include "autogen_airwin/Pockey.h"
int Pockey_unused = AirwinRegistry::registerAirwindow({"Pockey", "Lo-Fi", 310, true, "Pockey is 12 bit (and under) lo-fi hiphop in a plugin.", airwinconsolidated::Pockey::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Pockey::Pockey>(0); }, -1, { }});
#include "autogen_airwin/Pockey2.h"
int Pockey2_unused = AirwinRegistry::registerAirwindow({"Pockey2", "Lo-Fi", 307, true, "Pockey2 is more efficient, more intense lo-fi hiphop in a plugin.", airwinconsolidated::Pockey2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Pockey2::Pockey2>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Podcast.h"
int Podcast_unused = AirwinRegistry::registerAirwindow({"Podcast", "Dynamics", 212, true, "Podcast is a simpler pile of curve-style compressors with hard clipping.", airwinconsolidated::Podcast::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Podcast::Podcast>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PodcastDeluxe.h"
int PodcastDeluxe_unused = AirwinRegistry::registerAirwindow({"PodcastDeluxe", "Dynamics", 211, true, "PodcastDeluxe is a pile of compressors (curve style) and phase rotators.", airwinconsolidated::PodcastDeluxe::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PodcastDeluxe::PodcastDeluxe>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Point.h"
int Point_unused = AirwinRegistry::registerAirwindow({"Point", "Dynamics", 209, true, "Point is an explosive transient designer.", airwinconsolidated::Point::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Point::Point>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PointyDeluxe.h"
int PointyDeluxe_unused = AirwinRegistry::registerAirwindow({"PointyDeluxe", "Amp Sims", 32, true, "PointyDeluxe devours all mix space.", airwinconsolidated::PointyDeluxe::kNumParameters, "2025-06-21", []() { return std::make_unique<airwinconsolidated::PointyDeluxe::PointyDeluxe>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PointyDeluxe2.h"
int PointyDeluxe2_unused = AirwinRegistry::registerAirwindow({"PointyDeluxe2", "Unclassified", -1, true, "", airwinconsolidated::PointyDeluxe2::kNumParameters, "2026-11-14", []() { return std::make_unique<airwinconsolidated::PointyDeluxe2::PointyDeluxe2>(0); }, -1, { }});
#include "autogen_airwin/PointyGuitar.h"
int PointyGuitar_unused = AirwinRegistry::registerAirwindow({"PointyGuitar", "Amp Sims", 31, true, "PointyGuitar is a supremely adaptable instrument amp.", airwinconsolidated::PointyGuitar::kNumParameters, "2025-04-19", []() { return std::make_unique<airwinconsolidated::PointyGuitar::PointyGuitar>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/Pop.h"
int Pop_unused = AirwinRegistry::registerAirwindow({"Pop", "Dynamics", 193, true, "Pop is a crazy overcompressor with a very exaggerated sound.", airwinconsolidated::Pop::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Pop::Pop>(0); }, -1, { }});
#include "autogen_airwin/Pop2.h"
int Pop2_unused = AirwinRegistry::registerAirwindow({"Pop2", "Dynamics", 188, true, "Pop2 adds control and punch to Pop.", airwinconsolidated::Pop2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Pop2::Pop2>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/Pop3.h"
int Pop3_unused = AirwinRegistry::registerAirwindow({"Pop3", "Dynamics", 187, false, "Pop3 is the dynamics from ConsoleX.", airwinconsolidated::Pop3::kNumParameters, "2024-05-25", []() { return std::make_unique<airwinconsolidated::Pop3::Pop3>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/PowerSag.h"
int PowerSag_unused = AirwinRegistry::registerAirwindow({"PowerSag", "Effects", 244, true, "PowerSag is for emulating power supply limitations in analog modeling.", airwinconsolidated::PowerSag::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PowerSag::PowerSag>(0); }, -1, { }});
#include "autogen_airwin/PowerSag2.h"
int PowerSag2_unused = AirwinRegistry::registerAirwindow({"PowerSag2", "Effects", 243, true, "PowerSag2 is my improved circuit-starve plugin, now with inverse effect!", airwinconsolidated::PowerSag2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PowerSag2::PowerSag2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Precious.h"
int Precious_unused = AirwinRegistry::registerAirwindow({"Precious", "Tone Color", 447, true, "Precious is a re-release of another old Character plugin.", airwinconsolidated::Precious::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Precious::Precious>(0); }, -1, { }});
#include "autogen_airwin/Preponderant.h"
int Preponderant_unused = AirwinRegistry::registerAirwindow({"Preponderant", "Effects", 245, true, "Preponderant is Airwindows Anti-Soothe, a strange tone intensifier and balancer.", airwinconsolidated::Preponderant::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Preponderant::Preponderant>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Pressure4.h"
int Pressure4_unused = AirwinRegistry::registerAirwindow({"Pressure4", "Dynamics", 215, false, "Pressure4 is a compressor adjustable between vari-mu and ‘new york’ peak-retaining behaviors.", airwinconsolidated::Pressure4::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Pressure4::Pressure4>(0); }, -1, { }});
#include "autogen_airwin/Pressure5.h"
int Pressure5_unused = AirwinRegistry::registerAirwindow({"Pressure5", "Dynamics", 190, false, "Pressure5 expands Pressure4 with after-boost and built-in ClipOnly2.", airwinconsolidated::Pressure5::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Pressure5::Pressure5>(0); }, -1, { }});
#include "autogen_airwin/Pressure6.h"
int Pressure6_unused = AirwinRegistry::registerAirwindow({"Pressure6", "Dynamics", 184, false, "Pressure6 refines the Pressure compressor and how it moves.", airwinconsolidated::Pressure6::kNumParameters, "2025-07-13", []() { return std::make_unique<airwinconsolidated::Pressure6::Pressure6>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PrimeFIR.h"
int PrimeFIR_unused = AirwinRegistry::registerAirwindow({"PrimeFIR", "Filter", 281, true, "PrimeFIR is a mostly linear-phase brickwall with a taste for the bizarre!", airwinconsolidated::PrimeFIR::kNumParameters, "2025-04-12", []() { return std::make_unique<airwinconsolidated::PrimeFIR::PrimeFIR>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PunchyDeluxe.h"
int PunchyDeluxe_unused = AirwinRegistry::registerAirwindow({"PunchyDeluxe", "Amp Sims", 27, true, "PunchyDeluxe is a smoother form of PointyDeluxe.", airwinconsolidated::PunchyDeluxe::kNumParameters, "2026-08-16", []() { return std::make_unique<airwinconsolidated::PunchyDeluxe::PunchyDeluxe>(0); }, -1, { }});
#include "autogen_airwin/PunchyDeluxe2.h"
int PunchyDeluxe2_unused = AirwinRegistry::registerAirwindow({"PunchyDeluxe2", "Amp Sims", 26, true, "PunchyDeluxe2 is more useable PunchyDeluxe.", airwinconsolidated::PunchyDeluxe2::kNumParameters, "2026-11-14", []() { return std::make_unique<airwinconsolidated::PunchyDeluxe2::PunchyDeluxe2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PunchyGuitar.h"
int PunchyGuitar_unused = AirwinRegistry::registerAirwindow({"PunchyGuitar", "Unclassified", -1, true, "", airwinconsolidated::PunchyGuitar::kNumParameters, "2026-08-16", []() { return std::make_unique<airwinconsolidated::PunchyGuitar::PunchyGuitar>(0); }, -1, { }});
#include "autogen_airwin/PurestAir.h"
int PurestAir_unused = AirwinRegistry::registerAirwindow({"PurestAir", "Brightness", 81, true, "PurestAir is a brightness experiment.", airwinconsolidated::PurestAir::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PurestAir::PurestAir>(0); }, -1, { }});
#include "autogen_airwin/PurestConsole2Buss.h"
int PurestConsole2Buss_unused = AirwinRegistry::registerAirwindow({"PurestConsole2Buss", "Consoles", 124, true, "PurestConsole2Buss is the distributed filter version of PurestConsole.", airwinconsolidated::PurestConsole2Buss::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PurestConsole2Buss::PurestConsole2Buss>(0); }, -1, { }});
#include "autogen_airwin/PurestConsole2Channel.h"
int PurestConsole2Channel_unused = AirwinRegistry::registerAirwindow({"PurestConsole2Channel", "Consoles", 125, true, "PurestConsole2Channel is the distributed filter version of PurestConsole.", airwinconsolidated::PurestConsole2Channel::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PurestConsole2Channel::PurestConsole2Channel>(0); }, -1, { }});
#include "autogen_airwin/PurestConsole3Buss.h"
int PurestConsole3Buss_unused = AirwinRegistry::registerAirwindow({"PurestConsole3Buss", "Consoles", 122, true, "PurestConsole3Buss is an alternate algorithm for minimalist Console.", airwinconsolidated::PurestConsole3Buss::kNumParameters, "2023-06-25", []() { return std::make_unique<airwinconsolidated::PurestConsole3Buss::PurestConsole3Buss>(0); }, -1, { }});
#include "autogen_airwin/PurestConsole3Channel.h"
int PurestConsole3Channel_unused = AirwinRegistry::registerAirwindow({"PurestConsole3Channel", "Consoles", 123, true, "PurestConsole3Channel is an alternate algorithm for minimalist Console.", airwinconsolidated::PurestConsole3Channel::kNumParameters, "2023-06-25", []() { return std::make_unique<airwinconsolidated::PurestConsole3Channel::PurestConsole3Channel>(0); }, -1, { }});
#include "autogen_airwin/PurestConsole4.h"
int PurestConsole4_unused = AirwinRegistry::registerAirwindow({"PurestConsole4", "Consoles", 100, false, "PurestConsole4 is the essence of Airwindows Console.", airwinconsolidated::PurestConsole4::kNumParameters, "2026-12-12", []() { return std::make_unique<airwinconsolidated::PurestConsole4::PurestConsole4>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PurestConsole4Buss.h"
int PurestConsole4Buss_unused = AirwinRegistry::registerAirwindow({"PurestConsole4Buss", "Unclassified", -1, false, "", airwinconsolidated::PurestConsole4Buss::kNumParameters, "2026-06-20", []() { return std::make_unique<airwinconsolidated::PurestConsole4Buss::PurestConsole4Buss>(0); }, -1, { }});
#include "autogen_airwin/PurestConsole4Channel.h"
int PurestConsole4Channel_unused = AirwinRegistry::registerAirwindow({"PurestConsole4Channel", "Unclassified", -1, false, "", airwinconsolidated::PurestConsole4Channel::kNumParameters, "2026-06-20", []() { return std::make_unique<airwinconsolidated::PurestConsole4Channel::PurestConsole4Channel>(0); }, -1, { }});
#include "autogen_airwin/PurestConsoleBuss.h"
int PurestConsoleBuss_unused = AirwinRegistry::registerAirwindow({"PurestConsoleBuss", "Consoles", 130, true, "PurestConsoleBuss is the most free from coloration Console system.", airwinconsolidated::PurestConsoleBuss::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PurestConsoleBuss::PurestConsoleBuss>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/PurestConsoleChannel.h"
int PurestConsoleChannel_unused = AirwinRegistry::registerAirwindow({"PurestConsoleChannel", "Consoles", 131, true, "PurestConsoleChannel is the most free from coloration Console system.", airwinconsolidated::PurestConsoleChannel::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PurestConsoleChannel::PurestConsoleChannel>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/PurestDrive.h"
int PurestDrive_unused = AirwinRegistry::registerAirwindow({"PurestDrive", "Saturation", 384, true, "PurestDrive is the magic saturation plugin of subtlety and French House tone.", airwinconsolidated::PurestDrive::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PurestDrive::PurestDrive>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PurestDualPan.h"
int PurestDualPan_unused = AirwinRegistry::registerAirwindow({"PurestDualPan", "Utility", 460, false, "PurestDualPan is an updated PurestGain but as a dual pan.", airwinconsolidated::PurestDualPan::kNumParameters, "2025-11-28", []() { return std::make_unique<airwinconsolidated::PurestDualPan::PurestDualPan>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/PurestEcho.h"
int PurestEcho_unused = AirwinRegistry::registerAirwindow({"PurestEcho", "Ambience", 14, true, "PurestEcho is optimized Airwindows echo with exactly four evenly spaced taps on tap.", airwinconsolidated::PurestEcho::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PurestEcho::PurestEcho>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PurestFade.h"
int PurestFade_unused = AirwinRegistry::registerAirwindow({"PurestFade", "Utility", 462, true, "PurestFade is just like PurestGain, but for LONG fades.", airwinconsolidated::PurestFade::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PurestFade::PurestFade>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/PurestGain.h"
int PurestGain_unused = AirwinRegistry::registerAirwindow({"PurestGain", "Utility", 459, true, "PurestGain is a high-res noise shaped gain, with smoothed fader.", airwinconsolidated::PurestGain::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PurestGain::PurestGain>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/PurestSaturation.h"
int PurestSaturation_unused = AirwinRegistry::registerAirwindow({"PurestSaturation", "Saturation", 374, true, "PurestSaturation is an experiment in softclipping.", airwinconsolidated::PurestSaturation::kNumParameters, "2025-11-28", []() { return std::make_unique<airwinconsolidated::PurestSaturation::PurestSaturation>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PurestSquish.h"
int PurestSquish_unused = AirwinRegistry::registerAirwindow({"PurestSquish", "Dynamics", 214, true, "PurestSquish is an open-sounding compressor with bass bloom.", airwinconsolidated::PurestSquish::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PurestSquish::PurestSquish>(0); }, -1, { "Latest" }});
#include "autogen_airwin/PurestWarm.h"
int PurestWarm_unused = AirwinRegistry::registerAirwindow({"PurestWarm", "Subtlety", 414, true, "PurestWarm is a subtle tone shaper and warmth adder.", airwinconsolidated::PurestWarm::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PurestWarm::PurestWarm>(0); }, -1, { }});
#include "autogen_airwin/PurestWarm2.h"
int PurestWarm2_unused = AirwinRegistry::registerAirwindow({"PurestWarm2", "Subtlety", 413, true, "PurestWarm2 adds dual dry/wet controls for each side of the waveform.", airwinconsolidated::PurestWarm2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::PurestWarm2::PurestWarm2>(0); }, -1, { "Basic" }});
#include "autogen_airwin/PurestWarm3.h"
int PurestWarm3_unused = AirwinRegistry::registerAirwindow({"PurestWarm3", "Subtlety", 404, true, "PurestWarm3 is a subtle tone shaper and warmth adder.", airwinconsolidated::PurestWarm3::kNumParameters, "2026-10-29", []() { return std::make_unique<airwinconsolidated::PurestWarm3::PurestWarm3>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Pyewacket.h"
int Pyewacket_unused = AirwinRegistry::registerAirwindow({"Pyewacket", "Dynamics", 201, false, "Pyewacket is an old school compressor for high definition transients. Adds no fatness, just energy.", airwinconsolidated::Pyewacket::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Pyewacket::Pyewacket>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/RawGlitters.h"
int RawGlitters_unused = AirwinRegistry::registerAirwindow({"RawGlitters", "Dithers", 179, true, "RawGlitters is just the quantization from Dither Me Timbers… and the opposite, as a brightener.", airwinconsolidated::RawGlitters::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::RawGlitters::RawGlitters>(0); }, -1, { "Latest" }});
#include "autogen_airwin/RawTimbers.h"
int RawTimbers_unused = AirwinRegistry::registerAirwindow({"RawTimbers", "Dithers", 178, true, "RawTimbers is just the quantization from Dither Me Timbers… and the opposite, as a brightener.", airwinconsolidated::RawTimbers::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::RawTimbers::RawTimbers>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Recurve.h"
int Recurve_unused = AirwinRegistry::registerAirwindow({"Recurve", "Dynamics", 200, false, "Recurve is a special buss compressor with no threshold point.", airwinconsolidated::Recurve::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Recurve::Recurve>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Remap.h"
int Remap_unused = AirwinRegistry::registerAirwindow({"Remap", "Subtlety", 418, true, "Remap puts the guts back into overloudenated audio!", airwinconsolidated::Remap::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Remap::Remap>(0); }, -1, { "Latest" }});
#include "autogen_airwin/ResEQ.h"
int ResEQ_unused = AirwinRegistry::registerAirwindow({"ResEQ", "Filter", 294, true, "ResEQ is a bank of mostly midrange resonances.", airwinconsolidated::ResEQ::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ResEQ::ResEQ>(0); }, -1, { "Latest" }});
#include "autogen_airwin/ResEQ2.h"
int ResEQ2_unused = AirwinRegistry::registerAirwindow({"ResEQ2", "Filter", 275, true, "ResEQ2 is a single, sharp, sonorous mid peak.", airwinconsolidated::ResEQ2::kNumParameters, "2023-09-17", []() { return std::make_unique<airwinconsolidated::ResEQ2::ResEQ2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/RetroBass.h"
int RetroBass_unused = AirwinRegistry::registerAirwindow({"RetroBass", "Filter", 254, true, "RetroBass is a special kind of highpass.", airwinconsolidated::RetroBass::kNumParameters, "2026-10-29", []() { return std::make_unique<airwinconsolidated::RetroBass::RetroBass>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Reverb.h"
int Reverb_unused = AirwinRegistry::registerAirwindow({"Reverb", "Reverb", 371, true, "Reverb is simplified and tuned MatrixVerb, adjusting everything for each optimum verb size.", airwinconsolidated::Reverb::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Reverb::Reverb>(0); }, -1, { }});
#include "autogen_airwin/Righteous4.h"
int Righteous4_unused = AirwinRegistry::registerAirwindow({"Righteous4", "Saturation", 391, true, "Righteous4 is a final output stage for targeting dynamic range.", airwinconsolidated::Righteous4::kNumParameters, "2023-04-12", []() { return std::make_unique<airwinconsolidated::Righteous4::Righteous4>(0); }, -1, { "Latest" }});
#include "autogen_airwin/RightoMono.h"
int RightoMono_unused = AirwinRegistry::registerAirwindow({"RightoMono", "Utility", 484, false, "RightoMono copies one channel to both, losslessly.", airwinconsolidated::RightoMono::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::RightoMono::RightoMono>(0); }, -1, { "Latest" }});
#include "autogen_airwin/RingModulator.h"
int RingModulator_unused = AirwinRegistry::registerAirwindow({"RingModulator", "Effects", 220, false, "RingModulator repitches sounds mathematically, not harmonically.", airwinconsolidated::RingModulator::kNumParameters, "2025-02-16", []() { return std::make_unique<airwinconsolidated::RingModulator::RingModulator>(0); }, -1, { "Latest" }});
#include "autogen_airwin/SampleDelay.h"
int SampleDelay_unused = AirwinRegistry::registerAirwindow({"SampleDelay", "Ambience", 5, true, "SampleDelay is three delays combined: millisecond, sample and subsample.", airwinconsolidated::SampleDelay::kNumParameters, "2023-03-20", []() { return std::make_unique<airwinconsolidated::SampleDelay::SampleDelay>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Shape.h"
int Shape_unused = AirwinRegistry::registerAirwindow({"Shape", "Subtlety", 410, true, "Shape is an asymmetrical waveshaper for peak manipulating.", airwinconsolidated::Shape::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Shape::Shape>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/ShortBuss.h"
int ShortBuss_unused = AirwinRegistry::registerAirwindow({"ShortBuss", "Effects", 231, true, "ShortBuss chases second harmonic, to add or remove it.", airwinconsolidated::ShortBuss::kNumParameters, "2024-01-28", []() { return std::make_unique<airwinconsolidated::ShortBuss::ShortBuss>(0); }, -1, { "Latest" }});
#include "autogen_airwin/SideDull.h"
int SideDull_unused = AirwinRegistry::registerAirwindow({"SideDull", "Stereo", 403, false, "SideDull is like Sidepass, but a lowpass on the side channel. Treble-centerer.", airwinconsolidated::SideDull::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::SideDull::SideDull>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Sidepass.h"
int Sidepass_unused = AirwinRegistry::registerAirwindow({"Sidepass", "Stereo", 402, false, "Sidepass is a simple utility plugin, a highpass on the side channel. Mono-maker.", airwinconsolidated::Sidepass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Sidepass::Sidepass>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Silhouette.h"
int Silhouette_unused = AirwinRegistry::registerAirwindow({"Silhouette", "Noise", 329, true, "Silhouette replaces the sound with raw noise sculpted to match its dynamics.", airwinconsolidated::Silhouette::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Silhouette::Silhouette>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Silken.h"
int Silken_unused = AirwinRegistry::registerAirwindow({"Silken", "Filter", 262, true, "Silken is a high frequency boost that gives ambience and texture.", airwinconsolidated::Silken::kNumParameters, "2025-08-03", []() { return std::make_unique<airwinconsolidated::Silken::Silken>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Sinew.h"
int Sinew_unused = AirwinRegistry::registerAirwindow({"Sinew", "Brightness", 70, true, "Sinew combines sines and slew clipping for a tape bias effect!", airwinconsolidated::Sinew::kNumParameters, "2025-03-17", []() { return std::make_unique<airwinconsolidated::Sinew::Sinew>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/SingleEndedTriode.h"
int SingleEndedTriode_unused = AirwinRegistry::registerAirwindow({"SingleEndedTriode", "Subtlety", 419, true, "SingleEndedTriode is unusual analog modeling effects.", airwinconsolidated::SingleEndedTriode::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::SingleEndedTriode::SingleEndedTriode>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Slew.h"
int Slew_unused = AirwinRegistry::registerAirwindow({"Slew", "Brightness", 78, true, "Slew is a slew clipper, which darkens treble in an unusual way.", airwinconsolidated::Slew::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Slew::Slew>(0); }, -1, { }});
#include "autogen_airwin/Slew2.h"
int Slew2_unused = AirwinRegistry::registerAirwindow({"Slew2", "Brightness", 77, true, "Slew2 works like a de-esser or acceleration limiter: controls extreme highs.", airwinconsolidated::Slew2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Slew2::Slew2>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/Slew3.h"
int Slew3_unused = AirwinRegistry::registerAirwindow({"Slew3", "Brightness", 76, true, "Slew3 is a new approach to slew clipping meant for a more analog-like darkening effect.", airwinconsolidated::Slew3::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Slew3::Slew3>(0); }, -1, { }});
#include "autogen_airwin/Slew4.h"
int Slew4_unused = AirwinRegistry::registerAirwindow({"Slew4", "Brightness", 66, true, "Slew4 is tape compression without the tape, for brightness control.", airwinconsolidated::Slew4::kNumParameters, "2025-10-04", []() { return std::make_unique<airwinconsolidated::Slew4::Slew4>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/SlewOnly.h"
int SlewOnly_unused = AirwinRegistry::registerAirwindow({"SlewOnly", "Utility", 472, true, "SlewOnly is a mix check plugin that shows you only the extreme highs.", airwinconsolidated::SlewOnly::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::SlewOnly::SlewOnly>(0); }, -1, { }});
#include "autogen_airwin/SlewSonic.h"
int SlewSonic_unused = AirwinRegistry::registerAirwindow({"SlewSonic", "Brightness", 71, true, "SlewSonic combines SlewOnly with ultrasonic filtering to solo brightness.", airwinconsolidated::SlewSonic::kNumParameters, "2023-02-27", []() { return std::make_unique<airwinconsolidated::SlewSonic::SlewSonic>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Smooth.h"
int Smooth_unused = AirwinRegistry::registerAirwindow({"Smooth", "Brightness", 74, true, "Smooth can tame pointy sounds or make drums explode.", airwinconsolidated::Smooth::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Smooth::Smooth>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/SmoothEQ.h"
int SmoothEQ_unused = AirwinRegistry::registerAirwindow({"SmoothEQ", "Filter", 258, true, "SmoothEQ is a sharp, accurate, transparent three-band filter.", airwinconsolidated::SmoothEQ::kNumParameters, "2025-04-12", []() { return std::make_unique<airwinconsolidated::SmoothEQ::SmoothEQ>(0); }, -1, { }});
#include "autogen_airwin/SmoothEQ2.h"
int SmoothEQ2_unused = AirwinRegistry::registerAirwindow({"SmoothEQ2", "Filter", 256, true, "SmoothEQ2 is a wildly intuitive vibe EQ with clarity and intensity.", airwinconsolidated::SmoothEQ2::kNumParameters, "2025-08-23", []() { return std::make_unique<airwinconsolidated::SmoothEQ2::SmoothEQ2>(0); }, -1, { "Basic", "Recommended" }});
#include "autogen_airwin/SmoothEQ3.h"
int SmoothEQ3_unused = AirwinRegistry::registerAirwindow({"SmoothEQ3", "Filter", 251, true, "SmoothEQ3 is the most approachable EQ.", airwinconsolidated::SmoothEQ3::kNumParameters, "2025-08-23", []() { return std::make_unique<airwinconsolidated::SmoothEQ3::SmoothEQ3>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/SoftClock.h"
int SoftClock_unused = AirwinRegistry::registerAirwindow({"SoftClock", "Utility", 456, false, "SoftClock is a groove-oriented time reference.", airwinconsolidated::SoftClock::kNumParameters, "2025-03-17", []() { return std::make_unique<airwinconsolidated::SoftClock::SoftClock>(0); }, -1, { }});
#include "autogen_airwin/SoftClock2.h"
int SoftClock2_unused = AirwinRegistry::registerAirwindow({"SoftClock2", "Utility", 455, false, "SoftClock2 is a groove-oriented time reference.", airwinconsolidated::SoftClock2::kNumParameters, "2025-10-24", []() { return std::make_unique<airwinconsolidated::SoftClock2::SoftClock2>(0); }, -1, { }});
#include "autogen_airwin/SoftClock3.h"
int SoftClock3_unused = AirwinRegistry::registerAirwindow({"SoftClock3", "Utility", 454, false, "SoftClock3 is a groove-oriented time reference.", airwinconsolidated::SoftClock3::kNumParameters, "2026-05-09", []() { return std::make_unique<airwinconsolidated::SoftClock3::SoftClock3>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/SoftGate.h"
int SoftGate_unused = AirwinRegistry::registerAirwindow({"SoftGate", "Dynamics", 203, false, "SoftGate is a gate that can mute hiss and smooth sample tails.", airwinconsolidated::SoftGate::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::SoftGate::SoftGate>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/SpatializeDither.h"
int SpatializeDither_unused = AirwinRegistry::registerAirwindow({"SpatializeDither", "Dithers", 169, true, "SpatializeDither is a high-performance clarity and accuracy dither.", airwinconsolidated::SpatializeDither::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::SpatializeDither::SpatializeDither>(0); }, -1, { }});
#include "autogen_airwin/Spiral.h"
int Spiral_unused = AirwinRegistry::registerAirwindow({"Spiral", "Saturation", 388, true, "Spiral is the new best smoothest distortion algorithm.", airwinconsolidated::Spiral::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Spiral::Spiral>(0); }, -1, { }});
#include "autogen_airwin/Spiral2.h"
int Spiral2_unused = AirwinRegistry::registerAirwindow({"Spiral2", "Saturation", 383, true, "Spiral2 is Spiral with controls including Presence.", airwinconsolidated::Spiral2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Spiral2::Spiral2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Spiral3.h"
int Spiral3_unused = AirwinRegistry::registerAirwindow({"Spiral3", "Unclassified", -1, true, "", airwinconsolidated::Spiral3::kNumParameters, "2026-08-16", []() { return std::make_unique<airwinconsolidated::Spiral3::Spiral3>(0); }, -1, { }});
#include "autogen_airwin/SquareRoot.h"
int SquareRoot_unused = AirwinRegistry::registerAirwindow({"SquareRoot", "Saturation", 375, true, "SquareRoot has new discoveries in soft saturation!", airwinconsolidated::SquareRoot::kNumParameters, "2025-02-16", []() { return std::make_unique<airwinconsolidated::SquareRoot::SquareRoot>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Srsly.h"
int Srsly_unused = AirwinRegistry::registerAirwindow({"Srsly", "Stereo", 394, false, "Srsly is a psychoacoustic stereo processor.", airwinconsolidated::Srsly::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Srsly::Srsly>(0); }, -1, { "Recommended" }});
#include "autogen_airwin/Srsly2.h"
int Srsly2_unused = AirwinRegistry::registerAirwindow({"Srsly2", "Stereo", 393, false, "Srsly2 is a revisit of Srsly, to make the stereo widening more extreme.", airwinconsolidated::Srsly2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Srsly2::Srsly2>(0); }, -1, { }});
#include "autogen_airwin/Srsly3.h"
int Srsly3_unused = AirwinRegistry::registerAirwindow({"Srsly3", "Stereo", 392, false, "Srsly3 is Srsly2, with a Nonlin control to analogify the filters.", airwinconsolidated::Srsly3::kNumParameters, "2024-05-19", []() { return std::make_unique<airwinconsolidated::Srsly3::Srsly3>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/StarChild.h"
int StarChild_unused = AirwinRegistry::registerAirwindow({"StarChild", "Ambience", 17, false, "StarChild is a weird digital ambience/echo plugin.", airwinconsolidated::StarChild::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::StarChild::StarChild>(0); }, -1, { }});
#include "autogen_airwin/StarChild2.h"
int StarChild2_unused = AirwinRegistry::registerAirwindow({"StarChild2", "Ambience", 16, false, "StarChild2 is a weird digital ambience/echo plugin adapted to high sample rates.", airwinconsolidated::StarChild2::kNumParameters, "2023-04-23", []() { return std::make_unique<airwinconsolidated::StarChild2::StarChild2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/StereoChorus.h"
int StereoChorus_unused = AirwinRegistry::registerAirwindow({"StereoChorus", "Ambience", 13, false, "StereoChorus is a nice basic stereo chorus.", airwinconsolidated::StereoChorus::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::StereoChorus::StereoChorus>(0); }, -1, { "Latest" }});
#include "autogen_airwin/StereoDoubler.h"
int StereoDoubler_unused = AirwinRegistry::registerAirwindow({"StereoDoubler", "Ambience", 22, false, "StereoDoubler is like GlitchShifter optimized for pitch shift doubling and tripling.", airwinconsolidated::StereoDoubler::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::StereoDoubler::StereoDoubler>(0); }, -1, { "Latest" }});
#include "autogen_airwin/StereoEnsemble.h"
int StereoEnsemble_unused = AirwinRegistry::registerAirwindow({"StereoEnsemble", "Ambience", 21, false, "StereoEnsemble is a sort of hyperchorus blast from the past.", airwinconsolidated::StereoEnsemble::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::StereoEnsemble::StereoEnsemble>(0); }, -1, { "Latest" }});
#include "autogen_airwin/StereoFX.h"
int StereoFX_unused = AirwinRegistry::registerAirwindow({"StereoFX", "Stereo", 397, false, "StereoFX is an aggressive stereo widener.", airwinconsolidated::StereoFX::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::StereoFX::StereoFX>(0); }, -1, { "Latest" }});
#include "autogen_airwin/StoneFireComp.h"
int StoneFireComp_unused = AirwinRegistry::registerAirwindow({"StoneFireComp", "Dynamics", 191, false, "StoneFireComp is some of the dynamics for ConsoleX.", airwinconsolidated::StoneFireComp::kNumParameters, "2024-05-25", []() { return std::make_unique<airwinconsolidated::StoneFireComp::StoneFireComp>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Stonefire.h"
int Stonefire_unused = AirwinRegistry::registerAirwindow({"Stonefire", "Filter", 263, true, "Stonefire is the non-EQ EQ designed for ConsoleX.", airwinconsolidated::Stonefire::kNumParameters, "2024-04-06", []() { return std::make_unique<airwinconsolidated::Stonefire::Stonefire>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/StudioTan.h"
int StudioTan_unused = AirwinRegistry::registerAirwindow({"StudioTan", "Dithers", 175, true, "StudioTan is all the 'non-dither' dithers, up to date and convenient.", airwinconsolidated::StudioTan::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::StudioTan::StudioTan>(0); }, -1, { }});
#include "autogen_airwin/SubTight.h"
int SubTight_unused = AirwinRegistry::registerAirwindow({"SubTight", "Filter", 276, true, "SubTight uses a variation on the Creature algorithm to tighten sub-lows.", airwinconsolidated::SubTight::kNumParameters, "2023-11-26", []() { return std::make_unique<airwinconsolidated::SubTight::SubTight>(0); }, -1, { "Latest" }});
#include "autogen_airwin/SubsOnly.h"
int SubsOnly_unused = AirwinRegistry::registerAirwindow({"SubsOnly", "Utility", 473, true, "SubsOnly is a mix check plugin that shows you only the extreme lows.", airwinconsolidated::SubsOnly::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::SubsOnly::SubsOnly>(0); }, -1, { }});
#include "autogen_airwin/Surge.h"
int Surge_unused = AirwinRegistry::registerAirwindow({"Surge", "Dynamics", 216, false, "Surge is a compressor for accentuating beats and pulses.", airwinconsolidated::Surge::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Surge::Surge>(0); }, -1, { }});
#include "autogen_airwin/SurgeTide.h"
int SurgeTide_unused = AirwinRegistry::registerAirwindow({"SurgeTide", "Dynamics", 217, false, "SurgeTide is a surge and flow dynamics plugin.", airwinconsolidated::SurgeTide::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::SurgeTide::SurgeTide>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Suzan.h"
int Suzan_unused = AirwinRegistry::registerAirwindow({"Suzan", "Filter", 250, true, "Suzan is a new type of ladder filter.", airwinconsolidated::Suzan::kNumParameters, "2026-04-24", []() { return std::make_unique<airwinconsolidated::Suzan::Suzan>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/SweetWide.h"
int SweetWide_unused = AirwinRegistry::registerAirwindow({"SweetWide", "Stereo", 395, false, "SweetWide is a strange grungy stereo widener.", airwinconsolidated::SweetWide::kNumParameters, "2025-02-16", []() { return std::make_unique<airwinconsolidated::SweetWide::SweetWide>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Sweeten.h"
int Sweeten_unused = AirwinRegistry::registerAirwindow({"Sweeten", "Subtlety", 412, true, "Sweeten is where you can find super-clean second harmonic.", airwinconsolidated::Sweeten::kNumParameters, "2023-08-19", []() { return std::make_unique<airwinconsolidated::Sweeten::Sweeten>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/Swell.h"
int Swell_unused = AirwinRegistry::registerAirwindow({"Swell", "Dynamics", 213, true, "Swell is Dial-an-attack, like sidechaining.", airwinconsolidated::Swell::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Swell::Swell>(0); }, -1, { "Latest" }});
#include "autogen_airwin/TPDFDither.h"
int TPDFDither_unused = AirwinRegistry::registerAirwindow({"TPDFDither", "Dithers", 164, true, "TPDFDither is TPDF dither. With 16/24 bit output and a DeRez control.", airwinconsolidated::TPDFDither::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::TPDFDither::TPDFDither>(0); }, -1, { "Basic", "Recommended" }});
#include "autogen_airwin/TPDFWide.h"
int TPDFWide_unused = AirwinRegistry::registerAirwindow({"TPDFWide", "Dithers", 163, false, "TPDFWide is still TPDF dither but better and wider. With 16/24 bit output and a DeRez control.", airwinconsolidated::TPDFWide::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::TPDFWide::TPDFWide>(0); }, -1, { "Latest" }});
#include "autogen_airwin/TakeCare.h"
int TakeCare_unused = AirwinRegistry::registerAirwindow({"TakeCare", "Effects", 219, false, "TakeCare is a lush chorus ensemble universe.", airwinconsolidated::TakeCare::kNumParameters, "2025-08-09", []() { return std::make_unique<airwinconsolidated::TakeCare::TakeCare>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Tape.h"
int Tape_unused = AirwinRegistry::registerAirwindow({"Tape", "Tape", 431, true, "Tape is simplified, all-purpose tape mojo: my personal jam.", airwinconsolidated::Tape::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Tape::Tape>(0); }, -1, { }});
#include "autogen_airwin/TapeBias.h"
int TapeBias_unused = AirwinRegistry::registerAirwindow({"TapeBias", "Lo-Fi", 315, true, "TapeBias is a new piece of ToTape allowing you to underbias or overbias.", airwinconsolidated::TapeBias::kNumParameters, "2024-07-28", []() { return std::make_unique<airwinconsolidated::TapeBias::TapeBias>(0); }, -1, { "Latest" }});
#include "autogen_airwin/TapeDelay.h"
int TapeDelay_unused = AirwinRegistry::registerAirwindow({"TapeDelay", "Ambience", 15, true, "TapeDelay is an old school tape echo with pitch swerve effects.", airwinconsolidated::TapeDelay::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::TapeDelay::TapeDelay>(0); }, -1, { }});
#include "autogen_airwin/TapeDelay2.h"
int TapeDelay2_unused = AirwinRegistry::registerAirwindow({"TapeDelay2", "Ambience", 2, true, "TapeDelay2 is a new implementation of a flexible tape echo.", airwinconsolidated::TapeDelay2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::TapeDelay2::TapeDelay2>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/TapeDither.h"
int TapeDither_unused = AirwinRegistry::registerAirwindow({"TapeDither", "Dithers", 168, true, "TapeDither is TPDF dither with noise like reel-to-reel tape.", airwinconsolidated::TapeDither::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::TapeDither::TapeDither>(0); }, -1, { }});
#include "autogen_airwin/TapeDust.h"
int TapeDust_unused = AirwinRegistry::registerAirwindow({"TapeDust", "Noise", 330, true, "TapeDust is just a special treble-erode noise, a ‘slew noise’ plugin.", airwinconsolidated::TapeDust::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::TapeDust::TapeDust>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/TapeDustFix.h"
int TapeDustFix_unused = AirwinRegistry::registerAirwindow({"TapeDustFix", "Unclassified", -1, true, "", airwinconsolidated::TapeDustFix::kNumParameters, "2026-12-12", []() { return std::make_unique<airwinconsolidated::TapeDustFix::TapeDustFix>(0); }, -1, { }});
#include "autogen_airwin/TapeFat.h"
int TapeFat_unused = AirwinRegistry::registerAirwindow({"TapeFat", "Filter", 293, true, "TapeFat is the tone control from TapeDelay.", airwinconsolidated::TapeFat::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::TapeFat::TapeFat>(0); }, -1, { }});
#include "autogen_airwin/TapeHack.h"
int TapeHack_unused = AirwinRegistry::registerAirwindow({"TapeHack", "Tape", 430, true, "TapeHack is a new dimension in tape realism, abstracted to software.", airwinconsolidated::TapeHack::kNumParameters, "2025-08-16", []() { return std::make_unique<airwinconsolidated::TapeHack::TapeHack>(0); }, -1, { }});
#include "autogen_airwin/TapeHack2.h"
int TapeHack2_unused = AirwinRegistry::registerAirwindow({"TapeHack2", "Tape", 425, true, "TapeHack2 brings Airwindows tape to a new level.", airwinconsolidated::TapeHack2::kNumParameters, "2026-01-18", []() { return std::make_unique<airwinconsolidated::TapeHack2::TapeHack2>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/TapeHack3.h"
int TapeHack3_unused = AirwinRegistry::registerAirwindow({"TapeHack3", "Unclassified", -1, true, "", airwinconsolidated::TapeHack3::kNumParameters, "2026-10-31", []() { return std::make_unique<airwinconsolidated::TapeHack3::TapeHack3>(0); }, -1, { }});
#include "autogen_airwin/Texturize.h"
int Texturize_unused = AirwinRegistry::registerAirwindow({"Texturize", "Noise", 324, true, "Texturize is a hidden-noise plugin for adding sonic texture to things.", airwinconsolidated::Texturize::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Texturize::Texturize>(0); }, -1, { "Latest" }});
#include "autogen_airwin/TexturizeMS.h"
int TexturizeMS_unused = AirwinRegistry::registerAirwindow({"TexturizeMS", "Noise", 325, false, "TexturizeMS is a hidden-noise plugin for adding mid-side sonic texture to things.", airwinconsolidated::TexturizeMS::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::TexturizeMS::TexturizeMS>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Thunder.h"
int Thunder_unused = AirwinRegistry::registerAirwindow({"Thunder", "Dynamics", 204, false, "Thunder is a compressor that retains or exaggerates subsonic bass when you push it.", airwinconsolidated::Thunder::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Thunder::Thunder>(0); }, -1, { "Latest" }});
#include "autogen_airwin/ToTape5.h"
int ToTape5_unused = AirwinRegistry::registerAirwindow({"ToTape5", "Tape", 434, true, "ToTape5 is Airwindows analog tape emulation.", airwinconsolidated::ToTape5::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ToTape5::ToTape5>(0); }, -1, { }});
#include "autogen_airwin/ToTape6.h"
int ToTape6_unused = AirwinRegistry::registerAirwindow({"ToTape6", "Tape", 428, true, "ToTape6 is Airwindows tape emulation for 2020!", airwinconsolidated::ToTape6::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ToTape6::ToTape6>(0); }, -1, { }});
#include "autogen_airwin/ToTape7.h"
int ToTape7_unused = AirwinRegistry::registerAirwindow({"ToTape7", "Tape", 427, false, "ToTape7 is Airwindows tape emulation with bias and Dubly.", airwinconsolidated::ToTape7::kNumParameters, "2024-08-18", []() { return std::make_unique<airwinconsolidated::ToTape7::ToTape7>(0); }, -1, { }});
#include "autogen_airwin/ToTape8.h"
int ToTape8_unused = AirwinRegistry::registerAirwindow({"ToTape8", "Tape", 426, true, "ToTape8 is Airwindows tape emulation with gain staging, bias and optimized Dubly!", airwinconsolidated::ToTape8::kNumParameters, "2024-09-22", []() { return std::make_unique<airwinconsolidated::ToTape8::ToTape8>(0); }, -1, { }});
#include "autogen_airwin/ToTape9.h"
int ToTape9_unused = AirwinRegistry::registerAirwindow({"ToTape9", "Tape", 424, false, "ToTape9 is Airwindows tape emulation and brightness compression.", airwinconsolidated::ToTape9::kNumParameters, "2026-03-07", []() { return std::make_unique<airwinconsolidated::ToTape9::ToTape9>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/ToVinyl4.h"
int ToVinyl4_unused = AirwinRegistry::registerAirwindow({"ToVinyl4", "Stereo", 398, false, "ToVinyl4 is a vinyl-mastering simulator bringing several vinyl-type colors.", airwinconsolidated::ToVinyl4::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ToVinyl4::ToVinyl4>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/ToneSlant.h"
int ToneSlant_unused = AirwinRegistry::registerAirwindow({"ToneSlant", "Filter", 284, true, "ToneSlant is a super-transparent ‘tilt EQ’ with very low Q.", airwinconsolidated::ToneSlant::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ToneSlant::ToneSlant>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/TransDesk.h"
int TransDesk_unused = AirwinRegistry::registerAirwindow({"TransDesk", "Subtlety", 422, true, "TransDesk is more of a transistory, rock desk analog modeling.", airwinconsolidated::TransDesk::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::TransDesk::TransDesk>(0); }, -1, { }});
#include "autogen_airwin/TremoSquare.h"
int TremoSquare_unused = AirwinRegistry::registerAirwindow({"TremoSquare", "Effects", 234, true, "TremoSquare is a squarewave tremolo effect that only switches on zero crossings.", airwinconsolidated::TremoSquare::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::TremoSquare::TremoSquare>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/Tremolo.h"
int Tremolo_unused = AirwinRegistry::registerAirwindow({"Tremolo", "Effects", 235, true, "Tremolo is fluctuating saturation curves for a tubey tremolo.", airwinconsolidated::Tremolo::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Tremolo::Tremolo>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/Trianglizer.h"
int Trianglizer_unused = AirwinRegistry::registerAirwindow({"Trianglizer", "Effects", 230, true, "Trianglizer is a special waveshaper that can transform sines into triangles.", airwinconsolidated::Trianglizer::kNumParameters, "2024-03-10", []() { return std::make_unique<airwinconsolidated::Trianglizer::Trianglizer>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/TripleSpread.h"
int TripleSpread_unused = AirwinRegistry::registerAirwindow({"TripleSpread", "Ambience", 7, false, "TripleSpread is a stereo tripler with extra wideness and GlitchShifter processing.", airwinconsolidated::TripleSpread::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::TripleSpread::TripleSpread>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Tube.h"
int Tube_unused = AirwinRegistry::registerAirwindow({"Tube", "Saturation", 382, true, "Tube is a tube style SoundBetterIzer using a new algorithm for analog modeling!", airwinconsolidated::Tube::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Tube::Tube>(0); }, -1, { "Basic" }});
#include "autogen_airwin/Tube2.h"
int Tube2_unused = AirwinRegistry::registerAirwindow({"Tube2", "Saturation", 381, true, "Tube2 extends Tube, with more sophisticated processing and input trim.", airwinconsolidated::Tube2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Tube2::Tube2>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/TubeDesk.h"
int TubeDesk_unused = AirwinRegistry::registerAirwindow({"TubeDesk", "Subtlety", 423, true, "TubeDesk is a tube recording console type tone coloring.", airwinconsolidated::TubeDesk::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::TubeDesk::TubeDesk>(0); }, -1, { }});
#include "autogen_airwin/Ultralight.h"
int Ultralight_unused = AirwinRegistry::registerAirwindow({"Ultralight", "Reverb", 372, true, "Ultralight is the most low-CPU matrix reverb I can make.", airwinconsolidated::Ultralight::kNumParameters, "2026-10-29", []() { return std::make_unique<airwinconsolidated::Ultralight::Ultralight>(0); }, -1, { }});
#include "autogen_airwin/Ultralight2.h"
int Ultralight2_unused = AirwinRegistry::registerAirwindow({"Ultralight2", "Reverb", 361, true, "Ultralight2 is more of the most low-CPU matrix reverb I can make.", airwinconsolidated::Ultralight2::kNumParameters, "2026-10-29", []() { return std::make_unique<airwinconsolidated::Ultralight2::Ultralight2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Ultralight3.h"
int Ultralight3_unused = AirwinRegistry::registerAirwindow({"Ultralight3", "Unclassified", -1, false, "", airwinconsolidated::Ultralight3::kNumParameters, "2026-10-31", []() { return std::make_unique<airwinconsolidated::Ultralight3::Ultralight3>(0); }, -1, { }});
#include "autogen_airwin/UltrasonX.h"
int UltrasonX_unused = AirwinRegistry::registerAirwindow({"UltrasonX", "Brightness", 89, true, "UltrasonX is a method for rolling your own Console-type systems with total control over your ultrasonic filtering.", airwinconsolidated::UltrasonX::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::UltrasonX::UltrasonX>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Ultrasonic.h"
int Ultrasonic_unused = AirwinRegistry::registerAirwindow({"Ultrasonic", "Brightness", 86, true, "Ultrasonic is a very clean, plain, high quality supersonic filter, for using inside digital mixes.", airwinconsolidated::Ultrasonic::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Ultrasonic::Ultrasonic>(0); }, -1, { "Latest" }});
#include "autogen_airwin/UltrasonicLite.h"
int UltrasonicLite_unused = AirwinRegistry::registerAirwindow({"UltrasonicLite", "Brightness", 87, true, "UltrasonicLite is just one stage of supersonic filter, for using inside digital mixes.", airwinconsolidated::UltrasonicLite::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::UltrasonicLite::UltrasonicLite>(0); }, -1, { }});
#include "autogen_airwin/UltrasonicMed.h"
int UltrasonicMed_unused = AirwinRegistry::registerAirwindow({"UltrasonicMed", "Brightness", 88, true, "UltrasonicMed is two stages of supersonic filter, for using inside digital mixes.", airwinconsolidated::UltrasonicMed::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::UltrasonicMed::UltrasonicMed>(0); }, -1, { }});
#include "autogen_airwin/UnBox.h"
int UnBox_unused = AirwinRegistry::registerAirwindow({"UnBox", "Saturation", 389, true, "UnBox is a distortion where only the harmonics that don't alias are allowed to distort.", airwinconsolidated::UnBox::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::UnBox::UnBox>(0); }, -1, { "Latest" }});
#include "autogen_airwin/VariMu.h"
int VariMu_unused = AirwinRegistry::registerAirwindow({"VariMu", "Dynamics", 196, true, "VariMu is a more organic variation on Pressure (a compressor)", airwinconsolidated::VariMu::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::VariMu::VariMu>(0); }, -1, { }});
#include "autogen_airwin/VerbSevens.h"
int VerbSevens_unused = AirwinRegistry::registerAirwindow({"VerbSevens", "Reverb", 331, false, "VerbSevens is a calibrated reference reverb plugin for reverb matrices.", airwinconsolidated::VerbSevens::kNumParameters, "2026-10-29", []() { return std::make_unique<airwinconsolidated::VerbSevens::VerbSevens>(0); }, -1, { "Latest" }});
#include "autogen_airwin/VerbSixes.h"
int VerbSixes_unused = AirwinRegistry::registerAirwindow({"VerbSixes", "Reverb", 343, false, "VerbSixes is a calibrated reference reverb plugin for Householder matrices.", airwinconsolidated::VerbSixes::kNumParameters, "2025-06-14", []() { return std::make_unique<airwinconsolidated::VerbSixes::VerbSixes>(0); }, -1, { }});
#include "autogen_airwin/VerbThic.h"
int VerbThic_unused = AirwinRegistry::registerAirwindow({"VerbThic", "Reverb", 339, false, "VerbThic is a classic artificial reverb for being opaque and textured.", airwinconsolidated::VerbThic::kNumParameters, "2025-11-28", []() { return std::make_unique<airwinconsolidated::VerbThic::VerbThic>(0); }, -1, { "Latest" }});
#include "autogen_airwin/VerbTiny.h"
int VerbTiny_unused = AirwinRegistry::registerAirwindow({"VerbTiny", "Reverb", 338, false, "VerbTiny is a classic artificial reverb that expands reverb shape.", airwinconsolidated::VerbTiny::kNumParameters, "2025-11-28", []() { return std::make_unique<airwinconsolidated::VerbTiny::VerbTiny>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/Verbity.h"
int Verbity_unused = AirwinRegistry::registerAirwindow({"Verbity", "Reverb", 362, true, "Verbity is a dual-mono reverb, which uses feedforward reverb topology.", airwinconsolidated::Verbity::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Verbity::Verbity>(0); }, -1, { }});
#include "autogen_airwin/Verbity2.h"
int Verbity2_unused = AirwinRegistry::registerAirwindow({"Verbity2", "Reverb", 358, false, "Verbity2 adds stereo crossmodulation and expands Verbity's feedforward reverb topology.", airwinconsolidated::Verbity2::kNumParameters, "2023-02-05", []() { return std::make_unique<airwinconsolidated::Verbity2::Verbity2>(0); }, -1, { "Latest" }});
#include "autogen_airwin/Vibrato.h"
int Vibrato_unused = AirwinRegistry::registerAirwindow({"Vibrato", "Lo-Fi", 318, true, "Vibrato lets you vibrato, chorus, flange, and make odd FM noises.", airwinconsolidated::Vibrato::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Vibrato::Vibrato>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/VinylDither.h"
int VinylDither_unused = AirwinRegistry::registerAirwindow({"VinylDither", "Dithers", 170, true, "VinylDither is a high-performance dither that converts digital noise to ‘groove noise’.", airwinconsolidated::VinylDither::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::VinylDither::VinylDither>(0); }, -1, { }});
#include "autogen_airwin/VoiceOfTheStarship.h"
int VoiceOfTheStarship_unused = AirwinRegistry::registerAirwindow({"VoiceOfTheStarship", "Noise", 326, true, "VoiceOfTheStarship is a deep noise tone source.", airwinconsolidated::VoiceOfTheStarship::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::VoiceOfTheStarship::VoiceOfTheStarship>(0); }, -1, { "Latest" }});
#include "autogen_airwin/VoiceTrick.h"
int VoiceTrick_unused = AirwinRegistry::registerAirwindow({"VoiceTrick", "Utility", 489, false, "VoiceTrick lets you record vocals while monitoring over speakers.", airwinconsolidated::VoiceTrick::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::VoiceTrick::VoiceTrick>(0); }, -1, { }});
#include "autogen_airwin/Weave.h"
int Weave_unused = AirwinRegistry::registerAirwindow({"Weave", "Saturation", 373, true, "Weave is a fancy overdrive with a good texture.", airwinconsolidated::Weave::kNumParameters, "2026-08-16", []() { return std::make_unique<airwinconsolidated::Weave::Weave>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Weight.h"
int Weight_unused = AirwinRegistry::registerAirwindow({"Weight", "Filter", 278, true, "Weight is a very accurate sub-bass boost based on Holt.", airwinconsolidated::Weight::kNumParameters, "2023-02-10", []() { return std::make_unique<airwinconsolidated::Weight::Weight>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Wider.h"
int Wider_unused = AirwinRegistry::registerAirwindow({"Wider", "Stereo", 396, false, "Wider is Airwindows stereo space shaping.", airwinconsolidated::Wider::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::Wider::Wider>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/Wolfbot.h"
int Wolfbot_unused = AirwinRegistry::registerAirwindow({"Wolfbot", "Amp Sims", 38, true, "Wolfbot is an aggressive Kalman bandpass with evil in its heart.", airwinconsolidated::Wolfbot::kNumParameters, "2024-05-25", []() { return std::make_unique<airwinconsolidated::Wolfbot::Wolfbot>(0); }, -1, { "Latest" }});
#include "autogen_airwin/WoodenBox.h"
int WoodenBox_unused = AirwinRegistry::registerAirwindow({"WoodenBox", "Tone Color", 437, false, "WoodenBox is like a miniature reverb for converting DI to acoustic.", airwinconsolidated::WoodenBox::kNumParameters, "2026-03-14", []() { return std::make_unique<airwinconsolidated::WoodenBox::WoodenBox>(0); }, -1, { "Latest" }});
#include "autogen_airwin/WoodenChest.h"
int WoodenChest_unused = AirwinRegistry::registerAirwindow({"WoodenChest", "Tone Color", 438, false, "WoodenChest is like a slightly bigger reverb for converting DI to acoustic.", airwinconsolidated::WoodenChest::kNumParameters, "2026-10-29", []() { return std::make_unique<airwinconsolidated::WoodenChest::WoodenChest>(0); }, -1, { "Latest" }});
#include "autogen_airwin/X2Buss.h"
int X2Buss_unused = AirwinRegistry::registerAirwindow({"X2Buss", "Dynamics", 189, false, "X2Buss is an updated version of the buss processing from ConsoleX2.", airwinconsolidated::X2Buss::kNumParameters, "2026-06-20", []() { return std::make_unique<airwinconsolidated::X2Buss::X2Buss>(0); }, -1, { "Latest" }});
#include "autogen_airwin/XBandpass.h"
int XBandpass_unused = AirwinRegistry::registerAirwindow({"XBandpass", "XYZ Filters", 511, true, "XBandpass is a distorted digital EQ, inspired by retro sampler DSP.", airwinconsolidated::XBandpass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::XBandpass::XBandpass>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/XHighpass.h"
int XHighpass_unused = AirwinRegistry::registerAirwindow({"XHighpass", "XYZ Filters", 512, true, "XHighpass is a distorted digital EQ, inspired by retro sampler DSP.", airwinconsolidated::XHighpass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::XHighpass::XHighpass>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/XLowpass.h"
int XLowpass_unused = AirwinRegistry::registerAirwindow({"XLowpass", "XYZ Filters", 513, true, "XLowpass is a distorted digital EQ, inspired by retro sampler DSP.", airwinconsolidated::XLowpass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::XLowpass::XLowpass>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/XNotch.h"
int XNotch_unused = AirwinRegistry::registerAirwindow({"XNotch", "XYZ Filters", 514, true, "XNotch is a distorted digital EQ, not as glitchy as the others.", airwinconsolidated::XNotch::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::XNotch::XNotch>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/XRegion.h"
int XRegion_unused = AirwinRegistry::registerAirwindow({"XRegion", "XYZ Filters", 515, true, "XRegion is distorted staggered bandpasses, for extreme soundmangling.", airwinconsolidated::XRegion::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::XRegion::XRegion>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/YBandpass.h"
int YBandpass_unused = AirwinRegistry::registerAirwindow({"YBandpass", "XYZ Filters", 503, true, "YBandpass is soft and smooth to nasty, edgy texture-varying filtering.", airwinconsolidated::YBandpass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::YBandpass::YBandpass>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/YHighpass.h"
int YHighpass_unused = AirwinRegistry::registerAirwindow({"YHighpass", "XYZ Filters", 505, true, "YHighpass is soft and smooth to nasty, edgy texture-varying filtering.", airwinconsolidated::YHighpass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::YHighpass::YHighpass>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/YLowpass.h"
int YLowpass_unused = AirwinRegistry::registerAirwindow({"YLowpass", "XYZ Filters", 507, true, "YLowpass is soft and smooth to nasty, edgy texture-varying filtering.", airwinconsolidated::YLowpass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::YLowpass::YLowpass>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/YNotBandpass.h"
int YNotBandpass_unused = AirwinRegistry::registerAirwindow({"YNotBandpass", "XYZ Filters", 504, true, "YNotBandpass is soft and smooth to nasty, edgy texture-varying filtering, no control smoothing.", airwinconsolidated::YNotBandpass::kNumParameters, "2023-10-01", []() { return std::make_unique<airwinconsolidated::YNotBandpass::YNotBandpass>(0); }, -1, { }});
#include "autogen_airwin/YNotHighpass.h"
int YNotHighpass_unused = AirwinRegistry::registerAirwindow({"YNotHighpass", "XYZ Filters", 506, true, "YNotHighpass is soft and smooth to nasty, edgy texture-varying filtering, no control smoothing.", airwinconsolidated::YNotHighpass::kNumParameters, "2023-10-01", []() { return std::make_unique<airwinconsolidated::YNotHighpass::YNotHighpass>(0); }, -1, { }});
#include "autogen_airwin/YNotLowpass.h"
int YNotLowpass_unused = AirwinRegistry::registerAirwindow({"YNotLowpass", "XYZ Filters", 508, true, "YNotLowpass is soft and smooth to nasty, edgy texture-varying filtering, no control smoothing.", airwinconsolidated::YNotLowpass::kNumParameters, "2023-10-01", []() { return std::make_unique<airwinconsolidated::YNotLowpass::YNotLowpass>(0); }, -1, { }});
#include "autogen_airwin/YNotNotch.h"
int YNotNotch_unused = AirwinRegistry::registerAirwindow({"YNotNotch", "XYZ Filters", 510, true, "YNotNotch is soft and smooth to nasty, edgy texture-varying filtering, no control smoothing.", airwinconsolidated::YNotNotch::kNumParameters, "2023-10-01", []() { return std::make_unique<airwinconsolidated::YNotNotch::YNotNotch>(0); }, -1, { }});
#include "autogen_airwin/YNotch.h"
int YNotch_unused = AirwinRegistry::registerAirwindow({"YNotch", "XYZ Filters", 509, true, "YNotch is soft and smooth to nasty, edgy texture-varying filtering.", airwinconsolidated::YNotch::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::YNotch::YNotch>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/ZAcidLowpass.h"
int ZAcidLowpass_unused = AirwinRegistry::registerAirwindow({"ZAcidLowpass", "XYZ Filters", 492, true, "ZAcidLowpass is like if an e6400 went insane and grew shark teeth.", airwinconsolidated::ZAcidLowpass::kNumParameters, "2026-02-14", []() { return std::make_unique<airwinconsolidated::ZAcidLowpass::ZAcidLowpass>(0); }, -1, { "Latest" }});
#include "autogen_airwin/ZBandpass.h"
int ZBandpass_unused = AirwinRegistry::registerAirwindow({"ZBandpass", "XYZ Filters", 498, true, "ZBandpass is a bandpass made to sound and act like the Emu e6400 Ultra bandpass.", airwinconsolidated::ZBandpass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ZBandpass::ZBandpass>(0); }, -1, { }});
#include "autogen_airwin/ZBandpass2.h"
int ZBandpass2_unused = AirwinRegistry::registerAirwindow({"ZBandpass2", "XYZ Filters", 493, true, "ZBandpass2 acts more like the Emu e6400 Ultra bandpass in motion, with control smoothing.", airwinconsolidated::ZBandpass2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ZBandpass2::ZBandpass2>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/ZHighpass.h"
int ZHighpass_unused = AirwinRegistry::registerAirwindow({"ZHighpass", "XYZ Filters", 499, true, "ZHighpass is a highpass made to sound and act like the Emu e6400 Ultra highpass.", airwinconsolidated::ZHighpass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ZHighpass::ZHighpass>(0); }, -1, { }});
#include "autogen_airwin/ZHighpass2.h"
int ZHighpass2_unused = AirwinRegistry::registerAirwindow({"ZHighpass2", "XYZ Filters", 494, true, "ZHighpass2 acts more like the Emu e6400 Ultra highpass in motion, with control smoothing.", airwinconsolidated::ZHighpass2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ZHighpass2::ZHighpass2>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/ZLowpass.h"
int ZLowpass_unused = AirwinRegistry::registerAirwindow({"ZLowpass", "XYZ Filters", 500, true, "ZLowpass is a lowpass made to sound and act like the Emu e6400 Ultra lowpass.", airwinconsolidated::ZLowpass::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ZLowpass::ZLowpass>(0); }, -1, { }});
#include "autogen_airwin/ZLowpass2.h"
int ZLowpass2_unused = AirwinRegistry::registerAirwindow({"ZLowpass2", "XYZ Filters", 495, true, "ZLowpass2 acts more like the Emu e6400 Ultra lowpass in motion, with control smoothing.", airwinconsolidated::ZLowpass2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ZLowpass2::ZLowpass2>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/ZNotch.h"
int ZNotch_unused = AirwinRegistry::registerAirwindow({"ZNotch", "XYZ Filters", 501, true, "ZNotch is a notch filter made to sound and act like the Emu e6400 Phaser.", airwinconsolidated::ZNotch::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ZNotch::ZNotch>(0); }, -1, { }});
#include "autogen_airwin/ZNotch2.h"
int ZNotch2_unused = AirwinRegistry::registerAirwindow({"ZNotch2", "XYZ Filters", 496, true, "ZNotch2 acts more like the Emu e6400 Ultra phaser in motion, with control smoothing.", airwinconsolidated::ZNotch2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ZNotch2::ZNotch2>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/ZOutputStage.h"
int ZOutputStage_unused = AirwinRegistry::registerAirwindow({"ZOutputStage", "Distortion", 151, true, "ZOutputStage is the output clipping from the Emu e6400 style Z filters.", airwinconsolidated::ZOutputStage::kNumParameters, "2023-12-21", []() { return std::make_unique<airwinconsolidated::ZOutputStage::ZOutputStage>(0); }, -1, { "Latest" }});
#include "autogen_airwin/ZRegion.h"
int ZRegion_unused = AirwinRegistry::registerAirwindow({"ZRegion", "XYZ Filters", 502, true, "ZRegion is an Emu e6400 style Airwindows Region filter.", airwinconsolidated::ZRegion::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ZRegion::ZRegion>(0); }, -1, { }});
#include "autogen_airwin/ZRegion2.h"
int ZRegion2_unused = AirwinRegistry::registerAirwindow({"ZRegion2", "XYZ Filters", 497, true, "ZRegion2 is an Emu e6400 style Airwindows Region filter, with control smoothing.", airwinconsolidated::ZRegion2::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::ZRegion2::ZRegion2>(0); }, -1, { "Basic", "Recommended", "Latest" }});
#include "autogen_airwin/Zoom.h"
int Zoom_unused = AirwinRegistry::registerAirwindow({"Zoom", "Distortion", 153, true, "Zoom is a bank of Density-like waveshapers for subtly modulating peak energy.", airwinconsolidated::Zoom::kNumParameters, "2024-10-13", []() { return std::make_unique<airwinconsolidated::Zoom::Zoom>(0); }, -1, { "Latest" }});
#include "autogen_airwin/curve.h"
int curve_unused = AirwinRegistry::registerAirwindow({"curve", "Dynamics", 198, false, "curve is the simplest, purest form of Recurve with no extra boosts.", airwinconsolidated::curve::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::curve::curve>(0); }, -1, { "Latest" }});
#include "autogen_airwin/kAlienSpaceship.h"
int kAlienSpaceship_unused = AirwinRegistry::registerAirwindow({"kAlienSpaceship", "Reverb", 340, false, "kAlienSpaceship is an unreal realistic reverb.", airwinconsolidated::kAlienSpaceship::kNumParameters, "2025-08-09", []() { return std::make_unique<airwinconsolidated::kAlienSpaceship::kAlienSpaceship>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/kBeyond.h"
int kBeyond_unused = AirwinRegistry::registerAirwindow({"kBeyond", "Reverb", 342, false, "kBeyond is a recital hall.", airwinconsolidated::kBeyond::kNumParameters, "2025-06-21", []() { return std::make_unique<airwinconsolidated::kBeyond::kBeyond>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/kCathedral.h"
int kCathedral_unused = AirwinRegistry::registerAirwindow({"kCathedral", "Reverb", 367, false, "kCathedral is a giant reverby space.", airwinconsolidated::kCathedral::kNumParameters, "2023-10-28", []() { return std::make_unique<airwinconsolidated::kCathedral::kCathedral>(0); }, -1, { }});
#include "autogen_airwin/kCathedral2.h"
int kCathedral2_unused = AirwinRegistry::registerAirwindow({"kCathedral2", "Reverb", 357, false, "kCathedral2 is a giant reverby space modeled after the Bricasti Cathedral.", airwinconsolidated::kCathedral2::kNumParameters, "2024-02-10", []() { return std::make_unique<airwinconsolidated::kCathedral2::kCathedral2>(0); }, -1, { }});
#include "autogen_airwin/kCathedral3.h"
int kCathedral3_unused = AirwinRegistry::registerAirwindow({"kCathedral3", "Reverb", 346, false, "kCathedral3 is a giant cathedral-like space using Bezier undersampling.", airwinconsolidated::kCathedral3::kNumParameters, "2024-06-23", []() { return std::make_unique<airwinconsolidated::kCathedral3::kCathedral3>(0); }, -1, { }});
#include "autogen_airwin/kCathedral4.h"
int kCathedral4_unused = AirwinRegistry::registerAirwindow({"kCathedral4", "Reverb", 341, false, "kCathedral4 is the Cathedral sound expressed as distant space.", airwinconsolidated::kCathedral4::kNumParameters, "2025-07-19", []() { return std::make_unique<airwinconsolidated::kCathedral4::kCathedral4>(0); }, -1, { }});
#include "autogen_airwin/kCathedral5.h"
int kCathedral5_unused = AirwinRegistry::registerAirwindow({"kCathedral5", "Reverb", 337, false, "kCathedral5 lets you place yourself anywhere you like in the space.", airwinconsolidated::kCathedral5::kNumParameters, "2025-08-09", []() { return std::make_unique<airwinconsolidated::kCathedral5::kCathedral5>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/kChamberAR.h"
int kChamberAR_unused = AirwinRegistry::registerAirwindow({"kChamberAR", "Ambience", 12, false, "kChamberAR is a take on tape echo into chamber echo.", airwinconsolidated::kChamberAR::kNumParameters, "2023-05-13", []() { return std::make_unique<airwinconsolidated::kChamberAR::kChamberAR>(0); }, -1, { "Latest" }});
#include "autogen_airwin/kCosmos.h"
int kCosmos_unused = AirwinRegistry::registerAirwindow({"kCosmos", "Reverb", 344, false, "kCosmos is infinite space ambient, or titanic hall.", airwinconsolidated::kCosmos::kNumParameters, "2025-05-10", []() { return std::make_unique<airwinconsolidated::kCosmos::kCosmos>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/kCyberCity.h"
int kCyberCity_unused = AirwinRegistry::registerAirwindow({"kCyberCity", "Reverb", 333, false, "kCyberCity brings live atmosphere to deep reverb.", airwinconsolidated::kCyberCity::kNumParameters, "2026-05-16", []() { return std::make_unique<airwinconsolidated::kCyberCity::kCyberCity>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/kGuitarHall.h"
int kGuitarHall_unused = AirwinRegistry::registerAirwindow({"kGuitarHall", "Reverb", 351, false, "kGuitarHall accentuates loud midrange skronk!", airwinconsolidated::kGuitarHall::kNumParameters, "2024-06-23", []() { return std::make_unique<airwinconsolidated::kGuitarHall::kGuitarHall>(0); }, -1, { }});
#include "autogen_airwin/kGuitarHall2.h"
int kGuitarHall2_unused = AirwinRegistry::registerAirwindow({"kGuitarHall2", "Reverb", 336, false, "kGuitarHall2 puts things in a Loud Room.", airwinconsolidated::kGuitarHall2::kNumParameters, "2025-08-09", []() { return std::make_unique<airwinconsolidated::kGuitarHall2::kGuitarHall2>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/kPlate140.h"
int kPlate140_unused = AirwinRegistry::registerAirwindow({"kPlate140", "Reverb", 347, false, "kPlate140 is a next-generation Airwindows plate reverb.", airwinconsolidated::kPlate140::kNumParameters, "2024-06-23", []() { return std::make_unique<airwinconsolidated::kPlate140::kPlate140>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/kPlate240.h"
int kPlate240_unused = AirwinRegistry::registerAirwindow({"kPlate240", "Reverb", 348, false, "kPlate240 is for the texture of smaller, gold foil reverb.", airwinconsolidated::kPlate240::kNumParameters, "2024-06-23", []() { return std::make_unique<airwinconsolidated::kPlate240::kPlate240>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/kPlateA.h"
int kPlateA_unused = AirwinRegistry::registerAirwindow({"kPlateA", "Reverb", 354, false, "kPlateA is a plate reverb, not unlike its namesake atop Abbey Road.", airwinconsolidated::kPlateA::kNumParameters, "2023-03-31", []() { return std::make_unique<airwinconsolidated::kPlateA::kPlateA>(0); }, -1, { "Latest" }});
#include "autogen_airwin/kPlateB.h"
int kPlateB_unused = AirwinRegistry::registerAirwindow({"kPlateB", "Reverb", 353, false, "kPlateB is a plate reverb, not unlike its namesake atop Abbey Road.", airwinconsolidated::kPlateB::kNumParameters, "2023-04-09", []() { return std::make_unique<airwinconsolidated::kPlateB::kPlateB>(0); }, -1, { "Latest" }});
#include "autogen_airwin/kPlateC.h"
int kPlateC_unused = AirwinRegistry::registerAirwindow({"kPlateC", "Reverb", 355, false, "kPlateC is a plate reverb, not unlike its namesake atop Abbey Road.", airwinconsolidated::kPlateC::kNumParameters, "2023-04-09", []() { return std::make_unique<airwinconsolidated::kPlateC::kPlateC>(0); }, -1, { "Latest" }});
#include "autogen_airwin/kPlateD.h"
int kPlateD_unused = AirwinRegistry::registerAirwindow({"kPlateD", "Reverb", 352, false, "kPlateD is a plate reverb, not unlike its namesake atop Abbey Road.", airwinconsolidated::kPlateD::kNumParameters, "2023-04-09", []() { return std::make_unique<airwinconsolidated::kPlateD::kPlateD>(0); }, -1, { "Latest" }});
#include "autogen_airwin/kRockstar.h"
int kRockstar_unused = AirwinRegistry::registerAirwindow({"kRockstar", "Reverb", 350, false, "kRockstar is a realistic hall reverb that blends very well.", airwinconsolidated::kRockstar::kNumParameters, "2026-06-20", []() { return std::make_unique<airwinconsolidated::kRockstar::kRockstar>(0); }, -1, { }});
#include "autogen_airwin/kRockstar2.h"
int kRockstar2_unused = AirwinRegistry::registerAirwindow({"kRockstar2", "Reverb", 332, false, "kRockstar2 is a realistic hall reverb using a new matrix!", airwinconsolidated::kRockstar2::kNumParameters, "2026-10-29", []() { return std::make_unique<airwinconsolidated::kRockstar2::kRockstar2>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/kStation.h"
int kStation_unused = AirwinRegistry::registerAirwindow({"kStation", "Reverb", 335, false, "kStation is a realistic small room modeled after David Bowie's vocal reverb.", airwinconsolidated::kStation::kNumParameters, "2025-09-20", []() { return std::make_unique<airwinconsolidated::kStation::kStation>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/kWoodRoom.h"
int kWoodRoom_unused = AirwinRegistry::registerAirwindow({"kWoodRoom", "Reverb", 334, false, "kWoodRoom is a small wooden performing space.", airwinconsolidated::kWoodRoom::kNumParameters, "2025-11-28", []() { return std::make_unique<airwinconsolidated::kWoodRoom::kWoodRoom>(0); }, -1, { "Recommended", "Latest" }});
#include "autogen_airwin/uLawDecode.h"
int uLawDecode_unused = AirwinRegistry::registerAirwindow({"uLawDecode", "Utility", 483, true, "uLawDecode is a Console-like encode/decode pair, but much more extreme.", airwinconsolidated::uLawDecode::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::uLawDecode::uLawDecode>(0); }, -1, { "Latest" }});
#include "autogen_airwin/uLawEncode.h"
int uLawEncode_unused = AirwinRegistry::registerAirwindow({"uLawEncode", "Utility", 482, true, "uLawEncode is a Console-like encode/decode pair, but much more extreme.", airwinconsolidated::uLawEncode::kNumParameters, "2022-11-21", []() { return std::make_unique<airwinconsolidated::uLawEncode::uLawEncode>(0); }, -1, { "Latest" }});
int unusedComplete = AirwinRegistry::completeRegistry();
