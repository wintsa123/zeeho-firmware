// 功能：SpLockButton：设置 DisableTextColor。
// 名称：setDisableTextColor
// 地址：0x41febb54
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setDisableTextColor(QColor const&) */

void __thiscall SpLockButton::setDisableTextColor(SpLockButton *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0xa4),param_1);
  return;
}
