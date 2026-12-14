// 功能：析构 0x90 字节 IPC 记录：设置 vtable 0x2a78c，释放 +0x84 动态存储并析构 +0xc、+0x28、+0x44、+0x68 四个 IPCString。
// 名称：FUN_000158d4
// 地址：0x158d4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000158d4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000158d4_1_0002a78c;
  FUN_00014a62(param_1[0x21]);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x1a));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x11));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 10));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 3));
  return param_1;
}
