// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016114，操作全局量 LAB_00015d60_1、LAB_00015e1a_1，读写参数对象字段，返回处理结果。
// 名称：FUN_00016194
// 地址：0x16194
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00016194(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00016114();
  param_3[3] = 0;
  *param_3 = param_2;
  param_3[1] = 0;
  param_3[2] = uVar1;
  param_3[4] = 7;
  param_3[5] = &LAB_00015d60_1;
  param_3[6] = &LAB_00015e1a_1;
  param_3[7] = &LAB_00015e62_1;
  param_3[8] = &LAB_00015e9e_1;
  param_3[9] = &LAB_00015e14_1;
  param_3[10] = FUN_00015d50 + 1;
  param_3[0xb] = &LAB_00015d9e_1;
  param_3[0xc] = &LAB_00015d40_1;
  param_3[0xd] = FUN_00015d80 + 1;
  return 1;
}
