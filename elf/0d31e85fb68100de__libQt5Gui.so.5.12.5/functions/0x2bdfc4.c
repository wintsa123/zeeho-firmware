// 功能：功能未能确认；可见对 complexSelectionTable、QTextDocumentPrivate::remove 的调用。
// rea decompile_all
// name: QTextCursorPrivate::remove
// address: 0x2bdfc4
// body: available
// range: 0x2bdfc4-0x2be09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursorPrivate::remove() */

void __thiscall QTextCursorPrivate::remove(QTextCursorPrivate *this)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int local_10;
  int iStack_c;
  int local_8;
  int iStack_4;
  
  iVar1 = *(int *)(this + 0x18);
  if (*(int *)(this + 0x1c) != iVar1) {
    iVar2 = *(int *)(this + 0x20);
    *(undefined4 *)(this + 0x24) = 0xffffffff;
    iVar4 = iVar1;
    iVar5 = iVar2;
    if (iVar2 < iVar1) {
      iVar4 = iVar2;
      iVar5 = iVar1;
    }
    lVar3 = complexSelectionTable(this);
    if (lVar3 == 0) {
      QTextDocumentPrivate::remove
                (*(QTextDocumentPrivate **)(this + 8),iVar4,iVar5 - iVar4,iVar2 < iVar1);
      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x18);
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x18);
    }
    else {
      FUN_002ae75c(*(undefined8 *)(this + 8));
      selectedTableCells(this,&local_10,&local_8,&iStack_c,&iStack_4);
      clearCells(this,lVar3,local_10,iStack_c,local_8,iStack_4,iVar2 < iVar1);
      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x18);
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x18);
      QTextDocumentPrivate::endEditBlock(*(QTextDocumentPrivate **)(this + 8));
    }
  }
  return;
}

