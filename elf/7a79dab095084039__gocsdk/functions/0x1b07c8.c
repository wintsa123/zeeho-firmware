// 功能：功能未能确认；可见对 operator_new__、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001b07c8
// address: 0x1b07c8
// body: available
// range: 0x1b07c8-0x1b0fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b0a7c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0af0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0b88 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0c30 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0ca4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0d3c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0de4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0e58 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0ef0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue http
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001b07c8(undefined4 param_1,undefined8 *param_2,ulong param_3,undefined4 param_4,
                 undefined8 param_5)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  if (param_3 < 0xfe0000000000001) {
    uVar1 = param_3 << 3;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  puVar2 = operator_new__(uVar1);
  lVar9 = param_3 - 1;
  puVar7 = puVar2;
  for (lVar4 = lVar9; lVar4 != -1; lVar4 = lVar4 + -1) {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7 = puVar7 + 2;
  }
  *param_2 = puVar2;
  if (param_3 < 0xfe0000000000001) {
    uVar1 = param_3 << 3;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  puVar2 = operator_new__(uVar1);
  puVar7 = puVar2;
  for (lVar4 = lVar9; lVar4 != -1; lVar4 = lVar4 + -1) {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7 = puVar7 + 2;
  }
  param_2[1] = puVar2;
  if (param_3 < 0xfe0000000000001) {
    uVar1 = param_3 << 3;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  puVar2 = operator_new__(uVar1);
  puVar7 = puVar2;
  for (lVar4 = lVar9; lVar4 != -1; lVar4 = lVar4 + -1) {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7 = puVar7 + 2;
  }
  param_2[2] = puVar2;
  if (param_3 < 0xfe0000000000001) {
    uVar1 = param_3 << 3;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  puVar2 = operator_new__(uVar1);
  puVar7 = puVar2;
  for (lVar4 = lVar9; lVar4 != -1; lVar4 = lVar4 + -1) {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7 = puVar7 + 2;
  }
  param_2[3] = puVar2;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  if (param_3 < 0x1fc0000000000001) {
    uVar1 = param_3 << 2;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  puVar2 = operator_new__(uVar1);
  puVar7 = puVar2;
  for (lVar4 = lVar9; lVar4 != -1; lVar4 = lVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  param_2[7] = puVar2;
  if (param_3 < 0x1fc0000000000001) {
    uVar1 = param_3 << 2;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  puVar2 = operator_new__(uVar1);
  puVar7 = puVar2;
  for (; lVar9 != -1; lVar9 = lVar9 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  param_2[8] = puVar2;
  param_2[9] = param_3;
  param_2[10] = param_5;
  *(undefined4 *)(param_2 + 0xb) = param_1;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined1 *)((long)param_2 + 0x74) = 0;
  if (param_3 < 0xfe0000000000001) {
    uVar1 = (param_3 + 1) * 8;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  puVar3 = operator_new__(uVar1);
  puVar11 = puVar3 + 1;
  *puVar3 = param_2[9];
  lVar4 = param_2[9];
  puVar3 = puVar11;
  while (lVar4 = lVar4 + -1, lVar4 != -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if ((puVar11 != (undefined8 *)0x0) && (puVar11 == (undefined8 *)param_2[4])) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0xe9,
                  "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>]"
                 );
  }
  puVar3 = (undefined8 *)param_2[4];
  param_2[4] = 0;
  if ((puVar3 != (undefined8 *)0x0) && (puVar3 != (undefined8 *)0x0)) {
    puVar10 = puVar3 + puVar3[-1];
    while (puVar3 != puVar10) {
      puVar10 = puVar10 + -1;
      pvVar5 = (void *)*puVar10;
      if ((pvVar5 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
        operator_delete__(pvVar5);
      }
    }
    operator_delete__(puVar3 + -1);
  }
  param_2[4] = puVar11;
  uVar1 = 0;
  while( true ) {
    uVar6 = param_2[9];
    if (uVar6 <= uVar1) {
      if (uVar6 < 0xfe0000000000001) {
        uVar1 = (uVar6 + 1) * 8;
      }
      else {
        uVar1 = 0xffffffffffffffff;
      }
      puVar3 = operator_new__(uVar1);
      puVar11 = puVar3 + 1;
      *puVar3 = param_2[9];
      lVar4 = param_2[9];
      puVar3 = puVar11;
      while (lVar4 = lVar4 + -1, lVar4 != -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      if ((puVar11 != (undefined8 *)0x0) && (puVar11 == (undefined8 *)param_2[5])) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>]"
                     );
      }
      puVar3 = (undefined8 *)param_2[5];
      param_2[5] = 0;
      if ((puVar3 != (undefined8 *)0x0) && (puVar3 != (undefined8 *)0x0)) {
        puVar10 = puVar3 + puVar3[-1];
        while (puVar3 != puVar10) {
          puVar10 = puVar10 + -1;
          pvVar5 = (void *)*puVar10;
          if ((pvVar5 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
            operator_delete__(pvVar5);
          }
        }
        operator_delete__(puVar3 + -1);
      }
      param_2[5] = puVar11;
      uVar1 = 0;
      while( true ) {
        uVar6 = param_2[9];
        if (uVar6 <= uVar1) {
          if (uVar6 < 0xfe0000000000001) {
            uVar1 = (uVar6 + 1) * 8;
          }
          else {
            uVar1 = 0xffffffffffffffff;
          }
          puVar3 = operator_new__(uVar1);
          puVar11 = puVar3 + 1;
          *puVar3 = param_2[9];
          lVar4 = param_2[9];
          puVar3 = puVar11;
          while (lVar4 = lVar4 + -1, lVar4 != -1) {
            *puVar3 = 0;
            puVar3 = puVar3 + 1;
          }
          if ((puVar11 != (undefined8 *)0x0) && (puVar11 == (undefined8 *)param_2[6])) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0xe9,
                          "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>]"
                         );
          }
          puVar3 = (undefined8 *)param_2[6];
          param_2[6] = 0;
          if ((puVar3 != (undefined8 *)0x0) && (puVar3 != (undefined8 *)0x0)) {
            puVar10 = puVar3 + puVar3[-1];
            while (puVar3 != puVar10) {
              puVar10 = puVar10 + -1;
              pvVar5 = (void *)*puVar10;
              if ((pvVar5 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
                operator_delete__(pvVar5);
              }
            }
            operator_delete__(puVar3 + -1);
          }
          param_2[6] = puVar11;
          uVar1 = 0;
          while( true ) {
            if ((ulong)param_2[9] <= uVar1) {
              switch(param_4) {
              case 0:
                param_2[0xf] = FUN_001af688;
                param_2[0x10] = 0;
                break;
              case 1:
                param_2[0xf] = FUN_001af984;
                param_2[0x10] = 0;
                break;
              case 2:
                param_2[0xf] = FUN_001afcf4;
                param_2[0x10] = 0;
                break;
              case 3:
                param_2[0xf] = FUN_001b00f4;
                param_2[0x10] = 0;
                break;
              case 4:
                param_2[0xf] = FUN_001aeec4;
                param_2[0x10] = 0;
              }
              return;
            }
            lVar4 = param_2[6];
            if (lVar4 == 0) break;
            lVar9 = uVar1 * 8;
            if ((ulong)param_2[10] < 0xfe0000000000001) {
              uVar6 = param_2[10] << 3;
            }
            else {
              uVar6 = 0xffffffffffffffff;
            }
            puVar2 = operator_new__(uVar6);
            lVar8 = param_2[10];
            puVar7 = puVar2;
            while (lVar8 = lVar8 + -1, lVar8 != -1) {
              *puVar7 = 0;
              puVar7[1] = 0;
              puVar7 = puVar7 + 2;
            }
            if ((puVar2 != (undefined4 *)0x0) && (puVar2 == *(undefined4 **)(lVar4 + lVar9))) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                            "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                            ,0xe9,
                            "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>]"
                           );
            }
            pvVar5 = *(void **)(lVar4 + lVar9);
            *(undefined8 *)(lVar4 + lVar9) = 0;
            if ((pvVar5 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
              operator_delete__(pvVar5);
            }
            *(undefined4 **)(lVar4 + lVar9) = puVar2;
            uVar1 = uVar1 + 1;
          }
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                       );
        }
        lVar4 = param_2[5];
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                       );
        }
        lVar9 = uVar1 * 8;
        if ((ulong)param_2[10] < 0xfe0000000000001) {
          uVar6 = param_2[10] << 3;
        }
        else {
          uVar6 = 0xffffffffffffffff;
        }
        puVar2 = operator_new__(uVar6);
        lVar8 = param_2[10];
        puVar7 = puVar2;
        while (lVar8 = lVar8 + -1, lVar8 != -1) {
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7 = puVar7 + 2;
        }
        if ((puVar2 != (undefined4 *)0x0) && (puVar2 == *(undefined4 **)(lVar4 + lVar9))) break;
        pvVar5 = *(void **)(lVar4 + lVar9);
        *(undefined8 *)(lVar4 + lVar9) = 0;
        if ((pvVar5 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
          operator_delete__(pvVar5);
        }
        *(undefined4 **)(lVar4 + lVar9) = puVar2;
        uVar1 = uVar1 + 1;
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0xe9,
                    "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>]"
                   );
    }
    lVar4 = param_2[4];
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                   );
    }
    lVar9 = uVar1 * 8;
    if ((ulong)param_2[10] < 0xfe0000000000001) {
      uVar6 = param_2[10] << 3;
    }
    else {
      uVar6 = 0xffffffffffffffff;
    }
    puVar2 = operator_new__(uVar6);
    lVar8 = param_2[10];
    puVar7 = puVar2;
    while (lVar8 = lVar8 + -1, lVar8 != -1) {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7 = puVar7 + 2;
    }
    if ((puVar2 != (undefined4 *)0x0) && (puVar2 == *(undefined4 **)(lVar4 + lVar9))) break;
    pvVar5 = *(void **)(lVar4 + lVar9);
    *(undefined8 *)(lVar4 + lVar9) = 0;
    if ((pvVar5 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
      operator_delete__(pvVar5);
    }
    *(undefined4 **)(lVar4 + lVar9) = puVar2;
    uVar1 = uVar1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                ,0xe9,
                "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>]"
               );
}

