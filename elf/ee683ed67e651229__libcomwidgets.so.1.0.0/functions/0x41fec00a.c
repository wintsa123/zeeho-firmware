// 功能：SpLockButton：设置 DisableMode。
// 名称：setDisableMode
// 地址：0x41fec00a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setDisableMode(SpLockButton::DisableMode const&) */

void __thiscall SpLockButton::setDisableMode(SpLockButton *this,DisableMode *param_1)

{
  *(undefined4 *)(this + 100) = *(undefined4 *)param_1;
  setDisableImage(this,(QPixmap *)(this + 0x48));
  return;
}
