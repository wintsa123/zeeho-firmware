// 功能：功能未能确认；函数体调用了 FUN_00013a94、FUN_00017dac。
// 名称：FUN_00017df8
// 地址：0x17df8
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017df8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017df8_1_0002a974;
  FUN_00013a94(param_1 + 5);
  FUN_00017dac(param_1 + 1);
  return param_1;
}
