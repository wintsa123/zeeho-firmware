// 功能：功能未能确认；可见对 QTextDocumentPrivate::frameAt、QTextTable::cellAt 的调用。
// rea decompile_all
// name: QTextCursorPrivate::aboutToRemoveCell
// address: 0x2be2c4
// body: available
// range: 0x2be2c4-0x2be613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursorPrivate::aboutToRemoveCell(int, int) */

void QTextCursorPrivate::aboutToRemoveCell(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  QTextTable *this;
  long local_60 [2];
  long local_50 [2];
  QTextTableCell aQStack_40 [16];
  QTextTableCell aQStack_30 [16];
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  uVar5 = (ulong)(uint)param_1;
  if (*(int *)(uVar5 + 0x18) == *(int *)(uVar5 + 0x1c)) {
    return;
  }
  QTextDocumentPrivate::frameAt(*(QTextDocumentPrivate **)(uVar5 + 8),*(int *)(uVar5 + 0x18));
  this = (QTextTable *)FUN_002bc434();
  if (this == (QTextTable *)0x0) {
    return;
  }
  iVar3 = (int)this;
  QTextTable::cellAt(iVar3);
  QTextTable::cellAt(iVar3);
  if (local_60[0] == 0) {
    return;
  }
  if (local_50[0] == 0) {
    return;
  }
  QTextTable::cellAt(iVar3);
  QTextTable::cellAt(iVar3);
  iVar1 = QTextTableCell::row(aQStack_40);
  iVar2 = QTextTableCell::row((QTextTableCell *)local_60);
  if (iVar2 <= iVar1) {
    iVar1 = QTextTableCell::row(aQStack_30);
    iVar2 = QTextTableCell::row((QTextTableCell *)local_50);
    if (iVar1 <= iVar2) {
      iVar1 = QTextTableCell::column(aQStack_40);
      iVar2 = QTextTableCell::column((QTextTableCell *)local_60);
      if (iVar2 <= iVar1) {
        iVar1 = QTextTableCell::column(aQStack_30);
        iVar2 = QTextTableCell::column((QTextTableCell *)local_50);
        if (iVar1 <= iVar2) {
          local_20 = 0;
          iVar1 = QTextTableCell::row((QTextTableCell *)local_60);
          if (iVar1 == 0) {
            iVar1 = QTextTableCell::row((QTextTableCell *)local_50);
            iVar2 = QTextTable::rows(this);
            if (iVar1 != iVar2 + -1) goto LAB_002be494;
            iVar1 = QTextTableCell::row(aQStack_40);
            QTextTableCell::column((QTextTableCell *)local_50);
          }
          else {
LAB_002be494:
            iVar1 = QTextTableCell::column((QTextTableCell *)local_60);
            if (iVar1 != 0) goto LAB_002be53c;
            iVar1 = QTextTableCell::column((QTextTableCell *)local_50);
            iVar2 = QTextTable::columns(this);
            if (iVar1 != iVar2 + -1) goto LAB_002be53c;
            iVar1 = QTextTableCell::row((QTextTableCell *)local_50);
            QTextTableCell::column(aQStack_40);
            iVar1 = iVar1 + 1;
          }
          QTextTable::cellAt(iVar3,iVar1);
          local_20 = local_10;
          local_18 = local_8;
LAB_002be53c:
          if (local_20 == 0) {
            iVar3 = QTextFrame::lastPosition((QTextFrame *)this);
            iVar3 = iVar3 + 1;
          }
          else {
            iVar3 = QTextTableCell::firstPosition((QTextTableCell *)&local_20);
          }
          FUN_002c1f80(uVar5,iVar3);
          *(undefined8 *)(uVar5 + 0x10) = 0;
          *(int *)(uVar5 + 0x1c) = iVar3;
          *(int *)(uVar5 + 0x20) = iVar3;
          return;
        }
      }
    }
  }
  iVar1 = QTextTableCell::row(aQStack_40);
  iVar2 = QTextTableCell::row((QTextTableCell *)local_60);
  if (iVar2 <= iVar1) {
    iVar1 = QTextTableCell::row(aQStack_40);
    iVar2 = QTextTableCell::row((QTextTableCell *)local_50);
    if (iVar1 <= iVar2) {
      iVar1 = QTextTableCell::row(aQStack_30);
      iVar2 = QTextTableCell::row((QTextTableCell *)local_50);
      if (iVar2 < iVar1) {
        iVar1 = QTextTableCell::row((QTextTableCell *)local_50);
        QTextTableCell::column(aQStack_40);
        iVar1 = iVar1 + 1;
        goto LAB_002be5e8;
      }
    }
  }
  iVar1 = QTextTableCell::column(aQStack_40);
  iVar2 = QTextTableCell::column((QTextTableCell *)local_60);
  if (iVar1 < iVar2) {
    return;
  }
  iVar1 = QTextTableCell::column(aQStack_40);
  iVar2 = QTextTableCell::column((QTextTableCell *)local_50);
  if (iVar2 < iVar1) {
    return;
  }
  iVar1 = QTextTableCell::column(aQStack_30);
  iVar2 = QTextTableCell::column((QTextTableCell *)local_50);
  if (iVar1 <= iVar2) {
    return;
  }
  iVar1 = QTextTableCell::row(aQStack_40);
  QTextTableCell::column((QTextTableCell *)local_50);
LAB_002be5e8:
  QTextTable::cellAt(iVar3,iVar1);
  uVar4 = QTextTableCell::firstPosition((QTextTableCell *)&local_10);
  if (*(int *)(uVar5 + 0x18) < *(int *)(uVar5 + 0x1c)) {
    *(undefined4 *)(uVar5 + 0x18) = uVar4;
  }
  else {
    *(undefined4 *)(uVar5 + 0x1c) = uVar4;
    *(undefined4 *)(uVar5 + 0x20) = uVar4;
  }
  return;
}

