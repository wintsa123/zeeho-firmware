// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_001e4400
// address: 0x1e4400
// body: available
// range: 0x1e4400-0x1e46db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e4444 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e4498 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e44d4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e450c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e4548 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e4598 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e4624 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e46a0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001e4400(long *param_1,void *param_2,ushort param_3)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_808 [1024];
  undefined1 auStack_408 [1032];
  
  if ((long *)param_1[3] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::FileWrapper; D = rtc::DefaultDeleter<webrtc::FileWrapper>; rtc::scoped_ptr<T, D>::element_type = webrtc::FileWrapper]"
                 );
  }
  cVar1 = (**(code **)(*(long *)param_1[3] + 0x20))();
  if (cVar1 != '\0') {
    if (100000 < *(uint *)(param_1 + 2)) {
      *(undefined4 *)(param_1 + 2) = 0;
      if ((long *)param_1[3] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::FileWrapper; D = rtc::DefaultDeleter<webrtc::FileWrapper>; rtc::scoped_ptr<T, D>::element_type = webrtc::FileWrapper]"
                     );
      }
      (**(code **)(*(long *)param_1[3] + 0x48))();
      if (*(int *)((long)param_1 + 0x14) == 0) {
        if ((long *)param_1[3] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::FileWrapper; D = rtc::DefaultDeleter<webrtc::FileWrapper>; rtc::scoped_ptr<T, D>::element_type = webrtc::FileWrapper]"
                       );
        }
        (**(code **)(*(long *)param_1[3] + 8))();
      }
      else {
        plVar3 = (long *)param_1[3];
        if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::FileWrapper; D = rtc::DefaultDeleter<webrtc::FileWrapper>; rtc::scoped_ptr<T, D>::element_type = webrtc::FileWrapper]"
                       );
        }
        (**(code **)(*plVar3 + 0x50))(plVar3,auStack_808,0x400);
        if ((long *)param_1[3] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::FileWrapper; D = rtc::DefaultDeleter<webrtc::FileWrapper>; rtc::scoped_ptr<T, D>::element_type = webrtc::FileWrapper]"
                       );
        }
        (**(code **)(*(long *)param_1[3] + 0x38))();
        *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
        FUN_001e433c(param_1,auStack_808,auStack_408);
        plVar3 = (long *)param_1[3];
        if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::FileWrapper; D = rtc::DefaultDeleter<webrtc::FileWrapper>; rtc::scoped_ptr<T, D>::element_type = webrtc::FileWrapper]"
                       );
        }
        iVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,auStack_408,0,0,1);
        if (iVar2 == -1) {
          return;
        }
      }
    }
    if (((int)param_1[2] == 0) &&
       (iVar2 = (**(code **)(*param_1 + 0x18))(param_1,auStack_408), iVar2 != -1)) {
      auStack_408[iVar2] = 0;
      auStack_408[iVar2 + -1] = 10;
      lVar4 = param_1[3];
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::FileWrapper; D = rtc::DefaultDeleter<webrtc::FileWrapper>; rtc::scoped_ptr<T, D>::element_type = webrtc::FileWrapper]"
                     );
      }
      (*(code *)**(undefined8 **)(lVar4 + 8))(lVar4 + 8,auStack_408,(long)iVar2);
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    }
    memcpy(auStack_408,param_2,(ulong)param_3);
    auStack_408[(int)(uint)param_3] = 0;
    auStack_408[(int)(param_3 - 1)] = 10;
    lVar4 = param_1[3];
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::FileWrapper; D = rtc::DefaultDeleter<webrtc::FileWrapper>; rtc::scoped_ptr<T, D>::element_type = webrtc::FileWrapper]"
                   );
    }
    (*(code *)**(undefined8 **)(lVar4 + 8))(lVar4 + 8,auStack_408,(ulong)param_3);
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
  }
  return;
}

