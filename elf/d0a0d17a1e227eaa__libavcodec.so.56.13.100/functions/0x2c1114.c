// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_004e9d80、DAT_004e9d74，根据条件分支处理，包含循环遍历。
// 名称：FUN_002c1114
// 地址：0x2c1114
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002c1114(int *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 uVar21;

  uVar10 = param_3 - 1;
  if ((int)uVar10 < param_3 * 0x40) {
    iVar12 = param_1[3];
    iVar5 = 2;
    uVar9 = 4;
    uVar8 = param_1[2];
    uVar20 = uVar10;
    while( true ) {
      iVar13 = iVar12 - uVar8;
      if (0xe < (int)uVar9) {
        uVar9 = 0xf;
      }
      pbVar1 = &DAT_004e9d80 + uVar9;
      if (8 < iVar5) {
        iVar5 = 9;
      }
      bVar2 = (&DAT_004e9d74)[iVar5];
      if (iVar13 < 1) break;
      iVar11 = *param_1;
      if (iVar13 < 9) {
        uVar21 = *(undefined8 *)(iVar11 + (uVar8 >> 3));
        uVar14 = -(uVar8 & 7) + 0x20;
        uVar18 = (uint)((ulonglong)uVar21 >> 0x20);
        uVar9 = (uint)uVar21;
        uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                uVar9 >> 0x18;
        uVar14 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18) >> (uVar14 & 0xff) | uVar9 << (0x20 - uVar14 & 0xff) |
                 uVar9 >> (-(uVar8 & 7) & 0xff);
        if (uVar14 >> (0x20U - iVar13 & 0xff) == 0) {
          return 0;
        }
      }
      else {
        uVar14 = -(uVar8 & 7) + 0x20;
        uVar21 = *(undefined8 *)(iVar11 + (uVar8 >> 3));
        uVar18 = (uint)((ulonglong)uVar21 >> 0x20);
        uVar9 = (uint)uVar21;
        uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                uVar9 >> 0x18;
        uVar14 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18) >> (uVar14 & 0xff) | uVar9 << (0x20 - uVar14 & 0xff) |
                 uVar9 >> (-(uVar8 & 7) & 0xff);
      }
      uVar9 = LZCOUNT(uVar14 | 1);
      uVar18 = param_1[4];
      bVar3 = (&DAT_004e9d90)[*pbVar1];
      uVar15 = bVar3 & 3;
      uVar19 = uVar15 + 1;
      uVar17 = (uint)(bVar3 >> 5);
      if (uVar9 < uVar19) {
        if (uVar17 == 0) {
          uVar8 = uVar8 + 1 + uVar9;
          if (uVar18 <= uVar8) {
            uVar8 = uVar18;
          }
        }
        else {
          uVar8 = uVar8 + uVar17 + uVar9 + 1;
          uVar9 = (uVar9 << uVar17) + ((uVar14 << uVar9 + 1) >> (0x20 - uVar17 & 0xff));
          if (uVar18 <= uVar8) {
            uVar8 = uVar18;
          }
        }
        param_1[2] = uVar8;
      }
      else {
        uVar7 = (bVar3 & 0x1f) >> 2;
        iVar5 = (uVar7 - uVar15) + uVar9 * 2;
        uVar8 = uVar8 + iVar5;
        if (uVar18 <= uVar8) {
          uVar8 = uVar18;
        }
        uVar9 = ((uVar19 << uVar17) - (1 << uVar7)) + (uVar14 >> (0x20U - iVar5 & 0xff));
        param_1[2] = uVar8;
        if ((int)uVar9 < 0) {
          return 0xbebbb1b7;
        }
      }
      iVar5 = iVar12 - uVar8;
      if (iVar5 < 1) {
        return 0xbebbb1b7;
      }
      puVar6 = (undefined8 *)(iVar11 + (uVar8 >> 3));
      if (iVar5 < 9) {
        uVar21 = *puVar6;
        uVar17 = -(uVar8 & 7) + 0x20;
        uVar15 = (uint)((ulonglong)uVar21 >> 0x20);
        uVar14 = (uint)uVar21;
        uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
        uVar14 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                 uVar15 >> 0x18) >> (uVar17 & 0xff) | uVar14 << (0x20 - uVar17 & 0xff) |
                 uVar14 >> (-(uVar8 & 7) & 0xff);
        if (uVar14 >> (0x20U - iVar5 & 0xff) == 0) {
          return 0xbebbb1b7;
        }
      }
      else {
        uVar21 = *puVar6;
        uVar15 = -(uVar8 & 7) + 0x20;
        uVar17 = (uint)((ulonglong)uVar21 >> 0x20);
        uVar14 = (uint)uVar21;
        uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
        uVar14 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                 uVar17 >> 0x18) >> (uVar15 & 0xff) | uVar14 << (0x20 - uVar15 & 0xff) |
                 uVar14 >> (-(uVar8 & 7) & 0xff);
      }
      bVar2 = (&DAT_004e9d90)[bVar2];
      uVar17 = LZCOUNT(uVar14 | 1);
      uVar15 = bVar2 & 3;
      uVar19 = uVar15 + 1;
      uVar7 = (uint)(bVar2 >> 5);
      if (uVar17 < uVar19) {
        if (uVar7 == 0) {
          uVar15 = uVar8 + 1 + uVar17;
          if (uVar18 <= uVar15) {
            uVar15 = uVar18;
          }
        }
        else {
          uVar15 = uVar8 + uVar7 + uVar17 + 1;
          uVar17 = (uVar17 << uVar7) + ((uVar14 << uVar17 + 1) >> (0x20 - uVar7 & 0xff));
          if (uVar18 <= uVar15) {
            uVar15 = uVar18;
          }
        }
        iVar5 = uVar17 + 1;
        param_1[2] = uVar15;
      }
      else {
        uVar16 = (bVar2 & 0x1f) >> 2;
        iVar5 = (uVar16 - uVar15) + uVar17 * 2;
        uVar15 = uVar8 + iVar5;
        if (uVar18 <= uVar15) {
          uVar15 = uVar18;
        }
        iVar5 = (uVar14 >> (0x20U - iVar5 & 0xff)) + ((uVar19 << uVar7) - (1 << uVar16)) + 1;
        param_1[2] = uVar15;
        if (iVar5 < 0) {
          return 0xbebbb1b7;
        }
      }
      uVar20 = uVar20 + uVar9 + 1;
      if (param_3 << 6 <= (int)uVar20) {
        return 0;
      }
      uVar17 = -(uVar15 & 7) + 0x20;
      uVar21 = *(undefined8 *)(iVar11 + (uVar15 >> 3));
      uVar14 = (uint)((ulonglong)uVar21 >> 0x20);
      uVar19 = (uint)uVar21;
      uVar8 = uVar15 + 1;
      if (uVar18 <= uVar15 + 1) {
        uVar8 = uVar18;
      }
      param_1[2] = uVar8;
      uVar18 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18;
      uVar4 = (short)((ushort)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                 (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) >> (uVar17 & 0xff))
                              >> 0x10) | (ushort)((uVar18 << (0x20 - uVar17 & 0xff)) >> 0x10) |
                     (ushort)((uVar18 >> (-(uVar15 & 7) & 0xff)) >> 0x10)) >> 0xf;
      *(ushort *)
       (param_2 +
       ((uint)*(byte *)(param_5 + ((int)uVar20 >> (param_4 & 0xff))) + (uVar10 & uVar20) * 0x40) * 2
       ) = ((ushort)iVar5 ^ uVar4) - uVar4;
    }
  }
  return 0;
}
