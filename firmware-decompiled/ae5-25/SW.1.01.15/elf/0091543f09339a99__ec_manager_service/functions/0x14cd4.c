// 功能：功能未能确认；函数体调用了 FUN_00014c9e。
// 名称：FUN_00014cd4
// 地址：0x14cd4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014cd4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00014b14_1_0002a7cc;
  param_1[1] = &optarg;
  param_1[3] = &optarg;
  param_1[5] = &optarg;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00014c9e();
  return param_1;
}
