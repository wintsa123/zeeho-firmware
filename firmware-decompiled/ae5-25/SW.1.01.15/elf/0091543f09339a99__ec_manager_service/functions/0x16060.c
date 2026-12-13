// 功能：功能未能确认；函数体调用了 FUN_000150a4、FUN_00016048。
// 名称：FUN_00016060
// 地址：0x16060
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016060(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000145d4_1_0002a82c;
  FUN_000150a4(param_1 + 1);
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  FUN_00016048(param_1);
  return param_1;
}
