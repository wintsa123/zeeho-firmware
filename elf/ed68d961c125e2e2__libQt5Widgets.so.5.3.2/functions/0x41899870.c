// 功能：构造 QStyleOptionViewItem 对象。
// 名称：QStyleOptionViewItem
// 地址：0x41899870
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionViewItem::QStyleOptionViewItem(int) */

QStyleOptionViewItem * __thiscall
QStyleOptionViewItem::QStyleOptionViewItem(QStyleOptionViewItem *this,int param_1)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,10);
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 1;
  *(undefined4 *)(this + 0x34) = 1;
  *(undefined4 *)(this + 0x38) = 2;
  *(undefined4 *)(this + 0x3c) = 0;
  QFont::QFont((QFont *)(this + 0x48));
  this[0x50] = (QStyleOptionViewItem)0x0;
  *(undefined4 *)(this + 0x54) = 0;
  QLocale::QLocale((QLocale *)(this + 0x58));
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0xffffffff;
  *(undefined4 *)(this + 100) = 0xffffffff;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  QIcon::QIcon((QIcon *)(this + 0x74));
  *(undefined4 **)(this + 0x78) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x7c) = 0;
  QBrush::QBrush((QBrush *)(this + 0x80));
  return this;
}
