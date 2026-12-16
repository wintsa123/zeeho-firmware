// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41502866、FUN_41502a72，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41502ba4
// 地址：0x41502ba4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41502ba4(int param_1,int param_2)

{
  int iVar1;
  uint **ppuVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  undefined8 uVar16;
  uint *local_2c [2];

  iVar4 = param_2;
  if (*(int *)(param_1 + 0x10) < *(int *)(param_2 + 0x10)) {
    iVar4 = param_1;
    param_1 = param_2;
  }
  iVar13 = *(int *)(param_1 + 0x10);
  iVar10 = *(int *)(iVar4 + 0x10);
  iVar1 = *(int *)(param_1 + 4);
  iVar8 = iVar13 + iVar10;
  if (*(int *)(param_1 + 8) < iVar8) {
    iVar1 = iVar1 + 1;
  }
  iVar1 = FUN_41502866(iVar1);
  puVar7 = (uint *)(iVar1 + 0x14);
  puVar9 = puVar7 + iVar8;
  for (puVar6 = puVar7; puVar6 < puVar9; puVar6 = puVar6 + 1) {
    *puVar6 = 0;
  }
  ppuVar2 = local_2c;
  puVar6 = (uint *)(param_1 + 0x14);
  puVar5 = (ushort *)(iVar4 + 0x14);
  while (puVar5 < (ushort *)(iVar4 + 0x14) + iVar10 * 2) {
    uVar3 = (uint)*puVar5;
    if (uVar3 != 0) {
      uVar11 = 0;
      puVar12 = puVar6;
      local_2c[0] = puVar7;
      do {
        puVar14 = puVar12 + 1;
        uVar11 = uVar3 * (*puVar12 >> 0x10) + (*local_2c[0] >> 0x10) +
                 (uVar3 * (*puVar12 & 0xffff) + (*local_2c[0] & 0xffff) + uVar11 >> 0x10) >> 0x10;
        ppuVar2 = (uint **)FUN_41502a72(ppuVar2);
        puVar12 = puVar14;
      } while (puVar14 < puVar6 + iVar13);
      *local_2c[0] = uVar11;
    }
    uVar3 = (uint)puVar5[1];
    if (uVar3 != 0) {
      uVar11 = *puVar7;
      uVar15 = 0;
      puVar12 = puVar6;
      local_2c[0] = puVar7;
      do {
        uVar16 = FUN_41502a72(ppuVar2,uVar3 * (ushort)*puVar12 +
                                      (uint)*(ushort *)((int)local_2c[0] + 2) + uVar15,uVar11);
        ppuVar2 = (uint **)uVar16;
        puVar14 = puVar12 + 1;
        uVar11 = uVar3 * (*puVar12 >> 0x10) + (uint)(ushort)*local_2c[0] +
                 (uint)((ulonglong)uVar16 >> 0x30);
        uVar15 = uVar11 >> 0x10;
        puVar12 = puVar14;
      } while (puVar14 < puVar6 + iVar13);
      *local_2c[0] = uVar11;
    }
    puVar7 = puVar7 + 1;
    puVar5 = puVar5 + 2;
  }
  while ((0 < iVar8 && (puVar9 = puVar9 + -1, *puVar9 == 0))) {
    iVar8 = iVar8 + -1;
  }
  *(int *)(iVar1 + 0x10) = iVar8;
  return iVar1;
}
