// 功能：功能未能确认；可见对 IPCString 的调用。
// 名称：FUN_000144e0
// 地址：0x144e0
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000144e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000144e0_1_0002a74c;
  FUN_00013a94(param_1 + 0x1c);
  FUN_000139ec(param_1 + 0x18);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0xf));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 8));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 1));
  return param_1;
}
