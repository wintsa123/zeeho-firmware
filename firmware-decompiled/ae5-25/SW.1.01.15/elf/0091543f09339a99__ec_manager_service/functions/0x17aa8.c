// 功能：功能未能确认；函数体调用了 FUN_00017a94。
// 名称：FUN_00017aa8
// 地址：0x17aa8
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017aa8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00016fe8_1_0002aab4;
  param_1[1] = &optarg;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00017a94();
  return param_1;
}
