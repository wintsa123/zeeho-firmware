// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x8c) 的值。
// 名称：error
// 地址：0x415c156c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::error() const */

undefined4 __thiscall QStateMachine::error(QStateMachine *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x8c);
}
