// 功能：QDateTimeParser：读取 Digit。
// rea decompile_all
// name: QDateTimeParser::getDigit
// address: 0x2229ac
// body: available
// range: 0x2229ac-0x222bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::getDigit(QDateTime const&, int) const */

ulong __thiscall QDateTimeParser::getDigit(QDateTimeParser *this,QDateTime *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auStack_30 [8];
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if ((param_2 < 0) || (lVar4 = *(long *)(this + 0x20), *(int *)(lVar4 + 4) <= param_2)) {
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QDateTime::toString(auStack_30,param_1,0);
                    /* try { // try from 00222a10 to 00222a13 has its CatchHandler @ 00222c0c */
    FUN_00198520(&local_28,auStack_30);
                    /* try { // try from 00222b30 to 00222b33 has its CatchHandler @ 00222bf0 */
    QMessageLogger::warning
              ((char *)&local_20,"QDateTimeParser::getDigit() Internal error (%s %d)",
               local_28 + *(long *)(local_28 + 0x10),(ulong)(uint)param_2);
  }
  else {
    iVar2 = *(int *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)param_2 * 0x10);
    if (iVar2 == 0x40) {
      uVar3 = QDateTime::offsetFromUtc(param_1);
      return uVar3;
    }
    if (iVar2 < 0x41) {
      if (iVar2 == 4) {
        uVar1 = QDateTime::time(param_1);
        local_20 = CONCAT44(local_20._4_4_,uVar1);
        uVar3 = QTime::second((QTime *)&local_20);
        return uVar3;
      }
      if (iVar2 < 5) {
        if (iVar2 == 1) {
          uVar1 = QDateTime::time(param_1);
          local_20 = CONCAT44(local_20._4_4_,uVar1);
          iVar2 = QTime::hour((QTime *)&local_20);
          return (ulong)(0xb < iVar2);
        }
        if (iVar2 == 2) {
          uVar1 = QDateTime::time(param_1);
          local_20 = CONCAT44(local_20._4_4_,uVar1);
          uVar3 = QTime::msec((QTime *)&local_20);
          return uVar3;
        }
      }
      else {
        if ((iVar2 == 0x10) || (iVar2 == 0x20)) {
          uVar1 = QDateTime::time(param_1);
          local_20 = CONCAT44(local_20._4_4_,uVar1);
          uVar3 = QTime::hour((QTime *)&local_20);
          return uVar3;
        }
        if (iVar2 == 8) {
          uVar1 = QDateTime::time(param_1);
          local_20 = CONCAT44(local_20._4_4_,uVar1);
          uVar3 = QTime::minute((QTime *)&local_20);
          return uVar3;
        }
      }
    }
    else {
      if (iVar2 == 0x400) {
LAB_00222b00:
        local_20 = QDateTime::date(param_1);
        uVar3 = QDate::year((QDate *)&local_20);
        return uVar3;
      }
      if (iVar2 < 0x401) {
        if (iVar2 == 0x100) {
LAB_00222b88:
          local_20 = QDateTime::date(param_1);
          uVar3 = QDate::day((QDate *)&local_20);
          return uVar3;
        }
        if (iVar2 == 0x200) {
          local_20 = QDateTime::date(param_1);
          uVar3 = QDate::month((QDate *)&local_20);
          return uVar3;
        }
      }
      else {
        if ((iVar2 == 0x1000) || (iVar2 == 0x2000)) goto LAB_00222b88;
        if (iVar2 == 0x800) goto LAB_00222b00;
      }
    }
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QDateTime::toString(auStack_30,param_1,0);
                    /* try { // try from 00222a84 to 00222a87 has its CatchHandler @ 00222c18 */
    FUN_00198520(&local_28,auStack_30);
                    /* try { // try from 00222bd4 to 00222bd7 has its CatchHandler @ 00222c14 */
    QMessageLogger::warning
              ((char *)&local_20,"QDateTimeParser::getDigit() Internal error 2 (%s %d)",
               local_28 + *(long *)(local_28 + 0x10),(ulong)(uint)param_2);
  }
  FUN_00198484(&local_28);
  FUN_00198570(auStack_30);
  return 0xffffffff;
}

