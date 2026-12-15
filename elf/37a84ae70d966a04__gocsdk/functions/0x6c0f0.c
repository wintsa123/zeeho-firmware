// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006cdb0，操作全局量 DAT_00095870、LAB_000958d0，读写参数对象字段，返回处理结果。
// 名称：FUN_0006c0f0
// 地址：0x6c0f0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006c0f0(undefined4 *param_1)

{
  undefined4 uVar1;

  param_1[10] = 0x33333333;
  param_1[0xb] = 0x3fd33333;
  uVar1 = FUN_0006cdb0(500);
  param_1[0xc] = uVar1;
  param_1[3] = 3;
  param_1[8] = 3;
  *param_1 = &DAT_00095870;
  param_1[1] = &LAB_000958d0;
  param_1[2] = &DAT_000959f0;
  param_1[5] = &DAT_00095d50;
  param_1[6] = &DAT_00095db0;
  param_1[7] = &DAT_00095ed0;
  param_1[4] = 0xc;
  param_1[9] = 0xc;
  return param_1;
}
