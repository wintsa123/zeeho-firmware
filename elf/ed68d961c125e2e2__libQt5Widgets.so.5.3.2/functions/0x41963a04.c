// 功能：析构 QGraphicsLayoutItem 对象。
// 名称：~QGraphicsLayoutItem
// 地址：0x41963a04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::~QGraphicsLayoutItem() */

QGraphicsLayoutItem * __thiscall
QGraphicsLayoutItem::~QGraphicsLayoutItem(QGraphicsLayoutItem *this)

{
  QGraphicsLayoutItem *this_00;
  int iVar1;
  QGraphicsLayoutItem *pQVar2;

  *(undefined **)this = &DAT_41a2f0f8;
  this_00 = (QGraphicsLayoutItem *)parentLayoutItem(this);
  if ((this_00 != (QGraphicsLayoutItem *)0x0) && (iVar1 = isLayout(this_00), iVar1 != 0)) {
    iVar1 = (**(code **)(*(int *)this_00 + 0x20))(this_00);
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) goto LAB_41963a48;
      pQVar2 = (QGraphicsLayoutItem *)(**(code **)(*(int *)this_00 + 0x24))(this_00,iVar1);
    } while (this != pQVar2);
    (**(code **)(*(int *)this_00 + 0x28))(this_00,iVar1);
  }
LAB_41963a48:
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return this;
}
