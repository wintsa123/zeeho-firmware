// 功能：向 ECManagerService 的状态机发送 what=0 的消息（Startup 动作处理的一部分）。
// 名称：FUN_00012f06
// 地址：0x12f06
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00012f06(int param_1)

{
  HierarchicalStateMachine::StateMachine::sendMessage(*(int *)(param_1 + 0x188));
  return 0;
}
