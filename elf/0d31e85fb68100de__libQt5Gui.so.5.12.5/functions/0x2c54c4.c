// 功能：功能未能确认；可见对 cellAt、QTextCursor::QTextCursor 的调用。
// rea decompile_all
// name: QTextTable::rowEnd
// address: 0x2c54c4
// body: available
// range: 0x2c54c4-0x2c5567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextTable::rowEnd(QTextCursor const&) const */

void __thiscall QTextTable::rowEnd(QTextTable *this,QTextCursor *param_1)

{
  int iVar1;
  QTextCursor *in_x8;
  long lVar2;
  QTextDocumentPrivate *pQVar3;
  long local_20 [2];
  QTextDocumentPrivate *local_10;
  undefined4 local_8;
  
  lVar2 = *(long *)(this + 8);
  cellAt((QTextCursor *)this);
  if (local_20[0] == 0) {
    QTextCursor::QTextCursor(in_x8);
  }
  else {
    iVar1 = QTextTableCell::row((QTextTableCell *)local_20);
    if (iVar1 + 1 < *(int *)(lVar2 + 0xb8)) {
      local_8 = *(undefined4 *)
                 (*(long *)(lVar2 + 0xb0) + (long)((iVar1 + 1) * *(int *)(lVar2 + 0xbc)) * 4);
    }
    else {
      local_8 = *(undefined4 *)(lVar2 + 0x80);
    }
    pQVar3 = *(QTextDocumentPrivate **)(lVar2 + 0x70);
    local_10 = pQVar3 + 0xf8;
    iVar1 = FUN_002c702c(&local_10);
    QTextCursor::QTextCursor(in_x8,pQVar3,iVar1 + -1);
  }
  return;
}

