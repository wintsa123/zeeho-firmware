// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0002d02c
// 地址：0x2d02c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d02c(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
    *piVar1 = 0x55;
  }
  return 0;
}
