// 功能：QState：设置 ChildMode。
// 名称：setChildMode
// 地址：0x415c8e9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::setChildMode(QState::ChildMode) */

void __thiscall QState::setChildMode(QState *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x50) = param_2;
  return;
}
