// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41920eac，操作全局量 LAB_4191f7ae_1、LAB_4191f8b0_1，读写参数对象字段，返回处理结果。
// 名称：FUN_419210dc
// 地址：0x419210dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419210dc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_41920eac();
  param_3[3] = 0;
  *param_3 = param_2;
  param_3[1] = 0;
  param_3[2] = uVar1;
  param_3[4] = 7;
  param_3[5] = &LAB_4191f7ae_1;
  param_3[6] = &LAB_4191f8b0_1;
  param_3[7] = FUN_4191f8d0 + 1;
  param_3[8] = FUN_4191f88e + 1;
  param_3[9] = &LAB_4191f8aa_1;
  param_3[10] = FUN_4191f784 + 1;
  param_3[0xb] = &LAB_4191f826_1;
  param_3[0xc] = &LAB_4191f774_1;
  param_3[0xd] = FUN_4191f7ea + 1;
  return 1;
}
