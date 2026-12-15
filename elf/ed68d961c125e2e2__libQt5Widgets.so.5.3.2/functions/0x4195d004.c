// 功能：QGraphicsItemPrivate：设置 ParentItemHelper。
// 名称：setParentItemHelper
// 地址：0x4195d004
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::setParentItemHelper(QGraphicsItem*, QVariant const*, QVariant const*) */

void __thiscall
QGraphicsItemPrivate::setParentItemHelper
          (QGraphicsItemPrivate *this,QGraphicsItem *param_1,QVariant *param_2,QVariant *param_3)

{
  byte bVar1;
  QGraphicsItemPrivate QVar2;
  char cVar3;
  int *piVar4;
  QGraphicsScene *this_00;
  byte bVar5;
  QGraphicsItem *pQVar6;
  QGraphicsItem *pQVar7;
  int iVar8;
  int iVar9;
  QGraphicsItem *pQVar10;
  QGraphicsScene *this_01;
  QGraphicsObject *this_02;
  QGraphicsItem *this_03;
  uint uVar11;
  QVariant aQStack_30 [16];

  if (*(QGraphicsItem **)(this + 0x40) == param_1) {
    return;
  }
  this_02 = *(QGraphicsObject **)(this + 0xb4);
  if ((char)this[0xa6] < '\0') {
    if ((param_1 == (QGraphicsItem *)0x0) || (iVar8 = QGraphicsItem::isWidget(param_1), iVar8 == 0))
    {
      pQVar6 = (QGraphicsItem *)0x0;
    }
    else {
      pQVar6 = param_1 + -8;
    }
    FUN_41980676(this,pQVar6,*(undefined4 *)(this + 0x3c),0);
  }
  if (*(int *)(this + 0x3c) != 0) {
    iVar8 = *(int *)(*(int *)(this + 0x3c) + 4);
    if (*(int *)(iVar8 + 0x4c) != -1) {
      piVar4 = *(int **)(iVar8 + 0x50);
      (**(code **)(*piVar4 + 100))(piVar4,this_02,5,param_1);
    }
    if (((int)((uint)(byte)this[0xac] << 0x19) < 0) || (*(int *)(this + 0xa8) << 0xf < 0)) {
      FUN_41966ae4(*(undefined4 *)(*(int *)(this + 0x3c) + 4),this_02,0);
    }
  }
  if ((*(int *)(this + 0x90) != 0) && (*(QGraphicsItem **)(this + 0x40) != (QGraphicsItem *)0x0)) {
    clearSubFocus(*(QGraphicsItemPrivate **)(*(int *)(this + 0x90) + 4),
                  *(QGraphicsItem **)(this + 0x40),(QGraphicsItem *)0x0);
  }
  if (-1 < (int)((uint)(byte)this[0xaa] << 0x19)) {
    QGraphicsItem::prepareGeometryChange(*(QGraphicsItem **)(this + 0xb4));
  }
  if ((*(int *)(this + 0x40) != 0) &&
     (removeChild(*(QGraphicsItem **)(*(int *)(this + 0x40) + 4)), param_3 != (QVariant *)0x0)) {
    (**(code **)(**(int **)(this + 0x40) + 0x84))(aQStack_30,*(int **)(this + 0x40),7,param_3);
    ::QVariant::~QVariant(aQStack_30);
  }
  iVar8 = *(int *)(this + 0x3c);
  if ((iVar8 != 0) && (-1 < (int)((uint)(byte)this[0xaa] << 0x19))) {
    if (*(int *)(this + 0x40) == 0) {
      if (param_1 != (QGraphicsItem *)0x0) {
        FUN_41969294(*(undefined4 *)(iVar8 + 4),this_02);
      }
    }
    else if (param_1 == (QGraphicsItem *)0x0) {
      FUN_419675dc(*(undefined4 *)(iVar8 + 4),this_02);
    }
  }
  iVar8 = *(int *)(this + 0x40);
  while (iVar8 != 0) {
    iVar9 = *(int *)(iVar8 + 4);
    if (*(int *)(iVar9 + 0xa8) << 0x10 < 0) {
      pQVar6 = *(QGraphicsItem **)(iVar9 + 0x94);
      if ((*(QGraphicsItem **)(this + 0xb4) == pQVar6) ||
         (iVar9 = QGraphicsItem::isAncestorOf(*(QGraphicsItem **)(this + 0xb4),pQVar6), iVar9 != 0))
      {
        piVar4 = *(int **)(pQVar6 + 4);
        *(undefined4 *)(*(int *)(iVar8 + 4) + 0x94) = 0;
        (**(code **)(*piVar4 + 0x24))();
        goto LAB_4195d10a;
      }
      break;
    }
    iVar8 = *(int *)(iVar9 + 0x40);
  }
  pQVar6 = (QGraphicsItem *)0x0;
LAB_4195d10a:
  if ((param_1 != (QGraphicsItem *)0x0) &&
     ((*(int *)(this + 0x4c) != 0 || ((int)((uint)(byte)this[0xad] << 0x1f) < 0)))) {
    updateChildWithGraphicsEffectFlagRecursively(*(QGraphicsItemPrivate **)(param_1 + 4));
  }
  pQVar10 = *(QGraphicsItem **)(this + 0x90);
  if (pQVar10 == (QGraphicsItem *)0x0) {
    if (pQVar6 == (QGraphicsItem *)0x0) goto LAB_4195d1da;
  }
  else {
    pQVar6 = pQVar10;
  }
  if (param_1 != (QGraphicsItem *)0x0) {
    this_03 = param_1;
    do {
      iVar8 = *(int *)(this_03 + 4);
      if (*(int *)(iVar8 + 0xa8) << 0x10 < 0) {
        if ((pQVar10 == (QGraphicsItem *)0x0) || (pQVar10 == *(QGraphicsItem **)(this + 0xb4)))
        goto LAB_4195d1b0;
        pQVar7 = (QGraphicsItem *)0x0;
        pQVar10 = *(QGraphicsItem **)(*(int *)(pQVar10 + 4) + 0x40);
        goto LAB_4195d150;
      }
      this_03 = *(QGraphicsItem **)(iVar8 + 0x40);
    } while (this_03 != (QGraphicsItem *)0x0);
  }
  goto LAB_4195d1da;
LAB_4195d150:
  if ((pQVar10 == (QGraphicsItem *)0x0) || (this_03 == pQVar10)) goto LAB_4195d1aa;
  uVar11 = *(uint *)(*(int *)(pQVar10 + 4) + 0xa8);
  if ((uVar11 & 0x8000) != 0) {
    pQVar7 = pQVar10;
  }
  if (((uVar11 & 0x4000) != 0) || (*(QGraphicsItem **)(this + 0xb4) == pQVar10)) goto LAB_4195d1aa;
  pQVar10 = *(QGraphicsItem **)(*(int *)(pQVar10 + 4) + 0x40);
  goto LAB_4195d150;
LAB_4195d1aa:
  if (pQVar7 != (QGraphicsItem *)0x0) {
    pQVar6 = pQVar7;
  }
LAB_4195d1b0:
  piVar4 = *(int **)(pQVar6 + 4);
  *(QGraphicsItem **)(iVar8 + 0x94) = pQVar6;
  (**(code **)(*piVar4 + 0x24))(piVar4,1);
  if ((*(int *)(this + 0x90) != 0) && (iVar8 = QGraphicsItem::focusItem(this_03), iVar8 == 0)) {
    clearSubFocus(*(QGraphicsItemPrivate **)(*(int *)(this + 0x90) + 4),(QGraphicsItem *)0x0,
                  (QGraphicsItem *)0x0);
  }
LAB_4195d1da:
  invalidateDepthRecursively(this);
  *(QGraphicsItem **)(this + 0x40) = param_1;
  if (param_1 == (QGraphicsItem *)0x0) {
    updateAncestorFlags(this);
    if (-1 < (int)((uint)(byte)this[0xaa] << 0x19)) {
      if (((byte)this[0xa4] & 0x60) == 0) {
        setVisibleHelper(this,true,false,true,false);
      }
      if ((*(ushort *)(this + 0xa4) & 0x180) == 0) {
        setEnabledHelper(this,true,(bool)((byte)*(ushort *)(this + 0xa4) & 0x80),true);
      }
    }
  }
  else {
    this_00 = *(QGraphicsScene **)(*(int *)(param_1 + 4) + 0x3c);
    this_01 = *(QGraphicsScene **)(this + 0x3c);
    if (this_00 == (QGraphicsScene *)0x0) {
      if (this_01 != (QGraphicsScene *)0x0) {
        QGraphicsScene::removeItem(this_01,(QGraphicsItem *)this_02);
      }
    }
    else if (this_00 != this_01) {
      QGraphicsScene::addItem(this_00,(QGraphicsItem *)this_02);
    }
    addChild(*(QGraphicsItemPrivate **)(*(int *)(this + 0x40) + 4),(QGraphicsItem *)this_02);
    if (param_3 != (QVariant *)0x0) {
      (**(code **)(**(int **)(this + 0x40) + 0x84))(aQStack_30,*(int **)(this + 0x40),6,param_3);
      ::QVariant::~QVariant(aQStack_30);
    }
    if ((*(int *)(this + 0x3c) != 0) &&
       (((int)((uint)(byte)this[0xac] << 0x19) < 0 || (*(int *)(this + 0xa8) << 0xf < 0)))) {
      FUN_41966ae4(*(undefined4 *)(*(int *)(this + 0x3c) + 4),this_02,1);
    }
    FUN_4195fb62(this,1);
    updateAncestorFlags(this);
    bVar1 = *(byte *)(*(int *)(*(int *)(this + 0x40) + 4) + 0xa4);
    if ((int)((uint)(bVar1 ^ (byte)this[0xa4]) << 0x1a) < 0) {
      bVar5 = bVar1 & 0x20;
      if (((bVar1 & 0x20) == 0) || (-1 < (int)((uint)(byte)this[0xa4] << 0x19))) {
        if ((bVar1 & 0x20) != 0) {
          bVar5 = true;
        }
        setVisibleHelper(this,(bool)bVar5,false,false,false);
      }
    }
    uVar11 = QGraphicsItem::isEnabled(*(QGraphicsItem **)(this + 0x40));
    if ((uVar11 != (byte)this[0xa4] >> 7) &&
       ((cVar3 = *(char *)(*(int *)(*(int *)(this + 0x40) + 4) + 0xa4), -1 < cVar3 ||
        (-1 < (int)((uint)(byte)this[0xa5] << 0x1f))))) {
      setEnabledHelper(this,(bool)((byte)(cVar3 >> 7) >> 7),false,false);
    }
    if (((int)((uint)(byte)this[0xa4] << 0x1a) < 0) &&
       (iVar8 = QGraphicsItem::isActive(*(QGraphicsItem **)(this + 0x40)), iVar8 != 0)) {
      QGraphicsItem::setActive((QGraphicsItem *)this_02,true);
    }
  }
  QVar2 = this[0xaa];
  this[0xaa] = SUB41((byte)QVar2 | 0x10,0);
  if ((-1 < (int)(((byte)QVar2 | 0x10) << 0x19)) &&
     ((*(int *)(this + 0x48) != 0 ||
      ((param_1 != (QGraphicsItem *)0x0 && (*(int *)(*(int *)(param_1 + 4) + 0x48) != 0)))))) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  if (*(int *)(this + 0x90) != 0) {
    setSubFocus(*(QGraphicsItemPrivate **)(*(int *)(this + 0x90) + 4),param_1,(QGraphicsItem *)0x0);
    if ((*(QGraphicsItem **)(this + 0x40) != (QGraphicsItem *)0x0) &&
       (iVar8 = QGraphicsItem::isActive(*(QGraphicsItem **)(this + 0x40)), iVar8 != 0)) {
      QGraphicsItem::setFocus(*(QGraphicsItem **)(this + 0x90),7);
    }
  }
  if (param_2 != (QVariant *)0x0) {
    (**(code **)(*(int *)this_02 + 0x84))(aQStack_30,this_02,0xf,param_2);
    ::QVariant::~QVariant(aQStack_30);
  }
  if ((char)this[0xaa] < '\0') {
    if (this_02 != (QGraphicsObject *)0x0) {
      this_02 = this_02 + -8;
    }
    QGraphicsObject::parentChanged(this_02);
  }
  return;
}
