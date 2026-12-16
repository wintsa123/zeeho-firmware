// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_0001288c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000111f8
// 地址：0x111f8
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000111f8(int param_1,int param_2,uint param_3,int param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 local_30;

  bVar2 = (byte)param_3;
  bVar3 = (byte)(param_3 >> 8);
  bVar4 = (byte)(param_3 >> 0x10);
  bVar1 = (byte)(param_3 >> 0x18);
  iVar11 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1
                                   | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1)
                                 << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                   (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1
                                   | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1)
                                 << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                   (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1
                                   | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1)
                                 << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                   (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) << 1
                                   | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1)
                                 << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
  if (param_3 != 0) {
    iVar5 = 0;
    iVar12 = param_4 * 0x30 + param_1 + 0x6034;
    iVar7 = iVar11;
    do {
      uVar8 = -1 << iVar7 + 1 & param_3;
      bVar2 = (byte)uVar8;
      bVar3 = (byte)(uVar8 >> 8);
      bVar4 = (byte)(uVar8 >> 0x10);
      bVar1 = (byte)(uVar8 >> 0x18);
      if (*(int *)(param_2 + iVar7 * 4) != *(int *)(iVar12 + iVar7 * 4)) {
        iVar5 = iVar5 + 1;
      }
      iVar7 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
    } while (uVar8 != 0);
    if (iVar5 != 0) {
      uVar8 = *param_5;
      uVar6 = param_5[1];
      if (param_4 != *(int *)(param_1 + 0x6638)) {
        iVar5 = *(int *)(param_1 + 0x402c);
        iVar7 = param_1 + iVar5 * 0x10;
        *(uint *)(iVar7 + 0x4034) = uVar8;
        *(uint *)(iVar7 + 0x4038) = uVar6;
        *(undefined4 *)(iVar7 + 0x403c) = 0x2f0003;
        *(int *)(iVar7 + 0x4040) = param_4;
        *(uint *)(param_1 + 0x402c) = iVar5 + 1U & 0x1ff;
        *(int *)(param_1 + 0x6638) = param_4;
      }
      puVar14 = (uint *)(param_1 + 0x402c);
      do {
        uVar13 = *(uint *)(param_2 + iVar11 * 4);
        uVar9 = -1 << iVar11 + 1 & param_3;
        bVar2 = (byte)uVar9;
        bVar3 = (byte)(uVar9 >> 8);
        bVar4 = (byte)(uVar9 >> 0x10);
        bVar1 = (byte)(uVar9 >> 0x18);
        if (*(uint *)(iVar12 + iVar11 * 4) != uVar13) {
          uVar10 = *puVar14;
          local_30 = CONCAT22((short)*(undefined4 *)(&DAT_0001288c + iVar11 * 4),3);
          puVar14[uVar10 * 4 + 2] = uVar8;
          puVar14[uVar10 * 4 + 3] = uVar6;
          puVar14[uVar10 * 4 + 4] = local_30;
          puVar14[uVar10 * 4 + 5] = uVar13;
          *puVar14 = uVar10 + 1 & 0x1ff;
          *(uint *)(iVar12 + iVar11 * 4) = uVar13;
        }
        iVar11 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                 bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                               bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                         8 | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      } while (uVar9 != 0);
    }
  }
  return;
}
