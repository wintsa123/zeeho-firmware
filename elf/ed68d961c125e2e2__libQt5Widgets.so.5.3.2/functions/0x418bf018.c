// 功能：QAbstractButton：设置 AutoRepeatDelay。
// 名称：setAutoRepeatDelay
// 地址：0x418bf018
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::setAutoRepeatDelay(int) */

void __thiscall QAbstractButton::setAutoRepeatDelay(QAbstractButton *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x120) = param_1;
  return;
}
