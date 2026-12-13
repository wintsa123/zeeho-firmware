// 功能：QTextCursorPrivate：清除 Cells。
// rea decompile_all
// name: QTextCursorPrivate::clearCells
// address: 0x2bd840
// body: available
// range: 0x2bd840-0x2bd907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursorPrivate::clearCells(QTextTable*, int, int, int, int, QTextUndoCommand::Operation) */

void __thiscall
QTextCursorPrivate::clearCells
          (QTextCursorPrivate *this,int param_2_00,int param_2,int param_3,int param_4,int param_5,
          undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QTextTableCell aQStack_10 [16];
  
  param_4 = param_2 + param_4;
  FUN_002ae75c(*(undefined8 *)(this + 8));
  for (; param_2 < param_4; param_2 = param_2 + 1) {
    for (iVar3 = param_3; iVar3 < param_3 + param_5; iVar3 = iVar3 + 1) {
      QTextTable::cellAt(param_2_00,param_2);
      iVar1 = QTextTableCell::firstPosition(aQStack_10);
      iVar2 = QTextTableCell::lastPosition(aQStack_10);
      QTextDocumentPrivate::remove(*(QTextDocumentPrivate **)(this + 8),iVar1,iVar2 - iVar1,param_7)
      ;
    }
  }
  QTextDocumentPrivate::endEditBlock(*(QTextDocumentPrivate **)(this + 8));
  return;
}

