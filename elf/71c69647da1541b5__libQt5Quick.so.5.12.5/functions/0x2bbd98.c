// 功能：功能未能确认；可见对 QQuickAnchors::componentComplete、QQuickItemPrivate::addToDirtyList 的调用。
// rea decompile_all
// name: QQuickItem::componentComplete
// address: 0x2bbd98
// body: available
// range: 0x2bbd98-0x2bbe67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2bbe58 to 0x216850 QQuickWindowPrivate::dirtyItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::componentComplete() */

void __thiscall QQuickItem::componentComplete(QQuickItem *this)

{
  long *plVar1;
  QQuickItemPrivate *this_00;
  
  this_00 = *(QQuickItemPrivate **)(this + 8);
  this_00[0xa0] = (QQuickItemPrivate)((byte)this_00[0xa0] | 0x80);
  if (*(long **)(this_00 + 0x98) != (long *)0x0) {
    (**(code **)(**(long **)(this_00 + 0x98) + 0x68))();
  }
  if (*(QQuickAnchors **)(this_00 + 0x88) != (QQuickAnchors *)0x0) {
    QQuickAnchors::componentComplete(*(QQuickAnchors **)(this_00 + 0x88));
    FUN_002ae4d8(*(undefined8 *)(*(long *)(this_00 + 0x88) + 8));
  }
  if ((*(ulong *)(this_00 + 0x70) & 0xfffffffffffffffc) != 0) {
    if (*(long *)((*(ulong *)(this_00 + 0x70) & 0xfffffffffffffffc) + 0x50) != 0) {
      FUN_002bbd80();
    }
    plVar1 = *(long **)((*(ulong *)(this_00 + 0x70) & 0xfffffffffffffffc) + 0x40);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x28))();
    }
    if (*(long *)((*(ulong *)(this_00 + 0x70) & 0xfffffffffffffffc) + 0x20) != 0) {
      FUN_002b79ec();
    }
  }
  if ((*(long *)(this_00 + 0xc0) == 0) || (*(int *)(this_00 + 0xa8) == 0)) {
    return;
  }
  QQuickItemPrivate::addToDirtyList(this_00);
  QQuickWindowPrivate::dirtyItem(*(QQuickItem **)(*(long *)(this_00 + 0xc0) + 8));
  return;
}

