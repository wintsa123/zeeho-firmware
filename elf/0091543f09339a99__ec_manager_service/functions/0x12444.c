// 功能：通过过程链接表转发对 HierarchicalStateMachine::StateMachine::start 的调用。
// 名称：start
// 地址：0x12444
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HierarchicalStateMachine::StateMachine::start(void)

{
  start();
  return;
}
