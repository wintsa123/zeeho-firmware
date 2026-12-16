// 功能：向全局动作处理映射表插入 19 个方法名到处理函数标签的映射（Startup、Shutdown、SetCallback、SetConfigFile、SetLogInfoAction、SetCertificateTime、SetVehicleId、SetVideoResolutionHightPriority、SetBluetoothConfig、Activate、StartResponse、GetDeviceList、GetServerVersion、ActivatedSuccessNotify、ActivatedFailedNotify、StartRequestNotify、MReply、DeviceListReply、ServerVersionReply）。
// 名称：FUN_000170dc
// 地址：0x170dc
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_000170dc(int param_1)

{
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [24];
  undefined1 *local_14;

  param_1 = param_1 + 4;
  FUN_00016980(auStack_2c,"Startup");
  local_14 = &LAB_000168a0_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"Shutdown");
  local_14 = &LAB_000168c0_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"SetCallback");
  local_14 = &LAB_000168e0_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"SetConfigFile");
  local_14 = &LAB_000174b4_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"SetLogInfoAction");
  local_14 = &LAB_0001757c_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"SetCertificateTime");
  local_14 = &LAB_00017628_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"SetVehicleId");
  local_14 = &LAB_000176d8_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"SetVideoResolutionHightPriority");
  local_14 = &LAB_0001777c_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"SetBluetoothConfig");
  local_14 = &LAB_0001783c_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"Activate");
  local_14 = &LAB_00016900_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"StartResponse");
  local_14 = &LAB_00017910_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"GetDeviceList");
  local_14 = &LAB_00016920_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"GetServerVersion");
  local_14 = &LAB_00016940_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"ActivatedSuccessNotify");
  local_14 = &LAB_00016960_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"ActivatedFailedNotify");
  local_14 = &LAB_000179c0_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"StartRequestNotify");
  local_14 = &LAB_00017a48_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"MReply");
  local_14 = &LAB_00017adc_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"DeviceListReply");
  local_14 = &LAB_00017b78_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  FUN_00016980(auStack_2c,"ServerVersionReply");
  local_14 = &LAB_00017bf8_1;
  FUN_00015e38(auStack_34,param_1,auStack_2c);
  std::__cxx11::string::_M_dispose();
  return;
}
