// 功能：QQuickListView：设置 Orientation。
// rea decompile_all
// name: QQuickListView::setOrientation
// address: 0x35a8d0
// body: available
// range: 0x35a8d0-0x35a99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35a954 to 0x212e60 QQuickListView::orientationChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickListView::setOrientation(QQuickListView::Orientation) */

void __thiscall QQuickListView::setOrientation(QQuickListView *this,int param_2)

{
  char cVar1;
  code *pcVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 8);
  if (*(int *)(lVar3 + 0x71c) == param_2) {
    return;
  }
  *(int *)(lVar3 + 0x71c) = param_2;
  if (param_2 == 2) {
    if (*(int *)(lVar3 + 0x528) == 1) {
      QQuickFlickable::setFlickableDirection();
      cVar1 = QQuickItem::isComponentComplete((QQuickItem *)this);
      if (cVar1 != '\0') {
        QQuickFlickable::setContentWidth((QQuickFlickable *)this,-1.0);
      }
    }
    pcVar2 = *(code **)(*(long *)this + 0x168);
  }
  else {
    if (*(int *)(lVar3 + 0x528) == 2) {
      QQuickFlickable::setFlickableDirection((QQuickFlickable *)this,1);
      cVar1 = QQuickItem::isComponentComplete((QQuickItem *)this);
      if (cVar1 != '\0') {
        QQuickFlickable::setContentHeight((QQuickFlickable *)this,-1.0);
      }
    }
    pcVar2 = *(code **)(*(long *)this + 0x170);
  }
  (*pcVar2)(0,this);
  FUN_00354fc8(lVar3,1);
  orientationChanged(this);
  return;
}

