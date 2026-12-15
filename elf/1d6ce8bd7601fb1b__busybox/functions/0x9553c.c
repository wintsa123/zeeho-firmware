// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009553c
// 地址：0x9553c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009553c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;
  int *piVar2;

  if (*(char *)(param_1 + 0xc) == '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  piVar2 = (int *)(iVar1 + -4);
  while( true ) {
    piVar2 = piVar2 + 1;
    if (*piVar2 == 0) break;
    FUN_0008603c();
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  FUN_0008603c(iVar1,param_2,param_3,param_4);
  return;
}
