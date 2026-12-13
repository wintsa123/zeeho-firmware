// 功能：功能未能确认；可见对 QRegExp::QRegExp、QString::indexOf 的调用。
// rea decompile_all
// name: FUN_001d64e0
// address: 0x1d64e0
// body: available
// range: 0x1d64e0-0x1d68db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001d64e0(QString *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QString *pQVar5;
  ulong uVar6;
  ulong unaff_x22;
  long *plVar7;
  undefined1 auVar8 [16];
  uint local_38 [2];
  uint local_30 [2];
  QRegExp aQStack_28 [8];
  QRegExp aQStack_20 [8];
  long *local_18;
  long *local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = (long *)&DAT_00360a38;
                    /* try { // try from 001d6524 to 001d6527 has its CatchHandler @ 001d68dc */
  QRegExp::QRegExp(aQStack_28,(QDate *)&local_10,1,0);
  FUN_00198570((QDate *)&local_10);
                    /* try { // try from 001d653c to 001d6557 has its CatchHandler @ 001d6940 */
  iVar2 = QString::indexOf(param_1,aQStack_28,0);
  if (iVar2 == 0) {
    QRegExp::capturedTexts(aQStack_28);
    pQVar5 = (QString *)FUN_0019a460(aQStack_20,3);
                    /* try { // try from 001d656c to 001d66ab has its CatchHandler @ 001d68f0 */
    iVar2 = QString::toInt(pQVar5,(bool *)0x0,10);
    local_10 = (long *)FUN_0019a460(aQStack_20,2);
    local_8 = 0;
    local_4 = 0;
    if (local_10 != (long *)0x0) {
      local_4 = *(undefined4 *)(*local_10 + 4);
    }
    iVar3 = FUN_001d3978((QDate *)&local_10);
    pQVar5 = (QString *)FUN_0019a460(aQStack_20,1);
    iVar4 = QString::toInt(pQVar5,(bool *)0x0,10);
    QDate::QDate((QDate *)&local_18,iVar2,iVar3,iVar4);
    pQVar5 = (QString *)FUN_0019a460(aQStack_20,4);
    if (*(int *)(*(long *)pQVar5 + 4) == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar2 = QString::toInt(pQVar5,(bool *)0x0,10);
      pQVar5 = (QString *)FUN_0019a460(aQStack_20,5);
      iVar3 = QString::toInt(pQVar5,(bool *)0x0,10);
      pQVar5 = (QString *)FUN_0019a460(aQStack_20,6);
      iVar4 = QString::toInt(pQVar5,(bool *)0x0,10);
      QTime::QTime((QTime *)local_38,iVar2,iVar3,iVar4,0);
      uVar6 = (ulong)local_38[0];
    }
    pQVar5 = (QString *)FUN_0019a460(aQStack_20,7);
    cVar1 = QString::operator==(pQVar5,1,&DAT_00360cbb);
    pQVar5 = (QString *)FUN_0019a460(aQStack_20,8);
    iVar3 = QString::toInt(pQVar5,(bool *)0x0,10);
    pQVar5 = (QString *)FUN_0019a460(aQStack_20,9);
    iVar4 = QString::toInt(pQVar5,(bool *)0x0,10);
    iVar2 = 0x3c;
    if (cVar1 == '\0') {
      iVar2 = -0x3c;
    }
    unaff_x22 = (ulong)(uint)((iVar4 + iVar3 * 0x3c) * iVar2);
    FUN_0019e79c(aQStack_20);
    plVar7 = local_18;
  }
  else {
    local_10 = (long *)&DAT_00360b60;
                    /* try { // try from 001d671c to 001d671f has its CatchHandler @ 001d690c */
    QRegExp::QRegExp(aQStack_20,(QDate *)&local_10,1,0);
    FUN_00198570((QDate *)&local_10);
                    /* try { // try from 001d6734 to 001d674f has its CatchHandler @ 001d6938 */
    iVar2 = QString::indexOf(param_1,aQStack_20,0);
    if (iVar2 == 0) {
      QRegExp::capturedTexts(aQStack_20);
      pQVar5 = (QString *)FUN_0019a460(&local_18,6);
                    /* try { // try from 001d6764 to 001d68a3 has its CatchHandler @ 001d6920 */
      iVar2 = QString::toInt(pQVar5,(bool *)0x0,10);
      local_10 = (long *)FUN_0019a460(&local_18,1);
      local_8 = 0;
      local_4 = 0;
      if (local_10 != (long *)0x0) {
        local_4 = *(undefined4 *)(*local_10 + 4);
      }
      iVar3 = FUN_001d3978((QDate *)&local_10);
      pQVar5 = (QString *)FUN_0019a460(&local_18,2);
      iVar4 = QString::toInt(pQVar5,(bool *)0x0,10);
      QDate::QDate((QDate *)&local_10,iVar2,iVar3,iVar4);
      pQVar5 = (QString *)FUN_0019a460(&local_18,3);
      plVar7 = local_10;
      if (*(int *)(*(long *)pQVar5 + 4) == 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar2 = QString::toInt(pQVar5,(bool *)0x0,10);
        pQVar5 = (QString *)FUN_0019a460(&local_18,4);
        iVar3 = QString::toInt(pQVar5,(bool *)0x0,10);
        pQVar5 = (QString *)FUN_0019a460(&local_18,5);
        iVar4 = QString::toInt(pQVar5,(bool *)0x0,10);
        QTime::QTime((QTime *)local_30,iVar2,iVar3,iVar4,0);
        uVar6 = (ulong)local_30[0];
      }
      pQVar5 = (QString *)FUN_0019a460(&local_18,7);
      cVar1 = QString::operator==(pQVar5,1,&DAT_00360cbb);
      pQVar5 = (QString *)FUN_0019a460(&local_18,8);
      iVar3 = QString::toInt(pQVar5,(bool *)0x0,10);
      pQVar5 = (QString *)FUN_0019a460(&local_18,9);
      iVar4 = QString::toInt(pQVar5,(bool *)0x0,10);
      iVar2 = 0x3c;
      if (cVar1 == '\0') {
        iVar2 = -0x3c;
      }
      unaff_x22 = (ulong)(uint)((iVar4 + iVar3 * 0x3c) * iVar2);
      FUN_0019e79c(&local_18);
    }
    else {
      uVar6 = 0xffffffff;
      plVar7 = (long *)0x8000000000000000;
    }
    QRegExp::~QRegExp(aQStack_20);
  }
  QRegExp::~QRegExp(aQStack_28);
  auVar8._8_8_ = uVar6 | unaff_x22 << 0x20;
  auVar8._0_8_ = plVar7;
  return auVar8;
}

