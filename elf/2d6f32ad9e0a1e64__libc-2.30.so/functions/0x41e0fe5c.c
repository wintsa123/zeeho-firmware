// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e0fe5c
// 地址：0x41e0fe5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0fe5c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = (int *)*param_1;
  piVar3 = (int *)param_1[4];
  if (piVar2 == (int *)0x0) {
    if (param_1[1] != 0) {
      param_2[2] = param_2[2] + 1;
    }
  }
  else {
    iVar1 = 0;
    param_2[2] = param_2[2] + 1;
    while ((((piVar2[1] != 0 || (*piVar2 != 0)) || (piVar2[4] != 0)) || (piVar2[5] != 0))) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 6;
    }
    *param_2 = *param_2 + iVar1 * 3;
    param_2[1] = iVar1 + param_2[1];
  }
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    while (iVar1 != 0) {
      FUN_41e0fe5c(iVar1,param_2);
      piVar3 = piVar3 + 4;
      iVar1 = *piVar3;
      param_2[3] = param_2[3] + 1;
    }
  }
  return;
}
