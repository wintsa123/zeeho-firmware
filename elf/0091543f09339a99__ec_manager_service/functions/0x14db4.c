// 功能：构造 0x60 字节 IPC 记录：设置 vtable 0x2a7ac，初始化 +0x14、+0x30 两个 IPCString 及 +8、+0x10、+0x50 标量，并调用 0x14d64 登记 5 个字段地址。
// 名称：FUN_00014db4
// 地址：0x14db4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014db4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000143fc_1_0002a7ac;
  param_1[1] = &optarg;
  param_1[3] = &optarg;
  param_1[0x13] = &optarg;
  param_1[6] = param_1 + 8;
  param_1[5] = &service_framework::IPCInt32::vtable;
  param_1[0xc] = &service_framework::IPCInt32::vtable;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xd] = param_1 + 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_00014d64();
  return param_1;
}
