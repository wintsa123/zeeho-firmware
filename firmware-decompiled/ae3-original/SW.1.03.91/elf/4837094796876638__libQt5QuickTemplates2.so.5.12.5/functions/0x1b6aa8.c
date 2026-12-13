// 功能：调用 QQuickPane::contentChildrenChanged 处理状态变化。
// rea decompile_all
// name: QQuickPanePrivate::contentChildrenChange
// address: 0x1b6aa8
// body: available
// range: 0x1b6aa8-0x1b6b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPanePrivate::contentChildrenChange() */

void __thiscall QQuickPanePrivate::contentChildrenChange(QQuickPanePrivate *this)

{
  QQuickPane *this_00;
  long lVar1;
  long lVar2;
  long local_8;
  
  this_00 = *(QQuickPane **)(this + 8);
  (**(code **)(*(long *)this + 0x128))(&local_8);
  if (*(int *)(local_8 + 0xc) - *(int *)(local_8 + 8) < 1) {
    lVar2 = 0;
  }
  else {
    lVar2 = *(long *)(local_8 + (long)*(int *)(local_8 + 8) * 8 + 0x10);
  }
  FUN_001a18dc(&local_8);
  lVar1 = *(long *)(this + 0x1f0);
  if (lVar1 != lVar2) {
    if (lVar1 != 0) {
      QQuickControlPrivate::removeImplicitSizeListener(this,lVar1,0x310);
    }
    if (lVar2 != 0) {
      QQuickControlPrivate::addImplicitSizeListener(this,lVar2,0x310);
    }
    *(long *)(this + 0x1f0) = lVar2;
  }
  QQuickControlPrivate::updateImplicitContentSize((QQuickControlPrivate *)this);
  QQuickPane::contentChildrenChanged(this_00);
  return;
}

