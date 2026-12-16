// 功能：向事件映射表注册 5 个事件处理器：ControlWake、ControlExit、AccWakeSuccessNotice、AccWakeFailedNotice、AccAwakenerIdleNotice 分别绑定到对应处理函数标签。
// 名称：FUN_00015ef4
// 地址：0x15ef4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00015ef4(int param_1)

{
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [24];
  undefined1 *local_14;

  param_1 = param_1 + 4;
  FUN_00015b1c(auStack_2c,"ControlWake");
  local_14 = &LAB_0001608c_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00015b1c(auStack_2c,"ControlExit");
  local_14 = &LAB_000160e8_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00015b1c(auStack_2c,"AccWakeSuccessNotice");
  local_14 = &LAB_00015abc_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00015b1c(auStack_2c,"AccWakeFailedNotice");
  local_14 = &LAB_00015adc_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00015b1c(auStack_2c,"AccAwakenerIdleNotice");
  local_14 = &LAB_00015afc_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  return;
}
