// 功能：构造 QStyleHintReturnVariant 对象。
// 名称：QStyleHintReturnVariant
// 地址：0x41899aa2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHintReturnVariant::QStyleHintReturnVariant() */

QStyleHintReturnVariant * __thiscall
QStyleHintReturnVariant::QStyleHintReturnVariant(QStyleHintReturnVariant *this)

{
  QStyleHintReturn::QStyleHintReturn((QStyleHintReturn *)this,1,0xf002);
  *(undefined4 *)(this + 0x10) = 0x80000000;
  *(undefined4 *)(this + 8) = 0;
  return this;
}
