// 功能：通过过程链接表转发对 HierarchicalStateMachine::StateMachine::addState 的调用。
// 名称：addState
// 地址：0x12144
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HierarchicalStateMachine::StateMachine::addState(shared_ptr *param_1,shared_ptr *param_2)

{
  addState(param_1,param_2);
  return;
}
