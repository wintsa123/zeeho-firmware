// 功能：QQuickTumblerView：更新 View。
// rea decompile_all
// name: QQuickTumblerView::updateView
// address: 0x122768
// body: available
// range: 0x122768-0x12287b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTumblerView::updateView() */

void __thiscall QQuickTumblerView::updateView(QQuickTumblerView *this)

{
  int iVar1;
  QSizeF *pQVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  
  pQVar2 = (QSizeF *)view(this);
  if (pQVar2 != (QSizeF *)0x0) {
    QQuickItem::width();
    QQuickItem::height();
    QQuickItem::setSize(pQVar2);
    if (*(long *)(this + 0x20) != 0) {
      lVar3 = *(long *)(this + 0x40);
      if (lVar3 == 0) {
        dVar4 = (double)QQuickItem::height();
        dVar5 = (double)QQuickItem::height();
        iVar1 = QQuickTumbler::visibleItemCount();
        QQuickItemView::setPreferredHighlightBegin(dVar4 * 0.5 - (dVar5 / (double)iVar1) * 0.5);
        dVar4 = (double)QQuickItem::height();
        dVar5 = (double)QQuickItem::height();
        iVar1 = QQuickTumbler::visibleItemCount();
        QQuickItemView::setPreferredHighlightEnd((dVar5 / (double)iVar1) * 0.5 + dVar4 * 0.5);
      }
      else {
        QQuickTumbler::visibleItemCount();
        QQuickPathView::setPathItemCount((int)lVar3);
        dVar4 = (double)QQuickItem::width();
        QQuickPathView::setDragMargin(dVar4 * 0.5);
      }
    }
  }
  return;
}

