// 功能：功能未能确认；可见对 QString::isRightToLeft、QQuickTextPrivate::ensureDoc 的调用。
// rea decompile_all
// name: QQuickText::componentComplete
// address: 0x2fa6ec
// body: available
// range: 0x2fa6ec-0x2fa7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickText::componentComplete() */

void __thiscall QQuickText::componentComplete(QQuickText *this)

{
  byte bVar1;
  QQuickTextPrivate *this_00;
  undefined1 auStack_8 [8];
  
  this_00 = *(QQuickTextPrivate **)(this + 8);
  if (((byte)this_00[0x208] >> 1 & 1) != 0) {
    if (((byte)this_00[0x208] >> 2 & 1) == 0) {
      bVar1 = QString::isRightToLeft();
      this_00[0x209] =
           (QQuickTextPrivate)
           ((byte)this_00[0x209] & 0xe0 | (byte)this_00[0x209] & 0xf | (bVar1 & 1) << 4);
    }
    else {
      QQuickTextPrivate::ensureDoc(this_00);
      FUN_00310980(*(undefined8 *)((*(ulong *)(this_00 + 0x170) & 0xfffffffffffffffc) + 0x38),
                   this_00 + 0x178);
      QTextDocument::toPlainText();
      bVar1 = QString::isRightToLeft();
      this_00[0x209] =
           (QQuickTextPrivate)
           ((byte)this_00[0x209] & 0xe0 | (byte)this_00[0x209] & 0xf | (bVar1 & 1) << 4);
      FUN_0021a56c(auStack_8);
    }
    QQuickTextPrivate::determineHorizontalAlignment(this_00);
  }
  QQuickItem::componentComplete((QQuickItem *)this);
  if (((byte)this_00[0x208] >> 1 & 1) != 0) {
    QQuickTextPrivate::updateLayout(this_00);
  }
  return;
}

