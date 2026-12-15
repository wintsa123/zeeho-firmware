// 功能：SpLockButton：设置 DisableState。
// 名称：setDisableState
// 地址：0x41febab4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setDisableState(bool const&) */

void __thiscall SpLockButton::setDisableState(SpLockButton *this,bool *param_1)

{
  this[0x79] = (SpLockButton)*param_1;
  QWidget::update();
  return;
}
