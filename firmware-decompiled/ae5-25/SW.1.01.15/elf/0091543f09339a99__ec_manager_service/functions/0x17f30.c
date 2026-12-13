// 功能：功能未能确认；函数体调用了 FUN_00013a94、FUN_000143fc。
// 名称：FUN_00017f30
// 地址：0x17f30
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017f30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017f30_1_0002a954;
  FUN_00013a94(param_1 + 0x1b);
  FUN_000143fc(param_1 + 1);
  return param_1;
}
