// 功能：SpLockButton：设置 ShowMode。
// 名称：setShowMode
// 地址：0x41feba64
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setShowMode(SpLockButton::ShowMode const&) */

void __thiscall SpLockButton::setShowMode(SpLockButton *this,ShowMode *param_1)

{
  *(undefined4 *)(this + 0x60) = *(undefined4 *)param_1;
  return;
}
