// 功能：功能未能确认；可见对 __assert_fail、expf 的调用。
// rea decompile_all
// name: FUN_001ac95c
// address: 0x1ac95c
// body: available
// range: 0x1ac95c-0x1ad7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ac9c8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1aca14 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1aca68 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1acaa0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ace60 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1acedc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1acfbc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ad028 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001ac95c(ulong *param_1)

{
  ulong *puVar1;
  long lVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  float fVar14;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  for (uVar8 = 0; uVar8 < param_1[3]; uVar8 = uVar8 + 1) {
    uVar11 = param_1[0x2e];
    if (uVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    fVar14 = expf(ABS(((float)uVar8 + 1.0) / (float)*(int *)((long)param_1 + 0x24)) * 0.08950404);
    *(float *)(uVar11 + uVar8 * 4) = 676170.4 / (47.06538 - fVar14);
    uVar11 = param_1[0x2e];
    if (uVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    *(float *)(uVar11 + uVar8 * 4) = *(float *)(uVar11 + uVar8 * 4) - 14678.49;
  }
  puVar1 = param_1 + 0x2e;
  if (param_1[0x2e] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x215,
                  "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                 );
  }
  fVar14 = *(float *)(param_1[0x2e] + (param_1[3] - 1) * 4);
  for (uVar8 = 0; uVar8 < param_1[3]; uVar8 = uVar8 + 1) {
    uVar11 = *puVar1;
    if (uVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    *(float *)(uVar11 + uVar8 * 4) =
         *(float *)(uVar11 + uVar8 * 4) * (((float)(int)param_1[4] * 0.5) / fVar14);
  }
  for (uVar8 = 0; uVar8 < param_1[3]; uVar8 = uVar8 + 1) {
    lVar5 = tpidr_el0;
    if (*(char *)(lVar5 + 0x40) == '\0') {
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 0x2b), lVar5 != 0)) {
        *(undefined1 *)(lVar5 + 0x38) = 0;
      }
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 0;
    }
    uVar12 = param_1[0x2b];
    lVar9 = uVar8 * 0x18;
    lVar5 = uVar12 + lVar9;
    uVar11 = *param_1;
    lVar10 = tpidr_el0;
    if (*(char *)(lVar10 + 0x40) == '\0') {
      lVar10 = tpidr_el0;
      *(undefined1 *)(lVar10 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar10 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,lVar5),
         lVar10 != 0)) {
        *(undefined1 *)(lVar10 + 0x38) = 0;
      }
      lVar10 = tpidr_el0;
      *(undefined1 *)(lVar10 + 0x40) = 0;
    }
    if ((ulong)(*(long *)(lVar5 + 0x10) - *(long *)(uVar12 + lVar9) >> 2) < uVar11) {
      lVar10 = tpidr_el0;
      if (*(char *)(lVar10 + 0x40) == '\0') {
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 1;
        lVar10 = *(long *)(lVar5 + 8);
        lVar13 = *(long *)(uVar12 + lVar9);
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar2 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,lVar5),
           lVar2 != 0)) {
          local_20 = (long)(int)uVar11;
          *(long *)(lVar2 + 0x60) =
               (long)((float)(ulong)(long)(int)(lVar10 - lVar13 >> 2) +
                     (float)*(ulong *)(lVar2 + 0x60));
          *(long *)(lVar2 + 0x58) = *(long *)(lVar2 + 0x58) + 1;
          puVar3 = (ulong *)(lVar2 + 0x20);
          if (*(ulong *)(lVar2 + 0x20) < (ulong)(long)(int)uVar11) {
            puVar3 = &local_20;
          }
          *(ulong *)(lVar2 + 0x20) = *puVar3;
        }
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 0;
      }
      lVar10 = tpidr_el0;
      if (*(char *)(lVar10 + 0x40) == '\0') {
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 1;
        lVar10 = *(long *)(lVar5 + 8);
        lVar13 = *(long *)(uVar12 + lVar9);
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,lVar5),
           lVar2 != 0)) {
          *(long *)(lVar2 + 0x28) = *(long *)(lVar2 + 0x28) + (lVar10 - lVar13 >> 2);
        }
        lVar10 = tpidr_el0;
        *(undefined1 *)(lVar10 + 0x40) = 0;
      }
    }
    uVar6 = *(long *)(lVar5 + 8) - *(long *)(uVar12 + lVar9) >> 2;
    if (uVar6 < uVar11) {
      FUN_001a4190(lVar5,uVar11 - uVar6);
    }
    else if (uVar11 < uVar6) {
      *(ulong *)(lVar5 + 8) = *(long *)(uVar12 + lVar9) + uVar11 * 4;
    }
  }
  local_48 = 1;
  while( true ) {
    uVar8 = param_1[3];
    if (uVar8 < local_48) {
      for (uVar8 = 0; uVar8 < *param_1; uVar8 = uVar8 + 1) {
        fVar14 = 0.0;
        for (uVar11 = 0; uVar11 < param_1[3]; uVar11 = uVar11 + 1) {
          lVar5 = tpidr_el0;
          if (*(char *)(lVar5 + 0x40) == '\0') {
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 1;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_00195138();
            }
            if ((__gnu_profile::__get___state()::__state == 0) &&
               (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                     param_1 + 0x2b), lVar5 != 0)) {
              *(undefined1 *)(lVar5 + 0x38) = 0;
            }
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 0;
          }
          uVar12 = param_1[0x2b];
          lVar5 = tpidr_el0;
          if (*(char *)(lVar5 + 0x40) == '\0') {
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 1;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_00195138();
            }
            if ((__gnu_profile::__get___state()::__state == 0) &&
               (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                     uVar12 + uVar11 * 0x18), lVar5 != 0)) {
              *(undefined1 *)(lVar5 + 0x38) = 0;
            }
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 0;
          }
          fVar14 = fVar14 + *(float *)(*(long *)(uVar12 + uVar11 * 0x18) + uVar8 * 4);
        }
        for (uVar11 = 0; uVar11 < param_1[3]; uVar11 = uVar11 + 1) {
          lVar5 = tpidr_el0;
          if (*(char *)(lVar5 + 0x40) == '\0') {
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 1;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_00195138();
            }
            if ((__gnu_profile::__get___state()::__state == 0) &&
               (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                     param_1 + 0x2b), lVar5 != 0)) {
              *(undefined1 *)(lVar5 + 0x38) = 0;
            }
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 0;
          }
          uVar12 = param_1[0x2b];
          lVar5 = tpidr_el0;
          if (*(char *)(lVar5 + 0x40) == '\0') {
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 1;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_00195138();
            }
            if ((__gnu_profile::__get___state()::__state == 0) &&
               (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                     uVar12 + uVar11 * 0x18), lVar5 != 0)) {
              *(undefined1 *)(lVar5 + 0x38) = 0;
            }
            lVar5 = tpidr_el0;
            *(undefined1 *)(lVar5 + 0x40) = 0;
          }
          lVar5 = *(long *)(uVar12 + uVar11 * 0x18);
          *(float *)(lVar5 + uVar8 * 4) = *(float *)(lVar5 + uVar8 * 4) / fVar14;
        }
      }
      return;
    }
    local_18 = local_48 - 1;
    if (local_48 - 1 < 2) {
      puVar3 = &DAT_002137d8;
    }
    else {
      puVar3 = &local_18;
    }
    if (*puVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    fVar14 = (float)(int)param_1[4] * 0.5;
    local_40 = (ulong)(((float)*param_1 * *(float *)(*puVar1 + (*puVar3 - 1) * 4)) / fVar14);
    if (local_48 < 2) {
      puVar3 = &DAT_002137d8;
    }
    else {
      puVar3 = &local_48;
    }
    if (*puVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    local_38 = (ulong)(((float)*param_1 * *(float *)(*puVar1 + (*puVar3 - 1) * 4)) / fVar14);
    if (local_40 == 0) {
      puVar3 = &DAT_002137d8;
    }
    else {
      puVar3 = &local_40;
    }
    if (*param_1 <= *puVar3) {
      puVar3 = param_1;
    }
    uVar11 = *puVar3 - 1;
    local_40 = uVar11;
    if (local_38 == 0) {
      puVar3 = &DAT_002137d8;
    }
    else {
      puVar3 = &local_38;
    }
    if (*param_1 <= *puVar3) {
      puVar3 = param_1;
    }
    local_38 = *puVar3 - 1;
    puVar7 = param_1 + 3;
    local_10 = local_48 + 4;
    if (local_48 + 4 < uVar8) {
      puVar4 = &local_10;
    }
    else {
      puVar4 = puVar7;
    }
    if (*puVar1 == 0) break;
    local_28 = (ulong)(((float)*param_1 * *(float *)(*puVar1 + (*puVar4 - 1) * 4)) / fVar14);
    local_8 = local_48 + 1;
    if (local_48 + 1 < uVar8) {
      puVar7 = &local_8;
    }
    if (*puVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    local_30 = (ulong)(((float)*param_1 * *(float *)(*puVar1 + (*puVar7 - 1) * 4)) / fVar14);
    if (local_28 == 0) {
      puVar7 = &DAT_002137d8;
    }
    else {
      puVar7 = &local_28;
    }
    if (*param_1 <= *puVar7) {
      puVar7 = param_1;
    }
    local_28 = *puVar7 - 1;
    if (local_30 == 0) {
      puVar7 = &DAT_002137d8;
    }
    else {
      puVar7 = &local_30;
    }
    if (*param_1 <= *puVar7) {
      puVar7 = param_1;
    }
    local_30 = *puVar7 - 1;
    uVar8 = (*puVar3 - 1) - uVar11;
    fVar14 = 0.0;
    for (; uVar11 <= local_38; uVar11 = uVar11 + 1) {
      lVar10 = local_48 - 1;
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 0x2b), lVar5 != 0)) {
          *(undefined1 *)(lVar5 + 0x38) = 0;
        }
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      uVar12 = param_1[0x2b];
      lVar10 = lVar10 * 0x18;
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 uVar12 + lVar10), lVar5 != 0)) {
          *(undefined1 *)(lVar5 + 0x38) = 0;
        }
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      *(float *)(*(long *)(uVar12 + lVar10) + uVar11 * 4) = fVar14;
      fVar14 = fVar14 + 1.0 / (float)uVar8;
    }
    uVar11 = local_28 - local_30;
    fVar14 = 1.0;
    for (uVar8 = local_30; uVar8 <= local_28; uVar8 = uVar8 + 1) {
      lVar10 = local_48 - 1;
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 0x2b), lVar5 != 0)) {
          *(undefined1 *)(lVar5 + 0x38) = 0;
        }
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      uVar12 = param_1[0x2b];
      lVar10 = lVar10 * 0x18;
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 uVar12 + lVar10), lVar5 != 0)) {
          *(undefined1 *)(lVar5 + 0x38) = 0;
        }
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      *(float *)(*(long *)(uVar12 + lVar10) + uVar8 * 4) = fVar14;
      fVar14 = fVar14 - 1.0 / (float)uVar11;
    }
    for (uVar8 = local_38; uVar8 <= local_30; uVar8 = uVar8 + 1) {
      lVar10 = local_48 - 1;
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 0x2b), lVar5 != 0)) {
          *(undefined1 *)(lVar5 + 0x38) = 0;
        }
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      uVar11 = param_1[0x2b];
      lVar10 = lVar10 * 0x18;
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 uVar11 + lVar10), lVar5 != 0)) {
          *(undefined1 *)(lVar5 + 0x38) = 0;
        }
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      *(undefined4 *)(*(long *)(uVar11 + lVar10) + uVar8 * 4) = 0x3f800000;
    }
    local_48 = local_48 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("impl_.get() != nullptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                ,0x215,
                "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
               );
}

