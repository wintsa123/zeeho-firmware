// 功能：构造并发送 what=10 的状态机消息，随后析构该消息（Accessory 唤醒失败通知）。
// 名称：FUN_000130bc
// 地址：0x130bc
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_000130bc(int param_1)

{
  undefined1 auStack_4c [64];

  HierarchicalStateMachine::StateMachine::obtainMessage((int)auStack_4c);
  HierarchicalStateMachine::StateMachine::sendMessage(*(Message **)(param_1 + 0x188));
  FUN_0001305c(auStack_4c);
  return;
}
