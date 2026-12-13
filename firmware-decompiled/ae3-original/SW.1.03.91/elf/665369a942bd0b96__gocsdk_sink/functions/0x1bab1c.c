// 功能：功能未能确认；可见对 __assert_fail、operator_new__ 的调用。
// rea decompile_all
// name: FUN_001bab1c
// address: 0x1bab1c
// body: available
// range: 0x1bab1c-0x1bb357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bac78 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bacf0 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bad30 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bad90 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bae3c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1baec8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1baf94 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bb018 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bb0a8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bb138 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bb1c0 to 0x11a250 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_001bab1c(undefined8 *param_1,int param_2,int param_3,int param_4)

{
  void *pvVar1;
  ulong uVar2;
  undefined8 *__s;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  void *pvVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  
  if (param_2 == 16000) {
    param_1[3] = 0x100;
    param_1[0xf] = &DAT_00219e78;
  }
  else if (param_2 < 0x3e81) {
    if (param_2 != 8000) {
      return 0xffffffff;
    }
    param_1[3] = 0x80;
    param_1[0xf] = &DAT_00219c78;
  }
  else if (param_2 == 32000) {
    param_1[3] = 0x200;
    param_1[0xf] = &DAT_0021a278;
  }
  else {
    if (param_2 != 48000) {
      return 0xffffffff;
    }
    param_1[3] = 0x400;
    param_1[0xf] = &DAT_0021aa78;
  }
  if (((param_3 == 8000 || param_3 == 16000) || (param_3 == 32000)) || (param_3 == 48000)) {
    if (param_4 < 1) {
      uVar3 = 0xffffffff;
    }
    else {
      pvVar1 = operator_new(0x108);
      FUN_001ddf78(pvVar1,param_3);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == (void *)*param_1)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::TransientDetector; D = rtc::DefaultDeleter<webrtc::TransientDetector>]"
                     );
      }
      pvVar7 = (void *)*param_1;
      *param_1 = 0;
      if ((pvVar7 != (void *)0x0) && (pvVar7 != (void *)0x0)) {
        FUN_001ddedc(pvVar7);
        operator_delete(pvVar7);
      }
      *param_1 = pvVar1;
      uVar2 = (ulong)((param_2 * 10) / 1000);
      param_1[1] = uVar2;
      uVar4 = param_1[3];
      if (uVar4 < uVar2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("false",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/transient/transient_suppressor.cc"
                      ,0x68,"int webrtc::TransientSuppressor::Initialize(int, int, int)");
      }
      param_1[4] = uVar4 - uVar2;
      uVar2 = (uVar4 >> 1) + 1;
      param_1[5] = uVar2;
      if (uVar2 < 0x3c) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("complex_analysis_length_ >= kMaxVoiceBin",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/transient/transient_suppressor.cc"
                      ,0x6e,"int webrtc::TransientSuppressor::Initialize(int, int, int)");
      }
      *(int *)(param_1 + 6) = param_4;
      if (uVar4 * (long)param_4 < 0x1fc0000000000001) {
        uVar2 = uVar4 * (long)param_4 * 4;
      }
      else {
        uVar2 = 0xffffffffffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == (void *)param_1[7])) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = float; D = rtc::DefaultDeleter<float []>]"
                     );
      }
      pvVar7 = (void *)param_1[7];
      param_1[7] = 0;
      if ((pvVar7 != (void *)0x0) && (pvVar7 != (void *)0x0)) {
        operator_delete__(pvVar7);
      }
      param_1[7] = pvVar1;
      memset(pvVar1,0,(long)*(int *)(param_1 + 6) * param_1[3] * 4);
      uVar2 = (ulong)((param_3 * 10) / 1000);
      param_1[2] = uVar2;
      if (uVar2 < 0x1fc0000000000001) {
        uVar2 = uVar2 << 2;
      }
      else {
        uVar2 = 0xffffffffffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == (void *)param_1[8])) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = float; D = rtc::DefaultDeleter<float []>]"
                     );
      }
      pvVar7 = (void *)param_1[8];
      param_1[8] = 0;
      if ((pvVar7 != (void *)0x0) && (pvVar7 != (void *)0x0)) {
        operator_delete__(pvVar7);
      }
      param_1[8] = pvVar1;
      memset(pvVar1,0,param_1[2] << 2);
      if ((ulong)(param_1[3] * (long)*(int *)(param_1 + 6)) < 0x1fc0000000000001) {
        uVar2 = param_1[3] * (long)*(int *)(param_1 + 6) * 4;
      }
      else {
        uVar2 = 0xffffffffffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == (void *)param_1[9])) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = float; D = rtc::DefaultDeleter<float []>]"
                     );
      }
      pvVar7 = (void *)param_1[9];
      param_1[9] = 0;
      if ((pvVar7 != (void *)0x0) && (pvVar7 != (void *)0x0)) {
        operator_delete__(pvVar7);
      }
      param_1[9] = pvVar1;
      memset(pvVar1,0,(long)*(int *)(param_1 + 6) * param_1[3] * 4);
      fVar8 = SQRT((float)(ulong)param_1[3]);
      if (NAN(fVar8)) {
        fVar8 = sqrtf((float)(ulong)param_1[3]);
      }
      uVar2 = (ulong)(fVar8 + 2.0);
      if (uVar2 < 0xfe0000000000001) {
        uVar4 = uVar2 << 3;
      }
      else {
        uVar4 = 0xffffffffffffffff;
      }
      __s = operator_new__(uVar4);
      puVar5 = __s;
      uVar4 = uVar2;
      while (uVar4 = uVar4 - 1, uVar4 != 0xffffffffffffffff) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      if ((__s != (undefined8 *)0x0) && (__s == (undefined8 *)param_1[10])) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = long unsigned int; D = rtc::DefaultDeleter<long unsigned int []>]"
                     );
      }
      pvVar1 = (void *)param_1[10];
      param_1[10] = 0;
      if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
        operator_delete__(pvVar1);
      }
      param_1[10] = __s;
      memset(__s,0,uVar2 << 3);
      if (param_1[5] - 1 < 0x1fc0000000000001) {
        uVar2 = (param_1[5] - 1) * 4;
      }
      else {
        uVar2 = 0xffffffffffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == (void *)param_1[0xb])) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = float; D = rtc::DefaultDeleter<float []>]"
                     );
      }
      pvVar7 = (void *)param_1[0xb];
      param_1[0xb] = 0;
      if ((pvVar7 != (void *)0x0) && (pvVar7 != (void *)0x0)) {
        operator_delete__(pvVar7);
      }
      param_1[0xb] = pvVar1;
      memset(pvVar1,0,(param_1[5] + -1) * 4);
      if ((ulong)(param_1[5] * (long)*(int *)(param_1 + 6)) < 0x1fc0000000000001) {
        uVar2 = param_1[5] * (long)*(int *)(param_1 + 6) * 4;
      }
      else {
        uVar2 = 0xffffffffffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == (void *)param_1[0xc])) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = float; D = rtc::DefaultDeleter<float []>]"
                     );
      }
      pvVar7 = (void *)param_1[0xc];
      param_1[0xc] = 0;
      if ((pvVar7 != (void *)0x0) && (pvVar7 != (void *)0x0)) {
        operator_delete__(pvVar7);
      }
      param_1[0xc] = pvVar1;
      memset(pvVar1,0,(long)*(int *)(param_1 + 6) * param_1[5] * 4);
      if (param_1[3] + 2 < 0x1fc0000000000001) {
        uVar2 = (param_1[3] + 2) * 4;
      }
      else {
        uVar2 = 0xffffffffffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == (void *)param_1[0xd])) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = float; D = rtc::DefaultDeleter<float []>]"
                     );
      }
      pvVar7 = (void *)param_1[0xd];
      param_1[0xd] = 0;
      if ((pvVar7 != (void *)0x0) && (pvVar7 != (void *)0x0)) {
        operator_delete__(pvVar7);
      }
      param_1[0xd] = pvVar1;
      memset(pvVar1,0,(param_1[3] + 2) * 4);
      if ((ulong)param_1[5] < 0x1fc0000000000001) {
        uVar2 = param_1[5] << 2;
      }
      else {
        uVar2 = 0xffffffffffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == (void *)param_1[0xe])) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = float; D = rtc::DefaultDeleter<float []>]"
                     );
      }
      pvVar7 = (void *)param_1[0xe];
      param_1[0xe] = 0;
      if ((pvVar7 != (void *)0x0) && (pvVar7 != (void *)0x0)) {
        operator_delete__(pvVar7);
      }
      param_1[0xe] = pvVar1;
      memset(pvVar1,0,param_1[5] << 2);
      if ((ulong)param_1[5] < 0x1fc0000000000001) {
        uVar2 = param_1[5] << 2;
      }
      else {
        uVar2 = 0xffffffffffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == (void *)param_1[0x10])) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = float; D = rtc::DefaultDeleter<float []>]"
                     );
      }
      pvVar7 = (void *)param_1[0x10];
      param_1[0x10] = 0;
      if ((pvVar7 != (void *)0x0) && (pvVar7 != (void *)0x0)) {
        operator_delete__(pvVar7);
      }
      param_1[0x10] = pvVar1;
      for (uVar2 = 0; uVar2 < (ulong)param_1[5]; uVar2 = uVar2 + 1) {
        lVar6 = param_1[0x10];
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                       );
        }
        dVar9 = exp((double)((int)uVar2 + -3));
        dVar10 = exp((double)((float)(0x3c - (int)uVar2) * 0.3));
        *(float *)(lVar6 + uVar2 * 4) = (float)(10.0 / (dVar9 + 1.0) + 10.0 / (dVar10 + 1.0));
      }
      *(undefined4 *)(param_1 + 0x11) = 0;
      *(undefined4 *)((long)param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x12) = 0;
      *(undefined1 *)((long)param_1 + 0x94) = 0;
      *(undefined1 *)((long)param_1 + 0x95) = 0;
      *(undefined1 *)((long)param_1 + 0x96) = 0;
      *(undefined4 *)(param_1 + 0x13) = 0;
      *(undefined4 *)((long)param_1 + 0x9c) = 0xb6;
      *(undefined1 *)(param_1 + 0x14) = 0;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

