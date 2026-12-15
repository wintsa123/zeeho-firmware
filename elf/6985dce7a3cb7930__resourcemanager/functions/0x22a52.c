// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ab9c、operator_delete，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00022a52
// 地址：0x22a52
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_00022a52(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[1];
  for (iVar1 = *param_1; iVar2 != iVar1; iVar1 = iVar1 + 8) {
    FUN_0001ab9c(iVar1 + 4);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
