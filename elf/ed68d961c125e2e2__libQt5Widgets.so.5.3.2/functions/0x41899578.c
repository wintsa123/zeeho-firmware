// 功能：构造 QStyleOptionSpinBox 对象。
// 名称：QStyleOptionSpinBox
// 地址：0x41899578
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionSpinBox::QStyleOptionSpinBox(int) */

QStyleOptionSpinBox * __thiscall
QStyleOptionSpinBox::QStyleOptionSpinBox(QStyleOptionSpinBox *this,int param_1)

{
  QStyleOptionComplex::QStyleOptionComplex((QStyleOptionComplex *)this,param_1,0xf0002);
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  this[0x40] = (QStyleOptionSpinBox)0x0;
  return this;
}
