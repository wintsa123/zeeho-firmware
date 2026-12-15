// 功能：QQuickPathView：发送 MouseEvent。
// rea decompile_all
// name: QQuickPathView::sendMouseEvent
// address: 0x36e820
// body: available
// range: 0x36e820-0x36ea3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPathView::sendMouseEvent(QMouseEvent*) */

byte QQuickPathView::sendMouseEvent(QMouseEvent *param_1)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  QQuickWindow *this;
  QQuickItem *pQVar4;
  long *plVar5;
  QMouseEvent *in_x1;
  byte bVar6;
  long lVar7;
  undefined8 local_10 [2];
  
  lVar7 = *(long *)(param_1 + 8);
  local_10[0] = QQuickItem::mapFromScene((QPointF *)param_1);
  this = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_1);
  if (this == (QQuickWindow *)0x0) {
    pQVar4 = (QQuickItem *)0x0;
LAB_0036e910:
    bVar2 = 0;
  }
  else {
    pQVar4 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this);
    if (param_1 == (QMouseEvent *)pQVar4) {
      if ((*(byte *)(lVar7 + 0x1b8) & 1) != 0) {
        return *(byte *)(lVar7 + 0x1b8) & 1;
      }
    }
    else if (pQVar4 == (QQuickItem *)0x0) goto LAB_0036e910;
    bVar2 = QQuickItem::isEnabled(pQVar4);
    bVar2 = bVar2 ^ 1;
  }
  bVar6 = *(byte *)(lVar7 + 0x1b8) & 1;
  if ((((*(byte *)(lVar7 + 0x1b8) & 1) == 0) &&
      (cVar3 = (**(code **)(*(long *)param_1 + 0x70))(param_1,local_10), cVar3 == '\0')) ||
     ((pQVar4 != (QQuickItem *)0x0 &&
      ((cVar3 = QQuickItem::keepMouseGrab(pQVar4), cVar3 != '\0' && (bVar2 == 0)))))) {
    cVar3 = QElapsedTimer::isValid();
    if (cVar3 != '\0') {
      QElapsedTimer::invalidate();
      FUN_0036c718(lVar7);
    }
    if ((*(short *)(in_x1 + 0x10) == 3) ||
       (((pQVar4 != (QQuickItem *)0x0 && (cVar3 = QQuickItem::keepMouseGrab(pQVar4), cVar3 != '\0'))
        && (bVar2 == 0)))) {
      *(byte *)(lVar7 + 0x1b8) = *(byte *)(lVar7 + 0x1b8) & 0xfe;
    }
    bVar6 = 0;
  }
  else {
    plVar5 = (long *)QQuickWindowPrivate::cloneMouseEvent(in_x1,(QPointF *)local_10);
    *(byte *)((long)plVar5 + 0x12) = *(byte *)((long)plVar5 + 0x12) & 0xfb;
    sVar1 = (short)plVar5[2];
    if (sVar1 == 3) {
      FUN_0036c82c(lVar7,plVar5);
    }
    else if (sVar1 == 5) {
      FUN_0036e5dc(lVar7,plVar5);
    }
    else if (sVar1 == 2) {
      FUN_0036bc20(lVar7,plVar5);
      bVar6 = *(byte *)(lVar7 + 0x1b8) & 1;
    }
    if (this == (QQuickWindow *)0x0) {
      pQVar4 = (QQuickItem *)0x0;
    }
    else {
      pQVar4 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this);
    }
    if ((((pQVar4 != (QQuickItem *)0x0 && bVar6 != 0) &&
         (cVar3 = QQuickItem::keepMouseGrab(pQVar4), cVar3 == '\0')) &&
        (param_1 != (QMouseEvent *)pQVar4)) || (bVar2 != 0)) {
      QQuickItem::grabMouse((QQuickItem *)param_1);
    }
    bVar6 = bVar6 | bVar2;
    if (bVar6 != 0) {
      in_x1[0x12] = (QMouseEvent)((byte)in_x1[0x12] & 0xfb);
    }
    (**(code **)(*plVar5 + 8))(plVar5);
  }
  return bVar6;
}

