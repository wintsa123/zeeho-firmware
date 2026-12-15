// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_00097610、FUN_0009d99a、FUN_00027a70、FUN_0008603c，操作全局量 DAT_000d9a80、LAB_000a7e02，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027bb4
// 地址：0x27bb4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00027bb4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = DAT_000d9a80;
  if ((param_1 < 1) || (*(int *)(DAT_000d9a80 + 4) + 1 < param_1)) {
    FUN_000974ac(&LAB_000a7e02);
    return 0;
  }
  piVar2 = (int *)FUN_00097610(param_3 + 0xf);
  FUN_0009d99a(piVar2 + 3,param_2,param_3);
  iVar4 = *(int *)(iVar1 + 4);
  piVar2[2] = param_3;
  if (iVar4 < param_1) {
    iVar4 = iVar1 + 0x20;
  }
  else {
    iVar4 = FUN_00027a70(param_1);
    if (iVar4 == 0) {
      FUN_0008603c(piVar2);
      return 0;
    }
  }
  iVar5 = *(int *)(iVar4 + 4);
  *piVar2 = iVar4;
  piVar2[1] = iVar5;
  **(int **)(iVar4 + 4) = (int)piVar2;
  iVar5 = *(int *)(iVar1 + 4);
  *(int **)(iVar4 + 4) = piVar2;
  *(int *)(iVar1 + 4) = iVar5 + 1;
  *(undefined4 *)(iVar1 + 0x30) = 1;
  uVar3 = FUN_00027ae4(param_1);
  return uVar3;
}
