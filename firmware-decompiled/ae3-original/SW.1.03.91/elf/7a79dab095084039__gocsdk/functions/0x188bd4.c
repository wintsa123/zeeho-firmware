// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00188bd4
// address: 0x188bd4
// body: available
// range: 0x188bd4-0x188d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x188c58 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188ca8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00188bd4(long param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  undefined1 auStack_8 [8];
  
  FUN_001e7cf0(auStack_8,param_1 + 8);
  iVar2 = FUN_00188180(param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    cVar1 = FUN_00187ea4(param_1);
    if (cVar1 == '\0') {
      cVar1 = FUN_0018856c(param_1);
      if (cVar1 == '\0') {
        FUN_0018d890(param_2,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 4),param_5);
        iVar2 = 0;
      }
      else {
        plVar3 = *(long **)(param_1 + 0x1a8);
        if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioConverter; D = rtc::DefaultDeleter<webrtc::AudioConverter>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioConverter]"
                       );
        }
        (**(code **)(*plVar3 + 0x10))
                  (plVar3,param_2,(long)*(int *)(param_3 + 4) * *(long *)(param_3 + 0x10),param_5,
                   (long)*(int *)(param_4 + 4) * *(long *)(param_4 + 0x10));
        iVar2 = 0;
      }
    }
    else {
      if (*(long *)(param_1 + 0x1b0) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioBuffer; D = rtc::DefaultDeleter<webrtc::AudioBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioBuffer]"
                     );
      }
      FUN_001c586c(*(long *)(param_1 + 0x1b0),param_1 + 0xe0,param_5);
      iVar2 = 0;
    }
  }
  FUN_001e7d0c(auStack_8);
  return iVar2;
}

