// 功能：功能未能确认；可见对 operator_new__、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001ef4cc
// address: 0x1ef4cc
// body: available
// range: 0x1ef4cc-0x1ef88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ef5d4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ef610 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ef648 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ef678 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ef794 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ef7d0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ef80c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ef840 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001ef4cc(undefined1 *param_1,ulong param_2,int param_3,ulong param_4)

{
  ulong uVar1;
  undefined2 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  
  *param_1 = 1;
  uVar9 = param_2 * (long)param_3;
  if (uVar9 < 0x3f80000000000001) {
    uVar1 = uVar9 * 2;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  puVar2 = operator_new__(uVar1);
  puVar5 = puVar2;
  while (uVar9 = uVar9 - 1, uVar9 != 0xffffffffffffffff) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 **)(param_1 + 8) = puVar2;
  uVar9 = param_4 * (long)param_3;
  if (uVar9 < 0xfe0000000000001) {
    uVar1 = uVar9 * 8;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new__(uVar1);
  *(void **)(param_1 + 0x10) = pvVar3;
  if (uVar9 < 0xfe0000000000001) {
    uVar9 = uVar9 * 8;
  }
  else {
    uVar9 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new__(uVar9);
  *(void **)(param_1 + 0x18) = pvVar3;
  *(ulong *)(param_1 + 0x20) = param_2;
  uVar9 = 0;
  if (param_4 != 0) {
    uVar9 = param_2 / param_4;
  }
  *(ulong *)(param_1 + 0x28) = uVar9;
  *(int *)(param_1 + 0x30) = param_3;
  *(ulong *)(param_1 + 0x38) = param_4;
  for (iVar8 = 0; iVar8 < *(int *)(param_1 + 0x30); iVar8 = iVar8 + 1) {
    for (uVar9 = 0; uVar9 < *(ulong *)(param_1 + 0x38); uVar9 = uVar9 + 1) {
      lVar7 = (long)iVar8;
      if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int*; D = rtc::DefaultDeleter<short int* []>; rtc::scoped_ptr<T [], D>::element_type = short int*; size_t = long unsigned int]"
                     );
      }
      if (*(long *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int; D = rtc::DefaultDeleter<short int []>; rtc::scoped_ptr<T [], D>::element_type = short int; size_t = long unsigned int]"
                     );
      }
      *(ulong *)(*(long *)(param_1 + 0x10) + (lVar7 + (long)*(int *)(param_1 + 0x30) * uVar9) * 8) =
           *(long *)(param_1 + 8) +
           (uVar9 * *(long *)(param_1 + 0x28) + lVar7 * *(long *)(param_1 + 0x20)) * 2;
      if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int*; D = rtc::DefaultDeleter<short int* []>; rtc::scoped_ptr<T [], D>::element_type = short int*; size_t = long unsigned int]"
                     );
      }
      if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int*; D = rtc::DefaultDeleter<short int* []>; rtc::scoped_ptr<T [], D>::element_type = short int*; size_t = long unsigned int]"
                     );
      }
      *(undefined8 *)(*(long *)(param_1 + 0x18) + (uVar9 + lVar7 * *(long *)(param_1 + 0x38)) * 8) =
           *(undefined8 *)
            (*(long *)(param_1 + 0x10) + (lVar7 + uVar9 * (long)*(int *)(param_1 + 0x30)) * 8);
    }
  }
  param_1[0x40] = 1;
  uVar9 = param_2 * (long)param_3;
  if (uVar9 < 0x1fc0000000000001) {
    uVar1 = uVar9 * 4;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  puVar4 = operator_new__(uVar1);
  puVar6 = puVar4;
  while (uVar9 = uVar9 - 1, uVar9 != 0xffffffffffffffff) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 **)(param_1 + 0x48) = puVar4;
  uVar9 = param_4 * (long)param_3;
  if (uVar9 < 0xfe0000000000001) {
    uVar1 = uVar9 * 8;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new__(uVar1);
  *(void **)(param_1 + 0x50) = pvVar3;
  if (uVar9 < 0xfe0000000000001) {
    uVar9 = uVar9 * 8;
  }
  else {
    uVar9 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new__(uVar9);
  *(void **)(param_1 + 0x58) = pvVar3;
  *(ulong *)(param_1 + 0x60) = param_2;
  uVar9 = 0;
  if (param_4 != 0) {
    uVar9 = param_2 / param_4;
  }
  *(ulong *)(param_1 + 0x68) = uVar9;
  *(int *)(param_1 + 0x70) = param_3;
  *(ulong *)(param_1 + 0x78) = param_4;
  iVar8 = 0;
  do {
    if (*(int *)(param_1 + 0x70) <= iVar8) {
      return;
    }
    for (uVar9 = 0; uVar9 < *(ulong *)(param_1 + 0x78); uVar9 = uVar9 + 1) {
      lVar7 = (long)iVar8;
      if (*(long *)(param_1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      if (*(long *)(param_1 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      *(ulong *)(*(long *)(param_1 + 0x50) + (lVar7 + (long)*(int *)(param_1 + 0x70) * uVar9) * 8) =
           *(long *)(param_1 + 0x48) +
           (uVar9 * *(long *)(param_1 + 0x68) + lVar7 * *(long *)(param_1 + 0x60)) * 4;
      if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      if (*(long *)(param_1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      *(undefined8 *)(*(long *)(param_1 + 0x58) + (uVar9 + lVar7 * *(long *)(param_1 + 0x78)) * 8) =
           *(undefined8 *)
            (*(long *)(param_1 + 0x50) + (lVar7 + uVar9 * (long)*(int *)(param_1 + 0x70)) * 8);
    }
    iVar8 = iVar8 + 1;
  } while( true );
}

