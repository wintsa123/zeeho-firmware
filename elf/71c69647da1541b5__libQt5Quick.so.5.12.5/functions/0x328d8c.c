// 功能：QQuickFlickable：处理鼠标释放事件。
// rea decompile_all
// name: QQuickFlickable::mouseReleaseEvent
// address: 0x328d8c
// body: available
// range: 0x328d8c-0x328e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickFlickable::mouseReleaseEvent(QMouseEvent*) */

void QQuickFlickable::mouseReleaseEvent(QMouseEvent *param_1)

{
  long lVar1;
  QQuickWindow *pQVar2;
  QPointF *pQVar3;
  QEvent *pQVar4;
  QObject *pQVar5;
  QMouseEvent *in_x1;
  long lVar6;
  undefined8 local_10 [2];
  
  lVar6 = *(long *)(param_1 + 8);
  if ((*(byte *)(lVar6 + 0x400) >> 5 & 1) == 0) {
    QQuickItem::mouseMoveEvent((QQuickItem *)param_1,in_x1);
  }
  else if (*(long *)(lVar6 + 0x468) == 0) {
    FUN_00327418(lVar6);
    in_x1[0x12] = (QMouseEvent)((byte)in_x1[0x12] | 4);
  }
  else {
    FUN_00328674(lVar6);
    lVar1 = QQuickItem::window((QQuickItem *)param_1);
    if (lVar1 != 0) {
      pQVar2 = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_1);
      lVar1 = QQuickWindow::mouseGrabberItem(pQVar2);
      if (lVar1 != 0) {
        pQVar2 = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_1);
        pQVar3 = (QPointF *)QQuickWindow::mouseGrabberItem(pQVar2);
        local_10[0] = QQuickItem::mapFromScene(pQVar3);
        pQVar4 = (QEvent *)QQuickWindowPrivate::cloneMouseEvent(in_x1,(QPointF *)local_10);
        pQVar5 = (QObject *)QQuickItem::window((QQuickItem *)param_1);
        QCoreApplication::sendEvent(pQVar5,pQVar4);
        FUN_003299dc(pQVar4);
      }
    }
    *(byte *)(lVar6 + 0x400) = *(byte *)(lVar6 + 0x400) & 0xf3;
  }
  return;
}

