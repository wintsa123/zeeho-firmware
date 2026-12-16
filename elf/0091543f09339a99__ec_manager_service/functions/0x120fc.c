// 功能：通过过程链接表转发对 HierarchicalStateMachine::StateMachine::onQuitting 的调用。
// 名称：onQuitting
// 地址：0x120fc
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HierarchicalStateMachine::StateMachine::onQuitting(void)

{
  onQuitting();
  return;
}
