// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__，根据条件分支处理，返回处理结果。
// 名称：FUN_0006b50c
// 地址：0x6b50c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006b50c(undefined4 *param_1)

{
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete__((void *)*param_1);
  }
  return param_1;
}
