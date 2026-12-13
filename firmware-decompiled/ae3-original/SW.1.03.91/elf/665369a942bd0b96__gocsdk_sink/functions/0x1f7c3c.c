// 功能：功能未能确认；可见对 memcpy、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001f7c3c
// address: 0x1f7c3c
// body: available
// range: 0x1f7c3c-0x1f7e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f7d24 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f7d68 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f7dd8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001f7c3c(long param_1,void *param_2,ulong param_3,void *param_4,ulong param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if ((param_3 == (long)((*(int *)(param_1 + 0x18) * iVar1) / 100)) &&
     ((ulong)(long)((iVar1 * *(int *)(param_1 + 0x1c)) / 100) <= param_5)) {
    if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
      memcpy(param_4,param_2,param_3 << 2);
      param_3 = param_3 & 0xffffffff;
    }
    else if (iVar1 == 2) {
      param_3 = param_3 / 2;
      local_10 = *(undefined8 *)(param_1 + 0x28);
      local_8 = *(undefined8 *)(param_1 + 0x30);
      FUN_001f7bbc(param_2,param_3,2,&local_10);
      if (*(long *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::PushSincResampler; D = rtc::DefaultDeleter<webrtc::PushSincResampler>; rtc::scoped_ptr<T, D>::element_type = webrtc::PushSincResampler]"
                     );
      }
      uVar2 = FUN_001f8010(*(long *)(param_1 + 8),*(undefined8 *)(param_1 + 0x28),param_3,
                           *(undefined8 *)(param_1 + 0x38),param_5 / 2);
      if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::PushSincResampler; D = rtc::DefaultDeleter<webrtc::PushSincResampler>; rtc::scoped_ptr<T, D>::element_type = webrtc::PushSincResampler]"
                     );
      }
      FUN_001f8010(*(long *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x30),param_3,
                   *(undefined8 *)(param_1 + 0x40),param_5 / 2);
      local_10 = *(undefined8 *)(param_1 + 0x38);
      local_8 = *(undefined8 *)(param_1 + 0x40);
      FUN_001f7bfc(&local_10,uVar2,*(undefined4 *)(param_1 + 0x20),param_4);
      param_3 = (ulong)(uint)(*(int *)(param_1 + 0x20) * (int)uVar2);
    }
    else {
      if (*(long *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::PushSincResampler; D = rtc::DefaultDeleter<webrtc::PushSincResampler>; rtc::scoped_ptr<T, D>::element_type = webrtc::PushSincResampler]"
                     );
      }
      param_3 = FUN_001f8010(*(long *)(param_1 + 8),param_2,param_3,param_4);
    }
  }
  else {
    param_3 = 0xffffffff;
  }
  return param_3;
}

