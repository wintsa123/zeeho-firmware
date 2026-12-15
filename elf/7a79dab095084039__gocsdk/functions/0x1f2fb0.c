// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001f2fb0
// address: 0x1f2fb0
// body: available
// range: 0x1f2fb0-0x1f3163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f2ff8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f30d8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f30fc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f313c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001f2fb0(undefined1 *param_1,undefined8 param_2,long param_3,undefined8 param_4,ulong param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong local_180;
  long local_178 [2];
  undefined1 auStack_168 [352];
  long local_8;
  
  local_180 = param_5;
  local_178[0] = param_3;
  if (*(long *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::SincResampler; D = rtc::DefaultDeleter<webrtc::SincResampler>; rtc::scoped_ptr<T, D>::element_type = webrtc::SincResampler]"
                 );
  }
  local_8 = *(long *)(*(long *)(param_1 + 8) + 0x28);
  if (local_8 == param_3) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_001e6f98(local_178,&local_8,"source_length == resampler_->request_frames()");
  }
  lVar2 = 0;
  if (lVar1 != 0) {
    param_1 = auStack_168;
    FUN_001e61f8(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/resampler/push_sinc_resampler.cc"
                 ,0x35,lVar1);
    lVar2 = FUN_001e6180(param_1);
  }
  if (local_180 < *(ulong *)(param_1 + 0x28)) {
    lVar2 = FUN_001e6f98(&local_180,param_1 + 0x28,"destination_capacity >= destination_frames_");
  }
  if (lVar2 != 0) {
    param_1 = auStack_168;
    FUN_001e61f8(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/resampler/push_sinc_resampler.cc"
                 ,0x36,lVar2);
    FUN_001e6180(param_1);
  }
  *(undefined8 *)(param_1 + 0x18) = param_2;
  *(long *)(param_1 + 0x38) = local_178[0];
  if (param_1[0x30] != '\0') {
    lVar1 = *(long *)(param_1 + 8);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::SincResampler; D = rtc::DefaultDeleter<webrtc::SincResampler>; rtc::scoped_ptr<T, D>::element_type = webrtc::SincResampler]"
                   );
    }
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::SincResampler; D = rtc::DefaultDeleter<webrtc::SincResampler>; rtc::scoped_ptr<T, D>::element_type = webrtc::SincResampler]"
                   );
    }
    uVar3 = FUN_001f5058(lVar1);
    FUN_001f524c(lVar1,uVar3,param_4);
  }
  if (*(long *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::SincResampler; D = rtc::DefaultDeleter<webrtc::SincResampler>; rtc::scoped_ptr<T, D>::element_type = webrtc::SincResampler]"
                 );
  }
  FUN_001f524c(*(long *)(param_1 + 8),*(undefined8 *)(param_1 + 0x28),param_4);
  *(undefined8 *)(param_1 + 0x18) = 0;
  return *(undefined8 *)(param_1 + 0x28);
}

