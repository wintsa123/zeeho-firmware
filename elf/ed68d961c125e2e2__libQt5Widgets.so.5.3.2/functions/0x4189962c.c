// 功能：构造 QStyleOptionToolButton 对象。
// 名称：QStyleOptionToolButton
// 地址：0x4189962c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionToolButton::QStyleOptionToolButton(int) */

QStyleOptionToolButton * __thiscall
QStyleOptionToolButton::QStyleOptionToolButton(QStyleOptionToolButton *this,int param_1)

{
  QStyleOptionComplex::QStyleOptionComplex((QStyleOptionComplex *)this,param_1,0xf0003);
  *(undefined4 *)(this + 0x38) = 0;
  QIcon::QIcon((QIcon *)(this + 0x3c));
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 **)(this + 0x48) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x4c) = 2;
  *(undefined4 *)(this + 0x50) = 0;
  QFont::QFont((QFont *)(this + 0x5c));
  return this;
}
