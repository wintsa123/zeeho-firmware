// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00019e60
// 地址：0x19e60
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019e60(undefined4 *param_1)

{
  undefined4 *puVar1;

  *param_1 = &PTR_FUN_0001a014_1_00033930;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  puVar1 = operator_new(4);
  param_1[5] = puVar1;
  *puVar1 = &PTR_FUN_0001da98_1_00033cf4;
  return param_1;
}
