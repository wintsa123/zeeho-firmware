// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a61、DAT_00448a60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d1a30
// 地址：0x1d1a30
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d1a30(undefined2 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  byte *pbVar21;
  int iVar22;
  short *psVar23;
  ushort uVar24;
  undefined2 *puVar25;
  undefined2 *puVar26;
  undefined2 *puVar27;
  int iVar28;
  undefined1 *puVar29;
  byte *local_23dc;
  short *local_23d8;
  int local_23d4;
  short *local_23c8;
  int local_23c4;
  short local_23a8 [192];
  undefined1 local_2228 [8708];

  local_23dc = (byte *)(param_2 + param_3 * -3);
  iVar22 = (param_5 + -1) * 0x10;
  if ((-7 < param_4) && (0 < param_7)) {
    local_23d8 = local_23a8;
    sVar7 = (short)(char)(&DAT_00448a61)[iVar22];
    sVar8 = (short)(char)(&DAT_00448a60)[iVar22];
    local_23c4 = 0;
    sVar9 = (short)(char)(&DAT_00448a63)[iVar22];
    sVar12 = (short)(char)(&DAT_00448a64)[iVar22];
    sVar10 = (short)(char)(&DAT_00448a62)[iVar22];
    sVar11 = (short)(char)(&DAT_00448a65)[iVar22];
    sVar13 = (short)(char)(&DAT_00448a67)[iVar22];
    sVar14 = (short)(char)(&DAT_00448a66)[iVar22];
    do {
      if (param_7 < 4) {
        local_23d4 = 0;
      }
      else {
        bVar2 = local_23dc[3];
        uVar24 = (ushort)local_23dc[1];
        local_23c8 = local_23d8;
        bVar4 = local_23dc[-3];
        local_23d4 = 0;
        bVar5 = local_23dc[-1];
        bVar6 = local_23dc[-2];
        bVar3 = local_23dc[2];
        pbVar21 = local_23dc;
        do {
          uVar20 = (ushort)bVar3;
          uVar19 = (ushort)bVar6;
          uVar18 = (ushort)bVar4;
          uVar17 = (ushort)bVar5;
          uVar16 = (ushort)bVar2;
          sVar15 = uVar24 * sVar12;
          bVar6 = pbVar21[1];
          bVar5 = pbVar21[2];
          bVar3 = pbVar21[5];
          bVar2 = pbVar21[6];
          bVar4 = *pbVar21;
          uVar24 = (ushort)pbVar21[4];
          local_23c8[1] =
               uVar24 * sVar14 +
               (ushort)bVar4 * sVar10 +
               uVar20 * sVar12 + sVar11 * uVar16 + sVar8 * uVar19 + sVar7 * uVar17 +
               sVar9 * (ushort)bVar6 + sVar13 * (ushort)bVar3;
          iVar22 = local_23d4 + 4;
          *local_23c8 = sVar13 * uVar24 +
                        sVar9 * (ushort)bVar4 +
                        sVar14 * uVar16 +
                        sVar7 * uVar19 + sVar15 + uVar18 * sVar8 + sVar10 * uVar17 + sVar11 * uVar20
          ;
          local_23d4 = local_23d4 + 3;
          local_23c8[2] =
               sVar11 * uVar24 +
               sVar7 * (ushort)bVar4 +
               sVar12 * uVar16 + sVar8 * uVar17 + (ushort)bVar5 * sVar9 + (ushort)bVar2 * sVar13 +
               sVar10 * (ushort)bVar6 + sVar14 * (ushort)bVar3;
          local_23c8 = local_23c8 + 3;
          pbVar21 = pbVar21 + 3;
        } while (iVar22 < param_7 + -2);
      }
      pbVar21 = local_23dc + local_23d4 + -1;
      psVar23 = local_23d8 + local_23d4;
      do {
        pbVar1 = pbVar21 + 1;
        *psVar23 = (ushort)pbVar21[5] * sVar13 +
                   (ushort)*pbVar21 * sVar10 +
                   (ushort)pbVar21[-1] * sVar7 + (ushort)pbVar21[-2] * sVar8 +
                   (ushort)*pbVar1 * sVar9 + (ushort)pbVar21[3] * sVar11 +
                   (ushort)pbVar21[2] * sVar12 + (ushort)pbVar21[4] * sVar14;
        pbVar21 = pbVar1;
        psVar23 = psVar23 + 1;
      } while ((int)(pbVar1 + (1 - (int)local_23dc)) < param_7);
      local_23dc = local_23dc + param_3;
      local_23c4 = local_23c4 + 1;
      local_23d8 = local_23d8 + 0x40;
    } while (local_23c4 != param_4 + 7);
  }
  iVar22 = (param_6 + -1) * 0x10;
  if ((0 < param_4) && (0 < param_7)) {
    puVar29 = local_2228;
    iVar28 = 0;
    puVar27 = param_1 + param_7;
    do {
      psVar23 = (short *)(puVar29 + -0x182);
      puVar25 = param_1;
      do {
        puVar26 = puVar25 + 1;
        *puVar25 = (short)((int)psVar23[0x1c1] * (int)(short)(char)(&DAT_00448a67)[iVar22] +
                           (int)psVar23[0x181] * (int)(short)(char)(&DAT_00448a66)[iVar22] +
                           (int)psVar23[0x141] * (int)(short)(char)(&DAT_00448a65)[iVar22] +
                           (int)psVar23[0x101] * (int)(short)(char)(&DAT_00448a64)[iVar22] +
                           (int)psVar23[0xc1] * (int)(short)(char)(&DAT_00448a63)[iVar22] +
                           (int)psVar23[0x81] * (int)(short)(char)(&DAT_00448a62)[iVar22] +
                           (int)psVar23[1] * (int)(short)(char)(&DAT_00448a60)[iVar22] +
                           (int)(short)(char)(&DAT_00448a61)[iVar22] * (int)psVar23[0x41] >> 6);
        psVar23 = psVar23 + 1;
        puVar25 = puVar26;
      } while (puVar27 != puVar26);
      iVar28 = iVar28 + 1;
      puVar29 = puVar29 + 0x80;
      param_1 = param_1 + 0x40;
      puVar27 = puVar27 + 0x40;
    } while (param_4 != iVar28);
  }
  return;
}
