// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，返回处理结果。
// 名称：FUN_00097a46
// 地址：0x97a46
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097a46(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = param_1;
  do {
    piVar2 = piVar1;
    piVar1 = piVar2 + 1;
  } while (*piVar2 != 0);
  return (int)piVar2 - (int)param_1 >> 2;
}
