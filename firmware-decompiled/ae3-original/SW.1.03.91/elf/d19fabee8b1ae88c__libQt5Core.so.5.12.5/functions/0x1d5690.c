// 功能：功能未能确认；可见对 QTime::msec、QDate::getDate 的调用。
// rea decompile_all
// name: FUN_001d5690
// address: 0x1d5690
// body: available
// range: 0x1d5690-0x1d585b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001d5690(QDate *param_1,QTime *param_2,int *param_3,undefined8 *param_4,undefined1 *param_5
                 )

{
  int iVar1;
  int iVar2;
  time_t tVar3;
  undefined8 uVar4;
  int local_4c;
  int local_48;
  int local_44;
  undefined8 local_40;
  tm local_38;
  
  iVar1 = QTime::msec(param_2);
  QDate::getDate(param_1,&local_4c,&local_48,&local_44);
  local_38.tm_sec = 0;
  local_38.tm_min = 0;
  local_38.tm_hour = 0;
  local_38.tm_mday = 0;
  local_38.tm_mon = 0;
  local_38.tm_year = 0;
  local_38.tm_wday = 0;
  local_38.tm_yday = 0;
  local_38.tm_isdst = 0;
  local_38._36_4_ = 0;
  local_38.tm_gmtoff = 0;
  local_38.tm_zone = (char *)0x0;
  iVar2 = QTime::second(param_2);
  local_38.tm_sec = iVar2;
  iVar2 = QTime::minute(param_2);
  local_38.tm_min = iVar2;
  local_38.tm_hour = QTime::hour(param_2);
  local_38.tm_mday = local_44;
  local_38.tm_mon = local_48 + -1;
  local_38.tm_year = local_4c + -0x76c;
  local_38.tm_isdst = *param_3;
  tVar3 = mktime(&local_38);
  if (tVar3 == -1) {
    *(undefined8 *)param_1 = 0x8000000000000000;
    *(undefined4 *)param_2 = 0xffffffff;
    *param_3 = -1;
    if (param_4 != (undefined8 *)0x0) {
      local_40 = *param_4;
      *param_4 = &QArrayData::shared_null;
      FUN_00198570();
    }
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 0;
    }
    goto LAB_001d57d4;
  }
  QDate::QDate((QDate *)&local_40,local_38.tm_year + 0x76c,local_38.tm_mon + 1,local_38.tm_mday);
  *(undefined8 *)param_1 = local_40;
  QTime::QTime((QTime *)&local_40,local_38.tm_hour,local_38.tm_min,local_38.tm_sec,iVar1);
  *(undefined4 *)param_2 = (undefined4)local_40;
  if (local_38.tm_isdst < 1) {
    if (local_38.tm_isdst == 0) {
      *param_3 = 0;
    }
    else {
      *param_3 = -1;
    }
    if (param_4 != (undefined8 *)0x0) {
      uVar4 = 0;
      goto LAB_001d57ac;
    }
  }
  else {
    uVar4 = 1;
    *param_3 = 1;
    if (param_4 != (undefined8 *)0x0) {
LAB_001d57ac:
      FUN_001d39ec((QDate *)&local_40,uVar4);
      uVar4 = *param_4;
      *param_4 = local_40;
      local_40 = uVar4;
      FUN_00198570((QDate *)&local_40);
    }
  }
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 1;
  }
LAB_001d57d4:
  return (long)iVar1 + tVar3 * 1000;
}

