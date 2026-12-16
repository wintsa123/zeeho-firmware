// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076828、FUN_0007680c、FUN_0007f528、FUN_0007679c、FUN_00076780，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005ec3c
// 地址：0x5ec3c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005ec3c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;

  uVar5 = *(undefined4 *)(param_1 + 0x30);
  iVar4 = *(int *)(param_1 + 0x34);
  iVar1 = *(int *)(param_1 + 0x38);
  if (*(int *)(iVar4 + 0x1c) == 2) {
    if ((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 5) * -0x55555555 != 0) {
      iVar11 = 0;
      uVar6 = 0;
      do {
        iVar2 = FUN_00076828(iVar4);
        uVar10 = *(undefined4 *)(*(int *)(iVar2 + 4) + uVar6 * 4);
        iVar2 = FUN_00076828(iVar4);
        uVar8 = *(undefined4 *)(iVar4 + 0x14);
        uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + uVar6 * 4 + *(int *)(iVar2 + 0x14) * 4);
        iVar3 = FUN_0007680c(uVar5);
        iVar7 = *(int *)(iVar1 + 4) + iVar11;
        iVar11 = iVar11 + 0x60;
        iVar2 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        FUN_0007f528(uVar10,uVar9,uVar8,*(undefined4 *)(*(int *)(iVar3 + 4) + iVar2),iVar7 + 0x30,
                     iVar7 + 0x48);
      } while (uVar6 < (uint)((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 5) * -0x55555555));
    }
    return;
  }
  if (*(int *)(iVar4 + 0x1c) != 3) {
    return;
  }
  iVar11 = *(int *)(iVar1 + 0x10);
  if ((uint)(*(int *)(iVar1 + 0x14) - iVar11) >> 2 == 0) {
    return;
  }
  uVar6 = 0;
  do {
    uVar8 = *(undefined4 *)(iVar11 + uVar6 * 4);
    iVar11 = FUN_0007679c(iVar4);
    iVar7 = *(int *)(iVar11 + 8);
    uVar9 = *(undefined4 *)(iVar4 + 0x14);
    iVar2 = uVar6 * *(int *)(iVar11 + 0x18) * 4;
    iVar3 = FUN_00076780(uVar5);
    iVar11 = uVar6 * 4;
    uVar6 = uVar6 + 1;
    FUN_000621f0(uVar8,iVar2 + iVar7,uVar9,*(undefined4 *)(*(int *)(iVar3 + 4) + iVar11));
    iVar11 = *(int *)(iVar1 + 0x10);
  } while (uVar6 < (uint)(*(int *)(iVar1 + 0x14) - iVar11 >> 2));
  return;
}
