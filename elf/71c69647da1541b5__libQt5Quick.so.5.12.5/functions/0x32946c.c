// 功能：功能未能确认；可见对 QQuickItem::isVisible、QQuickItem::isEnabled 的调用。
// rea decompile_all
// name: QQuickFlickable::childMouseEventFilter
// address: 0x32946c
// body: available
// range: 0x32946c-0x32954f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3294b8 to 0x215bb0 QQuickItem::childMouseEventFilter (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x329510 to 0x206bf0 QQuickFlickable::filterMouseEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickFlickable::childMouseEventFilter(QQuickItem*, QEvent*) */

void __thiscall
QQuickFlickable::childMouseEventFilter(QQuickFlickable *this,QQuickItem *param_1,QEvent *param_2)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  QQuickFlickable *pQVar4;
  long lVar5;
  
  lVar5 = *(long *)(this + 8);
  cVar2 = QQuickItem::isVisible((QQuickItem *)this);
  if (((cVar2 == '\0') || (cVar2 = QQuickItem::isEnabled((QQuickItem *)this), cVar2 == '\0')) ||
     (cVar2 = isInteractive(this), cVar2 == '\0')) {
    FUN_003270f8(lVar5);
  }
  else {
    uVar1 = *(ushort *)(param_2 + 0x10);
    if (uVar1 == 5) {
LAB_003294f8:
      filterMouseEvent((QQuickItem *)this,(QMouseEvent *)param_1);
      return;
    }
    if (uVar1 < 6) {
      if (uVar1 - 2 < 2) goto LAB_003294f8;
    }
    else if (((uVar1 == 0xbb) && (*(QQuickWindow **)(lVar5 + 0xc0) != (QQuickWindow *)0x0)) &&
            ((lVar3 = QQuickWindow::mouseGrabberItem(*(QQuickWindow **)(lVar5 + 0xc0)), lVar3 != 0
             && (pQVar4 = (QQuickFlickable *)
                          QQuickWindow::mouseGrabberItem(*(QQuickWindow **)(lVar5 + 0xc0)),
                this != pQVar4)))) {
      (**(code **)(*(long *)this + 0xe0))(this);
    }
  }
  QQuickItem::childMouseEventFilter((QQuickItem *)this,(QEvent *)param_1);
  return;
}

