// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00282284、memset、av_log、software_udf、FUN_0034c624，使用字符串 "Overriding invalid mquant %d "，并访问全局量 DAT_00ac8ae4，根据条件分支处理。
// 名称：FUN_0034e420
// 地址：0x34e420
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0034e420(int param_1)

{
  short *psVar1;
  code *pcVar2;
  char cVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  short *psVar12;
  undefined4 uVar13;
  short sVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  short *psVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  char *pcVar26;
  short *psVar27;
  int iVar28;
  short *psVar29;
  int iVar30;
  byte *pbVar31;
  int iVar32;
  short *psVar33;
  short *psVar34;
  short *psVar35;
  uint uVar36;
  int *piVar37;
  int iVar38;
  uint uVar39;
  char *pcVar40;
  undefined4 uVar41;
  int *piVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  undefined2 *puVar46;
  int iVar47;
  undefined4 *puVar48;
  short *local_100;
  uint local_fc;
  short *local_f8;
  int *local_f4;
  short *local_f0;
  uint local_ec;
  uint local_e8;
  short *local_e4;
  short *local_dc;
  undefined4 *local_d4;
  short *local_d0;
  short *local_cc;
  short *local_c8;
  short local_ac;
  int local_34;
  int local_30;
  undefined1 local_2c [8];

  pbVar15 = (byte *)(param_1 + 0x1e80);
  iVar23 = *(int *)(param_1 + 0x1f9c);
  local_e8 = (uint)*pbVar15;
  if (iVar23 == 1) {
    *(undefined4 *)(param_1 + 0x1fb0) = 0;
  }
  else if (iVar23 == 2) {
    *(undefined4 *)(param_1 + 0x1fb0) = 4;
  }
  else if (iVar23 == 0) {
    if (*(int *)(param_1 + 0x1fb8) < 9) {
      uVar18 = 6;
    }
    else {
      uVar18 = 2;
    }
    *(undefined4 *)(param_1 + 0x1fb0) = uVar18;
  }
  iVar23 = *(int *)(param_1 + 0x1f98);
  if (iVar23 == 1) {
    *(undefined4 *)(param_1 + 0x1fb4) = 1;
  }
  else if (iVar23 == 2) {
    *(undefined4 *)(param_1 + 0x1fb4) = 5;
  }
  else if (iVar23 == 0) {
    if (*(int *)(param_1 + 0x1fb8) < 9) {
      uVar18 = 7;
    }
    else {
      uVar18 = 3;
    }
    *(undefined4 *)(param_1 + 0x1fb4) = uVar18;
  }
  piVar5 = (int *)(param_1 + 0x16e0);
  *(undefined4 *)(param_1 + 0x10ac) = 0;
  *(undefined4 *)(param_1 + 0x10b8) = 1;
  *piVar5 = 1;
  *(int *)(param_1 + 0x10b0) = *(int *)(param_1 + 0x328);
  iVar23 = 0;
  if (*(int *)(param_1 + 0x328) != 0) {
    FUN_00282284(param_1);
    if ((*(int *)(param_1 + 0x2cf4) != 0) &&
       (*(uint *)(param_1 + 0x2cfc) == (uint)*(byte *)(param_1 + 0x2c2f))) {
      iVar16 = **(int **)(param_1 + 0x720);
      *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + *(int *)(iVar16 + 0x20);
      iVar23 = *(int *)(iVar16 + 0x28);
      *(int *)(param_1 + 0x10f4) = *(int *)(iVar16 + 0x24) + *(int *)(param_1 + 0x10f4);
      *(int *)(param_1 + 0x10f8) = *(int *)(param_1 + 0x10f8) + iVar23;
    }
    memset((void *)((*(int *)(param_1 + 0x10c0) - *(int *)(param_1 + 0x2d0)) +
                   *(int *)(param_1 + 0x750)),0,*(int *)(param_1 + 0x2d0) + 1);
    iVar23 = *(int *)(param_1 + 0x10b0);
  }
  if (iVar23 < *(int *)(param_1 + 0x32c)) {
    piVar24 = (int *)(param_1 + 0x10ac);
    piVar25 = (int *)(param_1 + 0x10b0);
    pcVar26 = (char *)(param_1 + 0x1fe1);
    do {
      *piVar24 = 0;
      FUN_00282284(param_1);
      if ((*(int *)(param_1 + 0x2cf4) != 0) &&
         (*(uint *)(param_1 + 0x2cfc) == (uint)*(byte *)(param_1 + 0x2c2f))) {
        iVar16 = **(int **)(param_1 + 0x720);
        *(int *)(param_1 + 0x10f0) = *(int *)(iVar16 + 0x20) + *(int *)(param_1 + 0x10f0);
        iVar23 = *(int *)(iVar16 + 0x28);
        *(int *)(param_1 + 0x10f4) = *(int *)(param_1 + 0x10f4) + *(int *)(iVar16 + 0x24);
        *(int *)(param_1 + 0x10f8) = *(int *)(param_1 + 0x10f8) + iVar23;
      }
      if (*piVar24 < *(int *)(param_1 + 0x2c4)) {
        piVar37 = (int *)(param_1 + 0x10c0);
        piVar42 = (int *)(param_1 + 0x1704);
        do {
          iVar23 = 8 >> (*(uint *)(*(int *)(param_1 + 0x254) + 800) & 0xff);
          *piVar37 = *piVar37 + 2;
          iVar30 = *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74);
          *(int *)(param_1 + 0x10c4) = *(int *)(param_1 + 0x10c4) + 2;
          *(int *)(param_1 + 0x10c8) = *(int *)(param_1 + 0x10c8) + 2;
          *(int *)(param_1 + 0x10cc) = *(int *)(param_1 + 0x10cc) + 2;
          *(int *)(param_1 + 0x10d0) = *(int *)(param_1 + 0x10d0) + 1;
          *(int *)(param_1 + 0x10d4) = *(int *)(param_1 + 0x10d4) + 1;
          *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + iVar23 * 2;
          *(int *)(param_1 + 0x10f4) = *(int *)(param_1 + 0x10f4) + iVar23;
          *(int *)(param_1 + 0x10f8) = iVar23 + *(int *)(param_1 + 0x10f8);
          (**(code **)(param_1 + 0x7ec))(iVar30);
          iVar28 = *(int *)(param_1 + 0x2cc) * *piVar25 + *piVar24;
          iVar23 = *(int *)(param_1 + 0x664);
          *(undefined4 *)(*(int *)(param_1 + 0x66c) + (*(int *)(param_1 + 0x2d20) + iVar28) * 4) = 1
          ;
          iVar16 = *piVar37 + *(int *)(param_1 + 0x2d1c);
          iVar38 = *(int *)(param_1 + 0x2c90);
          *(undefined2 *)(iVar23 + iVar16 * 4) = 0;
          *(undefined2 *)(iVar23 + iVar16 * 4 + 2) = 0;
          if (iVar38 != 0) {
            uVar10 = *(uint *)(param_1 + 0x170c);
            uVar6 = uVar10 & 7;
            bVar4 = *(byte *)(*piVar42 + (uVar10 >> 3));
            if ((int)uVar10 < *(int *)(param_1 + 0x1714)) {
              uVar10 = uVar10 + 1;
            }
            *(uint *)(param_1 + 0x170c) = uVar10;
            *(char *)(*(int *)(param_1 + 0x2c8c) + iVar28) =
                 (char)(((uint)bVar4 << uVar6 & 0xff) >> 7);
          }
          uVar6 = *(uint *)(param_1 + 0x170c);
          iVar16 = *piVar42;
          uVar39 = *(uint *)(param_1 + 0x1714);
          uVar10 = *(uint *)(iVar16 + (uVar6 >> 3));
          uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                    uVar10 >> 0x18) << (uVar6 & 7)) >> 0x17;
          local_ec = (uint)*(short *)(DAT_00ac8ae4 + uVar10 * 4);
          iVar23 = (int)*(short *)(DAT_00ac8ae4 + uVar10 * 4 + 2);
          if (iVar23 < 0) {
            uVar6 = uVar6 + 9;
            if (uVar39 <= uVar6) {
              uVar6 = uVar39;
            }
            uVar10 = *(uint *)(iVar16 + (uVar6 >> 3));
            iVar23 = local_ec +
                     (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8
                       | uVar10 >> 0x18) << (uVar6 & 7)) >> (iVar23 + 0x20U & 0xff));
            local_ec = (uint)*(short *)(DAT_00ac8ae4 + iVar23 * 4);
            iVar23 = (int)*(short *)(DAT_00ac8ae4 + iVar23 * 4 + 2);
          }
          uVar10 = iVar23 + uVar6;
          if (uVar39 <= iVar23 + uVar6) {
            uVar10 = uVar39;
          }
          *(uint *)(param_1 + 0x170c) = uVar10;
          if (*(int *)(param_1 + 0x2c48) == 0) {
            *(uint *)(param_1 + 0xc) = (uint)*(byte *)(*(int *)(param_1 + 0x2c44) + iVar28);
            cVar3 = *(char *)(param_1 + 0x2c54);
          }
          else {
            uVar6 = uVar10 & 7;
            bVar4 = *(byte *)(iVar16 + (uVar10 >> 3));
            if ((int)uVar10 < (int)uVar39) {
              uVar10 = uVar10 + 1;
            }
            *(uint *)(param_1 + 0x170c) = uVar10;
            *(uint *)(param_1 + 0xc) = ((uint)bVar4 << uVar6 & 0xff) >> 7;
            cVar3 = *(char *)(param_1 + 0x2c54);
          }
          if ((cVar3 == '\x02') && (*(int *)(param_1 + 0x2c50) != 0)) {
            uVar6 = uVar10 >> 3;
            uVar7 = uVar10 & 7;
            if ((int)uVar10 < (int)uVar39) {
              uVar10 = uVar10 + 1;
            }
            bVar4 = *(byte *)(iVar16 + uVar6);
            *(uint *)(param_1 + 0x170c) = uVar10;
            *(char *)(*(int *)(param_1 + 0x2c4c) + iVar28) =
                 (char)(((uint)bVar4 << uVar7 & 0xff) >> 7);
          }
          if (*(char *)(param_1 + 0x1f94) == '\0') {
            uVar9 = (undefined1)local_e8;
            local_ac = (short)(local_e8 << 1);
          }
          else {
            cVar3 = *(char *)(param_1 + 0x1f95);
            if (cVar3 == '\x03') {
              if (*(char *)(param_1 + 0x1f97) == '\0') {
                uVar7 = *(uint *)(param_1 + 0x170c);
                uVar6 = *(uint *)(param_1 + 0x1714);
                uVar39 = *(uint *)(*piVar42 + (uVar7 >> 3));
                uVar10 = uVar7 + 3;
                if (uVar6 <= uVar7 + 3) {
                  uVar10 = uVar6;
                }
                *(uint *)(param_1 + 0x170c) = uVar10;
                local_e8 = ((uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 |
                             (uVar39 >> 0x10 & 0xff) << 8 | uVar39 >> 0x18) << (uVar7 & 7)) >> 0x1d;
                if (local_e8 == 7) {
                  uVar39 = *(uint *)(*piVar42 + (uVar10 >> 3));
                  if (uVar10 + 5 <= uVar6) {
                    uVar6 = uVar10 + 5;
                  }
                  *(uint *)(param_1 + 0x170c) = uVar6;
                  local_e8 = ((uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 |
                               (uVar39 >> 0x10 & 0xff) << 8 | uVar39 >> 0x18) << (uVar10 & 7)) >>
                             0x1b;
                }
                else {
                  local_e8 = *pbVar15 + local_e8;
                }
              }
              else {
                uVar10 = *(uint *)(param_1 + 0x170c);
                uVar6 = uVar10 & 7;
                bVar4 = *(byte *)(*piVar42 + (uVar10 >> 3));
                if ((int)uVar10 < *(int *)(param_1 + 0x1714)) {
                  uVar10 = uVar10 + 1;
                }
                *(uint *)(param_1 + 0x170c) = uVar10;
                if ((int)(((uint)bVar4 << uVar6) << 0x18) < 0) goto LAB_0034fdd6;
                local_e8 = (uint)*pbVar15;
              }
            }
            else {
              if (cVar3 == '\x02') {
                uVar6 = 1 << *(sbyte *)(param_1 + 0x1f96);
                iVar23 = uVar6 << 0x1f;
joined_r0x0034fd32:
                if ((iVar23 < 0) && (*piVar24 == 0)) {
                  local_e8 = (uint)*(byte *)(param_1 + 0x1e81);
                }
                uVar39 = uVar6 & 8;
                uVar10 = uVar6 & 4;
                if (((uVar6 & 2) != 0) && (*piVar5 != 0)) {
LAB_0034f496:
                  local_e8 = (uint)*(byte *)(param_1 + 0x1e81);
                }
                if ((uVar10 != 0) && (*piVar24 == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_0034f4f6:
                  local_e8 = (uint)*(byte *)(param_1 + 0x1e81);
                }
                if (uVar39 == 0) goto LAB_0034f4c2;
              }
              else {
                if (cVar3 == '\x01') {
                  uVar6 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
                  iVar23 = uVar6 * -0x80000000;
                  goto joined_r0x0034fd32;
                }
                if (cVar3 != '\0') goto LAB_0034f4c2;
                if (*piVar24 == 0) {
                  local_e8 = (uint)*(byte *)(param_1 + 0x1e81);
                }
                if (*piVar5 != 0) {
                  uVar39 = 8;
                  uVar10 = 4;
                  goto LAB_0034f496;
                }
                if (*(int *)(param_1 + 0x2c4) + -1 == *piVar24) {
                  uVar39 = 8;
                  goto LAB_0034f4f6;
                }
              }
              if (*piVar25 == *(int *)(param_1 + 0x2c8) + -1) {
LAB_0034fdd6:
                local_e8 = (uint)*(byte *)(param_1 + 0x1e81);
              }
            }
LAB_0034f4c2:
            if (local_e8 == 0 || 0x1f < local_e8) {
              av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",local_e8
                    );
              uVar9 = 1;
              local_e8 = 1;
              local_ac = 2;
            }
            else {
              uVar9 = (undefined1)local_e8;
              local_ac = (short)(local_e8 << 1);
            }
          }
          local_100 = (short *)(iVar30 + 0x7e);
          *(undefined1 *)(*(int *)(param_1 + 0x654) + iVar28) = uVar9;
          *(uint *)(param_1 + 4) = (uint)*(byte *)(*(int *)(param_1 + 0x740) + local_e8);
          *(uint *)(param_1 + 8) = (uint)*(byte *)(*(int *)(param_1 + 0x744) + local_e8);
          uVar6 = 0;
          local_f4 = piVar37;
          do {
            uVar10 = (int)local_ec >> (5 - uVar6 & 0xff) & 1;
            if ((int)uVar6 < 4) {
              iVar23 = *(int *)(param_1 + 0x750);
              iVar16 = *local_f4;
              uVar7 = (uint)*(byte *)(iVar23 + (iVar16 - *(int *)(param_1 + 0x2d0)));
              uVar39 = (uint)*(byte *)(iVar23 + iVar16 + -1);
              if (*(byte *)(iVar23 + ((iVar16 + -1) - *(int *)(param_1 + 0x2d0))) != uVar7) {
                uVar39 = uVar7;
              }
              uVar10 = uVar10 ^ uVar39;
              *(char *)(iVar23 + iVar16) = (char)uVar10;
            }
            local_ec = local_ec | uVar10 << (5 - uVar6 & 0xff);
            if (*piVar5 == 0) {
              local_f8 = (short *)0x1;
            }
            else {
              local_f8 = (short *)(uint)(uVar6 - 2 < 2);
            }
            *(short **)(param_1 + 0x1fbc) = local_f8;
            if (*piVar24 == 0) {
              local_fc = (uint)((uVar6 & 0xfffffffd) == 1);
            }
            else {
              local_fc = 1;
            }
            psVar29 = local_100 + -0x3f;
            *(uint *)(param_1 + 0x1fc0) = local_fc;
            if ((int)uVar6 < 4) {
              uVar7 = *(uint *)(param_1 + 0x170c);
              iVar38 = *piVar42;
              local_c8 = *(short **)(param_1 + 0x2cc);
              uVar39 = *(uint *)(iVar38 + (uVar7 >> 3));
              uVar11 = ((uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 |
                         (uVar39 >> 0x10 & 0xff) << 8 | uVar39 >> 0x18) << (uVar7 & 7)) >> 0x17;
              uVar17 = *(uint *)(param_1 + 0x1714);
              iVar23 = *piVar25 * (int)local_c8;
              local_dc = *(short **)(param_1 + 0xc);
              iVar30 = (&DAT_00ac7ac4)[*(int *)(param_1 + 0x16d4) * 4];
              uVar39 = (uint)*(short *)(iVar30 + uVar11 * 4);
              iVar28 = (int)*(short *)(iVar30 + uVar11 * 4 + 2);
              iVar16 = iVar28;
              if (iVar28 < 0) {
                uVar7 = uVar7 + 9;
                if (uVar17 <= uVar7) {
                  uVar7 = uVar17;
                }
                uVar11 = *(uint *)(iVar38 + (uVar7 >> 3));
                iVar16 = uVar39 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                     (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar7 & 7))
                                  >> (iVar28 + 0x20U & 0xff));
                uVar39 = (uint)*(short *)(iVar30 + iVar16 * 4);
                iVar16 = (int)*(short *)(iVar30 + iVar16 * 4 + 2);
                if (iVar16 < 0) {
                  uVar7 = uVar7 - iVar28;
                  if (uVar17 <= uVar7) {
                    uVar7 = uVar17;
                  }
                  uVar11 = *(uint *)(iVar38 + (uVar7 >> 3));
                  iVar16 = uVar39 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                       (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar7 & 7)
                                     ) >> (iVar16 + 0x20U & 0xff));
                  uVar39 = (uint)*(short *)(iVar30 + iVar16 * 4);
                  iVar16 = (int)*(short *)(iVar30 + iVar16 * 4 + 2);
                }
              }
              uVar7 = iVar16 + uVar7;
              iVar16 = 0x1fb0;
            }
            else {
              local_c8 = *(short **)(param_1 + 0x2cc);
              uVar17 = *(uint *)(param_1 + 0x170c);
              iVar28 = *piVar42;
              uVar39 = *(uint *)(iVar28 + (uVar17 >> 3));
              local_dc = *(short **)(param_1 + 0xc);
              uVar11 = ((uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 |
                         (uVar39 >> 0x10 & 0xff) << 8 | uVar39 >> 0x18) << (uVar17 & 7)) >> 0x17;
              iVar38 = (&DAT_00ac8af4)[*(int *)(param_1 + 0x16d4) * 4];
              iVar23 = *piVar25 * (int)local_c8;
              uVar7 = *(uint *)(param_1 + 0x1714);
              uVar39 = (uint)*(short *)(iVar38 + uVar11 * 4);
              iVar30 = (int)*(short *)(iVar38 + uVar11 * 4 + 2);
              iVar16 = iVar30;
              if (iVar30 < 0) {
                uVar17 = uVar17 + 9;
                if (uVar7 <= uVar17) {
                  uVar17 = uVar7;
                }
                uVar11 = *(uint *)(iVar28 + (uVar17 >> 3));
                iVar16 = uVar39 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                     (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar17 & 7))
                                  >> (iVar30 + 0x20U & 0xff));
                uVar39 = (uint)*(short *)(iVar38 + iVar16 * 4);
                iVar16 = (int)*(short *)(iVar38 + iVar16 * 4 + 2);
                if (iVar16 < 0) {
                  uVar17 = uVar17 - iVar30;
                  if (uVar7 <= uVar17) {
                    uVar17 = uVar7;
                  }
                  uVar11 = *(uint *)(iVar28 + (uVar17 >> 3));
                  iVar16 = uVar39 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                       (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) <<
                                     (uVar17 & 7)) >> (iVar16 + 0x20U & 0xff));
                  uVar39 = (uint)*(short *)(iVar38 + iVar16 * 4);
                  iVar16 = (int)*(short *)(iVar38 + iVar16 * 4 + 2);
                }
              }
              uVar17 = iVar16 + uVar17;
              iVar16 = 0x1fb4;
            }
            local_f0 = (short *)(iVar23 + *piVar24);
            if (uVar17 <= uVar7) {
              uVar7 = uVar17;
            }
            uVar18 = *(undefined4 *)(param_1 + iVar16);
            *(uint *)(param_1 + 0x170c) = uVar7;
            if ((int)uVar39 < 0) {
              av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Illegal DC VLC\n");
            }
            else {
              if (uVar39 != 0) {
                if (uVar39 == 0x77) {
                  if (local_e8 == 1) {
                    uVar11 = *(uint *)(param_1 + 0x1714);
                    uVar39 = *(uint *)(*piVar42 + (uVar7 >> 3));
                    uVar17 = uVar7 + 10;
                    if (uVar11 <= uVar7 + 10) {
                      uVar17 = uVar11;
                    }
                    pbVar31 = (byte *)(*piVar42 + (uVar17 >> 3));
                    *(uint *)(param_1 + 0x170c) = uVar17;
                    uVar8 = uVar17 & 7;
                    uVar39 = ((uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 |
                               (uVar39 >> 0x10 & 0xff) << 8 | uVar39 >> 0x18) << (uVar7 & 7)) >>
                             0x16;
                    uVar7 = uVar17;
                  }
                  else {
                    iVar23 = *piVar42;
                    uVar11 = *(uint *)(param_1 + 0x1714);
                    if (local_e8 == 2) {
                      uVar39 = *(uint *)(iVar23 + (uVar7 >> 3));
                      uVar17 = uVar7 + 9;
                      if (uVar11 <= uVar7 + 9) {
                        uVar17 = uVar11;
                      }
                      *(uint *)(param_1 + 0x170c) = uVar17;
                      uVar8 = uVar17 & 7;
                      pbVar31 = (byte *)(iVar23 + (uVar17 >> 3));
                      uVar39 = ((uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 |
                                 (uVar39 >> 0x10 & 0xff) << 8 | uVar39 >> 0x18) << (uVar7 & 7)) >>
                               0x17;
                      uVar7 = uVar17;
                    }
                    else {
                      uVar39 = *(uint *)(iVar23 + (uVar7 >> 3));
                      uVar17 = uVar7 + 8;
                      if (uVar11 <= uVar7 + 8) {
                        uVar17 = uVar11;
                      }
                      *(uint *)(param_1 + 0x170c) = uVar17;
                      uVar8 = uVar17 & 7;
                      pbVar31 = (byte *)(iVar23 + (uVar17 >> 3));
                      uVar39 = ((uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 |
                                 (uVar39 >> 0x10 & 0xff) << 8 | uVar39 >> 0x18) << (uVar7 & 7)) >>
                               0x18;
                      uVar7 = uVar17;
                    }
                  }
                }
                else if (local_e8 == 1) {
                  uVar11 = *(uint *)(param_1 + 0x1714);
                  uVar36 = *(uint *)(*piVar42 + (uVar7 >> 3));
                  uVar17 = uVar7 + 2;
                  if (uVar11 <= uVar7 + 2) {
                    uVar17 = uVar11;
                  }
                  *(uint *)(param_1 + 0x170c) = uVar17;
                  pbVar31 = (byte *)(*piVar42 + (uVar17 >> 3));
                  uVar8 = uVar17 & 7;
                  uVar39 = uVar39 * 4 + -3 +
                           (((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                              (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18) << (uVar7 & 7)) >> 0x1e
                           );
                  uVar7 = uVar17;
                }
                else {
                  uVar17 = uVar7;
                  if (local_e8 == 2) {
                    uVar36 = uVar7 >> 3;
                    uVar11 = *(uint *)(param_1 + 0x1714);
                    uVar8 = uVar7 & 7;
                    if ((int)uVar7 < (int)uVar11) {
                      uVar17 = uVar7 + 1;
                    }
                    iVar23 = (uint)*(byte *)(*piVar42 + uVar36) << uVar8;
                    if ((int)uVar7 < (int)uVar11) {
                      uVar36 = uVar17 >> 3;
                    }
                    pbVar31 = (byte *)(uVar36 + *piVar42);
                    if ((int)uVar7 < (int)uVar11) {
                      uVar8 = uVar17 & 7;
                      uVar7 = uVar17;
                    }
                    *(uint *)(param_1 + 0x170c) = uVar17;
                    uVar39 = (uVar39 * 2 + -1) - ((iVar23 << 0x18) >> 0x1f);
                  }
                  else {
                    uVar8 = uVar7 & 7;
                    uVar11 = *(uint *)(param_1 + 0x1714);
                    pbVar31 = (byte *)(*piVar42 + (uVar7 >> 3));
                  }
                }
                bVar4 = *pbVar31;
                if ((int)uVar17 < (int)uVar11) {
                  uVar7 = uVar17 + 1;
                }
                *(uint *)(param_1 + 0x170c) = uVar7;
                if ((int)(((uint)bVar4 << uVar8) << 0x18) < 0) {
                  uVar39 = -uVar39;
                }
              }
              sVar20 = (short)uVar39;
              iVar28 = *(int *)(param_1 + 0x654);
              iVar43 = *(int *)(param_1 + 0x734);
              iVar30 = *local_f4;
              pcVar40 = (char *)(iVar28 + (int)local_f0);
              uVar39 = local_f4[6];
              iVar38 = (int)*(char *)(iVar28 + (int)local_f0);
              iVar45 = *(int *)(param_1 + 0x740);
              iVar16 = iVar43 + iVar30 * 2;
              iVar32 = *(byte *)(iVar45 + iVar38) - 1;
              iVar23 = (int)*(short *)(iVar16 + -2);
              if (*(byte *)(iVar45 + iVar38) == 0) {
                _LIBAVCODEC_56 = 0;
                    /* WARNING: Does not return */
                pcVar2 = (code *)software_udf(0xff,0x35016e);
                (*pcVar2)();
              }
              if (local_fc == 0) {
                if (local_f8 != (short *)0x0) goto LAB_0034e9f0;
                local_e4 = (short *)0x1;
LAB_0034eabc:
                *(short *)(iVar43 + iVar30 * 2) = sVar20;
                if ((int)uVar6 < 4) goto LAB_0034f060;
                sVar20 = (short)*(undefined4 *)(param_1 + 8) * sVar20;
              }
              else {
                if (((uVar6 & 0xfffffffd) != 1) &&
                   (iVar44 = (int)pcVar40[-1], iVar44 != 0 && iVar38 != iVar44)) {
                  iVar23 = *(int *)(&DAT_0056f4bc + iVar32 * 4) *
                           (int)(short)(ushort)*(byte *)(iVar45 + iVar44) *
                           (int)*(short *)(iVar16 + -2) + 0x20000 >> 0x12;
                }
                if (local_f8 == (short *)0x0) {
LAB_0034f280:
                  sVar20 = sVar20 + (short)iVar23;
                  local_e4 = (short *)local_fc;
                  goto LAB_0034eabc;
                }
LAB_0034e9f0:
                sVar22 = *(short *)(iVar16 + uVar39 * -2);
                iVar44 = (int)sVar22;
                if ((1 < uVar6 - 2) &&
                   (iVar47 = (int)*(char *)(iVar28 + ((int)local_f0 - (int)local_c8)),
                   iVar47 != 0 && iVar38 != iVar47)) {
                  iVar44 = *(int *)(&DAT_0056f4bc + iVar32 * 4) *
                           (int)(short)(ushort)*(byte *)(iVar45 + iVar47) * (int)sVar22 + 0x20000 >>
                           0x12;
                }
                if (local_fc == 0) {
                  sVar20 = sVar20 + (short)iVar44;
                  local_e4 = (short *)local_fc;
                  goto LAB_0034eabc;
                }
                sVar22 = *(short *)(iVar16 + ~uVar39 * 2);
                iVar16 = (int)sVar22;
                if (uVar6 != 3) {
                  psVar33 = local_f0;
                  if ((uVar6 == 1) || (psVar33 = (short *)((int)local_f0 + -1), uVar6 != 2)) {
                    psVar33 = (short *)((int)psVar33 - (int)local_c8);
                  }
                  iVar47 = (int)*(char *)(iVar28 + (int)psVar33);
                  if (iVar47 != 0 && iVar38 != iVar47) {
                    iVar16 = *(int *)(&DAT_0056f4bc + iVar32 * 4) *
                             (int)(short)(ushort)*(byte *)(iVar45 + iVar47) * (int)sVar22 + 0x20000
                             >> 0x12;
                  }
                  iVar38 = iVar44 - iVar16;
                  iVar16 = iVar16 - iVar23;
                  if (iVar38 < 0) {
                    iVar38 = -iVar38;
                  }
                  if (iVar16 < 0) {
                    iVar16 = -iVar16;
                  }
                  if (iVar38 <= iVar16) goto LAB_0034f280;
LAB_0034eab6:
                  sVar20 = sVar20 + (short)iVar44;
                  local_e4 = (short *)0x0;
                  goto LAB_0034eabc;
                }
                iVar38 = iVar16 - iVar23;
                iVar16 = iVar44 - iVar16;
                if (iVar38 < 0) {
                  iVar38 = -iVar38;
                }
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (iVar38 < iVar16) goto LAB_0034eab6;
                sVar20 = sVar20 + (short)iVar23;
                local_e4 = (short *)local_fc;
                *(short *)(iVar43 + iVar30 * 2) = sVar20;
LAB_0034f060:
                sVar20 = (short)*(undefined4 *)(param_1 + 4) * sVar20;
              }
              local_100[-0x3f] = sVar20;
              psVar33 = (short *)0;
              if (local_f8 != (short *)0x0 || local_fc != 0) {
                psVar33 = local_dc;
              }
              iVar23 = *(int *)(param_1 + 0x758);
              puVar48 = (undefined4 *)(iVar23 + iVar30 * 0x20);
              sVar20 = local_ac;
              if (local_e8 == *pbVar15) {
                sVar20 = (ushort)*(byte *)(param_1 + 0x1fd8) + local_ac;
              }
              sVar22 = (short)local_e8;
              if (local_e4 == (short *)0x0) {
                if ((int)local_f0 < (int)local_c8) {
                  local_f8 = (short *)0x0;
                }
                local_d4 = puVar48 + uVar39 * -8;
                if (local_f8 == (short *)0x0) {
                  psVar34 = (short *)0x0;
                }
                else {
                  psVar34 = (short *)(int)*(char *)(iVar28 + ((int)local_f0 - (int)local_c8));
                }
                local_f8 = (short *)(int)*pcVar40;
                if (uVar6 == 2) goto LAB_0034f008;
LAB_0034eb42:
                if (uVar6 == 3) {
                  psVar34 = local_f8;
                }
                if (uVar10 != 0) goto LAB_0034eb54;
LAB_0034f012:
                *puVar48 = 0;
                puVar48[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                puVar48[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                puVar48[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                puVar48[4] = 0;
                puVar48[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                puVar48[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                puVar48[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                if (local_e4 == (short *)0x0) {
                  if (psVar33 != (short *)0x0) {
                    uVar13 = local_d4[6];
                    uVar18 = local_d4[5];
                    uVar41 = local_d4[7];
                    puVar48[4] = local_d4[4];
                    puVar48[6] = uVar13;
                    puVar48[5] = uVar18;
                    puVar48[7] = uVar41;
                    if (psVar34 == (short *)0x0 || local_f8 == psVar34) {
                      sVar21 = *(short *)((int)puVar48 + 0x12);
                    }
                    else {
                      iVar23 = (int)local_f8 * 2;
                      if (local_f8 == (short *)(uint)*pbVar15) {
                        iVar16 = (int)psVar34 << 1;
                        iVar23 = iVar23 + (uint)*(byte *)(param_1 + 0x1fd8);
                      }
                      else {
                        iVar16 = (int)psVar34 * 2;
                        if (psVar34 == (short *)(uint)*pbVar15) {
                          iVar16 = iVar16 + (uint)*(byte *)(param_1 + 0x1fd8);
                        }
                      }
                      iVar16 = iVar16 + -1;
                      if (iVar23 < 2) goto LAB_0034ed40;
                      iVar23 = *(int *)(&DAT_0056f4bc + (iVar23 + -2) * 4);
                      sVar21 = (short)(iVar23 * iVar16 * *(short *)((int)puVar48 + 0x12) + 0x20000
                                      >> 0x12);
                      *(short *)((int)puVar48 + 0x12) = sVar21;
                      *(short *)(puVar48 + 5) =
                           (short)(iVar23 * iVar16 * *(short *)(puVar48 + 5) + 0x20000 >> 0x12);
                      *(short *)((int)puVar48 + 0x16) =
                           (short)(iVar23 * iVar16 * *(short *)((int)puVar48 + 0x16) + 0x20000 >>
                                  0x12);
                      *(short *)(puVar48 + 6) =
                           (short)(iVar23 * iVar16 * *(short *)(puVar48 + 6) + 0x20000 >> 0x12);
                      *(short *)((int)puVar48 + 0x1a) =
                           (short)(iVar23 * iVar16 * *(short *)((int)puVar48 + 0x1a) + 0x20000 >>
                                  0x12);
                      *(short *)(puVar48 + 7) =
                           (short)(iVar23 * iVar16 * *(short *)(puVar48 + 7) + 0x20000 >> 0x12);
                      *(short *)((int)puVar48 + 0x1e) =
                           (short)(iVar23 * iVar16 * *(short *)((int)puVar48 + 0x1e) + 0x20000 >>
                                  0x12);
                    }
                    uVar10 = *(uint *)(param_1 + 0x1f88);
                    sVar21 = sVar21 * sVar20;
                    iVar23 = 2 << (uVar10 & 0xff);
                    *(short *)((int)psVar29 + iVar23) = sVar21;
                    if (*pcVar26 == '\0' && sVar21 != 0) {
                      if (sVar21 < 0) {
                        sVar14 = -sVar22;
                      }
                      else {
                        sVar14 = sVar22;
                      }
                      *(short *)((int)psVar29 + iVar23) = sVar21 + sVar14;
                    }
                    iVar23 = 2 << (uVar10 & 0xff);
                    sVar21 = *(short *)(puVar48 + 5) * sVar20;
                    psVar29[iVar23] = sVar21;
                    if (*pcVar26 == '\0' && sVar21 != 0) {
                      if (sVar21 < 0) {
                        sVar14 = -sVar22;
                      }
                      else {
                        sVar14 = sVar22;
                      }
                      psVar29[iVar23] = sVar21 + sVar14;
                    }
                    iVar23 = 3 << (uVar10 & 0xff);
                    sVar21 = *(short *)((int)puVar48 + 0x16) * sVar20;
                    psVar29[iVar23] = sVar21;
                    if (*pcVar26 == '\0' && sVar21 != 0) {
                      if (sVar21 < 0) {
                        sVar14 = -sVar22;
                      }
                      else {
                        sVar14 = sVar22;
                      }
                      psVar29[iVar23] = sVar21 + sVar14;
                    }
                    iVar23 = 4 << (uVar10 & 0xff);
                    sVar21 = *(short *)(puVar48 + 6) * sVar20;
                    psVar29[iVar23] = sVar21;
                    if (*pcVar26 == '\0' && sVar21 != 0) {
                      if (sVar21 < 0) {
                        sVar14 = -sVar22;
                      }
                      else {
                        sVar14 = sVar22;
                      }
                      psVar29[iVar23] = sVar21 + sVar14;
                    }
                    iVar23 = 5 << (uVar10 & 0xff);
                    sVar21 = *(short *)((int)puVar48 + 0x1a) * sVar20;
                    psVar29[iVar23] = sVar21;
                    if (*pcVar26 == '\0' && sVar21 != 0) {
                      if (sVar21 < 0) {
                        sVar14 = -sVar22;
                      }
                      else {
                        sVar14 = sVar22;
                      }
                      psVar29[iVar23] = sVar21 + sVar14;
                    }
                    iVar23 = 6 << (uVar10 & 0xff);
                    sVar21 = *(short *)(puVar48 + 7) * sVar20;
                    psVar29[iVar23] = sVar21;
                    if (*pcVar26 == '\0' && sVar21 != 0) {
                      if (sVar21 < 0) {
                        sVar14 = -sVar22;
                      }
                      else {
                        sVar14 = sVar22;
                      }
                      psVar29[iVar23] = sVar21 + sVar14;
                    }
                    sVar21 = *(short *)((int)puVar48 + 0x1e);
                    goto LAB_0034fa7a;
                  }
                  local_fc = 1;
                }
                else if (psVar33 == (short *)0x0) {
                  local_fc = (uint)local_e4;
                }
                else {
                  uVar41 = local_d4[1];
                  uVar18 = local_d4[2];
                  uVar13 = local_d4[3];
                  *(undefined4 *)(iVar23 + iVar30 * 0x20) = *local_d4;
                  puVar48[1] = uVar41;
                  puVar48[2] = uVar18;
                  puVar48[3] = uVar13;
                  if (psVar34 == (short *)0x0 || local_f8 == psVar34) {
                    sVar21 = *(short *)((int)puVar48 + 2);
                  }
                  else {
                    iVar23 = (int)local_f8 * 2;
                    if (local_f8 == (short *)(uint)*pbVar15) {
                      iVar16 = (int)psVar34 << 1;
                      iVar23 = iVar23 + (uint)*(byte *)(param_1 + 0x1fd8);
                    }
                    else {
                      iVar16 = (int)psVar34 * 2;
                      if (psVar34 == (short *)(uint)*pbVar15) {
                        iVar16 = iVar16 + (uint)*(byte *)(param_1 + 0x1fd8);
                      }
                    }
                    iVar16 = iVar16 + -1;
                    if (iVar23 < 2) goto LAB_0034ed40;
                    iVar23 = *(int *)(&DAT_0056f4bc + (iVar23 + -2) * 4);
                    sVar21 = (short)(iVar23 * iVar16 * *(short *)((int)puVar48 + 2) + 0x20000 >>
                                    0x12);
                    *(short *)((int)puVar48 + 2) = sVar21;
                    *(short *)(puVar48 + 1) =
                         (short)(iVar23 * iVar16 * *(short *)(puVar48 + 1) + 0x20000 >> 0x12);
                    *(short *)((int)puVar48 + 6) =
                         (short)(iVar23 * iVar16 * *(short *)((int)puVar48 + 6) + 0x20000 >> 0x12);
                    *(short *)(puVar48 + 2) =
                         (short)(iVar23 * iVar16 * *(short *)(puVar48 + 2) + 0x20000 >> 0x12);
                    *(short *)((int)puVar48 + 10) =
                         (short)(iVar23 * iVar16 * *(short *)((int)puVar48 + 10) + 0x20000 >> 0x12);
                    *(short *)(puVar48 + 3) =
                         (short)(iVar23 * iVar16 * *(short *)(puVar48 + 3) + 0x20000 >> 0x12);
                    *(short *)((int)puVar48 + 0xe) =
                         (short)(iVar23 * iVar16 * *(short *)((int)puVar48 + 0xe) + 0x20000 >> 0x12)
                    ;
                  }
                  uVar10 = *(uint *)(param_1 + 0x1f84);
                  sVar21 = sVar21 * sVar20;
                  iVar23 = 2 << (uVar10 & 0xff);
                  *(short *)((int)psVar29 + iVar23) = sVar21;
                  if (*pcVar26 == '\0' && sVar21 != 0) {
                    if (sVar21 < 0) {
                      sVar14 = -sVar22;
                    }
                    else {
                      sVar14 = sVar22;
                    }
                    *(short *)((int)psVar29 + iVar23) = sVar21 + sVar14;
                  }
                  iVar23 = 2 << (uVar10 & 0xff);
                  sVar21 = *(short *)(puVar48 + 1) * sVar20;
                  psVar29[iVar23] = sVar21;
                  if (*pcVar26 == '\0' && sVar21 != 0) {
                    if (sVar21 < 0) {
                      sVar14 = -sVar22;
                    }
                    else {
                      sVar14 = sVar22;
                    }
                    psVar29[iVar23] = sVar21 + sVar14;
                  }
                  iVar23 = 3 << (uVar10 & 0xff);
                  sVar21 = *(short *)((int)puVar48 + 6) * sVar20;
                  psVar29[iVar23] = sVar21;
                  if (*pcVar26 == '\0' && sVar21 != 0) {
                    if (sVar21 < 0) {
                      sVar14 = -sVar22;
                    }
                    else {
                      sVar14 = sVar22;
                    }
                    psVar29[iVar23] = sVar21 + sVar14;
                  }
                  iVar23 = 4 << (uVar10 & 0xff);
                  sVar21 = *(short *)(puVar48 + 2) * sVar20;
                  psVar29[iVar23] = sVar21;
                  if (*pcVar26 == '\0' && sVar21 != 0) {
                    if (sVar21 < 0) {
                      sVar14 = -sVar22;
                    }
                    else {
                      sVar14 = sVar22;
                    }
                    psVar29[iVar23] = sVar21 + sVar14;
                  }
                  iVar23 = 5 << (uVar10 & 0xff);
                  sVar21 = *(short *)((int)puVar48 + 10) * sVar20;
                  psVar29[iVar23] = sVar21;
                  if (*pcVar26 == '\0' && sVar21 != 0) {
                    if (sVar21 < 0) {
                      sVar14 = -sVar22;
                    }
                    else {
                      sVar14 = sVar22;
                    }
                    psVar29[iVar23] = sVar21 + sVar14;
                  }
                  iVar23 = 6 << (uVar10 & 0xff);
                  sVar21 = *(short *)(puVar48 + 3) * sVar20;
                  psVar29[iVar23] = sVar21;
                  if (*pcVar26 == '\0' && sVar21 != 0) {
                    if (sVar21 < 0) {
                      sVar14 = -sVar22;
                    }
                    else {
                      sVar14 = sVar22;
                    }
                    psVar29[iVar23] = sVar21 + sVar14;
                  }
                  sVar21 = *(short *)((int)puVar48 + 0xe);
LAB_0034fa7a:
                  sVar21 = sVar21 * sVar20;
                  iVar23 = 7 << (uVar10 & 0xff);
                  psVar29[iVar23] = sVar21;
                  if (*pcVar26 == '\0' && sVar21 != 0) {
                    if (sVar21 < 0) {
                      sVar22 = -sVar22;
                    }
                    local_fc = 0x3f;
                    psVar29[iVar23] = sVar21 + sVar22;
                  }
                  else {
                    local_fc = 0x3f;
                  }
                }
              }
              else {
                if (local_f0 == (short *)0x0) {
                  local_fc = 0;
                }
                local_d4 = puVar48 + -8;
                psVar34 = (short *)0x0;
                if (local_fc != 0) {
                  psVar34 = (short *)(int)pcVar40[-1];
                }
                local_f8 = (short *)(int)*pcVar40;
                if (uVar6 != 1) goto LAB_0034eb42;
LAB_0034f008:
                psVar34 = local_f8;
                if (uVar10 == 0) goto LAB_0034f012;
LAB_0034eb54:
                local_34 = 0;
                if (local_dc == (short *)0x0) {
                  if (*(int *)(param_1 + 0x2c28) == 1) goto LAB_0034f288;
                  iVar23 = param_1 + 0x1ec2;
                }
                else if ((psVar33 == (short *)0x0) && (*(int *)(param_1 + 0x2c28) == 1)) {
LAB_0034f288:
                  iVar23 = param_1 + 0x2c94;
                }
                else {
                  iVar23 = param_1 + 0x1f02;
                  if (local_e4 != (short *)0x0) {
                    iVar23 = param_1 + 0x1f42;
                  }
                }
                local_fc = 1;
                do {
                  FUN_0034c624(param_1,&local_34,&local_30,local_2c,uVar18);
                  local_fc = local_fc + local_30;
                  if (0x3f < (int)local_fc) break;
                  pbVar31 = (byte *)(iVar23 + local_fc);
                  local_fc = local_fc + 1;
                  psVar29[*pbVar31] = local_2c._0_2_;
                } while (local_34 == 0);
                if (psVar33 == (short *)0x0) {
                  uVar39 = *(uint *)(param_1 + 0x1f84);
                  uVar10 = *(uint *)(param_1 + 0x1f88);
                  iVar16 = 2 << (uVar39 & 0xff);
                  local_f8 = psVar29 + (3 << (uVar39 & 0xff));
                  local_f0 = psVar29 + (4 << (uVar39 & 0xff));
                  iVar23 = 2 << (uVar10 & 0xff);
                  local_e4 = psVar29 + (5 << (uVar39 & 0xff));
                  psVar27 = psVar29 + (7 << (uVar39 & 0xff));
                  local_dc = psVar29 + (6 << (uVar39 & 0xff));
                  puVar46 = (undefined2 *)((int)psVar29 + iVar16);
                  psVar19 = psVar29 + iVar16;
                  local_d0 = psVar29 + (3 << (uVar10 & 0xff));
                  psVar35 = psVar29 + (6 << (uVar10 & 0xff));
                  psVar34 = psVar29 + (7 << (uVar10 & 0xff));
                  local_cc = psVar29 + (4 << (uVar10 & 0xff));
                  local_c8 = psVar29 + (5 << (uVar10 & 0xff));
                  psVar12 = psVar29 + iVar23;
                  local_d4 = (undefined4 *)((int)psVar29 + iVar23);
                }
                else if (psVar34 == (short *)0x0 || local_f8 == psVar34) {
                  if (local_e4 == (short *)0x0) {
                    uVar10 = *(uint *)(param_1 + 0x1f88);
                    iVar23 = 2 << (uVar10 & 0xff);
                    iVar16 = 3 << (uVar10 & 0xff);
                    iVar32 = 4 << (uVar10 & 0xff);
                    iVar30 = 5 << (uVar10 & 0xff);
                    local_d0 = psVar29 + iVar16;
                    *(short *)((int)psVar29 + iVar23) =
                         *(short *)((int)psVar29 + iVar23) + *(short *)((int)local_d4 + 0x12);
                    iVar28 = 6 << (uVar10 & 0xff);
                    iVar38 = 7 << (uVar10 & 0xff);
                    psVar29[iVar23] = psVar29[iVar23] + *(short *)(local_d4 + 5);
                    psVar29[iVar16] = psVar29[iVar16] + *(short *)((int)local_d4 + 0x16);
                    uVar10 = *(uint *)(param_1 + 0x1f84);
                    psVar29[iVar32] = psVar29[iVar32] + *(short *)(local_d4 + 6);
                    iVar16 = 2 << (uVar10 & 0xff);
                    local_cc = psVar29 + iVar32;
                    psVar29[iVar30] = psVar29[iVar30] + *(short *)((int)local_d4 + 0x1a);
                    psVar27 = psVar29 + (7 << (uVar10 & 0xff));
                    local_c8 = psVar29 + iVar30;
                    psVar29[iVar28] = psVar29[iVar28] + *(short *)(local_d4 + 7);
                    psVar35 = psVar29 + iVar28;
                    local_f8 = psVar29 + (3 << (uVar10 & 0xff));
                    psVar29[iVar38] = *(short *)((int)local_d4 + 0x1e) + psVar29[iVar38];
                    local_d4 = (undefined4 *)((int)psVar29 + iVar23);
                    local_f0 = psVar29 + (4 << (uVar10 & 0xff));
                    psVar34 = psVar29 + iVar38;
                    psVar12 = psVar29 + iVar23;
                    puVar46 = (undefined2 *)((int)psVar29 + iVar16);
                    local_e4 = psVar29 + (5 << (uVar10 & 0xff));
                    local_dc = psVar29 + (6 << (uVar10 & 0xff));
                    psVar19 = psVar29 + iVar16;
                  }
                  else {
                    uVar10 = *(uint *)(param_1 + 0x1f84);
                    iVar23 = 2 << (uVar10 & 0xff);
                    iVar28 = 3 << (uVar10 & 0xff);
                    iVar38 = 5 << (uVar10 & 0xff);
                    local_f8 = psVar29 + iVar28;
                    iVar30 = 4 << (uVar10 & 0xff);
                    *(short *)((int)psVar29 + iVar23) =
                         *(short *)((int)psVar29 + iVar23) + *(short *)((int)local_d4 + 2);
                    iVar16 = 6 << (uVar10 & 0xff);
                    iVar32 = 7 << (uVar10 & 0xff);
                    psVar29[iVar23] = psVar29[iVar23] + *(short *)(local_d4 + 1);
                    psVar29[iVar28] = psVar29[iVar28] + *(short *)((int)local_d4 + 6);
                    uVar10 = *(uint *)(param_1 + 0x1f88);
                    psVar29[iVar30] = psVar29[iVar30] + *(short *)(local_d4 + 2);
                    iVar28 = 2 << (uVar10 & 0xff);
                    psVar29[iVar38] = psVar29[iVar38] + *(short *)((int)local_d4 + 10);
                    psVar34 = psVar29 + (7 << (uVar10 & 0xff));
                    psVar35 = psVar29 + (6 << (uVar10 & 0xff));
                    local_f0 = psVar29 + iVar30;
                    local_e4 = psVar29 + iVar38;
                    psVar29[iVar16] = psVar29[iVar16] + *(short *)(local_d4 + 3);
                    local_dc = psVar29 + iVar16;
                    local_d0 = psVar29 + (3 << (uVar10 & 0xff));
                    local_cc = psVar29 + (4 << (uVar10 & 0xff));
                    local_c8 = psVar29 + (5 << (uVar10 & 0xff));
                    psVar27 = psVar29 + iVar32;
                    psVar29[iVar32] = psVar29[iVar32] + *(short *)((int)local_d4 + 0xe);
                    local_d4 = (undefined4 *)((int)psVar29 + iVar28);
                    puVar46 = (undefined2 *)((int)psVar29 + iVar23);
                    psVar19 = psVar29 + iVar23;
                    psVar12 = psVar29 + iVar28;
                  }
                }
                else {
                  iVar23 = (int)local_f8 * 2;
                  if (local_f8 == (short *)(uint)*pbVar15) {
                    iVar16 = (int)psVar34 << 1;
                    iVar23 = iVar23 + (uint)*(byte *)(param_1 + 0x1fd8);
                  }
                  else {
                    iVar16 = (int)psVar34 * 2;
                    if (psVar34 == (short *)(uint)*pbVar15) {
                      iVar16 = iVar16 + (uint)*(byte *)(param_1 + 0x1fd8);
                    }
                  }
                  iVar16 = iVar16 + -1;
                  if (iVar23 < 2) goto LAB_0034ed40;
                  if (local_e4 == (short *)0x0) {
                    uVar10 = *(uint *)(param_1 + 0x1f88);
                    iVar44 = 2 << (uVar10 & 0xff);
                    iVar30 = *(int *)(&DAT_0056f4bc + (iVar23 + -2) * 4);
                    iVar38 = 3 << (uVar10 & 0xff);
                    iVar45 = 5 << (uVar10 & 0xff);
                    iVar32 = 4 << (uVar10 & 0xff);
                    iVar43 = 6 << (uVar10 & 0xff);
                    iVar23 = 7 << (uVar10 & 0xff);
                    uVar10 = *(uint *)(param_1 + 0x1f84);
                    *(short *)((int)psVar29 + iVar44) =
                         *(short *)((int)psVar29 + iVar44) +
                         (short)(iVar30 * iVar16 * *(short *)((int)local_d4 + 0x12) + 0x20000 >>
                                0x12);
                    iVar28 = 2 << (uVar10 & 0xff);
                    local_f8 = psVar29 + (3 << (uVar10 & 0xff));
                    psVar27 = psVar29 + (7 << (uVar10 & 0xff));
                    local_f0 = psVar29 + (4 << (uVar10 & 0xff));
                    local_e4 = psVar29 + (5 << (uVar10 & 0xff));
                    local_dc = psVar29 + (6 << (uVar10 & 0xff));
                    local_d0 = psVar29 + iVar38;
                    psVar29[iVar44] =
                         psVar29[iVar44] +
                         (short)(iVar30 * iVar16 * *(short *)(local_d4 + 5) + 0x20000 >> 0x12);
                    local_cc = psVar29 + iVar32;
                    local_c8 = psVar29 + iVar45;
                    psVar29[iVar38] =
                         psVar29[iVar38] +
                         (short)(iVar30 * iVar16 * *(short *)((int)local_d4 + 0x16) + 0x20000 >>
                                0x12);
                    psVar35 = psVar29 + iVar43;
                    psVar34 = psVar29 + iVar23;
                    psVar29[iVar32] =
                         psVar29[iVar32] +
                         (short)(iVar30 * iVar16 * *(short *)(local_d4 + 6) + 0x20000 >> 0x12);
                    psVar29[iVar45] =
                         psVar29[iVar45] +
                         (short)(iVar30 * iVar16 * *(short *)((int)local_d4 + 0x1a) + 0x20000 >>
                                0x12);
                    psVar12 = psVar29 + iVar44;
                    psVar29[iVar43] =
                         psVar29[iVar43] +
                         (short)(iVar30 * iVar16 * *(short *)(local_d4 + 7) + 0x20000 >> 0x12);
                    puVar46 = (undefined2 *)((int)psVar29 + iVar28);
                    psVar19 = psVar29 + iVar28;
                    psVar29[iVar23] =
                         psVar29[iVar23] +
                         (short)(iVar30 * iVar16 * *(short *)((int)local_d4 + 0x1e) + 0x20000 >>
                                0x12);
                    local_d4 = (undefined4 *)((int)psVar29 + iVar44);
                  }
                  else {
                    uVar39 = *(uint *)(param_1 + 0x1f84);
                    iVar32 = 2 << (uVar39 & 0xff);
                    iVar30 = *(int *)(&DAT_0056f4bc + (iVar23 + -2) * 4);
                    iVar23 = 3 << (uVar39 & 0xff);
                    iVar45 = 4 << (uVar39 & 0xff);
                    iVar43 = 5 << (uVar39 & 0xff);
                    iVar38 = 6 << (uVar39 & 0xff);
                    uVar10 = *(uint *)(param_1 + 0x1f88);
                    iVar28 = 2 << (uVar10 & 0xff);
                    local_d0 = psVar29 + (3 << (uVar10 & 0xff));
                    *(short *)((int)psVar29 + iVar32) =
                         *(short *)((int)psVar29 + iVar32) +
                         (short)(iVar30 * iVar16 * *(short *)((int)local_d4 + 2) + 0x20000 >> 0x12);
                    local_cc = psVar29 + (4 << (uVar10 & 0xff));
                    local_c8 = psVar29 + (5 << (uVar10 & 0xff));
                    iVar44 = 7 << (uVar39 & 0xff);
                    psVar35 = psVar29 + (6 << (uVar10 & 0xff));
                    psVar34 = psVar29 + (7 << (uVar10 & 0xff));
                    local_f8 = psVar29 + iVar23;
                    psVar29[iVar32] =
                         psVar29[iVar32] +
                         (short)(iVar30 * iVar16 * *(short *)(local_d4 + 1) + 0x20000 >> 0x12);
                    local_f0 = psVar29 + iVar45;
                    local_e4 = psVar29 + iVar43;
                    psVar29[iVar23] =
                         psVar29[iVar23] +
                         (short)(iVar30 * iVar16 * *(short *)((int)local_d4 + 6) + 0x20000 >> 0x12);
                    local_dc = psVar29 + iVar38;
                    psVar29[iVar45] =
                         psVar29[iVar45] +
                         (short)(iVar30 * iVar16 * *(short *)(local_d4 + 2) + 0x20000 >> 0x12);
                    psVar27 = psVar29 + iVar44;
                    psVar29[iVar43] =
                         psVar29[iVar43] +
                         (short)(iVar30 * iVar16 * *(short *)((int)local_d4 + 10) + 0x20000 >> 0x12)
                    ;
                    puVar46 = (undefined2 *)((int)psVar29 + iVar32);
                    psVar19 = psVar29 + iVar32;
                    psVar29[iVar38] =
                         psVar29[iVar38] +
                         (short)(iVar30 * iVar16 * *(short *)(local_d4 + 3) + 0x20000 >> 0x12);
                    psVar1 = (short *)((int)local_d4 + 0xe);
                    local_d4 = (undefined4 *)((int)psVar29 + iVar28);
                    psVar12 = psVar29 + iVar28;
                    psVar29[iVar44] =
                         psVar29[iVar44] + (short)(iVar30 * iVar16 * *psVar1 + 0x20000 >> 0x12);
                  }
                }
                *(undefined2 *)((int)puVar48 + 2) = *puVar46;
                *(undefined2 *)((int)puVar48 + 0x12) = *(undefined2 *)local_d4;
                *(short *)(puVar48 + 1) = *psVar19;
                *(short *)(puVar48 + 5) = *psVar12;
                *(short *)((int)puVar48 + 6) = *local_f8;
                *(short *)((int)puVar48 + 0x16) = *local_d0;
                *(short *)(puVar48 + 2) = *local_f0;
                *(short *)(puVar48 + 6) = *local_cc;
                *(short *)((int)puVar48 + 10) = *local_e4;
                *(short *)((int)puVar48 + 0x1a) = *local_c8;
                *(short *)(puVar48 + 3) = *local_dc;
                *(short *)(puVar48 + 7) = *psVar35;
                *(short *)((int)puVar48 + 0xe) = *psVar27;
                *(short *)((int)puVar48 + 0x1e) = *psVar34;
                psVar34 = psVar29;
                do {
                  psVar34 = psVar34 + 1;
                  if (*psVar34 != 0) {
                    sVar21 = *psVar34 * sVar20;
                    *psVar34 = sVar21;
                    if (*pcVar26 == '\0') {
                      if (sVar21 < 0) {
                        sVar14 = -sVar22;
                      }
                      else {
                        sVar14 = sVar22;
                      }
                      *psVar34 = sVar21 + sVar14;
                    }
                  }
                } while (psVar34 != local_100);
                if (psVar33 != (short *)0x0) {
                  local_fc = 0x3f;
                }
              }
              *(uint *)(param_1 + 0x10 + uVar6 * 4) = local_fc;
            }
LAB_0034ed40:
            if (((int)uVar6 < 4) || (-1 < *(int *)(param_1 + 0x28c) << 0x12)) {
              (**(code **)(param_1 + 0x1c64))(psVar29);
            }
            uVar6 = uVar6 + 1;
            local_100 = local_100 + 0x40;
            local_f4 = local_f4 + 1;
          } while (uVar6 != 6);
          FUN_0035b6cc(param_1);
          FUN_0034c35c(param_1);
          if (*(int *)(param_1 + 0x15f4) != 0) {
            FUN_0035b3a0(param_1,*pbVar15);
          }
          if (*(int *)(param_1 + 0x1ddc) < *(int *)(param_1 + 0x170c)) {
            FUN_000da118(param_1 + 0x1854,0,*(undefined4 *)(param_1 + 0x328),
                         *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0),0xe);
            av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Bits overconsumption: %i > %i\n",
                   *(undefined4 *)(param_1 + 0x170c),*(undefined4 *)(param_1 + 0x1ddc));
            return;
          }
          iVar23 = *piVar24;
          *piVar24 = iVar23 + 1;
        } while (iVar23 + 1 < *(int *)(param_1 + 0x2c4));
      }
      if (*(int *)(param_1 + 0x15f4) == 0) {
        FUN_00282244(param_1,*piVar25 << 4,0x10);
        iVar23 = *piVar25;
      }
      else {
        iVar23 = 0;
        if (*piVar25 != 0) {
          FUN_00282244(param_1,(*piVar25 + -1) * 0x10,0x10);
          iVar23 = *piVar25;
        }
      }
      *piVar5 = 0;
      *piVar25 = iVar23 + 1;
    } while (iVar23 + 1 < *(int *)(param_1 + 0x32c));
  }
  *(undefined4 *)(param_1 + 0x10ac) = 0;
  FUN_00282284(param_1);
  if ((*(int *)(param_1 + 0x2cf4) != 0) &&
     (*(uint *)(param_1 + 0x2cfc) == (uint)*(byte *)(param_1 + 0x2c2f))) {
    iVar16 = **(int **)(param_1 + 0x720);
    *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + *(int *)(iVar16 + 0x20);
    iVar23 = *(int *)(iVar16 + 0x28);
    *(int *)(param_1 + 0x10f4) = *(int *)(iVar16 + 0x24) + *(int *)(param_1 + 0x10f4);
    *(int *)(param_1 + 0x10f8) = *(int *)(param_1 + 0x10f8) + iVar23;
  }
  iVar23 = *(int *)(param_1 + 0x2c4);
  if (*(int *)(param_1 + 0x10ac) < iVar23) {
    piVar5 = (int *)(param_1 + 0x10ac);
    do {
      while( true ) {
        uVar6 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
        *(int *)(param_1 + 0x10c0) = *(int *)(param_1 + 0x10c0) + 2;
        iVar23 = 8 >> (uVar6 & 0xff);
        *(int *)(param_1 + 0x10c4) = *(int *)(param_1 + 0x10c4) + 2;
        *(int *)(param_1 + 0x10c8) = *(int *)(param_1 + 0x10c8) + 2;
        *(int *)(param_1 + 0x10cc) = *(int *)(param_1 + 0x10cc) + 2;
        *(int *)(param_1 + 0x10d0) = *(int *)(param_1 + 0x10d0) + 1;
        *(int *)(param_1 + 0x10d4) = *(int *)(param_1 + 0x10d4) + 1;
        *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + iVar23 * 2;
        *(int *)(param_1 + 0x10f4) = *(int *)(param_1 + 0x10f4) + iVar23;
        *(int *)(param_1 + 0x10f8) = iVar23 + *(int *)(param_1 + 0x10f8);
        FUN_0034c35c(param_1);
        if (*(int *)(param_1 + 0x15f4) != 0) break;
        iVar23 = *(int *)(param_1 + 0x2c4);
        iVar16 = *piVar5;
        *piVar5 = iVar16 + 1;
        if (iVar23 <= iVar16 + 1) goto LAB_0034eee2;
      }
      FUN_0035b3a0(param_1,*pbVar15);
      iVar23 = *(int *)(param_1 + 0x2c4);
      iVar16 = *piVar5;
      *piVar5 = iVar16 + 1;
    } while (iVar16 + 1 < iVar23);
  }
  if (*(int *)(param_1 + 0x15f4) != 0) {
    FUN_00282244(param_1,(*(int *)(param_1 + 0x32c) + -1) * 0x10,0x10);
    iVar23 = *(int *)(param_1 + 0x2c4);
  }
LAB_0034eee2:
  FUN_000da118(param_1 + 0x1854,0,*(int *)(param_1 + 0x328) << (*(uint *)(param_1 + 0x2cf4) & 0xff),
               iVar23 + -1,(*(int *)(param_1 + 0x32c) << (*(uint *)(param_1 + 0x2cf4) & 0xff)) + -1,
               0x70);
  return;
}
