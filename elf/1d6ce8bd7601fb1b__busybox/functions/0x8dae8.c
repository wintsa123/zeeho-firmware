// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a，操作全局量 DAT_000dafb8、DAT_000dafb0，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008dae8
// 地址：0x8dae8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008dae8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  iVar3 = DAT_000dafb8 * -4 + -4 + DAT_000dafb0;
  piVar4 = (int *)(param_1 + iVar3);
  iVar2 = (DAT_000dafb4 - 1U & -param_1 - 0x78U) + param_1;
  piVar6 = piVar4;
  for (piVar5 = (int *)DAT_000dafac; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar1 = piVar5[5] + iVar2 + 0x78;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar1;
    FUN_0009d99a(piVar5[5] + iVar2 + 0x78,piVar5[1],piVar5[2],iVar1,param_4);
  }
  *(int *)(param_1 + iVar3) = DAT_000dafb8;
  *(int **)(iVar2 + 0x74) = piVar4;
  *(int **)(iVar2 + 4) = piVar4;
  return iVar2;
}
