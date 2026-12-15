// 功能：SpIconButton：设置 DisableTextColor。
// 名称：setDisableTextColor
// 地址：0x41fe73d2
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setDisableTextColor(QColor const&) */

void __thiscall SpIconButton::setDisableTextColor(SpIconButton *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0xac),param_1);
  return;
}
