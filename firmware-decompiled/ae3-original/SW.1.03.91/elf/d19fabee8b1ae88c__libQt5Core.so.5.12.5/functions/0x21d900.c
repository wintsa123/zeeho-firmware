// 功能：功能未能确认；可见对 QByteArray::split、QByteArray::mid 的调用。
// rea decompile_all
// name: FUN_0021d900
// address: 0x21d900
// body: available
// range: 0x21d900-0x21db0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021d900(QByteArray *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QByteArray *pQVar6;
  int iVar7;
  longlong lVar8;
  undefined8 local_10;
  undefined8 local_8;
  
  cVar1 = *(char *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
  if (cVar1 == 'M') {
    QByteArray::split((char)param_1);
    iVar2 = FUN_0019a460(&local_10,0);
                    /* try { // try from 0021d958 to 0021d95b has its CatchHandler @ 0021db2c */
    QByteArray::mid(iVar2,1);
                    /* try { // try from 0021d968 to 0021d96b has its CatchHandler @ 0021db10 */
    iVar3 = QByteArray::toInt((QByteArray *)&local_8,(bool *)0x0,10);
    FUN_00198484((QByteArray *)&local_8);
    pQVar6 = (QByteArray *)FUN_0019a460(&local_10,1);
                    /* try { // try from 0021d98c to 0021da1f has its CatchHandler @ 0021db2c */
    iVar4 = QByteArray::toInt(pQVar6,(bool *)0x0,10);
    pQVar6 = (QByteArray *)FUN_0019a460(&local_10,2);
    iVar2 = QByteArray::toInt(pQVar6,(bool *)0x0,10);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    QDate::QDate((QDate *)&local_8,param_2,iVar3,1);
    iVar5 = QDate::dayOfWeek((QDate *)&local_8);
    iVar7 = iVar2 - iVar5;
    if (iVar5 <= iVar2) {
      iVar7 = iVar7 + -7;
    }
    local_8 = QDate::addDays((QDate *)&local_8,(long)iVar7);
    lVar8 = (longlong)(iVar4 * 7);
    while( true ) {
      local_8 = QDate::addDays((QDate *)&local_8,lVar8);
      iVar2 = QDate::month((QDate *)&local_8);
      local_10 = local_8;
      if (iVar3 == iVar2) break;
      lVar8 = -7;
    }
    FUN_00219bb8(&local_10);
  }
  else if (cVar1 == 'J') {
    QByteArray::mid((int)param_1,1);
                    /* try { // try from 0021da6c to 0021da6f has its CatchHandler @ 0021db34 */
    iVar2 = QByteArray::toInt((QByteArray *)&local_8,(bool *)0x0,10);
    FUN_00198484((QByteArray *)&local_8);
    QDate::QDate((QDate *)&local_8,param_2,1,1);
    local_10 = QDate::addDays((QDate *)&local_8,(long)(iVar2 + -1));
    iVar2 = QDate::year((QDate *)&local_10);
    cVar1 = QDate::isLeapYear(iVar2);
    if (cVar1 != '\0') {
      local_10 = QDate::addDays((QDate *)&local_10,-1);
    }
  }
  else {
    iVar2 = QByteArray::toInt(param_1,(bool *)0x0,10);
    QDate::QDate((QDate *)&local_8,param_2,1,1);
    local_10 = QDate::addDays((QDate *)&local_8,(long)(iVar2 + -1));
  }
  return local_10;
}

