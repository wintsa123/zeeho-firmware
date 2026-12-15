// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c022
// 地址：0x3c022
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c022(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  iVar3 = param_1[1];
  while (piVar1 = param_1 + -2, iVar2 < *piVar1) {
    *param_1 = *piVar1;
    param_1[1] = param_1[-1];
    param_1 = piVar1;
  }
  *param_1 = iVar2;
  param_1[1] = iVar3;
  return;
}
