// 功能：析构 0x60 字节 IPC 记录对象：重设 vtable 0x2a7ac，释放 +0x54 的指针列表缓冲区并析构 +0x14、+0x30 两个 IPCString。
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
