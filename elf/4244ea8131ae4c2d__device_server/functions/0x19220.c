// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::createWeak，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00019220
// 地址：0x19220
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019220(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)*param_2;
  *param_1 = piVar2;
  param_1[1] = 0;
  if (piVar2 != (int *)0x0) {
    uVar1 = android::RefBase::createWeak((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    param_1[1] = uVar1;
  }
  return param_1;
}
