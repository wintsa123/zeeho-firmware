// 功能：功能未能确认；可见对 HierarchicalStateMachine::StateMachine::sendMessage 的调用。
// 名称：FUN_00012f7a
// 地址：0x12f7a
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00012f7a(int param_1)

{
  HierarchicalStateMachine::StateMachine::sendMessage(*(int *)(param_1 + 0x188));
  return 0;
}
