// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x90) 的值。
// 名称：globalRestorePolicy
// 地址：0x415c1574
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::globalRestorePolicy() const */

undefined4 __thiscall QStateMachine::globalRestorePolicy(QStateMachine *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x90);
}
