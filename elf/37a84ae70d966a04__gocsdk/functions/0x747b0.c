// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x000748ac。
// 名称：FUN_000747b0
// 地址：0x747b0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000747b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = **(int **)(param_1 + 0x20);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x14) + 8))
            ((int *)**(undefined4 **)(param_1 + 0x14),param_2,param_3,*(undefined4 *)(iVar2 + 4),
             *(int *)(iVar2 + 0xc) * *(int *)(iVar2 + 0x14));
  iVar3 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x18);
  if (0xb < (uint)(iVar2 - iVar3)) {
    iVar5 = 4;
    uVar4 = 2;
    do {
      piVar1 = *(int **)(iVar3 + uVar4 * 4);
      uVar4 = uVar4 + 1;
      iVar3 = *(int *)(*(int *)(param_1 + 0x20) + iVar5);
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + iVar5 + -4);
      iVar5 = iVar5 + 4;
      (**(code **)(*piVar1 + 8))
                (piVar1,*(undefined4 *)(iVar2 + 4),*(int *)(iVar2 + 0xc) * *(int *)(iVar2 + 0x14),
                 *(undefined4 *)(iVar3 + 4),*(int *)(iVar3 + 0xc) * *(int *)(iVar3 + 0x14));
      iVar3 = *(int *)(param_1 + 0x14);
      iVar2 = *(int *)(param_1 + 0x18);
    } while (uVar4 < (uint)(iVar2 - iVar3 >> 2));
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + -4);
                    /* WARNING: Could not recover jumptable at 0x000748ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar2 + -4) + 8))
            (*(int **)(iVar2 + -4),*(undefined4 *)(iVar3 + 4),
             *(int *)(iVar3 + 0xc) * *(int *)(iVar3 + 0x14),param_4);
  return;
}
