// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001b7170
// address: 0x1b7170
// body: available
// range: 0x1b7170-0x1b743f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b72d0 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b72f0 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7310 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7330 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7350 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7370 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7390 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b73ac to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b73c4 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b73dc to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b73f4 to 0x193ae0 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_001b7170(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (*param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_sec >= 0","libplist/src/time64.c",0x117,"check_tm");
  }
  if (0x3d < *param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_sec <= 61","libplist/src/time64.c",0x118,"check_tm");
  }
  if (param_1[1] < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_min >= 0","libplist/src/time64.c",0x11a,"check_tm");
  }
  if (0x3b < param_1[1]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_min <= 59","libplist/src/time64.c",0x11b,"check_tm");
  }
  if (param_1[2] < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_hour >= 0","libplist/src/time64.c",0x11d,"check_tm");
  }
  if (0x17 < param_1[2]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_hour <= 23","libplist/src/time64.c",0x11e,"check_tm");
  }
  if (param_1[3] < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_mday >= 1","libplist/src/time64.c",0x120,"check_tm");
  }
  uVar2 = param_1[5];
  iVar1 = uVar2 + 0x76c;
  uVar4 = 1;
  if ((iVar1 % 400 != 0) && (uVar4 = 0, (uVar2 & 3) == 0)) {
    uVar4 = (uint)(iVar1 % 100 != 0);
  }
  iVar3 = param_1[4];
  if ((int)(uint)(byte)(&DAT_002e9f30)[(long)iVar3 + (long)(int)uVar4 * 0xc] < param_1[3]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_mday <= days_in_month[IS_LEAP(tm->tm_year)][tm->tm_mon]",
                  "libplist/src/time64.c",0x121,"check_tm");
  }
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_mon >= 0","libplist/src/time64.c",0x123,"check_tm");
  }
  if (0xb < iVar3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_mon <= 11","libplist/src/time64.c",0x124,"check_tm");
  }
  if (param_1[6] < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_wday >= 0","libplist/src/time64.c",0x126,"check_tm");
  }
  if (6 < param_1[6]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_wday <= 6","libplist/src/time64.c",0x127,"check_tm");
  }
  if (param_1[7] < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_yday >= 0","libplist/src/time64.c",0x129,"check_tm");
  }
  iVar3 = 0x16e;
  if ((iVar1 % 400 != 0) && (iVar3 = 0x16d, (uVar2 & 3) == 0)) {
    iVar3 = (iVar1 % 100 != 0) + 0x16d;
  }
  if (iVar3 < param_1[7]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_yday <= length_of_year[IS_LEAP(tm->tm_year)]","libplist/src/time64.c",
                  0x12a,"check_tm");
  }
  return 1;
}

