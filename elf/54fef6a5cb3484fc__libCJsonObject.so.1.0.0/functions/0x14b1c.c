// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000148d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014b1c
// 地址：0x14b1c
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014b1c(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 8);
  piVar1 = piVar3;
  if (!(piVar3 == (int *)0x0 || param_2 < 1)) {
    do {
      piVar1 = (int *)*piVar1;
      param_2 = param_2 + -1;
      iVar2 = 0;
      if (piVar1 != (int *)0x0) {
        iVar2 = param_2;
      }
    } while ((piVar1 != (int *)0x0 && param_2 != 0) && -1 < iVar2);
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar1;
  iVar4 = piVar1[1];
  *param_3 = iVar2;
  param_3[1] = iVar4;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = param_3;
  }
  if (piVar3 == piVar1) {
    *(int **)(param_1 + 8) = param_3;
  }
  else {
    *(int **)param_3[1] = param_3;
  }
  *piVar1 = 0;
  piVar1[1] = 0;
  FUN_000148d0();
  return;
}
