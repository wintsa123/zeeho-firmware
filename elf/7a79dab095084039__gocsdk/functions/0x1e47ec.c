// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001e47ec
// address: 0x1e47ec
// body: available
// range: 0x1e47ec-0x1e496f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e483c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e4870 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e48c4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e491c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e47ec(long param_1,long param_2,char param_3)

{
  int iVar1;
  long *plVar2;
  undefined1 auStack_408 [8];
  undefined1 auStack_400 [1024];
  
  FUN_001e7cf0(auStack_408,param_1 + 0x20);
  if (*(long **)(param_1 + 0x18) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::FileWrapper; D = rtc::DefaultDeleter<webrtc::FileWrapper>; rtc::scoped_ptr<T, D>::element_type = webrtc::FileWrapper]"
                 );
  }
  (**(code **)(**(long **)(param_1 + 0x18) + 0x48))();
  if (*(long **)(param_1 + 0x18) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::FileWrapper; D = rtc::DefaultDeleter<webrtc::FileWrapper>; rtc::scoped_ptr<T, D>::element_type = webrtc::FileWrapper]"
                 );
  }
  (**(code **)(**(long **)(param_1 + 0x18) + 0x38))();
  if (param_2 != 0) {
    if (param_3 == '\0') {
      *(undefined4 *)(param_1 + 0x14) = 0;
      plVar2 = *(long **)(param_1 + 0x18);
      if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::FileWrapper; D = rtc::DefaultDeleter<webrtc::FileWrapper>; rtc::scoped_ptr<T, D>::element_type = webrtc::FileWrapper]"
                     );
      }
      iVar1 = (**(code **)(*plVar2 + 0x28))(plVar2,param_2,0,0,1);
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_001e4750(param_1,param_2,auStack_400);
      plVar2 = *(long **)(param_1 + 0x18);
      if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::FileWrapper; D = rtc::DefaultDeleter<webrtc::FileWrapper>; rtc::scoped_ptr<T, D>::element_type = webrtc::FileWrapper]"
                     );
      }
      iVar1 = (**(code **)(*plVar2 + 0x28))(plVar2,auStack_400,0,0,1);
    }
    if (iVar1 == -1) goto LAB_001e4950;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = 0;
LAB_001e4950:
  FUN_001e7d0c(auStack_408);
  return iVar1;
}

