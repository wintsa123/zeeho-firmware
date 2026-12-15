// 功能：QQuickItemView：初始化 Item。
// rea decompile_all
// name: QQuickItemView::initItem
// address: 0x35117c
// body: available
// range: 0x35117c-0x3511fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3511ec to 0x211910 QQuickItemPrivate::setCulled (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemView::initItem(int, QObject*) */

void __thiscall QQuickItemView::initItem(QQuickItemView *this,int param_1,QObject *param_2)

{
  QQuickItem *this_00;
  QQuickItem *pQVar1;
  double dVar2;
  
  this_00 = (QQuickItem *)FUN_002be390(param_2,param_1);
  if (this_00 == (QQuickItem *)0x0) {
    return;
  }
  dVar2 = (double)QQuickItem::z(this_00);
  if (dVar2 < 0.0) {
    dVar2 = -dVar2;
  }
  if (dVar2 <= 1e-12) {
    QQuickItem::setZ(this_00,1.0);
  }
  pQVar1 = (QQuickItem *)QQuickFlickable::contentItem((QQuickFlickable *)this);
  QQuickItem::setParentItem(this_00,pQVar1);
  QQuickItemPrivate::setCulled(*(QQuickItemPrivate **)(this_00 + 8),true);
  return;
}

