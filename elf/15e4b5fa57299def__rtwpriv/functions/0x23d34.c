// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023d34
// 地址：0x23d34
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00023d34(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;

  iVar9 = *(int *)(param_2 + 0x1c);
  iVar5 = *(int *)(param_2 + 0x14) + param_1;
  iVar11 = *(int *)(iVar5 + *(int *)(param_2 + iVar9 * 4 + 0x1c) * 4);
  iVar7 = 0;
  bVar2 = (byte)iVar11;
  bVar3 = (byte)((uint)iVar11 >> 8);
  bVar4 = (byte)((uint)iVar11 >> 0x10);
  bVar1 = (byte)((uint)iVar11 >> 0x18);
  uVar6 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1
                                  | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) <<
                                1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                  (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1
                                  | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) <<
                                1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                  (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1
                                  | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) <<
                                1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                  (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) << 1
                                  | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) <<
                                1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
  if (iVar11 == 0) {
    uVar6 = 0xffffffff;
  }
  while (iVar7 = iVar7 + 1, iVar7 != iVar9) {
    iVar13 = *(int *)(iVar5 + (*(int *)(iVar7 * -4 + param_2 + 0x18 + iVar9 * 4 + 4) + uVar6) * 4);
    bVar2 = (byte)iVar13;
    bVar3 = (byte)((uint)iVar13 >> 8);
    bVar4 = (byte)((uint)iVar13 >> 0x10);
    bVar1 = (byte)((uint)iVar13 >> 0x18);
    iVar11 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                      1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                   bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                        << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                     bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                               bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                             bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                           bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                     (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) <<
                                      1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                   bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
    if (iVar13 == 0) {
      iVar11 = -1;
    }
    uVar6 = iVar11 + uVar6 * 0x20;
  }
  uVar10 = uVar6 >> 5;
  uVar8 = 1;
  uVar12 = *(uint *)(iVar5 + uVar10 * 4) ^ 1 << (uVar6 & 0x1f);
  *(uint *)(iVar5 + uVar10 * 4) = uVar12;
  if (uVar12 == 0) {
    for (; uVar8 < *(uint *)(param_2 + 0x1c); uVar8 = uVar8 + 1) {
      iVar7 = (uVar10 >> 5) + *(int *)(param_2 + 0x18 + uVar8 * 4 + 8);
      uVar12 = *(uint *)(iVar5 + iVar7 * 4) ^ 1 << (uVar10 & 0x1f);
      *(uint *)(iVar5 + iVar7 * 4) = uVar12;
      if (uVar12 != 0) break;
      uVar10 = uVar10 >> 5;
    }
  }
  iVar5 = *(int *)(param_2 + 0x3c);
  iVar7 = *(int *)(param_2 + 8);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  if (uVar6 == *(uint *)(param_1 + 4)) {
    *(uint *)(param_1 + 4) = uVar6 + 1;
  }
  return iVar7 * uVar6 + iVar5 + param_1;
}
