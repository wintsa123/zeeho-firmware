// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_00017698
// 地址：0x17698
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017698(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017e2c_1_0002a8f4;
  param_1[1] = &service_framework::IPCInt32::vtable;
  param_1[2] = param_1 + 4;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_00017684();
  return param_1;
}
