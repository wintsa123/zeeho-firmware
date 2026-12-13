// 功能：功能未能确认；可见对 tzset、QDate::getDate 的调用。
// rea decompile_all
// name: FUN_001d585c
// address: 0x1d585c
// body: available
// range: 0x1d585c-0x1d5b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_001d585c(long param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_30 [2];
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;
  undefined8 local_18;
  QDate aQStack_10 [8];
  undefined8 local_8;
  
  local_18 = 0x8000000000000000;
  local_30[0] = 0xffffffff;
  FUN_001d3838(param_1,(QDate *)&local_18,local_30);
  if (param_1 < 0x5265c01) {
    if (param_1 < -86400000) {
      tzset();
    }
    else {
      lVar1 = FUN_001d5690((QDate *)&local_18,local_30,param_2,param_5,&local_8);
      if ((local_8._0_1_ != (QDate)0x0) && (-1 < lVar1)) goto LAB_001d58f4;
    }
    lVar1 = param_1 + (int)_timezone * 1000;
    if (param_3 != (undefined8 *)0x0 || param_4 != (undefined4 *)0x0) {
      FUN_001d3838(param_1,param_3,param_4);
    }
    *param_2 = 0;
    if (param_5 == (undefined8 *)0x0) {
      return lVar1;
    }
    FUN_001d39ec(&local_8,0);
    uVar2 = *param_5;
    *param_5 = local_8;
    local_8 = uVar2;
    FUN_00198570(&local_8);
    return lVar1;
  }
  if (param_1 < 0x1f39d756c18) {
    lVar1 = FUN_001d5690((QDate *)&local_18,local_30,param_2,param_5,0);
LAB_001d58f4:
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = local_18;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_30[0];
    }
    return lVar1;
  }
  if (param_1 < 0x1f3a7c22419) {
    lVar1 = FUN_001d5690((QDate *)&local_18,local_30,param_2,param_5,(QDate *)&local_8);
    if ((local_8._0_1_ != (QDate)0x0) && (lVar1 < 0x1f3a29bc819)) goto LAB_001d58f4;
  }
  QDate::getDate((QDate *)&local_18,&iStack_24,&local_20,&local_1c);
  if ((local_20 == 2) && (local_1c == 0x1d)) {
    local_1c = 0x1c;
  }
  QDate::QDate(aQStack_10,0x7f5,local_20,local_1c);
  lVar3 = QDate::daysTo(aQStack_10,(QDate *)&local_18);
  uVar2 = FUN_001d5690(aQStack_10,local_30,param_2,param_5,0);
  if (param_3 != (undefined8 *)0x0) {
    uVar4 = QDate::addDays(aQStack_10,lVar3);
    *param_3 = uVar4;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_30[0];
  }
  local_8 = 0x8000000000000000;
  local_28 = -1;
  FUN_001d3838(uVar2,(QDate *)&local_8);
  lVar1 = QDate::addDays((QDate *)&local_8,lVar3);
  if (local_28 == -1) {
    local_28 = 0;
  }
  return (lVar1 + -0x253d8c) * 86400000 + (long)local_28;
}

