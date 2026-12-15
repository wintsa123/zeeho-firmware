// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002736c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000900e4
// 地址：0x900e4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000900e4(int *param_1)

{
  int *piVar1;

  while( true ) {
    if (param_1 == (int *)0x0) {
      return;
    }
    piVar1 = (int *)*param_1;
    FUN_0002736c(param_1);
    if (param_1 == piVar1) break;
    param_1 = piVar1;
  }
  return;
}
