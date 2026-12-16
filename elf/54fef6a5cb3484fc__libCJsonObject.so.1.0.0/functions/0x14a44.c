// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013a38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014a44
// 地址：0x14a44
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014a44(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = FUN_00013a38(param_2);
  if (iVar2 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      *(int *)(param_1 + 8) = iVar2;
      return;
    }
    do {
      piVar3 = piVar1;
      piVar1 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
    *piVar3 = iVar2;
    *(int **)(iVar2 + 4) = piVar3;
  }
  return;
}
