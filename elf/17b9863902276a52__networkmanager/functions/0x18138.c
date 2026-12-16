// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、network::NMServiceNotify::NMServiceNotify、std::__cxx11::string::string、FUN_00017c78，读写参数对象字段，返回处理结果。
// 名称：FUN_00018138
// 地址：0x18138
// 组件：networkmanager
// 反编译器：Ghidra 12.2

NMServiceNotify * FUN_00018138(NMServiceNotify *param_1,undefined4 param_2,string *param_3)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 0x3c));
  network::NMServiceNotify::NMServiceNotify(param_1);
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined **)param_1 = &network::WMSReplyCommon::vtable;
  *(code **)(param_1 + 0x3c) = HierarchicalStateMachine::StateMachine::unhandledMessage;
  std::__cxx11::string::string((string *)(param_1 + 8),param_3);
  FUN_00017c78(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  return param_1;
}
