// 功能：调用 QGraphicsScene::selectionChanged 处理状态变化。
// 名称：FUN_4196bd4c
// 地址：0x4196bd4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196bd4c(int param_1,QGraphicsItem *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  QGraphicsItem *pQVar4;
  QGraphicsScene *pQVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  QGraphicsScene *this;
  undefined4 uVar12;
  QGraphicsItem *local_44;
  int local_40;
  int local_3c;
  QGraphicsItem *local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  int local_2c;
  undefined4 *local_28;
  undefined4 local_24;

  this = *(QGraphicsScene **)(param_1 + 4);
  local_44 = param_2;
  QGraphicsItem::clearFocus(param_2);
  local_30 = 0;
  local_2c = 0;
  local_28 = (undefined4 *)0x0;
  local_24 = 0;
  FUN_4196816c(param_1,local_44,&local_30,0,0,0,1,0);
  if ((*(byte *)(*(int *)(local_44 + 4) + 0xaa) & 0x40) == 0) {
    pcVar6 = *(code **)(**(int **)(param_1 + 0x50) + 0x5c);
  }
  else {
    pcVar6 = *(code **)(**(int **)(param_1 + 0x50) + 0x60);
  }
  (*pcVar6)();
  QGraphicsItemPrivate::clearSubFocus
            (*(QGraphicsItemPrivate **)(local_44 + 4),(QGraphicsItem *)0x0,(QGraphicsItem *)0x0);
  iVar2 = QGraphicsItem::flags(local_44);
  if (iVar2 << 0xf < 0) {
    FUN_41969042(param_1,local_44);
  }
  iVar2 = *(int *)(local_44 + 4);
  uVar12 = *(undefined4 *)(iVar2 + 0x3c);
  uVar10 = *(byte *)(iVar2 + 0xaa) & 0x40;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  if ((*(byte *)(iVar2 + 0xaa) & 0x40) == 0) {
    while( true ) {
      iVar7 = *(int *)(local_44 + 4);
      iVar2 = FUN_4195fee0(iVar7 + 0x44);
      if (iVar2 <= (int)uVar10) break;
      puVar3 = (undefined4 *)FUN_4195ff1a(iVar7 + 0x44,uVar10);
      uVar10 = uVar10 + 1;
      QGraphicsScene::removeItem(this,(QGraphicsItem *)*puVar3);
    }
  }
  if (((-1 < (int)((uint)*(byte *)(*(int *)(local_44 + 4) + 0xaa) << 0x19)) &&
      (iVar2 = QGraphicsItem::parentItem(local_44), iVar2 == 0)) &&
     (iVar2 = QGraphicsItem::isWidget(local_44), iVar2 != 0)) {
    if (local_44 == (QGraphicsItem *)0x0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0xff,0x4196c164);
      (*pcVar6)();
    }
    FUN_41980676(*(undefined4 *)(local_44 + 4),0,uVar12,0);
  }
  QGraphicsItemPrivate::resetFocusProxy();
  pQVar4 = (QGraphicsItem *)QGraphicsItem::parentItem(local_44);
  if (pQVar4 == (QGraphicsItem *)0x0) {
    FUN_41969294(param_1,local_44);
  }
  else {
    iVar2 = QGraphicsItem::scene(pQVar4);
    if (iVar2 != 0) {
      QGraphicsItem::setParentItem(local_44,(QGraphicsItem *)0x0);
    }
  }
  if (*(QGraphicsItem **)(param_1 + 0xa8) == local_44) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if (local_44 == *(QGraphicsItem **)(param_1 + 0xac)) {
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (local_44 == *(QGraphicsItem **)(param_1 + 0xb0)) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  if (local_44 == *(QGraphicsItem **)(param_1 + 0xb8)) {
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  if (local_44 == *(QGraphicsItem **)(param_1 + 0xbc)) {
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  iVar2 = *(int *)(param_1 + 0xb4);
  if (iVar2 == 0) {
    pQVar4 = (QGraphicsItem *)0x0;
  }
  else {
    pQVar4 = (QGraphicsItem *)(iVar2 + 8);
  }
  if (local_44 == pQVar4) {
    iVar11 = *(int *)(iVar2 + 0xc);
    iVar7 = *(int *)(iVar11 + 0xe0);
    if (((iVar7 == 0) || (iVar2 == iVar7)) ||
       (pQVar5 = (QGraphicsScene *)QGraphicsItem::scene((QGraphicsItem *)(iVar7 + 8)),
       this != pQVar5)) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(iVar11 + 0xe0);
    }
    *(undefined4 *)(param_1 + 0xb4) = uVar12;
  }
  iVar7 = param_1 + 0x17c;
  FUN_419721d4(iVar7);
  iVar2 = *(int *)(param_1 + 0x17c);
  if (*(int *)(iVar2 + 0xc) == 0) {
    iVar2 = iVar2 + 8;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x14);
  }
  while (FUN_419721d4(iVar7), iVar2 != *(int *)(param_1 + 0x17c) + 8) {
    if (*(QGraphicsItem **)(iVar2 + 0x10) == local_44) {
      FUN_419723b2(param_1 + 0x178,iVar2 + 0xc);
      iVar2 = FUN_4197221e(iVar7,iVar2);
    }
    else {
      iVar2 = QMapNodeBase::nextNode();
    }
  }
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
  iVar2 = *(int *)(*(int *)(param_1 + 0x88) + 0xc);
  FUN_419717b6((int *)(param_1 + 0x88),&local_44);
  FUN_41972098(param_1 + 0xe8,&local_44);
  FUN_41972098(param_1 + 0xe4,&local_44);
  if (*(char *)(*(int *)(local_44 + 4) + 0xac) < '\0') {
    iVar7 = *(int *)(param_1 + 0x8c);
    if (0 < *(int *)(iVar7 + 4)) {
      piVar8 = (int *)(iVar7 + *(int *)(iVar7 + 0xc));
      piVar1 = piVar8;
      do {
        piVar9 = piVar1;
        if (piVar9 == (int *)(*(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 4) * 4 + iVar7))
        goto LAB_4196bf9c;
        piVar1 = piVar9 + 1;
      } while (local_44 != (QGraphicsItem *)*piVar9);
      iVar7 = (int)piVar9 - (int)piVar8;
      if (iVar7 != -4) {
        FUN_41971700(param_1 + 0x8c);
        *(undefined4 *)(iVar7 + *(int *)(param_1 + 0x8c) + *(int *)(*(int *)(param_1 + 0x8c) + 0xc))
             = 0;
      }
    }
LAB_4196bf9c:
    *(byte *)(*(int *)(local_44 + 4) + 0xac) = *(byte *)(*(int *)(local_44 + 4) + 0xac) & 0x7f;
  }
  iVar7 = param_1 + 0x104;
  FUN_419704c4(param_1,local_44,0);
  FUN_419724f8(iVar7);
  local_40 = *(int *)(param_1 + 0x104);
  if (*(int *)(local_40 + 0xc) == 0) {
    local_40 = local_40 + 8;
  }
  else {
    local_40 = *(int *)(local_40 + 0x14);
  }
  while (FUN_419724f8(iVar7), local_40 != *(int *)(param_1 + 0x104) + 8) {
    if ((*(QGraphicsItem **)(local_40 + 0x10) == local_44) ||
       (local_44 == *(QGraphicsItem **)(local_40 + 0xc))) {
      local_40 = FUN_41972542(iVar7,local_40);
    }
    else {
      FUN_41970600(&local_40);
    }
  }
  iVar7 = QGraphicsItem::isPanel(local_44);
  if (((iVar7 != 0) && (iVar7 = QGraphicsItem::isVisible(local_44), iVar7 != 0)) &&
     (iVar7 = QGraphicsItem::panelModality(local_44), iVar7 != 0)) {
    FUN_4196bc4c(param_1,local_44);
  }
  iVar7 = FUN_41960010(param_1 + 0xd0,&local_44);
  if (iVar7 != 0) {
    FUN_4196a808(param_1,local_44,(*(byte *)(*(int *)(local_44 + 4) + 0xaa) & 0x7f) >> 6);
  }
  iVar7 = FUN_41960010(param_1 + 0xd4,&local_44);
  if (iVar7 != 0) {
    FUN_4196a25c(param_1,local_44,(*(byte *)(*(int *)(local_44 + 4) + 0xaa) & 0x7f) >> 6);
  }
  if (*(QGraphicsItem **)(param_1 + 0xcc) == local_44) {
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  if (local_44 == *(QGraphicsItem **)(param_1 + 0xd8)) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  iVar7 = *(int *)(param_1 + 0x84) + -1;
  *(int *)(param_1 + 0x84) = iVar7;
  if ((iVar7 == 0) && (*(int *)(*(int *)(param_1 + 0x88) + 0xc) != iVar2)) {
    QGraphicsScene::selectionChanged(this);
  }
  iVar2 = param_1 + 0x18c;
  local_3c = 0;
  FUN_41970abc(iVar2);
  local_3c = QHashData::firstNode(*(QHashData **)(param_1 + 0x18c));
  while (FUN_41970abc(iVar2), local_3c != *(int *)(param_1 + 0x18c)) {
    pQVar4 = *(QGraphicsItem **)(local_3c + 0xc);
    if (pQVar4 != (QGraphicsItem *)0x0) {
      pQVar4 = pQVar4 + 8;
    }
    if (local_44 == pQVar4) {
      local_3c = FUN_41970b0c(iVar2,local_3c);
    }
    else {
      FUN_41970610(&local_3c);
    }
  }
  local_38 = local_44;
  if (local_44 != (QGraphicsItem *)0x0) {
    local_38 = local_44 + -8;
  }
  FUN_41971d92(param_1 + 0x180,&local_38);
  FUN_41970c40(param_1 + 0x184,&local_38);
  FUN_41970c40(param_1 + 0x188,&local_38);
  FUN_4188b1dc(auStack_34,*(int *)(local_44 + 4) + 0xa0);
  FUN_41971862(&local_30,auStack_34);
  FUN_4188ad08(auStack_34);
  while (iVar2 = FUN_41970620(&local_30), iVar2 != 0) {
    uVar12 = *(undefined4 *)*local_28;
    for (; local_2c != 0; local_2c = local_2c + -1) {
      FUN_41967c56(param_1,local_44,uVar12);
    }
    local_28 = local_28 + 1;
  }
  FUN_4188ad08(&local_30);
  return;
}
