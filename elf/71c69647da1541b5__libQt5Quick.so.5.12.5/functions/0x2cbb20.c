// 功能：功能未能确认；可见对 QQuickItem::acceptedMouseButtons、QQuickWindow::mouseGrabberItem 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::deliverMatchingPointsToItem
// address: 0x2cbb20
// body: available
// range: 0x2cbb20-0x2cc1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::deliverMatchingPointsToItem(QQuickItem*, QQuickPointerEvent*, bool) */

void __thiscall
QQuickWindowPrivate::deliverMatchingPointsToItem
          (QQuickWindowPrivate *this,QQuickItem *param_1,QQuickPointerEvent *param_2,bool param_3)

{
  ulong uVar1;
  QEvent QVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  QQuickPointerMouseEvent *this_00;
  QQuickPointerTouchEvent *this_01;
  QEvent *pQVar10;
  QQuickItem *pQVar11;
  long lVar12;
  undefined8 uVar13;
  TouchPoint *pTVar14;
  TouchPoint *pTVar15;
  QQuickEventPoint *pQVar16;
  QQuickItem *pQVar17;
  undefined8 *puVar18;
  QQuickWindow *this_02;
  code *pcVar19;
  long *plVar20;
  QEvent *local_58;
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  undefined8 local_30;
  undefined8 uStack_28;
  QQuickItem *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this_02 = *(QQuickWindow **)(this + 8);
  plVar20 = *(long **)(param_1 + 8);
  (**(code **)(*(long *)param_2 + 0x68))(param_2);
  cVar3 = (**(code **)(*(long *)param_2 + 0x78))(param_2);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*(long *)param_2 + 0xd0))(param_2);
    (**(code **)(*plVar20 + 0x50))(plVar20,param_2,0);
    if (((cVar3 == '\0') && (lVar12 = (**(code **)(*(long *)param_2 + 0x90))(param_2), lVar12 != 0))
       && (cVar3 = (**(code **)(*(long *)param_2 + 0x70))(param_2), cVar3 != '\0')) {
      bVar6 = (**(code **)(*(long *)param_2 + 0xd0))(param_2);
      bVar6 = bVar6 ^ 1;
    }
    else {
      bVar6 = 1;
    }
    this[600] = (QQuickWindowPrivate)
                ((byte)this[600] & 0x80 | (byte)this[600] & 0x3f | (bVar6 & 1) << 6);
  }
  if (param_3) {
    return;
  }
  cVar3 = (**(code **)(*(long *)param_2 + 0x88))(param_2);
  if ((cVar3 != '\0') && (cVar4 = (**(code **)(*(long *)param_2 + 0x80))(param_2), cVar4 == '\0')) {
    (**(code **)(*(long *)param_2 + 0x100))(&local_30,param_2);
    local_20 = param_1;
    cVar5 = FUN_002cf4b8(&local_30);
    cVar4 = '\0';
    if (cVar5 == '\0') {
      cVar4 = cVar3;
    }
    FUN_002cf474(&local_30);
    if (cVar4 != '\0') {
      return;
    }
  }
  this_00 = (QQuickPointerMouseEvent *)(**(code **)(*(long *)param_2 + 0x90))(param_2);
  if ((this_00 != (QQuickPointerMouseEvent *)0x0) &&
     (uVar7 = QQuickItem::acceptedMouseButtons(param_1), (uVar7 & *(uint *)(this_00 + 0x20)) != 0))
  {
    pQVar16 = (QQuickEventPoint *)(**(code **)(*(long *)this_00 + 0xf0))(this_00,0);
    pQVar17 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this_02);
    uVar13 = *(undefined8 *)(pQVar16 + 0x20);
    uStack_18 = *(undefined8 *)(pQVar16 + 0x28);
    local_20 = (QQuickItem *)uVar13;
    local_30 = QQuickItem::mapFromScene((QPointF *)param_1);
    uStack_28 = uVar13;
    pQVar10 = (QEvent *)QQuickPointerMouseEvent::asMouseEvent(this_00,(QPointF *)&local_30);
    pQVar10[0x12] = (QEvent)((byte)pQVar10[0x12] | 4);
    QCoreApplication::sendEvent((QObject *)param_1,pQVar10);
    if (((byte)pQVar10[0x12] >> 2 & 1) == 0) {
      return;
    }
    pQVar11 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this_02);
    if ((pQVar11 == (QQuickItem *)0x0 || param_1 == pQVar11) || (pQVar17 == pQVar11)) {
      cVar3 = QQuickItem::isEnabled(param_1);
      if ((cVar3 != '\0') && (cVar3 = QQuickItem::isVisible(param_1), cVar3 != '\0')) {
        QQuickItem::grabMouse(param_1);
      }
    }
    else {
      (**(code **)(*(long *)param_1 + 0xe0))(param_1);
    }
    QQuickEventPoint::setAccepted(pQVar16,true);
    return;
  }
  this_01 = (QQuickPointerTouchEvent *)(**(code **)(*(long *)param_2 + 0x98))(param_2);
  if (this_01 == (QQuickPointerTouchEvent *)0x0) {
    return;
  }
  local_58 = (QEvent *)QQuickPointerTouchEvent::touchEventForItem(this_01,param_1,false);
  if (local_58 == (QEvent *)0x0) goto LAB_002cc1a4;
  lVar12 = FUN_002c3c04();
  cVar3 = FUN_0026c2a4(lVar12 + 0x10);
  if (cVar3 != '\0') {
    lVar12 = FUN_002c3c04();
    uStack_8 = *(undefined8 *)(lVar12 + 8);
    local_20 = (QQuickItem *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar13 = FUN_00229d88(aQStack_50,"considering delivering ");
    FUN_00229d3c(aQStack_48,uVar13);
    ::operator<<(aQStack_40,aQStack_48,local_58);
    uVar13 = FUN_00229d88(aQStack_40,&DAT_003d9703);
    FUN_00229d3c(aQStack_38,uVar13);
    ::operator<<((QDebug *)&local_30,aQStack_38,param_1);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_50);
  }
  FUN_002cf9ec(this + 0x1e0);
  cVar3 = sendFilteredPointerEvent(this,param_2,param_1,(QQuickItem *)0x0);
  if (cVar3 != '\0') goto LAB_002cc1a4;
  lVar12 = FUN_002c3c04();
  cVar3 = FUN_0026c2a4(lVar12 + 0x10);
  if (cVar3 != '\0') {
    lVar12 = FUN_002c3c04();
    uStack_8 = *(undefined8 *)(lVar12 + 8);
    local_20 = (QQuickItem *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar13 = FUN_00229d88(aQStack_50," - actually delivering ");
    FUN_00229d3c(aQStack_48,uVar13);
    ::operator<<(aQStack_40,aQStack_48,local_58);
    uVar13 = FUN_00229d88(aQStack_40,&DAT_003d9703);
    FUN_00229d3c(aQStack_38,uVar13);
    ::operator<<((QDebug *)&local_30,aQStack_38,param_1);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_50);
  }
  QCoreApplication::sendEvent((QObject *)param_1,local_58);
  QVar2 = local_58[0x12];
  cVar3 = QCoreApplication::testAttribute(0xc);
  bVar6 = (byte)QVar2 & 4;
  if (cVar3 == '\0') {
joined_r0x002cc088:
    if (bVar6 == 0) {
LAB_002cc08c:
      pQVar10 = local_58 + 0x40;
      pTVar14 = (TouchPoint *)FUN_00229d14(pQVar10);
      pTVar15 = (TouchPoint *)FUN_00229d28(pQVar10);
      for (; pTVar15 != pTVar14; pTVar14 = pTVar14 + 8) {
        QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)aQStack_38,pTVar14);
        iVar9 = QTouchEvent::TouchPoint::state();
        if (iVar9 == 1) {
          pcVar19 = *(code **)(*(long *)this_01 + 0xf8);
          uVar8 = QTouchEvent::TouchPoint::id();
          pQVar16 = (QQuickEventPoint *)(*pcVar19)(this_01,uVar8);
          if ((pQVar16 != (QQuickEventPoint *)0x0) &&
             (pQVar17 = (QQuickItem *)QQuickEventPoint::exclusiveGrabber(pQVar16),
             param_1 == pQVar17)) {
            lVar12 = FUN_002c3c80();
            cVar3 = FUN_0026c2a4(lVar12 + 0x10);
            if (cVar3 != '\0') {
              lVar12 = FUN_002c3c80();
              uStack_8 = *(undefined8 *)(lVar12 + 8);
              local_20 = (QQuickItem *)0x2;
              uStack_18 = 0;
              local_10 = 0;
              QMessageLogger::debug();
              puVar18 = (undefined8 *)FUN_00229d88((QDebug *)&local_30,&DAT_003d9720);
              hex((QTextStream *)*puVar18);
              uVar8 = QTouchEvent::TouchPoint::id();
              uVar13 = FUN_00252eb0(puVar18,uVar8);
              FUN_00229d88(uVar13,"disassociated");
              QDebug::~QDebug((QDebug *)&local_30);
            }
            QQuickEventPoint::setGrabberItem(pQVar16,(QQuickItem *)0x0);
          }
        }
        QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)aQStack_38);
      }
      goto LAB_002cc1a4;
    }
  }
  else if (((byte)QVar2 & 4) == 0) {
    uVar1 = plVar20[0xe] & 0xfffffffffffffffc;
    if (uVar1 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(uVar1 + 0xb0);
    }
    if ((uVar7 & 1) != 0 || (plVar20[0xe] & 1U) != 0) {
      bVar6 = deliverTouchAsMouse((QQuickItem *)this,(QQuickPointerEvent *)param_1);
      goto joined_r0x002cc088;
    }
    goto LAB_002cc08c;
  }
  cVar3 = (**(code **)(*(long *)param_2 + 0x70))(param_2);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*(long *)param_2 + 0x88))(param_2);
  }
  pQVar10 = local_58 + 0x40;
  pTVar14 = (TouchPoint *)FUN_00229d14(pQVar10);
  pTVar15 = (TouchPoint *)FUN_00229d28(pQVar10);
  for (; pTVar14 != pTVar15; pTVar14 = pTVar14 + 8) {
    QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_20,pTVar14);
    pcVar19 = *(code **)(*(long *)this_01 + 0xf8);
    uVar8 = QTouchEvent::TouchPoint::id();
    pQVar16 = (QQuickEventPoint *)(*pcVar19)(this_01,uVar8);
    if ((pQVar16 != (QQuickEventPoint *)0x0) &&
       (QQuickEventPoint::setAccepted(pQVar16,true), cVar3 != '\0')) {
      QQuickEventPoint::setGrabberItem(pQVar16,param_1);
    }
    QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_20);
  }
LAB_002cc1a4:
  FUN_002cf644(&local_58);
  return;
}

