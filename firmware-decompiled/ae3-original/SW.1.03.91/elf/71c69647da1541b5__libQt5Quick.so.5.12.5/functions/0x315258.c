// 功能：功能未能确认；可见对 QTextDocument::begin、QTextDocument::end 的调用。
// rea decompile_all
// name: QQuickTextEdit::q_textChanged
// address: 0x315258
// body: available
// range: 0x315258-0x31533f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEdit::q_textChanged() */

void __thiscall QQuickTextEdit::q_textChanged(QQuickTextEdit *this)

{
  undefined4 uVar1;
  QQuickTextEditPrivate *this_00;
  long local_20;
  int local_18;
  long local_10;
  int local_8;
  
  this_00 = *(QQuickTextEditPrivate **)(this + 8);
  this_00[0x231] = (QQuickTextEditPrivate)((byte)this_00[0x231] & 0xf7);
  QTextDocument::begin();
  while ((QTextDocument::end(), local_20 != local_10 || (local_18 != local_8))) {
    QTextBlock::text();
    uVar1 = QQuickTextEditPrivate::textDirection(this_00,(QString *)&local_10);
    *(undefined4 *)(this_00 + 0x220) = uVar1;
    FUN_0021a56c((QString *)&local_10);
    if (*(int *)(this_00 + 0x220) != 2) break;
    QTextBlock::next();
    local_20 = local_10;
    local_18 = local_8;
  }
  QQuickTextEditPrivate::determineHorizontalAlignment(this_00);
  QQuickTextEditPrivate::updateDefaultTextOption(this_00);
  updateSize();
  textChanged(this);
  return;
}

