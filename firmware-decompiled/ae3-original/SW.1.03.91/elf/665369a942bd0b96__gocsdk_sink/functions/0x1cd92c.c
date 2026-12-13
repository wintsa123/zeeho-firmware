// 功能：功能未能确认；可见对 operator_new__、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001cd92c
// address: 0x1cd92c
// body: available
// range: 0x1cd92c-0x1cdb1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cda28 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cda64 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cdaa0 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cdad4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cd92c(long *param_1,ulong param_2,int param_3,ulong param_4)

{
  ulong uVar1;
  undefined2 *puVar2;
  void *pvVar3;
  undefined2 *puVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  
  uVar7 = (long)param_3 * param_2;
  if (uVar7 < 0x3f80000000000001) {
    uVar1 = uVar7 * 2;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  puVar2 = operator_new__(uVar1);
  puVar4 = puVar2;
  while (uVar7 = uVar7 - 1, uVar7 != 0xffffffffffffffff) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *param_1 = (long)puVar2;
  uVar7 = (long)param_3 * param_4;
  if (uVar7 < 0xfe0000000000001) {
    uVar1 = uVar7 * 8;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new__(uVar1);
  param_1[1] = (long)pvVar3;
  if (uVar7 < 0xfe0000000000001) {
    uVar7 = uVar7 * 8;
  }
  else {
    uVar7 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new__(uVar7);
  param_1[2] = (long)pvVar3;
  param_1[3] = param_2;
  uVar7 = 0;
  if (param_4 != 0) {
    uVar7 = param_2 / param_4;
  }
  param_1[4] = uVar7;
  *(int *)(param_1 + 5) = param_3;
  param_1[6] = param_4;
  iVar6 = 0;
  do {
    if ((int)param_1[5] <= iVar6) {
      return;
    }
    for (uVar7 = 0; uVar7 < (ulong)param_1[6]; uVar7 = uVar7 + 1) {
      lVar5 = (long)iVar6;
      if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int*; D = rtc::DefaultDeleter<short int* []>; rtc::scoped_ptr<T [], D>::element_type = short int*; size_t = long unsigned int]"
                     );
      }
      if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int; D = rtc::DefaultDeleter<short int []>; rtc::scoped_ptr<T [], D>::element_type = short int; size_t = long unsigned int]"
                     );
      }
      *(ulong *)(param_1[1] + (lVar5 + (long)(int)param_1[5] * uVar7) * 8) =
           *param_1 + (uVar7 * param_1[4] + lVar5 * param_1[3]) * 2;
      if (param_1[2] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int*; D = rtc::DefaultDeleter<short int* []>; rtc::scoped_ptr<T [], D>::element_type = short int*; size_t = long unsigned int]"
                     );
      }
      if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int*; D = rtc::DefaultDeleter<short int* []>; rtc::scoped_ptr<T [], D>::element_type = short int*; size_t = long unsigned int]"
                     );
      }
      *(undefined8 *)(param_1[2] + (uVar7 + lVar5 * param_1[6]) * 8) =
           *(undefined8 *)(param_1[1] + (lVar5 + (long)(int)param_1[5] * uVar7) * 8);
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

