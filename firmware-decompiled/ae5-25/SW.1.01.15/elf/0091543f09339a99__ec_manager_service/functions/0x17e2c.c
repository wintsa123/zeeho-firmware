// 功能：功能未能确认；可见对 IPCString 的调用。
// 名称：FUN_00017e2c
// 地址：0x17e2c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017e2c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017e2c_1_0002a8f4;
  FUN_00013a94(param_1 + 8);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 1));
  return param_1;
}
