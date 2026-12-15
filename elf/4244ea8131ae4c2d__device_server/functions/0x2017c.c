// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、FUN_0002000c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002017c
// 地址：0x2017c
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002017c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = (int *)*param_2;
  *param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x40000000;
  param_1[7] = param_3;
  param_1[6] = 0x40400000;
  param_1[8] = 2;
  FUN_0002000c(param_1);
  return param_1;
}
