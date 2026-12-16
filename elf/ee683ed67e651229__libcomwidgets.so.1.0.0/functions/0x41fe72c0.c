// 功能：SpIconButton：设置 TimerInterval。
// 名称：setTimerInterval
// 地址：0x41fe72c0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setTimerInterval(int const&) */

void __thiscall SpIconButton::setTimerInterval(SpIconButton *this,int *param_1)

{
  if (this[0x7f] != (SpIconButton)0x0) {
    *(int *)(this + 0x78) = *param_1;
  }
  return;
}
