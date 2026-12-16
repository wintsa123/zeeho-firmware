// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af78c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af5fde
// 地址：0x41af5fde
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af5fde(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;

  puVar10 = *(undefined4 **)(param_2 + 0x1c);
  iVar12 = 0;
  iVar2 = *(int *)(param_2 + 0x24);
  iVar3 = *(int *)(param_2 + 4);
  iVar9 = *(int *)(param_1 + 4);
  puVar7 = *(uint **)(param_1 + 0x1c);
  iVar4 = *(int *)(param_1 + 0x24);
  while (iVar12 < *(int *)(param_2 + 8)) {
    iVar5 = *(int *)(param_2 + 4);
    iVar8 = iVar5 << 2;
    puVar6 = puVar7;
    for (puVar11 = puVar10; puVar11 < puVar10 + iVar5; puVar11 = puVar11 + 1) {
      uVar1 = FUN_41af78c4(*puVar11);
      *puVar6 = uVar1 & 0xff00ff00 | (uVar1 & 0xff00ff) >> 0x10 | (uVar1 & 0xff00ff) << 0x10;
      puVar6 = puVar6 + 1;
    }
    iVar12 = iVar12 + 1;
    if (puVar10 + iVar5 < (undefined4 *)((int)puVar10 + -3)) {
      iVar8 = 0;
    }
    puVar10 = (undefined4 *)((int)puVar10 + ((iVar2 >> 2) - iVar3) * 4 + iVar8);
    puVar7 = (uint *)((int)puVar7 + iVar8 + ((iVar4 >> 2) - iVar9) * 4);
  }
  return;
}
