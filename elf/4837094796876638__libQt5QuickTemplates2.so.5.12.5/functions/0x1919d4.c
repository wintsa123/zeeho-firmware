// 功能：QQuickApplicationWindow：设置 MenuBar。
// rea decompile_all
// name: QQuickApplicationWindow::setMenuBar
// address: 0x1919d4
// body: available
// range: 0x1919d4-0x191abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x191aa8 to 0x18a260 QQuickApplicationWindow::menuBarChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickApplicationWindow::setMenuBar(QQuickItem*) */

void __thiscall
QQuickApplicationWindow::setMenuBar(QQuickApplicationWindow *this,QQuickItem *param_1)

{
  char cVar1;
  QQuickItem *pQVar2;
  long lVar3;
  double dVar4;
  
  lVar3 = *(long *)(this + 0x38);
  pQVar2 = *(QQuickItem **)(lVar3 + 0x20);
  if (pQVar2 == param_1) {
    return;
  }
  if (pQVar2 != (QQuickItem *)0x0) {
    QQuickItemPrivate::removeItemChangeListener(*(undefined8 *)(pQVar2 + 8),lVar3,0x305);
    QQuickItem::setParentItem(*(QQuickItem **)(lVar3 + 0x20));
  }
  *(QQuickItem **)(lVar3 + 0x20) = param_1;
  if (param_1 != (QQuickItem *)0x0) {
    contentItem(this);
    QQuickItem::setParentItem(param_1);
    QQuickItemPrivate::addItemChangeListener(*(undefined8 *)(param_1 + 8),lVar3,0x305);
    dVar4 = (double)QQuickItem::z();
    if (dVar4 < 0.0) {
      dVar4 = -dVar4;
    }
    if (dVar4 <= 1e-12) {
      QQuickItem::setZ(2.0);
    }
  }
  cVar1 = isComponentComplete(this);
  if (cVar1 != '\0') {
    FUN_0019130c(lVar3);
  }
  menuBarChanged(this);
  return;
}

