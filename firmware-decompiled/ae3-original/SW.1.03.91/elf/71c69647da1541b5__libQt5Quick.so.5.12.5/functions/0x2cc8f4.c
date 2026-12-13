// 功能：功能未能确认；可见对 QQuickEventPoint::grabberItem、QQuickWindow::mouseGrabberItem 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::deliverMouseEvent
// address: 0x2cc8f4
// body: available
// range: 0x2cc8f4-0x2ccca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::deliverMouseEvent(QQuickPointerMouseEvent*) */

void __thiscall
QQuickWindowPrivate::deliverMouseEvent(QQuickWindowPrivate *this,QQuickPointerMouseEvent *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  QQuickEventPoint *this_00;
  QQuickItem *pQVar6;
  long lVar7;
  QEvent *pQVar8;
  QQuickPointerHandler *this_01;
  undefined8 *puVar9;
  undefined8 *puVar10;
  QQuickWindow *this_02;
  code *pcVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this_02 = *(QQuickWindow **)(this + 8);
  this_00 = (QQuickEventPoint *)(**(code **)(*(long *)param_1 + 0xf0))(param_1,0);
  uVar14 = *(undefined8 *)(this_00 + 0x20);
  uVar13 = *(undefined8 *)(this_00 + 0x28);
  iVar1 = *(int *)(this_00 + 0x88);
  *(undefined8 *)(this + 0x1a0) = uVar14;
  *(undefined8 *)(this + 0x1a8) = uVar13;
  if (iVar1 == 8) {
    bVar2 = *(int *)(param_1 + 0x24) == 0;
  }
  else {
    bVar2 = false;
  }
  pQVar6 = (QQuickItem *)QQuickEventPoint::grabberItem(this_00);
  if ((pQVar6 != (QQuickItem *)0x0) ||
     ((cVar3 = FUN_002ced28(this), cVar3 != '\0' &&
      (pQVar6 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this_02), pQVar6 != (QQuickItem *)0x0))
     )) {
    FUN_002cf9ec(this + 0x1e0);
    cVar3 = sendFilteredPointerEvent(this,(QQuickPointerEvent *)param_1,pQVar6,(QQuickItem *)0x0);
    uVar5 = QQuickItem::acceptedMouseButtons(pQVar6);
    if (cVar3 == '\0') {
      if (((*(uint *)(param_1 + 0x20) == 0) || (uVar5 == 0)) ||
         ((uVar5 & *(uint *)(param_1 + 0x20)) != 0)) {
        local_10 = QQuickItem::mapFromScene((QPointF *)pQVar6);
        uStack_8 = uVar14;
        pQVar8 = (QEvent *)QQuickPointerMouseEvent::asMouseEvent(param_1,(QPointF *)&local_10);
        pQVar8[0x12] = (QEvent)((byte)pQVar8[0x12] | 4);
        QCoreApplication::sendEvent((QObject *)pQVar6,pQVar8);
        QQuickEventPoint::setAccepted(this_00,(bool)((byte)pQVar8[0x12] >> 2 & 1));
      }
      else {
        lVar7 = *(long *)(param_1 + 0x18);
        if (lVar7 != 0) {
          *(byte *)(lVar7 + 0x12) = *(byte *)(lVar7 + 0x12) & 0xfb;
        }
      }
    }
    if (bVar2) {
      bVar2 = (bool)FUN_002ced28(this);
      removeGrabber(this,pQVar6,true,bVar2);
    }
    FUN_002aa054((QVector *)&local_10,this_00 + 0x70);
    deliverToPassiveGrabbers(this,(QVector *)&local_10,(QQuickPointerEvent *)param_1);
LAB_002cca1c:
    FUN_002a9f4c(&local_10);
    return;
  }
  this_01 = (QQuickPointerHandler *)QQuickEventPoint::grabberPointerHandler(this_00);
  if (this_01 != (QQuickPointerHandler *)0x0) {
    pcVar11 = *(code **)(*(long *)param_1 + 0x68);
    uVar13 = QQuickPointerHandler::parentItem(this_01);
    (*pcVar11)(param_1,uVar13);
    FUN_002cf9ec(this + 0x1e0);
    pQVar6 = (QQuickItem *)QQuickPointerHandler::parentItem(this_01);
    cVar3 = sendFilteredPointerEvent(this,(QQuickPointerEvent *)param_1,pQVar6,(QQuickItem *)0x0);
    if (cVar3 == '\0') {
      QQuickPointerHandler::handlePointerEvent(this_01,(QQuickPointerEvent *)param_1);
    }
    if (bVar2) {
      QQuickEventPoint::setGrabberPointerHandler(this_00,(QQuickPointerHandler *)0x0,true);
    }
    FUN_002aa054((QVector *)&local_10,this_00 + 0x70);
    deliverToPassiveGrabbers(this,(QVector *)&local_10,(QQuickPointerEvent *)param_1);
    goto LAB_002cca1c;
  }
  cVar3 = (**(code **)(*(long *)param_1 + 0x70))(param_1);
  if (cVar3 == '\0') {
    if (*(short *)(*(long *)(param_1 + 0x10) + 0x10) != 1) goto LAB_002ccb6c;
    FUN_002aa054((QVector *)&local_10,this_00 + 0x70);
    deliverToPassiveGrabbers(this,(QVector *)&local_10,(QQuickPointerEvent *)param_1);
    FUN_002a9f4c((QVector *)&local_10);
    cVar3 = (**(code **)(*(long *)param_1 + 0xe0))(param_1);
    if ((cVar3 != '\0') || (*(int *)(param_1 + 0x24) == 0)) goto LAB_002ccb6c;
    pointerTargets((QQuickItem *)this,*(QQuickEventPoint **)(this + 0x158),SUB81(this_00,0),false);
    puVar9 = (undefined8 *)FUN_002cf9c0((QVector *)&local_10);
    puVar10 = (undefined8 *)FUN_002cf99c((QVector *)&local_10);
    cVar3 = '\0';
    for (; puVar10 != puVar9; puVar9 = puVar9 + 1) {
      pQVar6 = (QQuickItem *)*puVar9;
      plVar12 = *(long **)(pQVar6 + 8);
      if (((plVar12[0xe] & 0xfffffffffffffffcU) != 0) &&
         (*(int *)(*(long *)((plVar12[0xe] & 0xfffffffffffffffcU) + 0x48) + 4) != 0)) {
        (**(code **)(*(long *)param_1 + 0x68))(param_1,pQVar6);
        FUN_002cf9ec(this + 0x1e0);
        cVar4 = sendFilteredPointerEvent
                          (this,(QQuickPointerEvent *)param_1,pQVar6,(QQuickItem *)0x0);
        if ((cVar4 == '\0') &&
           (cVar4 = (**(code **)(*plVar12 + 0x50))(plVar12,param_1,1), cVar4 != '\0')) {
          cVar3 = cVar4;
        }
        lVar7 = QQuickEventPoint::exclusiveGrabber(this_00);
        if (lVar7 != 0) break;
      }
    }
    FUN_002cf1fc((QVector *)&local_10);
  }
  else {
    cVar3 = deliverPressOrReleaseEvent(this,(QQuickPointerEvent *)param_1,false);
  }
  if (cVar3 != '\0') {
    return;
  }
LAB_002ccb6c:
  lVar7 = *(long *)(param_1 + 0x18);
  if (lVar7 == 0) {
    return;
  }
  *(byte *)(lVar7 + 0x12) = *(byte *)(lVar7 + 0x12) & 0xfb;
  return;
}

