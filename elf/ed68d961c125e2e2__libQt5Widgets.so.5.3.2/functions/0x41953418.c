// 功能：析构 QGraphicsGridLayout 对象。
// 名称：~QGraphicsGridLayout
// 地址：0x41953418
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::~QGraphicsGridLayout() */

QGraphicsGridLayout * __thiscall
QGraphicsGridLayout::~QGraphicsGridLayout(QGraphicsGridLayout *this)

{
  int iVar1;
  QGraphicsLayoutItem *this_00;
  int iVar2;

  *(undefined ***)this = &PTR__QGraphicsGridLayout_41a2e3f8;
  iVar1 = count();
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    this_00 = (QGraphicsLayoutItem *)itemAt(this,iVar1);
    removeAt(this,iVar1);
    if (this_00 != (QGraphicsLayoutItem *)0x0) {
      QGraphicsLayoutItem::setParentLayoutItem(this_00,(QGraphicsLayoutItem *)0x0);
      iVar2 = QGraphicsLayoutItem::ownedByLayout(this_00);
      if (iVar2 != 0) {
        (**(code **)(*(int *)this_00 + 4))(this_00);
      }
    }
  }
  QGraphicsLayout::~QGraphicsLayout((QGraphicsLayout *)this);
  return this;
}
