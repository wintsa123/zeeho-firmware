// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001da210
// address: 0x1da210
// body: available
// range: 0x1da210-0x1da4f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1da268 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1da294 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1da2ec to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1da318 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1da344 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1da370 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1da39c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1da3d4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1da400 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1da42c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1da458 to 0x119a90 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_001da210(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  
  if (param_2 == 0) {
    uVar7 = 0xffffffff;
  }
  else if (*param_1 == param_3) {
    plVar1 = param_1 + 2;
    if (param_1[2] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<webrtc::WPDNode>; D = rtc::DefaultDeleter<rtc::scoped_ptr<webrtc::WPDNode> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<webrtc::WPDNode>; size_t = long unsigned int]"
                   );
    }
    if (*(long *)(param_1[2] + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::WPDNode; D = rtc::DefaultDeleter<webrtc::WPDNode>; rtc::scoped_ptr<T, D>::element_type = webrtc::WPDNode]"
                   );
    }
    iVar4 = FUN_001de414();
    if (iVar4 == 0) {
      for (uVar10 = 0; (int)uVar10 < (int)param_1[1]; uVar10 = uVar10 + 1) {
        iVar3 = 1 << (ulong)(uVar10 & 0x1f);
        for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
          uVar2 = iVar4 + iVar3;
          uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
          if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x215,
                          "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<webrtc::WPDNode>; D = rtc::DefaultDeleter<rtc::scoped_ptr<webrtc::WPDNode> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<webrtc::WPDNode>; size_t = long unsigned int]"
                         );
          }
          lVar6 = *(long *)(*plVar1 + uVar8 * 8);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x195,
                          "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::WPDNode; D = rtc::DefaultDeleter<webrtc::WPDNode>; rtc::scoped_ptr<T, D>::element_type = webrtc::WPDNode]"
                         );
          }
          if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x215,
                          "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<webrtc::WPDNode>; D = rtc::DefaultDeleter<rtc::scoped_ptr<webrtc::WPDNode> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<webrtc::WPDNode>; size_t = long unsigned int]"
                         );
          }
          puVar9 = *(undefined8 **)(*plVar1 + (long)(int)uVar2 * 8);
          if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x195,
                          "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::WPDNode; D = rtc::DefaultDeleter<webrtc::WPDNode>; rtc::scoped_ptr<T, D>::element_type = webrtc::WPDNode]"
                         );
          }
          if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x195,
                          "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::WPDNode; D = rtc::DefaultDeleter<webrtc::WPDNode>; rtc::scoped_ptr<T, D>::element_type = webrtc::WPDNode]"
                         );
          }
          iVar5 = FUN_001de314(lVar6,*puVar9,puVar9[1]);
          if (iVar5 != 0) {
            return 0xffffffff;
          }
          if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x215,
                          "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<webrtc::WPDNode>; D = rtc::DefaultDeleter<rtc::scoped_ptr<webrtc::WPDNode> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<webrtc::WPDNode>; size_t = long unsigned int]"
                         );
          }
          lVar6 = *(long *)(*plVar1 + (uVar8 + 1) * 8);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x195,
                          "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::WPDNode; D = rtc::DefaultDeleter<webrtc::WPDNode>; rtc::scoped_ptr<T, D>::element_type = webrtc::WPDNode]"
                         );
          }
          if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x215,
                          "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<webrtc::WPDNode>; D = rtc::DefaultDeleter<rtc::scoped_ptr<webrtc::WPDNode> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<webrtc::WPDNode>; size_t = long unsigned int]"
                         );
          }
          puVar9 = *(undefined8 **)(*plVar1 + (long)(int)uVar2 * 8);
          if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x195,
                          "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::WPDNode; D = rtc::DefaultDeleter<webrtc::WPDNode>; rtc::scoped_ptr<T, D>::element_type = webrtc::WPDNode]"
                         );
          }
          if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x195,
                          "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::WPDNode; D = rtc::DefaultDeleter<webrtc::WPDNode>; rtc::scoped_ptr<T, D>::element_type = webrtc::WPDNode]"
                         );
          }
          iVar5 = FUN_001de314(lVar6,*puVar9,puVar9[1]);
          if (iVar5 != 0) {
            return 0xffffffff;
          }
        }
      }
      uVar7 = 0;
    }
    else {
      uVar7 = 0xffffffff;
    }
  }
  else {
    uVar7 = 0xffffffff;
  }
  return uVar7;
}

