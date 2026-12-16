// 功能：QGraphicsItem：设置 Flags。
// 名称：setFlags
// 地址：0x4195b868
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setFlags(QFlags<QGraphicsItem::GraphicsItemFlag>) */

void __thiscall QGraphicsItem::setFlags(QGraphicsItem *this,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  QGraphicsItem *pQVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  QGraphicsItem *pQVar10;
  QGraphicsItem *pQVar11;
  QGraphicsItem *pQVar12;
  int iVar13;
  uint local_4c;
  QVariant aQStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if ((*(uint *)(*(int *)(this + 4) + 0xa8) & 0x7ffff) != param_2) {
    pcVar8 = *(code **)(*(int *)this + 0x84);
    local_4c = param_2;
    ::QVariant::QVariant(aQStack_48,param_2);
    (*pcVar8)((QVariant *)&local_38,this,0x15,aQStack_48);
    local_4c = ::QVariant::toUInt((bool *)&local_38);
    ::QVariant::~QVariant((QVariant *)&local_38);
    ::QVariant::~QVariant(aQStack_48);
    if ((*(uint *)(*(int *)(this + 4) + 0xa8) & 0x7ffff) != local_4c) {
      iVar5 = *(int *)(*(int *)(this + 4) + 0x3c);
      if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 4), *(int *)(iVar5 + 0x4c) != -1)) {
        piVar1 = *(int **)(iVar5 + 0x50);
        (**(code **)(*piVar1 + 100))(piVar1,this,0x15,&local_4c);
      }
      if (((*(uint *)(*(QGraphicsItemPrivate **)(this + 4) + 0xa8) ^ local_4c) & 0x3a) != 0) {
        QGraphicsItemPrivate::updatePaintedViewBoundingRects
                  (*(QGraphicsItemPrivate **)(this + 4),true);
      }
      uVar6 = *(uint *)(*(int *)(this + 4) + 0xa8);
      *(uint *)(*(int *)(this + 4) + 0xa8) = uVar6 & 0xfff80000 | local_4c & 0x7ffff;
      if ((-1 < (int)(local_4c << 0x1d)) && (iVar5 = hasFocus(this), iVar5 != 0)) {
        clearFocus(this);
      }
      if (((*(uint *)(*(int *)(this + 4) + 0xa8) & 2) == 0) &&
         (iVar5 = isSelected(this), iVar5 != 0)) {
        setSelected(this,false);
      }
      if ((local_4c & 0x10) != (uVar6 & 0x10)) {
        QGraphicsItemPrivate::updateAncestorFlag(*(QGraphicsItemPrivate **)(this + 4),0x10,0,0,1);
        iVar5 = *(int *)(this + 4);
        *(byte *)(iVar5 + 0xa7) = *(byte *)(iVar5 + 0xa7) | 0x80;
        FUN_4195fb62(iVar5,1);
      }
      if ((local_4c & 0x20) != (uVar6 & 0x20)) {
        QGraphicsItemPrivate::updateAncestorFlag(*(QGraphicsItemPrivate **)(this + 4),0x20,0,0,1);
      }
      iVar5 = *(int *)(this + 4);
      if ((local_4c & 0x2000) != (uVar6 & 0x2000)) {
        if (*(float *)(iVar5 + 0x34) < 0.0) {
          local_4c = local_4c | 0x100;
        }
        else {
          local_4c = local_4c & 0xfffffeff;
        }
        *(uint *)(iVar5 + 0xa8) = *(uint *)(iVar5 + 0xa8) & 0xfff80000 | local_4c & 0x7ffff;
      }
      if ((local_4c & 0x100) != (uVar6 & 0x100)) {
        if (*(int *)(iVar5 + 0x40) == 0) {
          if (*(int *)(iVar5 + 0x3c) != 0) {
            iVar2 = *(int *)(*(int *)(iVar5 + 0x3c) + 4);
            *(byte *)(iVar2 + 0x68) = *(byte *)(iVar2 + 0x68) | 0x20;
          }
        }
        else {
          iVar2 = *(int *)(*(int *)(iVar5 + 0x40) + 4);
          *(byte *)(iVar2 + 0xa7) = *(byte *)(iVar2 + 0xa7) | 0x10;
        }
      }
      if (((uVar6 & 0x1000) != (local_4c & 0x1000)) && (*(int *)(iVar5 + 0x3c) != 0)) {
        FUN_4196704c(*(undefined4 *)(*(int *)(iVar5 + 0x3c) + 4));
      }
      uVar9 = local_4c & 0x4000;
      if ((uVar6 & 0x4000) != uVar9) {
        if ((*(int *)(*(int *)(this + 4) + 0x9c) != 0) &&
           (iVar5 = *(int *)(*(int *)(this + 4) + 0x3c), iVar5 != 0)) {
          uVar3 = *(undefined4 *)(iVar5 + 4);
          if (uVar9 == 0) {
            FUN_4196bc4c(uVar3,this);
          }
          else {
            FUN_4196baba(uVar3,this,0);
          }
        }
        if ((*(char *)(*(int *)(this + 4) + 0xa6) < '\0') &&
           ((uVar9 != 0 || (iVar5 = parentWidget(this), iVar5 != 0)))) {
          pQVar12 = this + -8;
          pQVar11 = pQVar12;
          do {
            pQVar10 = pQVar11;
            pQVar11 = *(QGraphicsItem **)(*(int *)(pQVar10 + 0xc) + 0xe0);
            if (pQVar11 == (QGraphicsItem *)0x0) {
              pQVar4 = (QGraphicsItem *)0x0;
            }
            else {
              pQVar4 = pQVar11 + 8;
            }
            iVar5 = isAncestorOf(this,pQVar4);
          } while ((iVar5 != 0) && (pQVar12 != pQVar11));
          if (uVar9 == 0) {
            iVar5 = parentWidget(this);
            if (iVar5 != 0) {
              iVar2 = *(int *)(*(int *)(iVar5 + 0xc) + 0xe0);
              *(QGraphicsItem **)(*(int *)(iVar5 + 0xc) + 0xe0) = pQVar12;
              *(QGraphicsItem **)(*(int *)(iVar2 + 0xc) + 0xe4) = pQVar10;
              *(int *)(*(int *)(this + 4) + 0xe4) = iVar5;
              *(int *)(*(int *)(pQVar10 + 0xc) + 0xe0) = iVar2;
            }
          }
          else {
            iVar7 = *(int *)(this + 4);
            iVar2 = *(int *)(pQVar10 + 0xc);
            iVar5 = *(int *)(iVar7 + 0xe4);
            iVar13 = *(int *)(iVar2 + 0xe0);
            *(int *)(*(int *)(iVar5 + 0xc) + 0xe0) = iVar13;
            *(int *)(*(int *)(iVar13 + 0xc) + 0xe4) = iVar5;
            *(QGraphicsItem **)(iVar7 + 0xe4) = pQVar10;
            *(QGraphicsItem **)(iVar2 + 0xe0) = pQVar12;
            pQVar11 = *(QGraphicsItem **)(iVar7 + 0xe0);
            if (pQVar11 != (QGraphicsItem *)0x0) {
              pQVar11 = pQVar11 + 8;
            }
            iVar5 = isAncestorOf(this,pQVar11);
            if (iVar5 == 0) {
              *(QGraphicsItem **)(*(int *)(this + 4) + 0xe0) = pQVar12;
            }
          }
        }
      }
      if (*(int *)(*(int *)(this + 4) + 0x3c) != 0) {
        if ((uVar6 & 0x10000) != (local_4c & 0x10000)) {
          if ((local_4c & 0x10000) == 0) {
            FUN_41969042(*(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4),this);
          }
          else {
            FUN_41968f0c();
          }
        }
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        FUN_4196816c(*(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4),this,
                     (QVariant *)&local_38,1,0,0,0,0);
      }
      pcVar8 = *(code **)(*(int *)this + 0x84);
      ::QVariant::QVariant(aQStack_48,local_4c);
      (*pcVar8)((QVariant *)&local_38,this,0x16,aQStack_48);
      ::QVariant::~QVariant((QVariant *)&local_38);
      ::QVariant::~QVariant(aQStack_48);
    }
  }
  return;
}
