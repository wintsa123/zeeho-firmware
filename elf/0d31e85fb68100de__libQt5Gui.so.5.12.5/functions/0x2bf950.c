// 功能：QTextCursor：删除 Char。
// rea decompile_all
// name: QTextCursor::deleteChar
// address: 0x2bf950
// body: available
// range: 0x2bf950-0x2bfa73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2bf9b4 to 0x1e8e60 QTextCursor::removeSelectedText (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2bfa5c to 0x1e39f0 QTextCursorPrivate::setX (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursor::deleteChar() */

void __thiscall QTextCursor::deleteChar(QTextCursor *this)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  QTextDocumentPrivate *pQVar6;
  
  if (*(long *)this == 0) {
    return;
  }
  FUN_002c22dc();
  if (*(long *)(*(long *)this + 8) != 0) {
    FUN_002c22dc(this);
    iVar1 = *(int *)(*(long *)this + 0x18);
    FUN_002c22dc(this);
    if (iVar1 != *(int *)(*(long *)this + 0x1c)) {
      removeSelectedText(this);
      return;
    }
    FUN_002c22dc();
    uVar4 = *(undefined8 *)this;
    FUN_002c22dc(this);
    cVar2 = QTextCursorPrivate::canDelete((int)uVar4);
    if (cVar2 != '\0') {
      FUN_002c22dc(this);
      pQVar6 = *(QTextDocumentPrivate **)(*(long *)this + 8);
      FUN_002c22dc(this);
      uVar3 = *(undefined4 *)(*(long *)this + 0x1c);
      FUN_002c22dc(this);
      lVar5 = *(long *)this;
      uVar3 = QTextDocumentPrivate::nextCursorPosition(pQVar6,uVar3,0);
      *(undefined4 *)(lVar5 + 0x1c) = uVar3;
      FUN_002c22dc(this);
      *(undefined4 *)(*(long *)this + 0x20) = *(undefined4 *)(lVar5 + 0x1c);
      FUN_002c22dc(this);
      QTextCursorPrivate::remove(*(QTextCursorPrivate **)this);
      FUN_002c22dc(this);
      QTextCursorPrivate::setX(*(QTextCursorPrivate **)this);
      return;
    }
  }
  return;
}

