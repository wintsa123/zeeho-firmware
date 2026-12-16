// 功能：实现 collidesWithItem：处理相关业务逻辑；调用 QGraphicsItem::collidesWithItem、isAncestorOf、parentItem、flags、mapFromItem，操作全局量 LAB_41959770、LAB_41959796，根据条件分支处理，包含循环遍历。
// 名称：collidesWithItem
// 地址：0x41959738
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::collidesWithItem(QGraphicsItem const*, Qt::ItemSelectionMode) const */

undefined4 __thiscall
QGraphicsItem::collidesWithItem(QGraphicsItem *this,QGraphicsItem *param_1,undefined4 param_3)

{
  int iVar1;
  QGraphicsItem *pQVar2;
  QGraphicsItem *pQVar3;
  undefined4 uVar4;
  code *pcVar5;
  QGraphicsItem *pQStack_28;
  QGraphicsItem *pQStack_24;
  undefined4 uStack_20;

  if (param_1 == this) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
    if (param_1 != (QGraphicsItem *)0x0) {
      pQStack_28 = this;
      pQStack_24 = param_1;
      uStack_20 = param_3;
      if ((int)((uint)(*(byte *)(*(int *)(param_1 + 4) + 0xa6) |
                      *(byte *)(*(int *)(this + 4) + 0xa6)) << 0x1e) < 0) {
        iVar1 = isAncestorOf(this,param_1);
        pQVar2 = this;
        if (iVar1 != 0) goto LAB_41959770;
        do {
          pQVar2 = (QGraphicsItem *)parentItem(pQVar2);
LAB_41959770:
        } while ((pQVar2 != (QGraphicsItem *)0x0) && (iVar1 = flags(pQVar2), -1 < iVar1 << 0x1b));
        iVar1 = isAncestorOf(param_1,this);
        pQVar3 = param_1;
        if (iVar1 != 0) goto LAB_41959796;
        do {
          pQVar3 = (QGraphicsItem *)parentItem(pQVar3);
LAB_41959796:
        } while ((pQVar3 != (QGraphicsItem *)0x0) && (iVar1 = flags(pQVar3), -1 < iVar1 << 0x1b));
        if (pQVar2 == pQVar3) {
          *(byte *)(*(int *)(this + 4) + 0xa7) = *(byte *)(*(int *)(this + 4) + 0xa7) | 4;
          pcVar5 = *(code **)(*(int *)this + 0x1c);
          (**(code **)(*(int *)param_1 + 0x10))((QPainterPath *)&pQStack_24,param_1);
          mapFromItem((QGraphicsItem *)&pQStack_28,this,(QPainterPath *)param_1);
          uVar4 = (*pcVar5)(this,&pQStack_28,param_3);
          QPainterPath::~QPainterPath((QPainterPath *)&pQStack_28);
          QPainterPath::~QPainterPath((QPainterPath *)&pQStack_24);
          *(byte *)(*(int *)(this + 4) + 0xa7) = *(byte *)(*(int *)(this + 4) + 0xa7) & 0xfb;
          return uVar4;
        }
      }
      iVar1 = isClipped(param_1);
      if (iVar1 == 0) {
        (**(code **)(*(int *)param_1 + 0x10))(&pQStack_28,param_1);
      }
      else {
        clipPath();
      }
      pcVar5 = *(code **)(*(int *)this + 0x1c);
      mapFromItem((QGraphicsItem *)&pQStack_24,this,(QPainterPath *)param_1);
      uVar4 = (*pcVar5)(this,(QGraphicsItem *)&pQStack_24,param_3);
      QPainterPath::~QPainterPath((QPainterPath *)&pQStack_24);
      QPainterPath::~QPainterPath((QPainterPath *)&pQStack_28);
    }
  }
  return uVar4;
}
