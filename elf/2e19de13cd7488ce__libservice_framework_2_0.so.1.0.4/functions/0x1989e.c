// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001989e
// 地址：0x1989e
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001989e(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_2;
  *param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}
