// 功能：QAbstractButton：设置 AutoRepeatInterval。
// 名称：setAutoRepeatInterval
// 地址：0x418bf028
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::setAutoRepeatInterval(int) */

void __thiscall QAbstractButton::setAutoRepeatInterval(QAbstractButton *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x124) = param_1;
  return;
}
