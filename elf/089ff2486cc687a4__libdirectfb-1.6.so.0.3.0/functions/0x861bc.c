// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x168、0x170。
// 名称：FUN_000861bc
// 地址：0x861bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000861bc(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;

  puVar6 = *(undefined4 **)(param_1 + 0xd8);
  iVar10 = *(int *)(param_1 + 0x168);
  uVar12 = *(uint *)(param_1 + 0x80);
  bVar13 = (int)puVar6 << 0x1e < 0;
  iVar11 = *(int *)(param_1 + 0x170);
  puVar2 = *(undefined2 **)(param_1 + 0xe4);
  if (bVar13) {
    uVar12 = uVar12 - 1;
  }
  iVar9 = iVar10 * 2;
  if (bVar13) {
    iVar11 = iVar11 + iVar10;
  }
  iVar1 = (int)uVar12 >> 1;
  puVar7 = puVar6;
  if (bVar13) {
    puVar7 = (undefined4 *)((int)puVar6 + 2);
    *(undefined2 *)puVar6 = *puVar2;
  }
  if (iVar1 != 0) {
    iVar5 = iVar11;
    puVar6 = puVar7;
    do {
      iVar3 = iVar5 + iVar10;
      iVar4 = iVar5 >> 0x10;
      iVar5 = iVar5 + iVar9;
      puVar8 = puVar6 + 1;
      *puVar6 = CONCAT22(puVar2[iVar3 >> 0x10],puVar2[iVar4]);
      puVar6 = puVar8;
    } while (puVar8 != puVar7 + iVar1);
    iVar11 = (iVar1 + -1) * iVar9 + iVar11 + iVar9;
    puVar7 = puVar7 + iVar1;
  }
  if ((uVar12 & 1) != 0) {
    *(undefined2 *)puVar7 = puVar2[iVar11 >> 0x10];
  }
  return;
}
