// 功能：功能未能确认；可见对 IPCString 的调用。
// 名称：FUN_00017e60
// 地址：0x17e60
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017e60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017e60_1_0002aa14;
  FUN_00013a94(param_1 + 8);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 1));
  return param_1;
}
