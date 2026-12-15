// 功能：功能未能确认；可见对 QQuickItem::mapFromScene、QMessageLogger::debug 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::deliverHoverEvent
// address: 0x2cae10
// body: available
// range: 0x2cae10-0x2cb3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::deliverHoverEvent(QQuickItem*, QPointF const&, QPointF const&,
   QFlags<Qt::KeyboardModifier>, unsigned long, bool&) */

byte QQuickWindowPrivate::deliverHoverEvent
               (undefined1 param_1_00 [16],undefined8 param_2_00,QQuickWindowPrivate *param_1,
               QPointF *param_2,undefined8 param_3,undefined8 param_6,undefined4 param_7,
               undefined8 param_8,undefined1 *param_9)

{
  QQuickWindowPrivate *pQVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 **ppuVar11;
  QQuickPointerEvent *pQVar12;
  QQuickEventPoint *this;
  QQuickPointerHandler *this_00;
  undefined8 uVar13;
  long *plVar14;
  undefined8 *puVar15;
  long lVar16;
  QPointF *pQVar17;
  QQuickItemPrivate *this_01;
  QQuickItem *this_02;
  long lVar18;
  ulong uVar19;
  long lVar20;
  QPointF *local_58 [2];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  undefined8 *local_30;
  QPointF *local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this_01 = *(QQuickItemPrivate **)(param_2 + 8);
  lVar7 = *(long *)(param_1 + 8);
  local_58[0] = param_2;
  if (((byte)this_01[0xa0] & 1) != 0) {
    local_20 = (undefined8 *)QQuickItem::mapFromScene(param_2);
    uStack_18 = param_2_00;
    cVar2 = (**(code **)(*(long *)local_58[0] + 0x70))(local_58[0],&local_20);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  lVar8 = FUN_002c3f00();
  cVar2 = FUN_0026c2a4(lVar8 + 0x10);
  if (cVar2 != '\0') {
    lVar8 = FUN_002c3f00();
    uStack_8 = *(undefined8 *)(lVar8 + 8);
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    ::operator<<(aQStack_40,aQStack_48,lVar7);
    ::operator<<(aQStack_38,aQStack_40,local_58[0]);
    ::operator<<((QDebug *)&local_30,aQStack_38,param_3);
    ::operator<<((QDebug *)&local_28,(QDebug *)&local_30,param_6);
    uVar9 = FUN_00229d88((QDebug *)&local_28,"subtreeHoverEnabled");
    FUN_002a9d00(uVar9,(byte)this_01[0xa4] & 1);
    QDebug::~QDebug((QDebug *)&local_28);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
  }
  if (((byte)this_01[0xa4] & 1) != 0) {
    ppuVar11 = &local_20;
    QQuickItemPrivate::paintOrderChildItems();
    iVar5 = FUN_00229c8c(ppuVar11);
    do {
      iVar5 = iVar5 + -1;
      if (iVar5 < 0) {
        FUN_002be904(ppuVar11);
        goto LAB_002cb014;
      }
      puVar10 = (undefined8 *)FUN_00229cc4(ppuVar11,iVar5);
      this_02 = (QQuickItem *)*puVar10;
      cVar2 = QQuickItem::isVisible(this_02);
    } while ((((cVar2 == '\0') || (cVar2 = QQuickItem::isEnabled(this_02), cVar2 == '\0')) ||
             ((*(byte *)(*(long *)(this_02 + 8) + 0xa3) >> 5 & 1) != 0)) ||
            (bVar3 = deliverHoverEvent(param_1,this_02,param_3,param_6,param_7,param_8,param_9),
            bVar3 == 0));
    goto LAB_002caffc;
  }
LAB_002cb014:
  cVar2 = QQuickItemPrivate::hasPointerHandlers(this_01);
  if (cVar2 != '\0') {
    uVar9 = QQuickPointerDevice::genericMouseDevice();
    pQVar12 = (QQuickPointerEvent *)pointerEventInstance(param_1,uVar9,5);
    uVar9 = (**(code **)(*(long *)pQVar12 + 0xf0))(pQVar12,0);
    local_20 = (undefined8 *)0x0;
    QQuickEventPoint::reset(uVar9,2,param_3,0x1000000,param_8);
    this = (QQuickEventPoint *)(**(code **)(*(long *)pQVar12 + 0xf0))(pQVar12,0);
    QQuickEventPoint::setAccepted(this,true);
    (**(code **)(*(long *)pQVar12 + 0x68))(pQVar12,local_58[0]);
    uVar19 = *(ulong *)(this_01 + 0x70) & 0xfffffffffffffffc;
    FUN_002bfe60(uVar19 + 0x48);
    lVar18 = *(long *)(uVar19 + 0x48);
    lVar8 = *(long *)(lVar18 + 0x10);
    FUN_002bfe60(uVar19 + 0x48);
    lVar20 = *(long *)(uVar19 + 0x48);
    lVar16 = *(long *)(lVar20 + 0x10);
    iVar5 = *(int *)(lVar20 + 4);
    for (puVar10 = (undefined8 *)(lVar18 + lVar8);
        (undefined8 *)(lVar20 + lVar16 + (long)iVar5 * 8) != puVar10; puVar10 = puVar10 + 1) {
      this_00 = (QQuickPointerHandler *)FUN_002cf418(*puVar10);
      if (this_00 != (QQuickPointerHandler *)0x0) {
        QQuickPointerHandler::handlePointerEvent(this_00,pQVar12);
      }
    }
  }
  if (((byte)this_01[0xa1] >> 2 & 1) == 0) {
    return (byte)this_01[0xa1] >> 2 & 1;
  }
  local_20 = (undefined8 *)QQuickItem::mapFromScene(local_58[0]);
  uStack_18 = param_2_00;
  bVar3 = (**(code **)(*(long *)local_58[0] + 0x70))(local_58[0],&local_20);
  local_28 = local_58[0];
  if (bVar3 == 0) {
    return 0;
  }
  pQVar1 = param_1 + 0x1b8;
  if (*(int *)(*(long *)(param_1 + 0x1b8) + 0xc) != *(int *)(*(long *)(param_1 + 0x1b8) + 8)) {
    puVar10 = (undefined8 *)FUN_00229cc4(pQVar1,0);
    if ((QPointF *)*puVar10 == local_28) {
      uVar4 = sendHoverEvent(param_1,0x81,(QPointF *)*puVar10,param_3,param_6,param_7,param_8,
                             *param_9);
      *param_9 = uVar4;
      return bVar3;
    }
  }
  local_30 = &QListData::shared_null;
  ppuVar11 = &local_30;
  FUN_002bf1a4(ppuVar11,local_58);
  while (local_28 = (QPointF *)QQuickItem::parentItem((QQuickItem *)local_28),
        local_28 != (QPointF *)0x0) {
    FUN_002bf1a4(ppuVar11,&local_28);
  }
  while (*(int *)(*(long *)(param_1 + 0x1b8) + 0xc) != *(int *)(*(long *)(param_1 + 0x1b8) + 8)) {
    uVar9 = FUN_00229cc4(pQVar1,0);
    uVar13 = FUN_00229d14(ppuVar11);
    lVar8 = FUN_00229d28(ppuVar11);
    lVar16 = FUN_002d008c(uVar13,lVar8,uVar9,0);
    if (lVar8 != lVar16) {
      puVar10 = (undefined8 *)FUN_00229cc4(pQVar1,0);
      pQVar17 = (QPointF *)*puVar10;
      if (pQVar17 == local_58[0]) {
        uVar4 = sendHoverEvent(param_1,0x81,pQVar17,param_3,param_6,param_7,param_8,*param_9);
        *param_9 = uVar4;
        goto LAB_002caffc;
      }
      iVar5 = FUN_00229c8c(ppuVar11);
      if (iVar5 < 1) goto LAB_002cb378;
      puVar10 = (undefined8 *)FUN_00229cc4(ppuVar11,0xffffffff);
      puVar15 = (undefined8 *)FUN_00229d28(ppuVar11);
      goto LAB_002cb344;
    }
    uVar9 = FUN_002cfee0(pQVar1);
    sendHoverEvent(param_1,0x80,uVar9,param_3,param_6,param_7,param_8,*param_9);
  }
  goto LAB_002cb280;
LAB_002cb378:
  iVar5 = -1;
  goto LAB_002cb36c;
  while (pQVar17 != (QPointF *)*puVar10) {
LAB_002cb344:
    puVar10 = puVar10 + 1;
    if (puVar15 == puVar10) goto LAB_002cb378;
  }
  lVar8 = FUN_00229d14(ppuVar11);
  iVar5 = (int)((ulong)((long)puVar10 - lVar8) >> 3);
LAB_002cb36c:
  iVar6 = iVar5 + -1;
  if (iVar5 == 0) {
LAB_002cb280:
    iVar6 = FUN_00229c8c(ppuVar11);
    iVar6 = iVar6 + -1;
  }
  for (; -1 < iVar6; iVar6 = iVar6 + -1) {
    plVar14 = (long *)FUN_00229cc4(ppuVar11,iVar6);
    lVar8 = *plVar14;
    if ((*(long *)(*(long *)(lVar8 + 8) + 0xc0) == lVar7) &&
       ((*(byte *)(*(long *)(lVar8 + 8) + 0xa1) >> 2 & 1) != 0)) {
      cVar2 = FUN_00229bf8(*(undefined8 *)pQVar1);
      if (cVar2 == '\0') {
        plVar14 = (long *)QListData::prepend();
      }
      else {
        plVar14 = (long *)FUN_002bf0e4(pQVar1,0,1);
      }
      *plVar14 = lVar8;
      sendHoverEvent(param_1,0x7f,lVar8,param_3,param_6,param_7,param_8,*param_9);
    }
  }
LAB_002caffc:
  FUN_002be904(ppuVar11);
  return bVar3;
}

