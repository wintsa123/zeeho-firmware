// 功能：功能未能确认；可见对 __assert_fail、operator_new__ 的调用。
// rea decompile_all
// name: FUN_001ccaf8
// address: 0x1ccaf8
// body: available
// range: 0x1ccaf8-0x1cd5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ccbe8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ccc14 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ccc40 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ccc70 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ccca8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ccda8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ccde4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cce20 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cce54 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cceb8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cd3d0 to 0x11a250 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001ccaf8(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong *puVar13;
  undefined4 *puVar14;
  void *pvVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  void *local_20;
  void *local_18;
  ulong local_10;
  ulong local_8;
  
  *param_1 = &PTR_FUN_00258bf8;
  param_1[1] = param_2;
  *(undefined4 *)(param_1 + 2) = param_3;
  param_1[3] = param_4;
  *(undefined4 *)(param_1 + 4) = param_5;
  param_1[5] = param_6;
  *(undefined4 *)(param_1 + 6) = param_5;
  uVar3 = FUN_001cafa4(param_4);
  param_1[7] = uVar3;
  uVar3 = FUN_001cd5b8(param_1[3],uVar3);
  param_1[8] = uVar3;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((long)param_1 + 0x49) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 2;
  param_1[10] = 0;
  pvVar4 = operator_new(0x80);
  FUN_001f452c(pvVar4,param_1[3],*(undefined4 *)(param_1 + 4),1);
  param_1[0xb] = pvVar4;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  plVar1 = param_1 + 0x13;
  FUN_001ce020(plVar1);
  plVar2 = param_1 + 0x16;
  FUN_001ce020(plVar2);
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("input_num_frames_ > 0",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_buffer.cc"
                  ,0x40,"webrtc::AudioBuffer::AudioBuffer(size_t, int, size_t, int, size_t)");
  }
  lVar5 = param_1[3];
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("proc_num_frames_ > 0",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_buffer.cc"
                  ,0x41,"webrtc::AudioBuffer::AudioBuffer(size_t, int, size_t, int, size_t)");
  }
  if (param_1[5] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("output_num_frames_ > 0",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_buffer.cc"
                  ,0x42,"webrtc::AudioBuffer::AudioBuffer(size_t, int, size_t, int, size_t)");
  }
  if (*(int *)(param_1 + 2) < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("num_input_channels_ > 0",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_buffer.cc"
                  ,0x43,"webrtc::AudioBuffer::AudioBuffer(size_t, int, size_t, int, size_t)");
  }
  if ((*(int *)(param_1 + 4) < 1) || (*(int *)(param_1 + 2) < *(int *)(param_1 + 4))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("num_proc_channels_ > 0 && num_proc_channels_ <= num_input_channels_",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_buffer.cc"
                  ,0x44,"webrtc::AudioBuffer::AudioBuffer(size_t, int, size_t, int, size_t)");
  }
  if ((param_1[1] != lVar5) || (lVar5 != param_1[5])) {
    plVar6 = operator_new(0x38);
    lVar5 = param_1[3];
    iVar17 = *(int *)(param_1 + 4);
    uVar18 = (ulong)iVar17;
    uVar16 = lVar5 * uVar18;
    if (uVar16 < 0x1fc0000000000001) {
      uVar7 = uVar16 * 4;
    }
    else {
      uVar7 = 0xffffffffffffffff;
    }
    puVar8 = operator_new__(uVar7);
    puVar14 = puVar8;
    while (uVar16 = uVar16 - 1, uVar16 != 0xffffffffffffffff) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    *plVar6 = (long)puVar8;
    if (uVar18 < 0xfe0000000000001) {
      uVar16 = uVar18 << 3;
    }
    else {
      uVar16 = 0xffffffffffffffff;
    }
    pvVar4 = operator_new__(uVar16);
    plVar6[1] = (long)pvVar4;
    if (uVar18 < 0xfe0000000000001) {
      uVar18 = uVar18 << 3;
    }
    else {
      uVar18 = 0xffffffffffffffff;
    }
    pvVar4 = operator_new__(uVar18);
    plVar6[2] = (long)pvVar4;
    plVar6[3] = lVar5;
    plVar6[4] = lVar5;
    *(int *)(plVar6 + 5) = iVar17;
    plVar6[6] = 1;
    for (iVar17 = 0; iVar17 < (int)plVar6[5]; iVar17 = iVar17 + 1) {
      for (uVar16 = 0; uVar16 < (ulong)plVar6[6]; uVar16 = uVar16 + 1) {
        lVar5 = (long)iVar17;
        if (plVar6[1] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                       );
        }
        if (*plVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                       );
        }
        *(ulong *)(plVar6[1] + (lVar5 + (long)(int)plVar6[5] * uVar16) * 8) =
             *plVar6 + (uVar16 * plVar6[4] + lVar5 * plVar6[3]) * 4;
        if (plVar6[2] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                       );
        }
        if (plVar6[1] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                       );
        }
        *(undefined8 *)(plVar6[2] + (uVar16 + lVar5 * plVar6[6]) * 8) =
             *(undefined8 *)(plVar6[1] + (lVar5 + uVar16 * (long)(int)plVar6[5]) * 8);
      }
    }
    if ((plVar6 != (long *)0x0) && (plVar6 == (long *)param_1[0x12])) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0xe9,
                    "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::ChannelBuffer<float>; D = rtc::DefaultDeleter<webrtc::ChannelBuffer<float> >]"
                   );
    }
    pvVar4 = (void *)param_1[0x12];
    param_1[0x12] = 0;
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      FUN_001cdc24(pvVar4);
      operator_delete(pvVar4);
    }
    param_1[0x12] = plVar6;
    if (param_1[1] != param_1[3]) {
      for (iVar17 = 0; iVar17 < *(int *)(param_1 + 4); iVar17 = iVar17 + 1) {
        pvVar4 = operator_new(0x40);
        FUN_001f7f80(pvVar4,param_1[1],param_1[3]);
        puVar11 = (undefined8 *)param_1[0x15];
        lVar5 = *plVar1;
        puVar9 = (undefined8 *)param_1[0x14];
        local_20 = pvVar4;
        if (puVar9 == puVar11) {
          FUN_001cddf8(plVar1,&local_20);
        }
        else {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = pvVar4;
          }
          param_1[0x14] = param_1[0x14] + 8;
        }
        uVar16 = param_1[0x15] - *plVar1 >> 3;
        if ((ulong)((long)puVar11 - lVar5 >> 3) < uVar16) {
          lVar5 = tpidr_el0;
          if (*(char *)(lVar5 + 0x40) == '\0') {
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 1;
            lVar5 = param_1[0x14];
            lVar12 = *plVar1;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_0019a198();
            }
            if ((__gnu_profile::__get___state()::__state == 0) &&
               (lVar10 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar1),
               lVar10 != 0)) {
              local_10 = (ulong)(int)uVar16;
              *(long *)(lVar10 + 0x60) =
                   (long)((float)(ulong)(long)(int)(lVar5 - lVar12 >> 3) +
                         (float)*(ulong *)(lVar10 + 0x60));
              *(long *)(lVar10 + 0x58) = *(long *)(lVar10 + 0x58) + 1;
              puVar13 = (ulong *)(lVar10 + 0x20);
              if (*(ulong *)(lVar10 + 0x20) < local_10) {
                puVar13 = &local_10;
              }
              *(ulong *)(lVar10 + 0x20) = *puVar13;
            }
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 0;
          }
          lVar5 = tpidr_el0;
          if (*(char *)(lVar5 + 0x40) == '\0') {
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 1;
            lVar5 = param_1[0x14];
            lVar12 = *plVar1;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_0019a198();
            }
            if ((__gnu_profile::__get___state()::__state == 0) &&
               (lVar10 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                      plVar1), lVar10 != 0)) {
              *(long *)(lVar10 + 0x28) = *(long *)(lVar10 + 0x28) + (lVar5 - lVar12 >> 3);
            }
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 0;
          }
        }
      }
    }
    if (param_1[5] != param_1[3]) {
      for (iVar17 = 0; iVar17 < *(int *)(param_1 + 4); iVar17 = iVar17 + 1) {
        pvVar4 = operator_new(0x40);
        FUN_001f7f80(pvVar4,param_1[3],param_1[5]);
        puVar11 = (undefined8 *)param_1[0x18];
        lVar5 = *plVar2;
        puVar9 = (undefined8 *)param_1[0x17];
        local_18 = pvVar4;
        if (puVar9 == puVar11) {
          FUN_001cddf8(plVar2,&local_18);
        }
        else {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = pvVar4;
          }
          param_1[0x17] = param_1[0x17] + 8;
        }
        uVar16 = param_1[0x18] - *plVar2 >> 3;
        if ((ulong)((long)puVar11 - lVar5 >> 3) < uVar16) {
          lVar5 = tpidr_el0;
          if (*(char *)(lVar5 + 0x40) == '\0') {
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 1;
            lVar5 = param_1[0x17];
            lVar12 = *plVar2;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_0019a198();
            }
            if ((__gnu_profile::__get___state()::__state == 0) &&
               (lVar10 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar2),
               lVar10 != 0)) {
              local_8 = (ulong)(int)uVar16;
              *(long *)(lVar10 + 0x60) =
                   (long)((float)(ulong)(long)(int)(lVar5 - lVar12 >> 3) +
                         (float)*(ulong *)(lVar10 + 0x60));
              *(long *)(lVar10 + 0x58) = *(long *)(lVar10 + 0x58) + 1;
              puVar13 = (ulong *)(lVar10 + 0x20);
              if (*(ulong *)(lVar10 + 0x20) < local_8) {
                puVar13 = &local_8;
              }
              *(ulong *)(lVar10 + 0x20) = *puVar13;
            }
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 0;
          }
          lVar5 = tpidr_el0;
          if (*(char *)(lVar5 + 0x40) == '\0') {
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 1;
            lVar5 = param_1[0x17];
            lVar12 = *plVar2;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_0019a198();
            }
            if ((__gnu_profile::__get___state()::__state == 0) &&
               (lVar10 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                      plVar2), lVar10 != 0)) {
              *(long *)(lVar10 + 0x28) = *(long *)(lVar10 + 0x28) + (lVar5 - lVar12 >> 3);
            }
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 0;
          }
        }
      }
    }
  }
  if (1 < (ulong)param_1[7]) {
    pvVar4 = operator_new(0x80);
    FUN_001f452c(pvVar4,param_1[3],*(undefined4 *)(param_1 + 4),param_1[7]);
    FUN_001cdc70(param_1 + 0xc,pvVar4);
    pvVar4 = operator_new(0x38);
    FUN_001d8e0c(pvVar4,*(undefined4 *)(param_1 + 4),param_1[7],param_1[3]);
    if ((pvVar4 != (void *)0x0) && (pvVar4 == (void *)param_1[0xd])) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0xe9,
                    "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::SplittingFilter; D = rtc::DefaultDeleter<webrtc::SplittingFilter>]"
                   );
    }
    pvVar15 = (void *)param_1[0xd];
    param_1[0xd] = 0;
    if ((pvVar15 != (void *)0x0) && (pvVar15 != (void *)0x0)) {
      lVar5 = (long)pvVar15 + 0x20;
      FUN_001cf1f8(lVar5);
      lVar12 = tpidr_el0;
      if (*(char *)(lVar12 + 0x40) == '\0') {
        lVar12 = tpidr_el0;
        *(undefined1 *)(lVar12 + 0x40) = 1;
        FUN_001a4848(lVar5,*(long *)((long)pvVar15 + 0x30) - *(long *)((long)pvVar15 + 0x20) >> 3,
                     *(long *)((long)pvVar15 + 0x28) - *(long *)((long)pvVar15 + 0x20) >> 3);
        lVar12 = tpidr_el0;
        *(undefined1 *)(lVar12 + 0x40) = 0;
      }
      lVar12 = tpidr_el0;
      if (*(char *)(lVar12 + 0x40) == '\0') {
        lVar12 = tpidr_el0;
        *(undefined1 *)(lVar12 + 0x40) = 1;
        FUN_001a6254(lVar5);
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      if (*(void **)((long)pvVar15 + 0x20) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar15 + 0x20));
      }
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        FUN_001a4848((long)pvVar15 + 8,
                     (*(long *)((long)pvVar15 + 0x18) - *(long *)((long)pvVar15 + 8) >> 5) *
                     -0x5555555555555555,
                     (*(long *)((long)pvVar15 + 0x10) - *(long *)((long)pvVar15 + 8) >> 5) *
                     -0x5555555555555555);
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        FUN_001a6254((long)pvVar15 + 8);
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      if (*(void **)((long)pvVar15 + 8) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar15 + 8));
      }
      operator_delete(pvVar15);
    }
    param_1[0xd] = pvVar4;
  }
  return;
}

