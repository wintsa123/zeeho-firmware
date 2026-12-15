// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7f94，操作全局量 LAB_000cbfba、UNK_0042bb84，根据条件分支处理，包含循环遍历。
// 名称：FUN_000cbea0
// 地址：0xcbea0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000cbea0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short extraout_r1;
  int iVar5;
  uint uVar6;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  short sVar14;
  ushort *puVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  int local_d0;
  uint local_8c;
  int local_84;
  int local_80;
  uint local_58;
  int local_3c;
  int local_38;
  int local_30;

  uVar7 = param_2[4];
  if ((0 < (int)uVar7) && (uVar12 = param_2[3], 0 < (int)uVar12)) {
    sVar14 = 0;
    iVar8 = param_2[1];
    local_3c = 0;
    local_38 = 0;
    local_30 = 0;
    local_58 = 0;
    local_d0 = 0;
    do {
      iVar2 = (local_58 & 1) * 9;
      sVar4 = (short)((int)local_58 >> 1);
      local_80 = local_58 * 0x21c;
      local_84 = local_30;
      local_8c = 0;
      do {
        sVar14 = sVar14 + 6;
        uVar22 = 0;
        do {
          if (uVar22 * -0x55555555 < 0x55555556) {
            sVar14 = sVar14 + 1;
          }
          if (iVar8 == 0x14) {
            if ((*param_2 != 1) || (local_8c != 0xb || local_58 == 0)) goto LAB_000cbfba;
          }
          else if ((iVar8 != 0x18) || (*param_2 != 1 || (int)local_8c < 10)) {
LAB_000cbfba:
            iVar19 = 0;
            iVar9 = ((int)(local_38 + local_84 + uVar22) / 0xb) % 0x1b;
            iVar16 = ((int)(local_3c + local_84 + uVar22) / 5) % 0x1b;
            iVar20 = param_2[9];
            pbVar21 = &UNK_0042bb84;
            iVar5 = local_58 * 4 + local_8c / 5 + local_80 + uVar22 * 2;
            pbVar18 = &DAT_0042bb7c;
            puVar15 = (ushort *)(local_d0 * 0xc + param_1 + 0xaa);
            uVar17 = uVar22;
            do {
              if (iVar20 == 0x500) {
                iVar13 = 10;
                iVar10 = (uint)*pbVar21 + iVar2 + iVar16 % 9;
                uVar6 = ((int)local_58 >> 1) +
                        ((((uint)*pbVar18 + iVar5) % 10) * 3 + iVar16 / 9) * 2 + 4;
                if (0x4f < iVar10) {
                  if ((int)uVar6 < 0x3c) {
                    iVar13 = 0;
                  }
                  iVar1 = uVar6 * 2;
                  if (0x3b < (int)uVar6) {
                    iVar13 = 1;
                  }
                  uVar6 = (uint)(byte)(&DAT_0042bb8d)[iVar1];
                  iVar10 = (iVar10 + -0x50 << iVar13) + (uint)(byte)(&DAT_0042bb8c)[iVar1];
                }
                *puVar15 = (ushort)(uVar6 << 9) | (ushort)(iVar10 << 1);
              }
              else if (iVar20 < 0x501) {
                if (iVar20 == 0x2d0) {
                  iVar13 = param_2[0xe];
                  sVar3 = (short)(uVar22 / 3);
                  if (iVar13 == 4) {
                    FUN_003e7f94(*pbVar18 + local_8c,uVar12);
                    *puVar15 = ((ushort)(byte)(&UNK_0042bc3c)[iVar19] + sVar3) * 2 |
                               (((short)local_58 + extraout_r1 * 2) * 3 +
                               (ushort)(byte)(&DAT_0042bc20)[uVar22]) * 0x100;
                  }
                  else if (iVar13 == 7) {
                    FUN_003e7f94(*pbVar18 + local_8c,uVar12);
                    if (iVar19 - 1U < 2) {
                      uVar6 = uVar22 + 3;
                    }
                    else {
                      uVar6 = uVar22;
                    }
                    uVar23 = (uint)(byte)(&DAT_0042bc44)[iVar19] + uVar6 / 6;
                    iVar13 = extraout_r1_01 * 6 + (uint)(byte)(&DAT_0042bc4c)[uVar6];
                    if (0x15 < uVar23) {
                      iVar13 = (iVar13 + extraout_r1_01 * -3) * 2;
                    }
                    *puVar15 = (ushort)(iVar13 << 8) | (short)uVar23 * 4;
                  }
                  else if (iVar13 == 0) {
                    FUN_003e7f94(*pbVar18 + local_8c,uVar12);
                    *puVar15 = ((ushort)(byte)(&UNK_0042bc3c)[iVar19] + sVar3) * 2 |
                               ((ushort)(byte)(&DAT_0042bc20)[uVar22] +
                               (short)extraout_r1_00 + (short)(extraout_r1_00 << 1)) * 0x200;
                  }
                }
                else if (iVar20 == 0x3c0) {
                  uVar6 = (uint)*pbVar18 + iVar5;
                  uVar23 = iVar16 + (uVar6 & 1) * 3;
                  sVar3 = (short)(uVar23 / 6);
                  *puVar15 = (sVar3 + (ushort)(byte)(&DAT_0042bc14)[uVar6 % 10] + sVar4 * 0x2d) *
                             0x200 | ((short)uVar23 + sVar3 * -6 +
                                      (ushort)(byte)(&DAT_0042bc0c)[iVar19] +
                                     (short)(local_58 & 1) * 6) * 2;
                }
              }
              else if (iVar20 == 0x5a0) {
                if (local_8c != 0xb || local_58 != 0) {
                  uVar23 = (uint)*pbVar18 + local_84 + uVar22;
                  uVar6 = (uint)*pbVar21 + iVar2 + iVar9 % 9;
                  uVar11 = (sVar4 + (((short)uVar23 + (short)(uVar23 / 0xb) * -0xb) * 3 +
                                    (short)(iVar9 / 9)) * 2 + 1) * 0x200;
                }
                else if ((int)uVar17 < 0x5a) {
                  uVar11 = 0;
                  uVar6 = uVar17;
                }
                else {
                  uVar6 = uVar17 * 2 - 0xb4;
                  uVar11 = 0x8600;
                }
                *puVar15 = uVar11 | (ushort)(uVar6 << 1);
              }
              iVar19 = iVar19 + 1;
              puVar15 = puVar15 + 1;
              uVar17 = uVar17 + 0x1b;
              pbVar18 = pbVar18 + 1;
              pbVar21 = pbVar21 + 1;
            } while (iVar19 != 5);
            *(short *)(local_d0 * 0xc + param_1 + 0xa8) = sVar14;
            local_d0 = local_d0 + 1;
          }
          uVar22 = uVar22 + 1;
          sVar14 = sVar14 + 5;
        } while (uVar22 != 0x1b);
        local_84 = local_84 + 0x1b;
        local_8c = local_8c + 1;
        local_80 = local_80 + 0x36;
      } while (local_8c != uVar12);
      local_30 = local_30 + 0x12d;
      local_58 = local_58 + 1;
      local_38 = local_38 + -4;
      local_3c = local_3c + -0x1f;
    } while (uVar7 != local_58);
  }
  return 0;
}
