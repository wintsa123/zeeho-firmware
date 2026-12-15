// 功能：功能未能确认；可见对 QQuickPopup::resetParentItem、QQuickPopup::parentItem 的调用。
// rea decompile_all
// name: QQuickMenuPrivate::resolveParentItem
// address: 0x1ac6dc
// body: available
// range: 0x1ac6dc-0x1ac7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ac714 to 0x185a10 QQuickPopup::resetParentItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac740 to 0x184220 QQuickPopup::setParentItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuPrivate::resolveParentItem() */

void __thiscall QQuickMenuPrivate::resolveParentItem(QQuickMenuPrivate *this)

{
  int iVar1;
  long lVar2;
  QQuickPopup *pQVar3;
  QQuickItem *this_00;
  QQuickPopup *this_01;
  int iVar4;
  
  this_01 = *(QQuickPopup **)(this + 8);
  lVar2 = FUN_0018cd70(this + 0x180);
  if (lVar2 == 0) {
    QQuickPopup::resetParentItem(this_01);
    return;
  }
  if (this[0x168] == (QQuickMenuPrivate)0x0) {
    pQVar3 = (QQuickPopup *)FUN_0018cd70(this + 0x180);
    this_00 = (QQuickItem *)QQuickPopup::parentItem(pQVar3);
  }
  else {
    lVar2 = FUN_0018cd70(*(long *)(this_01 + 8) + 0x180);
    for (iVar4 = 0; iVar1 = (**(code **)(**(long **)(*(long *)(lVar2 + 8) + 0x1b0) + 0x60))(),
        iVar4 < iVar1; iVar4 = iVar4 + 1) {
      QQuickMenu::itemAt((int)lVar2);
      this_00 = (QQuickItem *)FUN_001af104();
      if ((this_00 != (QQuickItem *)0x0) &&
         (pQVar3 = (QQuickPopup *)QQuickMenuItem::subMenu((QQuickMenuItem *)this_00),
         this_01 == pQVar3)) goto LAB_001ac730;
    }
    this_00 = (QQuickItem *)0x0;
  }
LAB_001ac730:
  QQuickPopup::setParentItem(this_01,this_00);
  return;
}

