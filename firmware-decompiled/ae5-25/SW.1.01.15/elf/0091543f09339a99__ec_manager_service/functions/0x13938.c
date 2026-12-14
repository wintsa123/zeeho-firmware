// 功能：EasyConnectManagerService 虚方法：把 param_3 记入外层 +0x1b0，并在事件名 param_2 等于 "easyconnect.accessory" 时向状态机发送 what=7 消息。
// 名称：FUN_00013938
// 地址：0x13938
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00013938(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x1b0) = param_3;
  iVar1 = std::__cxx11::string::compare(param_2);
  if (iVar1 == 0) {
    HierarchicalStateMachine::StateMachine::sendMessage(*(int *)(param_1 + 0x194));
    return;
  }
  return;
}
