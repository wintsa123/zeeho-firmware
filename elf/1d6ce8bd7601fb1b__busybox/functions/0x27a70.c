// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac，操作全局量 DAT_000d9a80、LAB_000a7dce，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027a70
// 地址：0x27a70
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00027a70(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar1 = DAT_000d9a80;
  if ((param_1 < 1) || (iVar4 = DAT_000d9a80[1], iVar4 < param_1)) {
    FUN_000974ac(&LAB_000a7dce);
    return 0;
  }
  piVar2 = DAT_000d9a80 + 4;
  if (*DAT_000d9a80 < 1) {
    *DAT_000d9a80 = 1;
    *piVar2 = piVar1[8];
  }
  iVar3 = *piVar1;
  piVar2 = (int *)piVar1[4];
  if (iVar3 == param_1) {
    return (int)piVar2;
  }
  if (param_1 < iVar3 / 2) {
    piVar2 = (int *)piVar1[8];
    iVar3 = 1;
  }
  else if ((iVar4 + iVar3) / 2 < param_1) {
    piVar2 = (int *)piVar1[9];
    goto LAB_00027acc;
  }
  for (iVar4 = iVar3; iVar4 < param_1; iVar4 = iVar4 + 1) {
    piVar2 = (int *)*piVar2;
  }
  iVar4 = iVar3;
  if (iVar3 < param_1) {
    iVar4 = param_1;
  }
LAB_00027acc:
  for (; param_1 < iVar4; iVar4 = iVar4 + -1) {
    piVar2 = *(int **)((int)piVar2 + 4);
  }
  return (int)piVar2;
}
