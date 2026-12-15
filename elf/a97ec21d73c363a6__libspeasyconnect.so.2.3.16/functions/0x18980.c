// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_00018224、std::__cxx11::string::_M_dispose，使用字符串 "Startup"，并访问全局量 LAB_00018144_1。
// 名称：FUN_00018980
// 地址：0x18980
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_00018980(void)

{
  pair_conflict apStack_34 [8];
  undefined1 auStack_2c [24];
  undefined1 *local_14;

  FUN_00018224(auStack_2c,"Startup");
  local_14 = &LAB_00018144_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"Shutdown");
  local_14 = &LAB_00018164_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"SetCallback");
  local_14 = &LAB_00018184_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"SetConfigFile");
  local_14 = &LAB_00018d58_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"SetLogInfoAction");
  local_14 = &LAB_00018e20_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"SetCertificateTime");
  local_14 = &LAB_00018ecc_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"SetVehicleId");
  local_14 = &LAB_00018f7c_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"SetVideoResolutionHightPriority");
  local_14 = &LAB_00019020_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"SetBluetoothConfig");
  local_14 = &LAB_000190e0_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"Activate");
  local_14 = &LAB_000181a4_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"StartResponse");
  local_14 = &LAB_000191b4_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"GetDeviceList");
  local_14 = &LAB_000181c4_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"GetServerVersion");
  local_14 = &LAB_000181e4_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"ActivatedSuccessNotify");
  local_14 = &LAB_00018204_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"ActivatedFailedNotify");
  local_14 = &LAB_00019264_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"StartRequestNotify");
  local_14 = &LAB_000192ec_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"MReply");
  local_14 = &LAB_00019380_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"DeviceListReply");
  local_14 = &LAB_0001941c_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_00018224(auStack_2c,"ServerVersionReply");
  local_14 = &LAB_0001949c_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  return;
}
