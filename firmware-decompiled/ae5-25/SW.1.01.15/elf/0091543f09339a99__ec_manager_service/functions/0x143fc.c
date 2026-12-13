// 功能：功能未能确认；可见对 IPCString 的调用。
// 名称：FUN_000143fc
// 地址：0x143fc
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000143fc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000143fc_1_0002a7ac;
  FUN_00013a94(param_1 + 0x15);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0xc));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 5));
  return param_1;
}
