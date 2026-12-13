// 功能：功能未能确认；可见对 IPCString 的调用。
// 名称：FUN_00014534
// 地址：0x14534
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014534(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00014534_1_0002a76c;
  FUN_00013a94(param_1 + 0x8a);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x73));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x6c));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x65));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x5e));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x57));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x50));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x49));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x42));
  FUN_000144e0(param_1 + 0x23);
  FUN_000143fc(param_1 + 0xb);
  param_1[1] = &PTR_FUN_00014b14_1_0002a7cc;
  FUN_00013a94(param_1 + 8);
  return param_1;
}
