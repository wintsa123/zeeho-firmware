// 功能：功能未能确认；可见对 std::__cxx11::string::compare、HierarchicalStateMachine::StateMachine::sendMessage 的调用。
// 名称：FUN_000139c4
// 地址：0x139c4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_000139c4(int param_1,char *param_2)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x1b0) = 0;
  iVar1 = std::__cxx11::string::compare(param_2);
  if (iVar1 == 0) {
    HierarchicalStateMachine::StateMachine::sendMessage(*(int *)(param_1 + 0x194));
    return;
  }
  return;
}
