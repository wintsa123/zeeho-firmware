// 功能：QStateMachine：判断是否为 Running。
// 名称：isRunning
// 地址：0x415c16b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::isRunning() const */

bool __thiscall QStateMachine::isRunning(QStateMachine *this)

{
  return *(int *)(*(int *)(this + 4) + 0x6c) == 2;
}
