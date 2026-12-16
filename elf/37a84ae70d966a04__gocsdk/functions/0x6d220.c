// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007a318、FUN_0006c5b8、FUN_0006c43c、FUN_0006c0f0，读写参数对象字段，返回处理结果。
// 名称：FUN_0006d220
// 地址：0x6d220
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006d220(undefined4 *param_1)

{
  undefined4 uVar1;

  param_1[6] = 0x3f800000;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_0007a318(param_1 + 7);
  FUN_0006c5b8(param_1 + 0x16);
  uVar1 = FUN_0006c43c();
  param_1[0x450] = uVar1;
  FUN_0006c0f0(param_1 + 0x452);
  return param_1;
}
