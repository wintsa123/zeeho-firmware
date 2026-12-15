// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ba20，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f93c
// 地址：0x4f93c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0004f93c(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  piVar1 = (int *)*(int *)(DAT_000d9a80 + 0x88);
  piVar4 = (int *)(DAT_000d9a80 + 0x88);
  while( true ) {
    piVar3 = piVar1;
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar5 = piVar3[1];
    iVar2 = FUN_0008ba20(iVar5,param_1,param_2);
    if ((iVar2 == 0) && (*(char *)(iVar5 + param_2) == '=')) break;
    piVar1 = (int *)*piVar3;
    piVar4 = piVar3;
  }
  return (int)piVar4;
}
