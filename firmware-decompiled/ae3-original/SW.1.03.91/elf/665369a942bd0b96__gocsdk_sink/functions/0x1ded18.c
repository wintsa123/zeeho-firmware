// 功能：功能未能确认；可见对 __assert_fail、operator_new__ 的调用。
// rea decompile_all
// name: FUN_001ded18
// address: 0x1ded18
// body: available
// range: 0x1ded18-0x1df187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dedac to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1dee28 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1deea4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1deef4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1def6c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1def98 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1defc4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1df01c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1df06c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1df098 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1df0c4 to 0x11a250 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001ded18(ulong *param_1,ulong param_2,long param_3,long param_4,undefined8 param_5,
                 uint param_6)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  void *pvVar9;
  ulong *puVar10;
  void *pvVar11;
  undefined8 *puVar12;
  ulong uVar13;
  int iVar14;
  undefined8 *puVar15;
  uint local_24;
  undefined4 local_4;
  
  *param_1 = param_2;
  *(uint *)(param_1 + 1) = param_6;
  iVar14 = 1 << (ulong)(param_6 + 1 & 0x1f);
  *(int *)((long)param_1 + 0xc) = iVar14 + -1;
  param_1[2] = 0;
  if ((((param_2 <= (ulong)(1L << ((ulong)param_6 & 0x3f))) || (param_3 == 0)) || (param_4 == 0)) ||
     ((int)param_6 < 1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("data_length > (static_cast<size_t>(1) << levels) && high_pass_coefficients && low_pass_coefficients && levels > 0"
                  ,
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/transient/wpd_tree.cc"
                  ,0x20,"webrtc::WPDTree::WPDTree(size_t, const float*, const float*, size_t, int)")
    ;
  }
  uVar8 = (ulong)iVar14;
  if (uVar8 < 0xfe0000000000001) {
    uVar4 = (uVar8 + 1) * 8;
  }
  else {
    uVar4 = 0xffffffffffffffff;
  }
  puVar5 = operator_new__(uVar4);
  puVar10 = puVar5 + 1;
  *puVar5 = uVar8;
  puVar7 = puVar10;
  while (uVar8 = uVar8 - 1, uVar8 != 0xffffffffffffffff) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  if ((puVar10 != (ulong *)0x0) && (puVar10 == (ulong *)param_1[2])) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0xe9,
                  "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = rtc::scoped_ptr<webrtc::WPDNode>; D = rtc::DefaultDeleter<rtc::scoped_ptr<webrtc::WPDNode> []>]"
                 );
  }
  puVar15 = (undefined8 *)param_1[2];
  param_1[2] = 0;
  if ((puVar15 != (undefined8 *)0x0) && (puVar15 != (undefined8 *)0x0)) {
    puVar12 = puVar15 + puVar15[-1];
    while (puVar15 != puVar12) {
      puVar12 = puVar12 + -1;
      pvVar9 = (void *)*puVar12;
      if ((pvVar9 != (void *)0x0) && (pvVar9 != (void *)0x0)) {
        FUN_001e3330(pvVar9);
        operator_delete(pvVar9);
      }
    }
    operator_delete__(puVar15 + -1);
  }
  param_1 = param_1 + 2;
  *param_1 = (ulong)puVar10;
  local_4 = 0x3f800000;
  if (puVar10 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x215,
                  "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<webrtc::WPDNode>; D = rtc::DefaultDeleter<rtc::scoped_ptr<webrtc::WPDNode> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<webrtc::WPDNode>; size_t = long unsigned int]"
                 );
  }
  pvVar9 = operator_new(0x18);
  FUN_001e326c(pvVar9,param_2,&local_4,1);
  if ((pvVar9 != (void *)0x0) && (pvVar9 == (void *)puVar5[2])) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0xe9,
                  "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::WPDNode; D = rtc::DefaultDeleter<webrtc::WPDNode>]"
                 );
  }
  pvVar11 = (void *)puVar5[2];
  puVar5[2] = 0;
  if ((pvVar11 != (void *)0x0) && (pvVar11 != (void *)0x0)) {
    FUN_001e3330(pvVar11);
    operator_delete(pvVar11);
  }
  puVar5[2] = (ulong)pvVar9;
  local_24 = 0;
  do {
    if ((int)param_6 <= (int)local_24) {
      return;
    }
    iVar3 = 1 << (ulong)(local_24 & 0x1f);
    for (iVar14 = 0; iVar14 < iVar3; iVar14 = iVar14 + 1) {
      uVar2 = iVar14 + iVar3;
      uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
      lVar1 = uVar4 + 1;
      uVar8 = *param_1;
      if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<webrtc::WPDNode>; D = rtc::DefaultDeleter<rtc::scoped_ptr<webrtc::WPDNode> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<webrtc::WPDNode>; size_t = long unsigned int]"
                     );
      }
      if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<webrtc::WPDNode>; D = rtc::DefaultDeleter<rtc::scoped_ptr<webrtc::WPDNode> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<webrtc::WPDNode>; size_t = long unsigned int]"
                     );
      }
      lVar6 = *(long *)(*param_1 + (long)(int)uVar2 * 8);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::WPDNode; D = rtc::DefaultDeleter<webrtc::WPDNode>; rtc::scoped_ptr<T, D>::element_type = webrtc::WPDNode]"
                     );
      }
      uVar13 = *(ulong *)(lVar6 + 8);
      pvVar9 = operator_new(0x18);
      FUN_001e326c(pvVar9,uVar13 >> 1,param_4,param_5);
      if ((pvVar9 != (void *)0x0) && (pvVar9 == *(void **)(uVar8 + uVar4 * 8))) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::WPDNode; D = rtc::DefaultDeleter<webrtc::WPDNode>]"
                     );
      }
      pvVar11 = *(void **)(uVar8 + uVar4 * 8);
      *(undefined8 *)(uVar8 + uVar4 * 8) = 0;
      if ((pvVar11 != (void *)0x0) && (pvVar11 != (void *)0x0)) {
        FUN_001e3330(pvVar11);
        operator_delete(pvVar11);
      }
      *(void **)(uVar8 + uVar4 * 8) = pvVar9;
      uVar8 = *param_1;
      if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<webrtc::WPDNode>; D = rtc::DefaultDeleter<rtc::scoped_ptr<webrtc::WPDNode> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<webrtc::WPDNode>; size_t = long unsigned int]"
                     );
      }
      if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<webrtc::WPDNode>; D = rtc::DefaultDeleter<rtc::scoped_ptr<webrtc::WPDNode> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<webrtc::WPDNode>; size_t = long unsigned int]"
                     );
      }
      lVar6 = *(long *)(*param_1 + (long)(int)uVar2 * 8);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::WPDNode; D = rtc::DefaultDeleter<webrtc::WPDNode>; rtc::scoped_ptr<T, D>::element_type = webrtc::WPDNode]"
                     );
      }
      uVar4 = *(ulong *)(lVar6 + 8);
      pvVar9 = operator_new(0x18);
      FUN_001e326c(pvVar9,uVar4 >> 1,param_3,param_5);
      if ((pvVar9 != (void *)0x0) && (pvVar9 == *(void **)(uVar8 + lVar1 * 8))) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::WPDNode; D = rtc::DefaultDeleter<webrtc::WPDNode>]"
                     );
      }
      pvVar11 = *(void **)(uVar8 + lVar1 * 8);
      *(undefined8 *)(uVar8 + lVar1 * 8) = 0;
      if ((pvVar11 != (void *)0x0) && (pvVar11 != (void *)0x0)) {
        FUN_001e3330(pvVar11);
        operator_delete(pvVar11);
      }
      *(void **)(uVar8 + lVar1 * 8) = pvVar9;
    }
    local_24 = local_24 + 1;
  } while( true );
}

