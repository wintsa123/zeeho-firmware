// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af78c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af615a
// 地址：0x41af615a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af615a(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;

  iVar2 = *(int *)(param_2 + 0x24);
  iVar4 = *(int *)(param_2 + 4);
  iVar9 = *(int *)(param_1 + 4);
  puVar10 = *(undefined4 **)(param_2 + 0x1c);
  puVar12 = *(uint **)(param_1 + 0x1c);
  iVar3 = 0;
  iVar5 = *(int *)(param_1 + 0x24);
  while (iVar3 < *(int *)(param_2 + 8)) {
    iVar6 = *(int *)(param_2 + 4);
    iVar8 = iVar6 << 2;
    puVar7 = puVar12;
    for (puVar11 = puVar10; puVar11 < puVar10 + iVar6; puVar11 = puVar11 + 1) {
      uVar1 = FUN_41af78c4(*puVar11);
      *puVar7 = uVar1 | 0xff000000;
      puVar7 = puVar7 + 1;
    }
    iVar3 = iVar3 + 1;
    if (puVar10 + iVar6 < (undefined4 *)((int)puVar10 + -3)) {
      iVar8 = 0;
    }
    puVar10 = (undefined4 *)((int)puVar10 + ((iVar2 >> 2) - iVar4) * 4 + iVar8);
    puVar12 = (uint *)((int)puVar12 + iVar8 + ((iVar5 >> 2) - iVar9) * 4);
  }
  return;
}
