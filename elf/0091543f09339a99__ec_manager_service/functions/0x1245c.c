// 功能：通过过程链接表转发对 HierarchicalStateMachine::atomic::add 的调用。
// 名称：add
// 地址：0x1245c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HierarchicalStateMachine::atomic::add(int *param_1,int param_2,int *param_3,int param_4)

{
  add(param_1,param_2,param_3,param_4);
  return;
}
