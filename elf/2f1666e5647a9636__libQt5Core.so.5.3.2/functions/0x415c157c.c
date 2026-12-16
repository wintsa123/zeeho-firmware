// 功能：QStateMachine：设置 GlobalRestorePolicy。
// 名称：setGlobalRestorePolicy
// 地址：0x415c157c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::setGlobalRestorePolicy(QState::RestorePolicy) */

void __thiscall QStateMachine::setGlobalRestorePolicy(QStateMachine *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x90) = param_2;
  return;
}
