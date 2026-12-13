// 功能：功能未能确认；可见对 QTextDocumentPrivate::frameAt、QTextFrame::parentFrame 的调用。
// rea decompile_all
// name: QTextCursorPrivate::adjustCursor
// address: 0x2c07d0
// body: available
// range: 0x2c07d0-0x2c0a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursorPrivate::adjustCursor(QTextCursor::MoveOperation) */

void __thiscall QTextCursorPrivate::adjustCursor(QTextCursorPrivate *this,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  QTextFrame *pQVar6;
  QTextFrame *pQVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *local_28;
  QTextFrame *local_20;
  int local_18;
  QTextFrame *local_10;
  int local_8;
  
  *(int *)(this + 0x20) = *(int *)(this + 0x1c);
  if (*(int *)(this + 0x1c) == *(int *)(this + 0x18)) {
    return;
  }
  pQVar6 = (QTextFrame *)
           QTextDocumentPrivate::frameAt(*(QTextDocumentPrivate **)(this + 8),*(int *)(this + 0x18))
  ;
  pQVar7 = (QTextFrame *)
           QTextDocumentPrivate::frameAt(*(QTextDocumentPrivate **)(this + 8),*(int *)(this + 0x20))
  ;
  if (pQVar6 == pQVar7) goto LAB_002c097c;
  local_28 = &QListData::shared_null;
  local_20 = (QTextFrame *)&QListData::shared_null;
  for (local_10 = pQVar6; local_10 != (QTextFrame *)0x0;
      local_10 = (QTextFrame *)QTextFrame::parentFrame(local_10)) {
    FUN_002c2360(&local_28,&local_10);
  }
  for (local_10 = pQVar7; local_10 != (QTextFrame *)0x0;
      local_10 = (QTextFrame *)QTextFrame::parentFrame(local_10)) {
    FUN_002c2360(&local_20,&local_10);
  }
  iVar4 = 1;
  iVar1 = FUN_001fa21c(&local_28);
  iVar2 = FUN_001fa21c(&local_20);
  iVar3 = iVar1;
  if (iVar2 < iVar1) {
    iVar3 = iVar2;
  }
  for (; iVar4 < iVar3; iVar4 = iVar4 + 1) {
    plVar8 = (long *)FUN_0020da18(&local_28,iVar4);
    plVar9 = (long *)FUN_0020da18(&local_20,iVar4);
    if (*plVar8 != *plVar9) break;
  }
  if (param_2 < 0xb) {
    if (iVar4 < iVar1) {
      puVar10 = (undefined8 *)FUN_0020da18(&local_28,iVar4);
      iVar3 = QTextFrame::firstPosition((QTextFrame *)*puVar10);
      iVar3 = iVar3 + -1;
LAB_002c091c:
      *(int *)(this + 0x18) = iVar3;
    }
  }
  else if (iVar4 < iVar1) {
    puVar10 = (undefined8 *)FUN_0020da18(&local_28,iVar4);
    iVar3 = QTextFrame::lastPosition((QTextFrame *)*puVar10);
    iVar3 = iVar3 + 1;
    goto LAB_002c091c;
  }
  iVar3 = FUN_001fa21c(&local_20);
  if (*(int *)(this + 0x18) < *(int *)(this + 0x20)) {
    if (iVar4 < iVar3) {
      puVar10 = (undefined8 *)FUN_0020da18(&local_20,iVar4);
      iVar3 = QTextFrame::lastPosition((QTextFrame *)*puVar10);
      iVar3 = iVar3 + 1;
LAB_002c0958:
      *(int *)(this + 0x20) = iVar3;
    }
  }
  else if (iVar4 < iVar3) {
    puVar10 = (undefined8 *)FUN_0020da18(&local_20,iVar4);
    iVar3 = QTextFrame::firstPosition((QTextFrame *)*puVar10);
    iVar3 = iVar3 + -1;
    goto LAB_002c0958;
  }
  puVar10 = (undefined8 *)FUN_0020da18(&local_28,iVar4 + -1);
  pQVar7 = (QTextFrame *)*puVar10;
  FUN_002a02a4(&local_20);
  FUN_002a02a4(&local_28);
LAB_002c097c:
  lVar11 = FUN_002bc434(pQVar7);
  if (lVar11 != 0) {
    QTextTable::cellAt((int)lVar11);
    QTextTable::cellAt((int)lVar11);
    if ((local_20 != local_10) || (local_18 != local_8)) {
      iVar4 = QTextTableCell::firstPosition((QTextTableCell *)&local_20);
      *(int *)(this + 0x18) = iVar4;
      if (iVar4 < *(int *)(this + 0x20)) {
        uVar5 = QTextTableCell::lastPosition((QTextTableCell *)&local_10);
      }
      else {
        uVar5 = QTextTableCell::firstPosition((QTextTableCell *)&local_10);
      }
      *(undefined4 *)(this + 0x20) = uVar5;
    }
    *(undefined4 *)(this + 0x24) = 0xffffffff;
  }
  return;
}

