// 功能：QTextCursorPrivate：设置 X。
// rea decompile_all
// name: QTextCursorPrivate::setX
// address: 0x2be784
// body: available
// range: 0x2be784-0x2be81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursorPrivate::setX() */

void __thiscall QTextCursorPrivate::setX(QTextCursorPrivate *this)

{
  int iVar1;
  int iVar2;
  QTextLayout *this_00;
  undefined8 uVar3;
  int local_24;
  QTextBlock aQStack_20 [16];
  QTextLine local_10 [16];
  
  if ((*(int *)(*(long *)(this + 8) + 0xa4) == 0) &&
     ((*(byte *)(*(long *)(this + 8) + 0x1a4) >> 1 & 1) == 0)) {
    FUN_002c2198(aQStack_20);
    this_00 = (QTextLayout *)blockLayout(this,aQStack_20);
    iVar1 = *(int *)(this + 0x18);
    iVar2 = QTextBlock::position(aQStack_20);
    local_10 = (QTextLine  [16])QTextLayout::lineForTextPosition(this_00,iVar1 - iVar2);
    if (local_10._8_8_ != 0) {
      local_24 = iVar1 - iVar2;
      uVar3 = QTextLine::cursorToX(local_10,&local_24,0);
      goto LAB_002be804;
    }
  }
  uVar3 = 0xbff0000000000000;
LAB_002be804:
  *(undefined8 *)(this + 0x10) = uVar3;
  return;
}

