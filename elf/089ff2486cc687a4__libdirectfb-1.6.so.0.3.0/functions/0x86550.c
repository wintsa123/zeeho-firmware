// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168。
// 名称：FUN_00086550
// 地址：0x86550
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00086550(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  iVar10 = *(int *)(param_1 + 0x80);
  iVar3 = *(int *)(param_1 + 0x170);
  iVar13 = *(int *)(param_1 + 0xe4);
  iVar14 = *(int *)(param_1 + 0xe8);
  iVar11 = *(int *)(param_1 + 0xec);
  puVar4 = *(undefined1 **)(param_1 + 0xd8);
  iVar12 = *(int *)(param_1 + 0x168);
  if (iVar10 != 0) {
    puVar5 = puVar4;
    puVar8 = *(undefined1 **)(param_1 + 0xdc);
    puVar9 = *(undefined1 **)(param_1 + 0xe0);
    do {
      iVar7 = iVar3 >> 0x10;
      iVar3 = iVar3 + iVar12;
      uVar1 = *(undefined1 *)(iVar14 + iVar7);
      uVar2 = *(undefined1 *)(iVar11 + iVar7);
      puVar6 = puVar5 + 1;
      *puVar5 = *(undefined1 *)(iVar13 + iVar7);
      *puVar8 = uVar1;
      *puVar9 = uVar2;
      puVar5 = puVar6;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (puVar4 + iVar10 != puVar6);
  }
  return;
}
