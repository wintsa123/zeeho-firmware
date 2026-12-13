// 功能：功能未能确认；可见对 HierarchicalStateMachine::StateMachine::obtainMessage、HierarchicalStateMachine::StateMachine::sendMessage 的调用。
// 名称：FUN_00013094
// 地址：0x13094
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00013094(int param_1)

{
  undefined1 auStack_4c [64];

  HierarchicalStateMachine::StateMachine::obtainMessage((int)auStack_4c);
  HierarchicalStateMachine::StateMachine::sendMessage(*(Message **)(param_1 + 0x188));
  FUN_0001305c(auStack_4c);
  return;
}
