// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_0001de3a、LAB_0001de48，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001dd88
// 地址：0x1dd88
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

int FUN_0001dd88(uint *param_1,int param_2,byte *param_3,int *param_4,uint param_5,int param_6)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint *puVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  bool bVar22;
  bool bVar23;

  puVar21 = (uint *)(param_2 + -0x14 + (int)param_1);
  puVar8 = param_1;
  pbVar9 = param_3;
  if (param_5 < 4) {
    puVar12 = (uint *)((4 - param_5) + (int)param_1);
  }
  else {
    puVar12 = param_1;
  }
  while (puVar12 = (uint *)((int)puVar12 + ((int)puVar12 - (int)puVar8 >> 5) + 1), puVar12 < puVar21
        ) {
    while( true ) {
      uVar17 = *puVar12;
      uVar10 = uVar17 * 0x1824429d >> 0x12;
      uVar19 = (uint)*(ushort *)(param_6 + uVar10 * 2);
      *(short *)(param_6 + uVar10 * 2) = (short)puVar12 - (short)param_1;
      iVar11 = (int)param_1 + uVar19;
      if (*(uint *)((int)param_1 + uVar19) != uVar17) break;
      puVar6 = (undefined4 *)((int)puVar8 - param_5);
      uVar10 = (int)puVar12 - (int)puVar6;
      if (uVar10 != 0) {
        bVar1 = (byte)uVar10;
        if (uVar10 < 4) {
          pbVar9[-2] = pbVar9[-2] | bVar1;
          *(undefined4 *)pbVar9 = *puVar6;
          pbVar9 = pbVar9 + uVar10;
        }
        else if (uVar10 < 0x11) {
          *pbVar9 = bVar1 - 3;
          *(undefined4 *)(pbVar9 + 1) = *puVar6;
          *(undefined4 *)(pbVar9 + 5) = puVar6[1];
          *(undefined4 *)(pbVar9 + 9) = puVar6[2];
          *(undefined4 *)(pbVar9 + 0xd) = puVar6[3];
          pbVar9 = pbVar9 + uVar10 + 1;
        }
        else {
          if (uVar10 < 0x13) {
            *pbVar9 = bVar1 - 3;
          }
          else {
            *pbVar9 = 0;
            for (uVar17 = uVar10 - 0x12; pbVar9 = pbVar9 + 1, 0xff < uVar17; uVar17 = uVar17 - 0xff)
            {
              *pbVar9 = 0;
            }
            *pbVar9 = (byte)uVar17;
          }
          pbVar13 = pbVar9 + 1;
          uVar17 = uVar10 - 0x10 >> 4;
          iVar20 = uVar17 + 1;
          pbVar9 = pbVar13 + iVar20 * 0x10;
          puVar16 = puVar6;
          do {
            pbVar14 = pbVar13 + 0x10;
            *(undefined4 *)pbVar13 = *puVar16;
            *(undefined4 *)(pbVar13 + 4) = puVar16[1];
            *(undefined4 *)(pbVar13 + 8) = puVar16[2];
            *(undefined4 *)(pbVar13 + 0xc) = puVar16[3];
            pbVar13 = pbVar14;
            puVar16 = puVar16 + 4;
          } while (pbVar9 != pbVar14);
          iVar18 = uVar10 + uVar17 * -0x10 + -0x10;
          if (iVar18 != 0) {
            pbVar13 = pbVar9 + -1;
            pbVar14 = (byte *)(puVar6 + iVar20 * 4);
            do {
              pbVar7 = pbVar14 + 1;
              pbVar13 = pbVar13 + 1;
              *pbVar13 = *pbVar14;
              pbVar14 = pbVar7;
            } while ((byte *)((int)(puVar6 + iVar20 * 4) + iVar18) != pbVar7);
            pbVar9 = pbVar9 + iVar18;
          }
        }
      }
      uVar10 = puVar12[1] ^ *(uint *)(iVar11 + 4);
      if (puVar12[1] == *(uint *)(iVar11 + 4)) {
        uVar17 = 8;
        puVar8 = puVar12 + 3;
        do {
          uVar19 = uVar17 + 4;
          if (puVar8[-1] != *(uint *)(iVar11 + uVar17)) {
            uVar10 = *(uint *)(iVar11 + uVar17) ^ puVar8[-1];
            goto LAB_0001de3a;
          }
          uVar15 = *puVar8;
          uVar10 = *(uint *)(iVar11 + 4 + uVar17);
          uVar17 = uVar17 + 8;
          if (puVar21 <= puVar8) goto LAB_0001de48;
          puVar8 = puVar8 + 2;
        } while (uVar15 == uVar10);
        uVar10 = uVar10 ^ uVar15;
        uVar17 = uVar19;
      }
      else {
        uVar17 = 4;
      }
LAB_0001de3a:
      bVar3 = (byte)uVar10;
      bVar4 = (byte)(uVar10 >> 8);
      bVar5 = (byte)(uVar10 >> 0x10);
      bVar1 = (byte)(uVar10 >> 0x18);
      uVar19 = uVar17 + ((uint)LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                        bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1
                                                      | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1
                                                    | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18 |
                                       (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                        bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1
                                                      | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1
                                                    | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                                       (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                                        bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1
                                                      | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1
                                                    | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                                       (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                                        bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1
                                                      | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1
                                                    | bVar1 >> 6 & 1) << 1 | bVar1 >> 7)) >> 3);
      puVar8 = (uint *)((int)puVar12 + uVar19);
LAB_0001de48:
      uVar10 = (int)puVar12 - iVar11;
      bVar23 = 0xd < uVar19;
      bVar22 = uVar19 == 0xe;
      if (uVar19 < 0xf) {
        bVar23 = 0x3ff < uVar10;
        bVar22 = uVar10 == 0x400;
      }
      cVar2 = (char)uVar19;
      if (!bVar23 || bVar22) {
        *pbVar9 = (char)(uVar10 - 1) * '\x04' & 0xcU | (cVar2 + '\x01') * '\x10';
        pbVar9[1] = (byte)(uVar10 - 1 >> 2);
        pbVar13 = pbVar9;
      }
      else {
        if (uVar10 < 0x4001) {
          uVar10 = uVar10 - 1;
          if (0x21 < uVar19) {
            *pbVar9 = 0x20;
            for (uVar19 = uVar19 - 0x21; pbVar9 = pbVar9 + 1, 0xff < uVar19; uVar19 = uVar19 - 0xff)
            {
              *pbVar9 = 0;
            }
            goto LAB_0001df26;
          }
          pbVar13 = pbVar9 + 1;
          *pbVar9 = cVar2 - 2U | 0x20;
        }
        else {
          uVar10 = uVar10 - 0x4000;
          if (uVar19 < 10) {
            pbVar13 = pbVar9 + 1;
            *pbVar9 = (byte)(uVar10 >> 0xb) & 8 | cVar2 - 2U | 0x10;
          }
          else {
            *pbVar9 = (byte)(uVar10 >> 0xb) & 8 | 0x10;
            for (uVar19 = uVar19 - 9; pbVar9 = pbVar9 + 1, 0xff < uVar19; uVar19 = uVar19 - 0xff) {
              *pbVar9 = 0;
            }
LAB_0001df26:
            pbVar13 = pbVar9 + 1;
            *pbVar9 = (byte)uVar19;
          }
        }
        *pbVar13 = (byte)(uVar10 << 2);
        pbVar13[1] = (byte)(uVar10 >> 6);
      }
      pbVar9 = pbVar13 + 2;
      if (puVar21 <= puVar8) goto LAB_0001de86;
      param_5 = 0;
      puVar12 = puVar8;
    }
  }
  puVar8 = (uint *)((int)puVar8 - param_5);
LAB_0001de86:
  *param_4 = (int)pbVar9 - (int)param_3;
  return (int)param_1 + (param_2 - (int)puVar8);
}
