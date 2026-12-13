// 功能：功能未能确认；函数体调用了 FUN_000160a0。
// 名称：FUN_000160b4
// 地址：0x160b4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000160b4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015d74_1_0002a80c;
  param_1[1] = &optarg;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_000160a0();
  return param_1;
}
