// 功能：构造 QStyleOptionMenuItem 对象。
// 名称：QStyleOptionMenuItem
// 地址：0x41899418
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionMenuItem::QStyleOptionMenuItem(int) */

QStyleOptionMenuItem * __thiscall
QStyleOptionMenuItem::QStyleOptionMenuItem(QStyleOptionMenuItem *this,int param_1)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,4);
  *(undefined2 *)(this + 0x38) = 0x100;
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 **)(this + 0x4c) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(this + 0x50));
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  QFont::QFont((QFont *)(this + 0x5c));
  return this;
}
