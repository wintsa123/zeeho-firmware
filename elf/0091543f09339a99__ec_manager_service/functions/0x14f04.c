// 功能：构造 0x7c 字节 IPC 记录：设置 vtable 0x2a74c，初始化 +4/+0x20/+0x3c 三个 IPCString、+0x40 空 std::string、+0x60 的 0x139ec 列表对象和 +0x70 字段向量，并调用 0x14eb4 登记 5 个字段地址。
// 名称：FUN_00014f04
// 地址：0x14f04
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014f04(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000144e0_1_0002a74c;
  param_1[2] = param_1 + 4;
  param_1[1] = &service_framework::IPCInt32::vtable;
  param_1[8] = &service_framework::IPCInt32::vtable;
  param_1[0xf] = &service_framework::IPCInt32::vtable;
  param_1[0x10] = param_1 + 0x12;
  param_1[0x11] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[9] = param_1 + 0xb;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x16] = &optarg;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x18] = &PTR_FUN_000139ec_1_0002a60c;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  FUN_00014eb4();
  return param_1;
}
