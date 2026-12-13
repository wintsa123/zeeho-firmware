// 功能：功能未能确认；函数体调用了 FUN_00014db4、FUN_00016ccc。
// 名称：FUN_00017924
// 地址：0x17924
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017924(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  *param_1 = &PTR_FUN_00017f30_1_0002a954;
  FUN_00014db4(param_1 + 1);
  param_1[0x19] = &_ITM_registerTMCloneTable;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  FUN_00016ccc(param_1 + 1,param_2 + 4,extraout_r2,0,param_4);
  *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(param_2 + 0x68);
  FUN_000178ac(param_1);
  return param_1;
}
