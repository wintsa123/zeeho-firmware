// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9cb88、FUN_41b9c7aa、FUN_41b9c588，操作全局量 LAB_41b9a6d2_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9cbec
// 地址：0x41b9cbec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9cbec(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;

  if (*(int *)(param_1 + 4) != 0) {
    iVar7 = 0;
    FUN_41b9cb88(*(int *)(param_1 + 8),*(int *)(param_1 + 4) * 0x14 + *(int *)(param_1 + 8),
                 &LAB_41b9a6d2_1);
    for (iVar10 = *(int *)(*(int *)(param_1 + 8) + 8); iVar10 <= *(int *)(param_1 + 0x18);
        iVar10 = iVar10 + 1) {
      while ((iVar3 = *(int *)(param_1 + 0x44), iVar7 < *(int *)(param_1 + 4) &&
             (iVar4 = iVar7 * 0x14 + *(int *)(param_1 + 8), *(int *)(iVar4 + 8) == iVar10))) {
        FUN_41b9c7aa(param_1 + 0x40,iVar3 + 1);
        iVar3 = *(int *)(param_1 + 0x44);
        iVar7 = iVar7 + 1;
        *(int *)(*(int *)(param_1 + 0x48) + iVar3 * 4) = iVar4;
        *(int *)(param_1 + 0x44) = iVar3 + 1;
      }
      for (iVar4 = 1; iVar4 < iVar3; iVar4 = iVar4 + 1) {
        iVar5 = *(int *)(param_1 + 0x48);
        iVar2 = iVar4 + -1;
        piVar11 = *(int **)(iVar5 + iVar4 * 4);
        iVar8 = *piVar11;
        puVar6 = (undefined4 *)(iVar5 + iVar4 * 4);
        do {
          if (*(int *)puVar6[-1] <= iVar8) break;
          bVar12 = iVar2 != 0;
          iVar2 = iVar2 + -1;
          *puVar6 = (int *)puVar6[-1];
          puVar6 = puVar6 + -1;
        } while (bVar12);
        *(int **)(iVar5 + (iVar2 + 1) * 4) = piVar11;
      }
      uVar9 = 0;
      iVar4 = 0;
      for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
        piVar11 = *(int **)(*(int *)(param_1 + 0x48) + iVar2 * 4);
        sVar1 = *(short *)((int)piVar11 + 2);
        if ((uVar9 & *(uint *)(param_1 + 0x24)) != 0) {
          FUN_41b9c588(*(undefined4 *)(param_1 + 0x3c),iVar4,sVar1 - iVar4,iVar10,0xff);
        }
        uVar9 = uVar9 + piVar11[4];
        if (piVar11[3] == iVar10) {
          iVar3 = iVar3 + -1;
          iVar4 = iVar2;
          while (iVar4 < iVar3) {
            iVar4 = iVar4 + 1;
            *(undefined4 *)(*(int *)(param_1 + 0x48) + iVar4 * 4 + -4) =
                 *(undefined4 *)(*(int *)(param_1 + 0x48) + iVar4 * 4);
          }
          iVar2 = iVar2 + -1;
          FUN_41b9c7aa(param_1 + 0x40,iVar3);
          *(int *)(param_1 + 0x44) = iVar3;
        }
        else {
          *piVar11 = *piVar11 + piVar11[1];
        }
        iVar4 = (int)sVar1;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}
