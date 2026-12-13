// 功能：功能未能确认；可见对 operator_new__、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001eca4c
// address: 0x1eca4c
// body: available
// range: 0x1eca4c-0x1ecfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1eccb4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1eccf0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ecd28 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ecd58 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eca4c(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined4 *puVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  long *local_198;
  long *local_190 [44];
  ulong local_30;
  undefined4 local_24;
  long local_20;
  long local_10;
  
  FUN_001e9074();
  *param_1 = &PTR_FUN_002546d8;
  FUN_001ec660(param_1 + 5,param_2);
  plVar1 = param_1 + 8;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  lVar3 = tpidr_el0;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    FUN_00196608(plVar1,(long)-param_1[8] >> 3);
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  lVar3 = tpidr_el0;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    FUN_001978fc(plVar1);
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  local_30 = (long)(param_1[6] - param_1[5]) >> 3;
  local_24 = 2;
  if (local_30 < 2) {
    lVar3 = FUN_001e641c(&local_30,&local_24,"converters_.size() >= 2u");
  }
  else {
    lVar3 = 0;
  }
  if (lVar3 != 0) {
    FUN_001e61f8(local_190,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/audio_converter.cc"
                 ,0x6d,lVar3);
    FUN_001e6180(local_190);
  }
  local_190[0] = (long *)param_1[5];
  do {
    plVar2 = local_190[0];
    local_20 = param_1[6];
    if (local_190[0] == (long *)(local_20 + -8)) {
      return;
    }
    lVar3 = *(long *)(*local_190[0] + 0x20);
    iVar13 = *(int *)(*local_190[0] + 0x18);
    local_10 = local_20;
    plVar4 = operator_new(0x38);
    uVar15 = (ulong)iVar13;
    uVar14 = lVar3 * uVar15;
    if (uVar14 < 0x1fc0000000000001) {
      uVar5 = uVar14 * 4;
    }
    else {
      uVar5 = 0xffffffffffffffff;
    }
    puVar6 = operator_new__(uVar5);
    puVar12 = puVar6;
    while (uVar14 = uVar14 - 1, uVar14 != 0xffffffffffffffff) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *plVar4 = (long)puVar6;
    if (uVar15 < 0xfe0000000000001) {
      uVar14 = uVar15 << 3;
    }
    else {
      uVar14 = 0xffffffffffffffff;
    }
    pvVar7 = operator_new__(uVar14);
    plVar4[1] = (long)pvVar7;
    if (uVar15 < 0xfe0000000000001) {
      uVar15 = uVar15 << 3;
    }
    else {
      uVar15 = 0xffffffffffffffff;
    }
    pvVar7 = operator_new__(uVar15);
    plVar4[2] = (long)pvVar7;
    plVar4[3] = lVar3;
    plVar4[4] = lVar3;
    *(int *)(plVar4 + 5) = iVar13;
    plVar4[6] = 1;
    for (iVar13 = 0; iVar13 < (int)plVar4[5]; iVar13 = iVar13 + 1) {
      for (uVar14 = 0; uVar14 < (ulong)plVar4[6]; uVar14 = uVar14 + 1) {
        lVar3 = (long)iVar13;
        if (plVar4[1] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                       );
        }
        if (*plVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                       );
        }
        *(ulong *)(plVar4[1] + (lVar3 + (long)(int)plVar4[5] * uVar14) * 8) =
             *plVar4 + (uVar14 * plVar4[4] + lVar3 * plVar4[3]) * 4;
        if (plVar4[2] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                       );
        }
        if (plVar4[1] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                       );
        }
        *(undefined8 *)(plVar4[2] + (uVar14 + lVar3 * plVar4[6]) * 8) =
             *(undefined8 *)(plVar4[1] + (lVar3 + uVar14 * (long)(int)plVar4[5]) * 8);
      }
    }
    puVar10 = (undefined8 *)param_1[10];
    lVar3 = *plVar1;
    puVar8 = (undefined8 *)param_1[9];
    local_198 = plVar4;
    if (puVar8 == puVar10) {
      FUN_001ea94c(plVar1,&local_198);
    }
    else {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = plVar4;
      }
      param_1[9] = param_1[9] + 8;
    }
    if ((ulong)((long)puVar10 - lVar3 >> 3) < (ulong)(param_1[10] - *plVar1 >> 3)) {
      lVar3 = tpidr_el0;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 1;
        FUN_0019e784(plVar1,param_1[9] - *plVar1 >> 3);
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 0;
      }
      lVar3 = tpidr_el0;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 1;
        lVar3 = param_1[9];
        lVar11 = *plVar1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar9 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1)
           , lVar9 != 0)) {
          *(long *)(lVar9 + 0x28) = *(long *)(lVar9 + 0x28) + (lVar3 - lVar11 >> 3);
        }
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 0;
      }
    }
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 5), lVar3 != 0)) {
        *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + 1;
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    local_190[0] = plVar2 + 1;
  } while( true );
}

