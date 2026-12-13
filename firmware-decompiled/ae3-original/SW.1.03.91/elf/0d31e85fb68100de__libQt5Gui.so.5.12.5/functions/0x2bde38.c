// 功能：功能未能确认；可见对 QTextDocumentPrivate::frameAt、QTextTable::cellAt 的调用。
// rea decompile_all
// name: QTextCursorPrivate::selectedTableCells
// address: 0x2bde38
// body: available
// range: 0x2bde38-0x2bdfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursorPrivate::selectedTableCells(int*, int*, int*, int*) const */

void __thiscall
QTextCursorPrivate::selectedTableCells
          (QTextCursorPrivate *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long local_20;
  int local_18;
  long local_10;
  int local_8;
  
  *param_1 = -1;
  *param_3 = -1;
  *param_2 = -1;
  *param_4 = -1;
  if (*(int *)(this + 0x18) == *(int *)(this + 0x1c)) {
    return;
  }
  QTextDocumentPrivate::frameAt(*(QTextDocumentPrivate **)(this + 8),*(int *)(this + 0x18));
  lVar6 = FUN_002bc434();
  if (lVar6 != 0) {
    QTextTable::cellAt((int)lVar6);
    QTextTable::cellAt((int)lVar6);
    if ((local_20 != local_10) || (local_18 != local_8)) {
      iVar1 = QTextTableCell::row((QTextTableCell *)&local_20);
      iVar2 = QTextTableCell::row((QTextTableCell *)&local_10);
      if (iVar2 < iVar1) {
        iVar1 = iVar2;
      }
      *param_1 = iVar1;
      iVar1 = QTextTableCell::column((QTextTableCell *)&local_20);
      iVar2 = QTextTableCell::column((QTextTableCell *)&local_10);
      if (iVar2 < iVar1) {
        iVar1 = iVar2;
      }
      *param_3 = iVar1;
      iVar2 = QTextTableCell::row((QTextTableCell *)&local_20);
      iVar3 = QTextTableCell::rowSpan();
      iVar4 = QTextTableCell::row((QTextTableCell *)&local_10);
      iVar5 = QTextTableCell::rowSpan();
      iVar1 = iVar4 + iVar5;
      if (iVar4 + iVar5 < iVar2 + iVar3) {
        iVar1 = iVar2 + iVar3;
      }
      *param_2 = iVar1 - *param_1;
      iVar2 = QTextTableCell::column((QTextTableCell *)&local_20);
      iVar3 = QTextTableCell::columnSpan();
      iVar4 = QTextTableCell::column((QTextTableCell *)&local_10);
      iVar5 = QTextTableCell::columnSpan();
      iVar1 = iVar4 + iVar5;
      if (iVar4 + iVar5 < iVar2 + iVar3) {
        iVar1 = iVar2 + iVar3;
      }
      *param_4 = iVar1 - *param_3;
    }
  }
  return;
}

