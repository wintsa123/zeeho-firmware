// 功能：功能未能确认；函数体调用了 FUN_00013a94、FUN_00014534。
// 名称：FUN_000145d4
// 地址：0x145d4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000145d4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000145d4_1_0002a82c;
  FUN_00013a94(param_1 + 0x8e);
  FUN_00014534(param_1 + 1);
  return param_1;
}
