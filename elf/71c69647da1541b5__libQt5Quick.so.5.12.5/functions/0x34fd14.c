// 功能：QQuickItemView：设置 PreferredHighlightEnd。
// rea decompile_all
// name: QQuickItemView::setPreferredHighlightEnd
// address: 0x34fd14
// body: available
// range: 0x34fd14-0x34fdd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34fdc0 to 0x212530 QQuickItemView::preferredHighlightEndChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemView::setPreferredHighlightEnd(double) */

void __thiscall QQuickItemView::setPreferredHighlightEnd(QQuickItemView *this,double param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 8);
  *(byte *)((long)plVar3 + 0x719) = *(byte *)((long)plVar3 + 0x719) | 8;
  if ((double)plVar3[0xd9] == param_1) {
    return;
  }
  plVar3[0xd9] = (long)param_1;
  if ((int)plVar3[0xd7] == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = (double)plVar3[0xd8] <= param_1;
  }
  *(byte *)((long)plVar3 + 0x719) = *(byte *)((long)plVar3 + 0x719) & 0xfe | bVar2;
  cVar1 = QQuickItem::isComponentComplete((QQuickItem *)this);
  if (cVar1 != '\0') {
    (**(code **)(*plVar3 + 0xa0))(plVar3);
    cVar1 = QQuickFlickable::isMoving((QQuickFlickable *)this);
    if ((cVar1 == '\0') &&
       (cVar1 = QQuickFlickable::isFlicking((QQuickFlickable *)this), cVar1 == '\0')) {
      (**(code **)(*plVar3 + 0x160))(plVar3);
    }
  }
  preferredHighlightEndChanged(this);
  return;
}

