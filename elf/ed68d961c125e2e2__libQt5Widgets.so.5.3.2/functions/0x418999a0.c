// 功能：构造 QStyleOptionGraphicsItem 对象。
// 名称：QStyleOptionGraphicsItem
// 地址：0x418999a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionGraphicsItem::QStyleOptionGraphicsItem() */

QStyleOptionGraphicsItem * __thiscall
QStyleOptionGraphicsItem::QStyleOptionGraphicsItem(QStyleOptionGraphicsItem *this)

{
  QStyleOption::QStyleOption((QStyleOption *)this,1,0xf);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  QMatrix::QMatrix((QMatrix *)(this + 0x40));
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  return this;
}
