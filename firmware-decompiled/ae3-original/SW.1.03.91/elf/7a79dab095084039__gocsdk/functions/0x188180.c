// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00188180
// address: 0x188180
// body: available
// range: 0x188180-0x18828f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18822c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188258 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00188180(long param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    uVar1 = 0xfffffffb;
  }
  else if (*(int *)((long)param_3 + 4) < 1) {
    uVar1 = 0xfffffff7;
  }
  else {
    local_60 = *(undefined8 *)(param_1 + 0x98);
    uStack_58 = *(undefined8 *)(param_1 + 0xa0);
    local_50 = *(undefined8 *)(param_1 + 0xa8);
    uStack_48 = *(undefined8 *)(param_1 + 0xb0);
    local_40 = *(undefined8 *)(param_1 + 0xb8);
    uStack_38 = *(undefined8 *)(param_1 + 0xc0);
    local_30 = *param_3;
    uStack_28 = param_3[1];
    local_20 = param_3[2];
    local_18 = *param_4;
    uStack_10 = param_4[1];
    local_8 = param_4[2];
    uVar1 = FUN_00187d54(param_1,&local_60);
    if ((int)uVar1 == 0) {
      if (param_3[2] != *(long *)(param_1 + 0xd8)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("reverse_input_config.num_frames() == formats_.api_format.reverse_input_stream().num_frames()"
                      ,
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_processing_impl.cc"
                      ,0x364,
                      "int webrtc::AudioProcessingImpl::AnalyzeReverseStreamLocked(const float* const*, const webrtc::StreamConfig&, const webrtc::StreamConfig&)"
                     );
      }
      if (*(long *)(param_1 + 0x1b0) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioBuffer; D = rtc::DefaultDeleter<webrtc::AudioBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioBuffer]"
                     );
      }
      FUN_001c6078(*(long *)(param_1 + 0x1b0),param_2,param_1 + 200);
      uVar1 = FUN_00187fac(param_1);
    }
  }
  return uVar1;
}

