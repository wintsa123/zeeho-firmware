// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign 的调用。
// 名称：FUN_00017850
// 地址：0x17850
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017850(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_00017ec8_1_0002a9f4;
  param_1[1] = &service_framework::IPCInt32::vtable;
  param_1[2] = param_1 + 4;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0xc] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = &optarg;
  std::__cxx11::string::_M_assign((string *)(param_1 + 2));
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  FUN_000177c8(param_1);
  return param_1;
}
