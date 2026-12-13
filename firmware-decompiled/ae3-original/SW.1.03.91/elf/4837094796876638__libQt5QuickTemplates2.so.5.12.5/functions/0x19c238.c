// 功能：功能未能确认；可见对 QQuickItem::childItems、QQuickItemPrivate::isTransparentForPositioner 的调用。
// rea decompile_all
// name: QQuickContainerPrivate::reorderItems
// address: 0x19c238
// body: available
// range: 0x19c238-0x19c30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickContainerPrivate::reorderItems() */

void __thiscall QQuickContainerPrivate::reorderItems(QQuickContainerPrivate *this)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  QQuickContainer *this_00;
  undefined8 uVar5;
  Data *local_8;
  
  if ((*(ulong *)(this + 0x1d0) & 0xfffffffffffffffc) == 0) {
    return;
  }
  lVar3 = 0;
  iVar4 = 0;
  this_00 = *(QQuickContainer **)(this + 8);
  FUN_0019b7a8(*(ulong *)(this + 0x1d0) & 0xfffffffffffffffc);
  QQuickItem::childItems();
  while( true ) {
    if (*(int *)(local_8 + 0xc) - *(int *)(local_8 + 8) <= (int)lVar3) break;
    uVar5 = *(undefined8 *)(local_8 + (lVar3 + *(int *)(local_8 + 8)) * 8 + 0x10);
    cVar1 = QQuickItemPrivate::isTransparentForPositioner();
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(**(long **)(this + 0x1f8) + 0xa0))(*(long **)(this + 0x1f8),uVar5,0);
      QQuickContainer::moveItem(this_00,iVar2,iVar4);
      iVar4 = iVar4 + 1;
    }
    lVar3 = lVar3 + 1;
  }
  cVar1 = FUN_0018cb6c();
  if (cVar1 == '\0') {
    QListData::dispose(local_8);
  }
  return;
}

