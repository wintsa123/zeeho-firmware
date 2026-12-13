// 功能：QQuickItem：设置 Cursor。
// rea decompile_all
// name: QQuickItem::setCursor
// address: 0x2b350c
// body: available
// range: 0x2b350c-0x2b3687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::setCursor(QCursor const&) */

void QQuickItem::setCursor(QCursor *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  QPoint *pQVar5;
  QCursor *pQVar6;
  QCursor *in_x1;
  QQuickItemPrivate *this;
  code *pcVar7;
  undefined8 local_10 [2];
  
  this = *(QQuickItemPrivate **)(param_1 + 8);
  if ((*(ulong *)(this + 0x70) & 0xfffffffffffffffc) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = QCursor::shape();
  }
  iVar3 = QCursor::shape();
  if (((iVar3 != iVar2) || (0x14 < iVar2)) || (iVar2 = QCursor::shape(), 0x14 < iVar2)) {
    lVar4 = FUN_002be340(this + 0x70);
    QCursor::operator=((QCursor *)(lVar4 + 0x58),in_x1);
    if (*(QQuickWindow **)(this + 0xc0) != (QQuickWindow *)0x0) {
      pQVar6 = (QCursor *)
               QQuickRenderControl::renderWindowFor(*(QQuickWindow **)(this + 0xc0),(QPoint *)0x0);
      if (pQVar6 == (QCursor *)0x0) {
        pQVar6 = *(QCursor **)(this + 0xc0);
      }
      if (*(QCursor **)(*(long *)(*(QCursor **)(this + 0xc0) + 8) + 0x170) == param_1) {
        QWindow::setCursor(pQVar6);
      }
    }
  }
  if (((byte)this[0xa3] >> 6 & 1) == 0) {
    QQuickItemPrivate::setHasCursorInChild(this,true);
    this[0xa3] = (QQuickItemPrivate)((byte)this[0xa3] | 0x40);
    if (*(QQuickWindow **)(this + 0xc0) != (QQuickWindow *)0x0) {
      pQVar5 = (QPoint *)
               QQuickRenderControl::renderWindowFor(*(QQuickWindow **)(this + 0xc0),(QPoint *)0x0);
      if (pQVar5 == (QPoint *)0x0) {
        pQVar5 = *(QPoint **)(this + 0xc0);
      }
      local_10[0] = FUN_002be130(&QGuiApplicationPrivate::lastCursorPosition);
      QWindow::mapFromGlobal(pQVar5);
      pcVar7 = *(code **)(*(long *)param_1 + 0x70);
      local_10[0] = mapFromScene((QPointF *)param_1);
      cVar1 = (*pcVar7)(param_1,local_10);
      if (cVar1 != '\0') {
        QQuickWindowPrivate::updateCursor(*(QPointF **)(*(long *)(this + 0xc0) + 8));
      }
    }
  }
  return;
}

