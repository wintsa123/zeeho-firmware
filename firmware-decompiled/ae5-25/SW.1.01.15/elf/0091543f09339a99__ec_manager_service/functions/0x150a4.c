// 功能：构造 0x234 字节复合 IPC 记录：设置 vtable 0x2a76c，构造 +4、+0x2c、+0x8c 三个子记录，初始化 +0x108 起 8 个 IPCString 与 +0x1e8～+0x224 字段，并调用 0x14f8e 登记 19 个字段地址。
// 名称：FUN_000150a4
// 地址：0x150a4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000150a4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00014534_1_0002a76c;
  FUN_00014cd4(param_1 + 1);
  FUN_00014db4(param_1 + 0xb);
  FUN_00014f04(param_1 + 0x23);
  param_1[0x43] = param_1 + 0x45;
  param_1[0x42] = &service_framework::IPCInt32::vtable;
  param_1[0x49] = &service_framework::IPCInt32::vtable;
  param_1[0x50] = &service_framework::IPCInt32::vtable;
  param_1[0x57] = &service_framework::IPCInt32::vtable;
  param_1[0x5e] = &service_framework::IPCInt32::vtable;
  param_1[0x65] = &service_framework::IPCInt32::vtable;
  param_1[0x6c] = &service_framework::IPCInt32::vtable;
  param_1[0x73] = &service_framework::IPCInt32::vtable;
  param_1[0x74] = param_1 + 0x76;
  param_1[0x75] = 0;
  param_1[0x4a] = param_1 + 0x4c;
  param_1[0x4b] = 0;
  param_1[0x51] = param_1 + 0x53;
  param_1[0x52] = 0;
  param_1[0x58] = param_1 + 0x5a;
  param_1[0x59] = 0;
  param_1[0x5f] = param_1 + 0x61;
  param_1[0x60] = 0;
  param_1[0x66] = param_1 + 0x68;
  param_1[0x67] = 0;
  param_1[0x6d] = param_1 + 0x6f;
  param_1[0x6e] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x53) = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6f) = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  param_1[0x7a] = &optarg;
  param_1[0x7e] = &optarg;
  param_1[0x7c] = &_ITM_registerTMCloneTable;
  param_1[0x80] = &optarg;
  param_1[0x84] = &optarg;
  param_1[0x86] = &optarg;
  param_1[0x82] = &stderr;
  param_1[0x88] = &optarg;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  FUN_00014f8e(param_1);
  return param_1;
}
