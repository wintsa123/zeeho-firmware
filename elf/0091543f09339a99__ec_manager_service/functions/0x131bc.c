// 功能：构造 ECManagerStateMachine：创建 DefaultState/StartupState/ShutdownState/ActivatingState/WiredActivatingState 五个状态对象，按父子关系挂接并把 ShutdownState 设为初始状态。
// 名称：FUN_000131bc
// 地址：0x131bc
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

shared_ptr * FUN_000131bc(shared_ptr *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 auStack_40 [28];

  FUN_00012c56(auStack_40,"ECManagerStateMachine");
  HierarchicalStateMachine::StateMachine::StateMachine((StateMachine *)param_1,auStack_40);
  std::__cxx11::string::_M_dispose();
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined ***)param_1 = &PTR_FUN_00013358_1_0002abf8;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_000148c4(param_1 + 0x40);
  *(shared_ptr **)(param_1 + 0x44) = param_1 + 0x44;
  *(shared_ptr **)(param_1 + 0x48) = param_1 + 0x44;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(shared_ptr **)(param_1 + 0x5c) = param_1 + 0x54;
  *(shared_ptr **)(param_1 + 0x60) = param_1 + 0x54;
  *(undefined4 *)(param_1 + 100) = 0;
  FUN_00017fc2(param_1 + 0x68);
  puVar1 = operator_new(8);
  *puVar1 = &PTR_LAB_00012a76_1_0002a554;
  puVar1[1] = param_1;
  FUN_00013196(param_1 + 0x18,puVar1);
  puVar1 = operator_new(8);
  *puVar1 = &PTR_LAB_00012a74_1_0002a574;
  puVar1[1] = param_1;
  FUN_00013196(param_1 + 0x20,puVar1);
  puVar1 = operator_new(8);
  *puVar1 = &PTR_LAB_00012a6e_1_0002a5d4;
  puVar1[1] = param_1;
  FUN_00013196(param_1 + 0x28,puVar1);
  puVar1 = operator_new(8);
  *puVar1 = &PTR_LAB_00012a72_1_0002a594;
  puVar1[1] = param_1;
  FUN_00013196(param_1 + 0x30,puVar1);
  puVar1 = operator_new(0xc);
  *puVar1 = &PTR_LAB_00012a70_1_0002a5b4;
  puVar1[1] = param_1;
  puVar1[2] = 0xffffffff;
  FUN_00013196(param_1 + 0x38,puVar1);
  HierarchicalStateMachine::StateMachine::addState(param_1);
  HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x20);
  HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x28);
  HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x30);
  HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x38);
  HierarchicalStateMachine::StateMachine::setInitialState(param_1);
  return param_1;
}
