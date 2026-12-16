// 功能：QGraphicsItemPrivate：设置 VisibleHelper。
// 名称：setVisibleHelper
// 地址：0x4195bfb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::setVisibleHelper(bool, bool, bool, bool) */

void __thiscall
QGraphicsItemPrivate::setVisibleHelper
          (QGraphicsItemPrivate *this,bool param_1,bool param_2,bool param_3,bool param_4)

{
  uint uVar1;
  int iVar2;
  QGraphicsItem *pQVar3;
  QGraphicsItemPrivate *pQVar4;
  QGraphicsObject *this_00;
  int iVar5;
  undefined4 uVar6;
  QGraphicsItem *pQVar7;
  bool bVar8;
  code *pcVar9;
  QGraphicsWidget *this_01;
  QGraphicsItem *local_4c;
  QVariant aQStack_48 [16];
  undefined4 local_38;
  int local_34;
  int *local_30;
  undefined4 local_2c;

  uVar1 = (uint)param_1;
  pQVar7 = *(QGraphicsItem **)(this + 0xb4);
  if (param_2) {
    this[0xa4] = (QGraphicsItemPrivate)((byte)this[0xa4] & 0xbf | (byte)((uVar1 ^ 1) << 6));
  }
  if (-((int)((uint)(byte)this[0xa4] << 0x1a) >> 0x1f) == uVar1) {
    return;
  }
  if (((*(int *)(this + 0x40) != 0) && (uVar1 != 0)) &&
     (-1 < (int)((uint)*(byte *)(*(int *)(*(int *)(this + 0x40) + 4) + 0xa4) << 0x1a))) {
    return;
  }
  pcVar9 = *(code **)(*(int *)pQVar7 + 0x84);
  local_4c = pQVar7;
  ::QVariant::QVariant((QVariant *)&local_38,uVar1);
  (*pcVar9)(aQStack_48,pQVar7,2,(QVariant *)&local_38);
  ::QVariant::~QVariant((QVariant *)&local_38);
  uVar1 = ::QVariant::toBool();
  if (-((int)((uint)(byte)this[0xa4] << 0x1a) >> 0x1f) == uVar1) goto LAB_4195c02e;
  this[0xa4] = (QGraphicsItemPrivate)((byte)this[0xa4] & 0xdf | (byte)((uVar1 & 1) << 5));
  if (param_3) {
    FUN_4195f97c((QVariant *)&local_38,this,2);
    iVar2 = FUN_41960b18((QVariant *)&local_38);
    ::QVariant::~QVariant((QVariant *)&local_38);
    if (iVar2 != 0) {
      FUN_4195b1b2(iVar2);
    }
    if (*(int *)(this + 0x3c) != 0) {
      invalidateParentGraphicsEffectsRecursively(this);
      local_38 = 0;
      local_34 = 0;
      local_30 = (int *)0x0;
      local_2c = 0;
      FUN_4196816c(*(undefined4 *)(*(int *)(this + 0x3c) + 4),*(undefined4 *)(this + 0xb4),
                   (QVariant *)&local_38,0,1,0,0,0);
    }
  }
  iVar2 = QGraphicsItem::hasFocus(*(QGraphicsItem **)(this + 0xb4));
  iVar5 = *(int *)(this + 0x3c);
  if (uVar1 == 0) {
    if (iVar5 != 0) {
      iVar5 = FUN_41960010(*(int *)(iVar5 + 4) + 0xd0,&local_4c);
      if (iVar5 != 0) {
        QGraphicsItem::ungrabMouse();
      }
      iVar5 = FUN_41960010(*(int *)(*(int *)(this + 0x3c) + 4) + 0xd4,&local_4c);
      if (iVar5 != 0) {
        QGraphicsItem::ungrabKeyboard();
      }
      iVar5 = QGraphicsItem::isPanel(pQVar7);
      if ((iVar5 != 0) && (*(int *)(this + 0x9c) != 0)) {
        FUN_4196bc4c(*(undefined4 *)(*(int *)(this + 0x3c) + 4),*(undefined4 *)(this + 0xb4));
      }
    }
    if ((iVar2 != 0) && (*(QGraphicsScene **)(this + 0x3c) != (QGraphicsScene *)0x0)) {
      pQVar3 = (QGraphicsItem *)QGraphicsScene::focusItem(*(QGraphicsScene **)(this + 0x3c));
      if ((char)this[0xa6] < '\0') {
        while (iVar5 = QGraphicsItem::isPanel(pQVar3), iVar5 == 0) {
          if (*(QGraphicsItem **)(this + 0xb4) == pQVar3) {
            if (pQVar3 == (QGraphicsItem *)0x0) {
                    /* WARNING: Does not return */
              pcVar9 = (code *)software_udf(0xff,0x4195c364);
              (*pcVar9)();
            }
            iVar5 = (**(code **)(*(int *)(pQVar3 + -8) + 0x78))(pQVar3 + -8,1);
            if (iVar5 != 0) goto LAB_4195c110;
            break;
          }
          iVar5 = QGraphicsItem::parentWidget(pQVar3);
          if (iVar5 == 0) break;
          pQVar3 = (QGraphicsItem *)(iVar5 + 8);
        }
      }
      clearFocusHelper(this,false,param_4);
    }
LAB_4195c110:
    iVar5 = QGraphicsItem::isSelected(*(QGraphicsItem **)(this + 0xb4));
    if (iVar5 != 0) {
      QGraphicsItem::setSelected(*(QGraphicsItem **)(this + 0xb4),false);
    }
  }
  else {
    this[0xaa] = (QGraphicsItemPrivate)((byte)this[0xaa] & 0xd7 | 0x28);
    if (iVar5 != 0) {
      if ((char)this[0xa6] < '\0') {
        this_01 = *(QGraphicsWidget **)(this + 0xb4);
        if (this_01 != (QGraphicsWidget *)0x0) {
          this_01 = this_01 + -8;
        }
        iVar5 = QGraphicsWidget::windowType(this_01);
        if (iVar5 == 9) {
          FUN_4196a64c(*(undefined4 *)(*(int *)(this + 0x3c) + 4),this_01);
        }
      }
      iVar5 = QGraphicsItem::isPanel(pQVar7);
      if ((iVar5 != 0) && (*(int *)(this + 0x9c) != 0)) {
        FUN_4196baba(*(undefined4 *)(*(int *)(this + 0x3c) + 4),*(undefined4 *)(this + 0xb4),0);
      }
    }
  }
  bVar8 = false;
  if ((param_3) && (bVar8 = false, (*(uint *)(this + 0xa8) & 0x410) != 0x10)) {
    bVar8 = true;
  }
  FUN_419602ea((QVariant *)&local_38,this + 0x44);
  while (iVar5 = FUN_4195fff8((QVariant *)&local_38), iVar5 != 0) {
    iVar5 = *local_30;
    for (; local_34 != 0; local_34 = local_34 + -1) {
      if ((uVar1 == 0) ||
         (-1 < (int)((uint)(byte)(*(QGraphicsItemPrivate **)(iVar5 + 4))[0xa4] << 0x19))) {
        setVisibleHelper(*(QGraphicsItemPrivate **)(iVar5 + 4),SUB41(uVar1,0),false,bVar8,param_4);
      }
    }
    local_30 = local_30 + 1;
  }
  FUN_4195fe68((QVariant *)&local_38);
  if (*(int *)(this + 0x3c) != 0) {
    iVar5 = QGraphicsItem::isPanel(pQVar7);
    if (iVar5 != 0) {
      if (uVar1 == 0) {
        iVar5 = QGraphicsItem::isActive(pQVar7);
        if (iVar5 != 0) {
          QGraphicsScene::setActivePanel
                    (*(QGraphicsScene **)(this + 0x3c),*(QGraphicsItem **)(this + 0x40));
        }
      }
      else if ((*(QGraphicsItem **)(this + 0x40) != (QGraphicsItem *)0x0) &&
              (iVar5 = QGraphicsItem::isActive(*(QGraphicsItem **)(this + 0x40)), iVar5 != 0)) {
        QGraphicsItem::setActive(pQVar7,true);
      }
    }
    if (*(int *)(this + 0x3c) != 0) {
      if (uVar1 == 0) {
        if (iVar2 != 0) {
          pQVar7 = *(QGraphicsItem **)(this + 0x40);
          while (pQVar7 != (QGraphicsItem *)0x0) {
            uVar1 = QGraphicsItem::flags(pQVar7);
            pQVar4 = *(QGraphicsItemPrivate **)(pQVar7 + 4);
            if ((uVar1 & 0x8000) != 0) {
              if ((int)((uint)(byte)pQVar4[0xa4] << 0x1a) < 0) {
                uVar6 = 1;
                goto LAB_4195c28e;
              }
              break;
            }
            pQVar7 = *(QGraphicsItem **)(pQVar4 + 0x40);
          }
        }
      }
      else {
        for (pQVar3 = *(QGraphicsItem **)(this + 0x40); pQVar3 != (QGraphicsItem *)0x0;
            pQVar3 = *(QGraphicsItem **)(*(int *)(pQVar3 + 4) + 0x40)) {
          uVar1 = QGraphicsItem::flags(pQVar3);
          if ((uVar1 & 0x8000) != 0) {
            pQVar3 = *(QGraphicsItem **)(*(int *)(pQVar3 + 4) + 0x94);
            if ((*(QGraphicsItem **)(this + 0xb4) == pQVar3) ||
               (iVar2 = QGraphicsItem::isAncestorOf(*(QGraphicsItem **)(this + 0xb4),pQVar3),
               iVar2 != 0)) goto LAB_4195c27e;
            break;
          }
        }
        iVar2 = *(int *)(this + 0x90);
        if ((iVar2 == 0) ||
           (iVar5 = QGraphicsScene::focusItem(*(QGraphicsScene **)(this + 0x3c)), iVar2 == iVar5)) {
          if ((*(int *)(this + 0xa8) << 0x10 < 0) &&
             ((iVar2 = QGraphicsScene::focusItem(*(QGraphicsScene **)(this + 0x3c)), iVar2 == 0 &&
              (iVar2 = QGraphicsItem::isAncestorOf
                                 (pQVar7,*(QGraphicsItem **)
                                          (*(int *)(*(int *)(this + 0x3c) + 4) + 0xac)), iVar2 != 0)
              ))) {
            QGraphicsItem::setFocus(*(QGraphicsItem **)(this + 0xb4),7);
          }
        }
        else {
          QGraphicsScene::setFocusItem(*(QGraphicsScene **)(this + 0x3c),iVar2,7);
        }
      }
    }
  }
  goto LAB_4195c302;
LAB_4195c27e:
  while ((*(QGraphicsItem **)(*(int *)(pQVar3 + 4) + 0x94) != (QGraphicsItem *)0x0 &&
         (iVar2 = QGraphicsItem::isVisible(*(QGraphicsItem **)(*(int *)(pQVar3 + 4) + 0x94)),
         iVar2 != 0))) {
    pQVar3 = *(QGraphicsItem **)(*(int *)(pQVar3 + 4) + 0x94);
  }
  pQVar4 = *(QGraphicsItemPrivate **)(pQVar3 + 4);
  uVar6 = 0;
LAB_4195c28e:
  setFocusHelper(pQVar4,7,1,uVar6);
LAB_4195c302:
  (**(code **)(**(int **)(this + 0xb4) + 0x84))
            ((QVariant *)&local_38,*(int **)(this + 0xb4),0xc,aQStack_48);
  ::QVariant::~QVariant((QVariant *)&local_38);
  if ((char)this[0xaa] < '\0') {
    this_00 = *(QGraphicsObject **)(this + 0xb4);
    if (this_00 != (QGraphicsObject *)0x0) {
      this_00 = this_00 + -8;
    }
    QGraphicsObject::visibleChanged(this_00);
  }
LAB_4195c02e:
  ::QVariant::~QVariant(aQStack_48);
  return;
}
