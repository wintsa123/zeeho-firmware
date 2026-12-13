// 功能：功能未能确认；函数体调用了 FUN_00014db4、FUN_00016ccc。
// 名称：FUN_00017a5c
// 地址：0x17a5c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017a5c(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_00017efc_1_0002aa34;
  FUN_00014db4(param_1 + 1);
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  FUN_00016ccc(param_1 + 1,param_2 + 4);
  FUN_00017a0c(param_1);
  return param_1;
}
