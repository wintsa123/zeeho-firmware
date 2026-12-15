// 功能：QGraphicsScene：添加 Item。
// 名称：addItem
// 地址：0x4196c2d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::addItem(QGraphicsItem*) */

void __thiscall QGraphicsScene::addItem(QGraphicsScene *this,QGraphicsItem *param_1)

{
  byte bVar1;
  QGraphicsScene *pQVar2;
  int iVar3;
  int *piVar4;
  QGraphicsItem *pQVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  QGraphicsScene *pQVar14;
  undefined4 uVar15;
  int iVar16;
  code *pcVar17;
  uint uVar18;
  int iVar19;
  QGraphicsItem *local_ac;
  undefined1 auStack_a8 [8];
  QGraphicsScene *local_a0;
  QGraphicsScene *pQStack_9c;
  QGraphicsScene *local_98;
  QGraphicsScene *pQStack_94;
  QGraphicsScene *local_90;
  QGraphicsScene *pQStack_8c;
  QGraphicsScene *local_88;
  QGraphicsScene *pQStack_84;
  QGraphicsScene *local_80;
  QGraphicsScene *pQStack_7c;
  QGraphicsScene *local_78;
  QGraphicsScene *pQStack_74;
  QGraphicsScene *local_70;
  QGraphicsScene *pQStack_6c;
  QGraphicsScene *local_68;
  QGraphicsScene *pQStack_64;
  QGraphicsScene *local_60;
  QGraphicsScene *pQStack_5c;
  QGraphicsScene *local_58;
  QGraphicsScene *pQStack_54;
  QVariant aQStack_50 [16];
  QGraphicsScene *local_40;
  QGraphicsScene *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_ac = param_1;
  if (param_1 == (QGraphicsItem *)0x0) {
    local_3c = (QGraphicsScene *)0x99a;
    pcVar8 = "QGraphicsScene::addItem: cannot add null item";
LAB_4196c30c:
    local_30 = "default";
    local_34 = "void QGraphicsScene::addItem(QGraphicsItem*)";
    local_38 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp";
    local_40 = (QGraphicsScene *)0x1;
    QMessageLogger::warning((char *)&local_40,pcVar8);
    return;
  }
  pQVar2 = *(QGraphicsScene **)(*(int *)(param_1 + 4) + 0x3c);
  if (pQVar2 == this) {
    local_3c = (QGraphicsScene *)0x99e;
    pcVar8 = "QGraphicsScene::addItem: item has already been added to this scene";
    goto LAB_4196c30c;
  }
  iVar13 = *(int *)(this + 4);
  if (pQVar2 != (QGraphicsScene *)0x0) {
    removeItem(pQVar2,param_1);
  }
  pQVar5 = local_ac;
  pcVar17 = *(code **)(*(int *)local_ac + 0x84);
  local_58 = this;
  iVar3 = FUN_41971968();
  ::QVariant::QVariant((QVariant *)&local_40,iVar3,&local_58,1);
  (*pcVar17)(aQStack_50,pQVar5,0xb,(QVariant *)&local_40);
  ::QVariant::~QVariant((QVariant *)&local_40);
  pQVar2 = (QGraphicsScene *)FUN_41971a18(aQStack_50);
  if (this != pQVar2) {
    if ((pQVar2 != (QGraphicsScene *)0x0) &&
       (*(QGraphicsScene **)(*(int *)(local_ac + 4) + 0x3c) != pQVar2)) {
      addItem(pQVar2,local_ac);
    }
    goto LAB_4196c3a0;
  }
  if (-1 < (int)((uint)*(byte *)(*(int *)(local_ac + 4) + 0xad) << 0x1e)) {
    pQVar14 = *(QGraphicsScene **)(*(int *)(iVar13 + 0x8c) + 4);
    if (pQVar14 == (QGraphicsScene *)0x0) {
      (*(code *)**(undefined4 **)pQVar2)();
      QMetaObject::method((int)auStack_a8);
      local_a0 = pQVar14;
      pQStack_9c = pQVar14;
      local_98 = pQVar14;
      pQStack_94 = pQVar14;
      local_90 = pQVar14;
      pQStack_8c = pQVar14;
      local_88 = pQVar14;
      pQStack_84 = pQVar14;
      local_80 = pQVar14;
      pQStack_7c = pQVar14;
      local_78 = pQVar14;
      pQStack_74 = pQVar14;
      local_70 = pQVar14;
      pQStack_6c = pQVar14;
      local_68 = pQVar14;
      pQStack_64 = pQVar14;
      local_60 = pQVar14;
      pQStack_5c = pQVar14;
      local_58 = pQVar14;
      pQStack_54 = pQVar14;
      local_40 = pQVar14;
      local_3c = pQVar14;
      QMetaMethod::invoke(auStack_a8,pQVar2,2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
    }
    pQVar5 = local_ac;
    puVar11 = *(uint **)(iVar13 + 0x8c);
    uVar18 = puVar11[1] + 1;
    uVar9 = puVar11[2] & 0x7fffffff;
    if (*puVar11 < 2) {
      if (uVar9 < uVar18) {
        uVar15 = 8;
        goto LAB_4196c5da;
      }
    }
    else {
      if (uVar9 < uVar18) {
        uVar15 = 8;
      }
      else {
        uVar15 = 0;
      }
LAB_4196c5da:
      if (uVar9 < uVar18) {
        uVar9 = uVar18;
      }
      FUN_419715dc(iVar13 + 0x8c,puVar11[1],uVar9,uVar15);
    }
    iVar12 = *(int *)(iVar13 + 0x8c);
    iVar3 = *(int *)(iVar12 + 4);
    *(QGraphicsItem **)(iVar12 + iVar3 * 4 + *(int *)(iVar12 + 0xc)) = pQVar5;
    *(int *)(iVar12 + 4) = iVar3 + 1;
    *(byte *)(*(int *)(local_ac + 4) + 0xac) = *(byte *)(*(int *)(local_ac + 4) + 0xac) | 0x80;
  }
  if ((*(int *)(*(int *)(local_ac + 4) + 0x40) != 0) &&
     (*(QGraphicsScene **)(*(int *)(*(int *)(*(int *)(local_ac + 4) + 0x40) + 4) + 0x3c) != pQVar2))
  {
    QGraphicsItem::setParentItem(local_ac,(QGraphicsItem *)0x0);
  }
  piVar4 = *(int **)(iVar13 + 0x50);
  *(QGraphicsScene **)(*(int *)(local_ac + 4) + 0x3c) = pQVar2;
  (**(code **)(*piVar4 + 0x58))();
  if (*(int *)(*(int *)(local_ac + 4) + 0x40) == 0) {
    FUN_419675dc(iVar13);
  }
  local_40 = (QGraphicsScene *)0x0;
  local_3c = (QGraphicsScene *)0x0;
  local_38 = (char *)0x0;
  local_34 = (char *)0x0;
  FUN_4196816c(iVar13,local_ac,(QVariant *)&local_40,0,0,0,0,0);
  *(byte *)(iVar13 + 0x68) = *(byte *)(iVar13 + 0x68) | 2;
  *(int *)(iVar13 + 0x84) = *(int *)(iVar13 + 0x84) + 1;
  iVar3 = *(int *)(*(int *)(iVar13 + 0x88) + 0xc);
  if (((int)((uint)*(byte *)(iVar13 + 0x69) << 0x1b) < 0) &&
     (iVar12 = FUN_41966f96(iVar13,local_ac), iVar12 != 0)) {
    *(byte *)(iVar13 + 0x69) = *(byte *)(iVar13 + 0x69) & 0xef;
    FUN_41967b64(iVar13);
  }
  bVar1 = *(byte *)(iVar13 + 0x69);
  if ((((int)((uint)bVar1 << 0x1a) < 0) && (*(char *)(*(int *)(local_ac + 4) + 0xa5) < '\0')) &&
     (*(byte *)(iVar13 + 0x69) = bVar1 & 0xdf, (int)((uint)bVar1 << 0x1b) < 0)) {
    FUN_41967b64(iVar13);
  }
  if (((int)((uint)*(byte *)(iVar13 + 0x6a) << 0x1f) < 0) &&
     ((int)((uint)*(byte *)(*(int *)(local_ac + 4) + 0xab) << 0x1d) < 0)) {
    *(byte *)(iVar13 + 0x6a) = *(byte *)(iVar13 + 0x6a) & 0xfe;
    FUN_41967bac(iVar13);
  }
  FUN_4188b1dc(&local_58,*(int *)(local_ac + 4) + 0xa0);
  FUN_41971862((QVariant *)&local_40,&local_58);
  FUN_4188ad08(&local_58);
  while (iVar12 = FUN_41970620((QVariant *)&local_40), iVar12 != 0) {
    uVar15 = **(undefined4 **)local_38;
    for (; local_3c != (QGraphicsScene *)0x0; local_3c = local_3c + -1) {
      FUN_41967bf4(iVar13,local_ac,uVar15);
    }
    local_38 = (char *)((int)local_38 + 4);
  }
  FUN_4188ad08((QVariant *)&local_40);
  iVar12 = QGraphicsItem::isSelected(local_ac);
  if (iVar12 != 0) {
    FUN_41971752((QVariant *)&local_40,iVar13 + 0x88,&local_ac);
  }
  iVar12 = QGraphicsItem::isWidget(local_ac);
  if ((iVar12 != 0) && (iVar12 = QGraphicsItem::isVisible(local_ac), iVar12 != 0)) {
    pQVar5 = local_ac;
    if (local_ac != (QGraphicsItem *)0x0) {
      pQVar5 = local_ac + -8;
    }
    iVar12 = QGraphicsWidget::windowType((QGraphicsWidget *)pQVar5);
    if (iVar12 == 9) {
      pQVar5 = local_ac;
      if (local_ac != (QGraphicsItem *)0x0) {
        pQVar5 = local_ac + -8;
      }
      FUN_4196a64c(iVar13,pQVar5);
    }
  }
  iVar12 = QGraphicsItem::isPanel(local_ac);
  if (((iVar12 != 0) && (iVar12 = QGraphicsItem::isVisible(local_ac), iVar12 != 0)) &&
     (iVar12 = QGraphicsItem::panelModality(local_ac), iVar12 != 0)) {
    FUN_4196baba(iVar13,local_ac,0);
  }
  iVar12 = QGraphicsItem::isWidget(local_ac);
  if (iVar12 != 0) {
    pQVar5 = local_ac;
    if (local_ac != (QGraphicsItem *)0x0) {
      pQVar5 = local_ac + -8;
    }
    if (*(int *)(iVar13 + 0xb4) == 0) {
      *(QGraphicsItem **)(iVar13 + 0xb4) = pQVar5;
    }
    else {
      iVar12 = QGraphicsItem::parentWidget(pQVar5 + 8);
      if ((iVar12 == 0) && (iVar12 = QGraphicsItem::isPanel(pQVar5 + 8), iVar12 == 0)) {
        iVar12 = *(int *)(iVar13 + 0xb4);
        iVar19 = *(int *)(pQVar5 + 0xc);
        iVar6 = *(int *)(iVar12 + 0xc);
        iVar10 = *(int *)(iVar6 + 0xe4);
        *(QGraphicsItem **)(*(int *)(iVar10 + 0xc) + 0xe0) = pQVar5;
        iVar16 = *(int *)(iVar19 + 0xe4);
        *(int *)(*(int *)(iVar16 + 0xc) + 0xe0) = iVar12;
        *(int *)(iVar6 + 0xe4) = iVar16;
        *(int *)(iVar19 + 0xe4) = iVar10;
      }
    }
  }
  iVar12 = 0;
  FUN_4197283c(*(int *)(local_ac + 4));
  while( true ) {
    piVar4 = *(int **)(local_ac + 4);
    iVar6 = FUN_4195fee0(piVar4 + 0x11);
    if (iVar6 <= iVar12) break;
    puVar7 = (undefined4 *)FUN_4195ff1a(piVar4 + 0x11,iVar12);
    iVar12 = iVar12 + 1;
    addItem(pQVar2,(QGraphicsItem *)*puVar7);
  }
  (**(code **)(*piVar4 + 0x14))(piVar4,*(undefined4 *)(iVar13 + 0x110));
  (**(code **)(**(int **)(local_ac + 4) + 0x18))
            (*(int **)(local_ac + 4),*(uint *)(iVar13 + 0x118) >> 4);
  iVar12 = *(int *)(iVar13 + 0x84) + -1;
  *(int *)(iVar13 + 0x84) = iVar12;
  if ((iVar12 == 0) && (*(int *)(*(int *)(iVar13 + 0x88) + 0xc) != iVar3)) {
    selectionChanged(pQVar2);
  }
  (**(code **)(*(int *)local_ac + 0x84))((QVariant *)&local_40,local_ac,0x10,aQStack_50);
  ::QVariant::~QVariant((QVariant *)&local_40);
  if (*(int *)(iVar13 + 0xc4) == 0) {
    if ((int)((uint)*(byte *)(*(int *)(local_ac + 4) + 0xac) << 0x1e) < 0) {
      if ((*(byte *)(*(int *)(local_ac + 4) + 0xac) & 4) == 0) {
        uVar15 = 2;
      }
      else {
        uVar15 = 1;
      }
      *(undefined4 *)(iVar13 + 0xc4) = uVar15;
      goto LAB_4196c752;
    }
LAB_4196c75a:
    if (*(int *)(*(int *)(local_ac + 4) + 0x40) == 0) {
      *(undefined4 *)(iVar13 + 0xc4) = 0;
    }
LAB_4196c7c0:
    if (((*(int *)(iVar13 + 0xbc) == 0) && (*(int *)(iVar13 + 0xb8) == 0)) &&
       (iVar3 = QGraphicsItem::isPanel(local_ac), iVar3 != 0)) {
      iVar3 = isActive(pQVar2);
      if (iVar3 == 0) {
        *(QGraphicsItem **)(iVar13 + 0xbc) = local_ac;
      }
      else {
        setActivePanel(pQVar2,local_ac);
      }
    }
  }
  else {
LAB_4196c752:
    iVar3 = QGraphicsItem::isPanel(local_ac);
    if (iVar3 == 0) goto LAB_4196c75a;
    if (*(int *)(iVar13 + 0xc4) == 1) {
      setActivePanel(pQVar2,local_ac);
      *(undefined4 *)(iVar13 + 0xc4) = 0;
      goto LAB_4196c7c0;
    }
    *(undefined4 *)(iVar13 + 0xc4) = 0;
  }
  if (*(int *)(*(int *)(local_ac + 4) + 0xa8) << 0xf < 0) {
    FUN_41968f0c(iVar13);
  }
  if (((*(int *)(iVar13 + 0xa8) == 0) && (*(QGraphicsItem **)(iVar13 + 0xac) != local_ac)) &&
     (pQVar5 = (QGraphicsItem *)QGraphicsItem::focusItem(local_ac), local_ac == pQVar5)) {
    pQVar5 = (QGraphicsItem *)QGraphicsItem::focusItem(pQVar5);
    QGraphicsItem::setFocus(pQVar5,7);
  }
  FUN_4196704c(iVar13);
LAB_4196c3a0:
  ::QVariant::~QVariant(aQStack_50);
  return;
}
