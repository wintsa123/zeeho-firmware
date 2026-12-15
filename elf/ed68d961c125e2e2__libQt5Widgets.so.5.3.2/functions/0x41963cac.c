// 功能：析构 QGraphicsLinearLayout 对象。
// 名称：~QGraphicsLinearLayout
// 地址：0x41963cac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::~QGraphicsLinearLayout() */

QGraphicsLinearLayout * __thiscall
QGraphicsLinearLayout::~QGraphicsLinearLayout(QGraphicsLinearLayout *this)

{
  int iVar1;
  QGraphicsLayoutItem *this_00;
  int iVar2;

  *(undefined ***)this = &PTR__QGraphicsLinearLayout_41a2f130;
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
