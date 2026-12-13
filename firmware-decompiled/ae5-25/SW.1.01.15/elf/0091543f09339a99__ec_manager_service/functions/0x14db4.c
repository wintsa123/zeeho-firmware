// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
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
