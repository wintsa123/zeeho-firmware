// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af78c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af605c
// 地址：0x41af605c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af605c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;

  puVar10 = *(undefined4 **)(param_2 + 0x1c);
  iVar12 = 0;
  iVar2 = *(int *)(param_2 + 0x24);
  iVar5 = *(int *)(param_2 + 4);
  iVar9 = *(int *)(param_1 + 4);
  puVar4 = *(uint **)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x24);
  while (iVar12 < *(int *)(param_2 + 8)) {
    iVar7 = *(int *)(param_2 + 4);
    iVar8 = iVar7 << 2;
    puVar3 = puVar4;
    for (puVar11 = puVar10; puVar11 < puVar10 + iVar7; puVar11 = puVar11 + 1) {
      uVar1 = FUN_41af78c4(*puVar11);
      *puVar3 = (uVar1 & 0xffffff) >> 0x10 | (uVar1 & 0xff) << 0x10 | uVar1 & 0xff00ff00 |
                0xff000000;
      puVar3 = puVar3 + 1;
    }
    iVar12 = iVar12 + 1;
    if (puVar10 + iVar7 < (undefined4 *)((int)puVar10 + -3)) {
      iVar8 = 0;
    }
    puVar10 = (undefined4 *)((int)puVar10 + ((iVar2 >> 2) - iVar5) * 4 + iVar8);
    puVar4 = (uint *)((int)puVar4 + iVar8 + ((iVar6 >> 2) - iVar9) * 4);
  }
  return;
}
