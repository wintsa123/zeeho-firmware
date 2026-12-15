// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy、FUN_0002872c、LZCOUNT、FUN_00036c28，操作全局量 LAB_000242a8、LAB_00023448，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023064
// 地址：0x23064
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00023064(int param_1,void *param_2,int param_3,int *param_4,int param_5,int param_6,
                 short *param_7,short *param_8,int param_9,int param_10,int param_11,int param_12,
                 int *param_13,short param_14,short param_15)

{
  int6 iVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  void *pvVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  short *psVar14;
  short *psVar13;
  undefined4 uVar15;
  undefined2 uVar16;
  int *piVar17;
  int *piVar18;
  undefined **ppuVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined **ppuVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  undefined4 uVar26;
  uint uVar27;
  int iVar28;
  undefined2 *puVar29;
  undefined1 *puVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  undefined1 *puVar36;
  bool bVar37;
  undefined1 auStack_220 [8];
  int local_218;
  int *local_214;
  void *local_210;
  int *local_20c;
  uint local_208;
  undefined1 *local_204;
  int local_200;
  undefined4 *local_1fc;
  uint local_1f8;
  int local_1f4;
  int local_1f0;
  int local_1ec;
  int *local_1e8;
  int *local_1e4;
  int *local_1e0;
  int *local_1dc;
  int local_1d8;
  int *local_1d4;
  undefined4 *local_1d0;
  int local_1cc;
  undefined1 *local_1c8;
  uint local_1c4;
  undefined1 *local_1c0;
  uint local_1bc;
  int *local_1b8;
  int local_1b4;
  short *local_1b0;
  int local_1ac;
  int local_1a8;
  int *local_1a4;
  undefined4 *local_1a0;
  undefined4 *local_19c;
  int local_198;
  uint local_194;
  undefined4 local_190;
  int local_18c;
  undefined4 local_188;
  undefined1 *local_184;
  int *local_180;
  int local_17c;
  int local_178;
  int local_174;
  int *local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  uint *local_158;
  int local_154;
  int *local_150;
  undefined1 *local_14c;
  int local_148;
  int *local_144;
  void *local_140;
  short *local_13c;
  int *local_138;
  int *local_134;
  undefined4 local_130;
  int local_12c;
  int local_128;
  short *local_124;
  int local_120;
  int local_11c;
  void *local_118;
  undefined **local_114;
  uint local_110;
  int *local_10c;
  int *local_108;
  uint local_104;
  int local_100;
  uint local_fc;
  uint local_f8;
  undefined **local_f4;
  undefined1 *local_f0;
  int local_ec;
  int local_e8;
  int iStack_e4;
  int local_e0;
  int iStack_dc;
  int local_d8;
  int iStack_d4;
  int local_d0;
  int iStack_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int iStack_b0;
  int local_ac;
  int aiStack_a8 [33];

  iVar23 = *(int *)(param_1 + 0x122c);
  iVar12 = iVar23 * -0x490;
  local_f0 = auStack_220 + iVar12 + 8;
  local_148 = *(int *)((int)param_2 + 0x1104);
  local_f4 = &__DT_PLTGOT;
  local_1cc = param_3;
  local_154 = param_1;
  local_144 = param_4;
  local_118 = param_2;
  memset(local_f0,0,iVar23 * 0x490);
  if (iVar23 < 1) {
    local_214 = (int *)((int)local_118 + 0x1100);
    local_210 = (void *)((int)local_118 + 0xf00);
    local_1e8 = (int *)((int)local_118 + 0x10c0);
  }
  else {
    piVar5 = (int *)((int)local_118 + 0x1100);
    local_ec = *piVar5;
    pvVar9 = (void *)((int)local_118 + 0xf00);
    uVar32 = (uint)*(char *)(local_1cc + 0x22);
    local_1e8 = (int *)((int)local_118 + 0x10c0);
    uVar24 = iVar23 + uVar32;
    iVar23 = *(int *)((int)local_118 + (*(int *)(local_154 + 0x1208) + 0x13f) * 4);
    piVar7 = (int *)(local_f0 + 0x440);
    local_214 = piVar5;
    local_210 = pvVar9;
    do {
      piVar7[0x11] = uVar32 & 3;
      piVar7[0x12] = uVar32 & 3;
      piVar7[0x10] = local_ec;
      piVar7[0x13] = 0;
      piVar7[-0x20] = iVar23;
      memcpy(piVar7 + -0x110,pvVar9,0x80);
      piVar8 = piVar7;
      piVar17 = local_1e8;
      do {
        piVar18 = piVar17 + 4;
        iVar33 = piVar17[1];
        iVar6 = piVar17[2];
        iVar10 = piVar17[3];
        *piVar8 = *piVar17;
        piVar8[1] = iVar33;
        piVar8[2] = iVar6;
        piVar8[3] = iVar10;
        piVar8 = piVar8 + 4;
        piVar17 = piVar18;
      } while (piVar18 != piVar5);
      uVar32 = uVar32 + 1;
      piVar7 = piVar7 + 0x124;
    } while (uVar24 != uVar32);
  }
  local_110 = (uint)*(char *)(local_1cc + 0x1d);
  sVar4 = *(short *)(local_f4[0x25] +
                    ((local_110 & 0xfffffffe) + (int)*(char *)(local_1cc + 0x1e)) * 2);
  local_1d8 = (int)sVar4;
  uVar24 = *(uint *)(local_154 + 0x1204);
  local_f8 = uVar24;
  if (0x1f < (int)uVar24) {
    local_f8 = 0x20;
  }
  if (local_110 == 2) {
    if (0 < *(int *)(local_154 + 0x11fc)) {
      piVar5 = param_13;
      do {
        piVar7 = piVar5 + 1;
        if ((int)(*piVar5 - 3U) <= (int)local_f8) {
          local_f8 = *piVar5 - 3U;
        }
        piVar5 = piVar7;
      } while (param_13 + *(int *)(local_154 + 0x11fc) != piVar7);
    }
  }
  else if (0 < local_148) {
    if ((int)(local_148 - 3U) <= (int)local_f8) {
      local_f8 = local_148 - 3U;
    }
  }
  local_20c = (int *)(local_154 + 0x1200);
  iVar33 = *(int *)(local_154 + 0x1208);
  iVar25 = *(int *)(local_154 + 0x11fc);
  iVar23 = -((*local_20c + iVar33) * 4 + 7U & 0xfffffff8);
  local_14c = auStack_220 + iVar23 + iVar12 + 8;
  iVar6 = -((*local_20c + iVar33) * 2 + 7U & 0xfffffff8);
  local_204 = auStack_220 + iVar6 + iVar23 + iVar12 + 8;
  iVar10 = -(uVar24 * 4 + 7 & 0xfffffff8);
  uVar24 = (uint)(*(char *)(local_1cc + 0x1f) != '\x04');
  *(int *)((int)local_118 + 0x110c) = iVar33;
  *(int *)((int)local_118 + 0x1108) = iVar33;
  local_140 = (void *)((int)local_118 + iVar33 * 2);
  local_184 = auStack_220 + iVar10 + iVar6 + iVar23 + iVar12 + 8;
  if (0 < iVar25) {
    local_218 = (local_f8 + 1) * -2;
    local_200 = (local_f8 + 1) * -2 + 2;
    local_208 = uVar24 * -2 + 3;
    local_1f8 = 1 - uVar24;
    local_1d0 = (undefined4 *)((int)local_118 + 0x1118);
    local_1dc = (int *)(local_154 + 0x122c);
    local_10c = (int *)((int)local_118 + 0x110c);
    local_1a4 = (int *)(param_9 + -4);
    local_1d4 = (int *)(local_154 + 0x1238);
    local_150 = (int *)(local_154 + 0x1204);
    local_108 = (int *)((int)local_118 + 0x1108);
    local_158 = (uint *)((int)local_118 + 0x1114);
    local_1e4 = (int *)(local_154 + 0x1234);
    local_1e0 = (int *)(local_154 + 0x11fc);
    local_fc = 0;
    local_1a0 = (undefined4 *)(param_10 + -4);
    local_104 = 0;
    local_1a8 = 0;
    local_19c = (undefined4 *)(param_11 + -4);
    local_1fc = (undefined4 *)(local_154 + 0x1260);
    local_124 = param_8;
    local_13c = param_7;
    local_1f0 = local_1d8 + 0x3b0;
    local_1ec = (int)(short)(0x3b0 - sVar4) * (int)param_14;
    local_1f4 = (int)(short)local_1f0 * (int)param_14;
    piVar5 = (int *)(auStack_220 + iVar10 + iVar6 + iVar23 + iVar12);
    do {
      local_1a4 = local_1a4 + 1;
      iVar12 = *local_1a4;
      *local_1d0 = 0;
      local_11c = (local_1f8 | (int)local_104 >> 1) * 0x20;
      ppuVar22 = (undefined **)(param_6 + local_11c);
      local_194 = (iVar12 >> 1) << 0x10 | iVar12 >> 2;
      if (local_110 == 2) {
        iVar12 = param_13[local_104];
        local_148 = iVar12;
        if ((local_104 & local_208) == 0) {
          if (local_104 == 2) {
            iVar10 = *local_1dc;
            iVar6 = *(int *)(local_f0 + 0x48c);
            iVar23 = 0;
            if (iVar10 < 2) {
              if (iVar10 == 1) goto LAB_000242a8;
            }
            else {
              iVar33 = 1;
              puVar30 = local_f0;
              do {
                piVar7 = (int *)(puVar30 + 0x91c);
                puVar30 = puVar30 + 0x490;
                if (*piVar7 < iVar6) {
                  iVar6 = *piVar7;
                  iVar23 = iVar33;
                }
                iVar33 = iVar33 + 1;
              } while (iVar33 != iVar10);
LAB_000242a8:
              iVar6 = 0;
              puVar30 = local_f0;
              do {
                bVar37 = iVar23 != iVar6;
                iVar6 = iVar6 + 1;
                if (bVar37) {
                  *(int *)(puVar30 + 0x48c) = *(int *)(puVar30 + 0x48c) + 0x7ffffff;
                }
                puVar30 = puVar30 + 0x490;
              } while (iVar6 < iVar10);
            }
            uVar24 = local_f8 + local_fc;
            if (0 < (int)local_f8) {
              uVar32 = 0;
              puVar30 = (undefined1 *)(~local_f8 + param_5);
              puVar29 = (undefined2 *)((int)local_140 + local_218);
              local_ec = -0x8000;
              do {
                uVar24 = uVar24 - 1 & 0x1f;
                uVar16 = 0x7fff;
                iVar6 = iVar23 * 0x124 + uVar24;
                iVar10 = *(int *)(local_f0 + (iVar6 + 0xb0) * 4);
                puVar30 = puVar30 + 1;
                *puVar30 = (char)((*(int *)(local_f0 + (iVar6 + 0x90) * 4) >> 9) + 1 >> 1);
                iVar33 = *(int *)(param_12 + 4);
                if ((((int)(((uint)((longlong)iVar10 * (longlong)iVar33) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar10 * (longlong)iVar33) >> 0x20) * 0x10000
                           ) >> 0xd) + 1 < 0x10000) &&
                   (uVar16 = 0x8000,
                   -0x10001 <
                   ((int)(((uint)((longlong)iVar10 * (longlong)iVar33) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar10 * (longlong)iVar33) >> 0x20) * 0x10000)
                   >> 0xd) + 1)) {
                  uVar16 = (undefined2)
                           ((uint)((((int)(((uint)((longlong)iVar10 * (longlong)iVar33) >> 0x10) +
                                          (int)((ulonglong)((longlong)iVar10 * (longlong)iVar33) >>
                                               0x20) * 0x10000) >> 0xd) + 1) * 0x8000) >> 0x10);
                }
                iVar10 = *local_10c;
                uVar15 = *(undefined4 *)(local_f0 + (iVar6 + 0xf0) * 4);
                puVar29 = puVar29 + 1;
                *puVar29 = uVar16;
                iVar6 = (iVar10 - local_f8) + uVar32;
                uVar32 = uVar32 + 1;
                *(undefined4 *)((int)local_118 + (iVar6 + 0x140) * 4) = uVar15;
                local_f4 = ppuVar22;
              } while (local_f8 != uVar32);
            }
            local_1a8 = 1;
            local_100 = 0;
          }
          else {
            local_100 = local_1a8;
            local_1a8 = local_1a8 + 1;
          }
          iVar33 = *local_1d4;
          iVar6 = *(int *)(local_154 + 0x1208);
          iVar10 = *(int *)(local_154 + 0x1404);
          iVar23 = *local_150;
          *piVar5 = iVar33;
          piVar5[1] = iVar10;
          iVar12 = ((iVar6 - iVar12) - iVar33) + -2;
          FUN_0002872c(local_204 + iVar12 * 2,
                       (void *)((int)local_118 + (iVar23 * local_104 + iVar12) * 2),ppuVar22,
                       iVar6 - iVar12);
          local_f4 = (undefined **)0x1;
          *local_108 = *(int *)(local_154 + 0x1208);
          *local_1d0 = 1;
          local_110 = (uint)*(char *)(local_1cc + 0x1d);
          local_120 = param_13[local_104];
        }
        else {
          local_f4 = (undefined **)0x0;
          local_100 = local_1a8;
          local_1a8 = local_1a8 + 1;
          local_120 = iVar12;
        }
      }
      else {
        local_f4 = (undefined **)0x0;
        local_100 = local_1a8;
        local_1a8 = local_1a8 + 1;
        local_120 = param_13[local_104];
      }
      uVar32 = *(uint *)(param_12 + local_104 * 4);
      local_ec = *local_1dc;
      uVar24 = uVar32;
      if ((int)uVar32 < 1) {
        uVar24 = 1;
      }
      uVar27 = LZCOUNT(uVar24) - 1;
      iVar23 = uVar24 << (uVar27 & 0xff);
      uVar27 = 0xe - uVar27;
      iVar12 = FUN_00036c28(0x1fffffff,iVar23 >> 0x10);
      lVar3 = (longlong)
              ((int)((ulonglong)((longlong)iVar23 * (longlong)(short)iVar12) >> 0x10) * -8) *
              (longlong)iVar12;
      iVar12 = (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + iVar12 * 0x10000 + ((uint)lVar3 >> 0x10);
      if ((int)uVar27 < 1) {
        uVar24 = LZCOUNT(uVar24) - 0xf;
        iVar23 = -0x80000000 >> (uVar24 & 0xff);
        iVar6 = 0x7fffffff >> (uVar24 & 0xff);
        if (iVar6 < iVar23) {
          if (iVar23 < iVar12) {
            iVar12 = iVar23;
          }
          else if (iVar12 < iVar6) {
            iVar12 = iVar6;
          }
        }
        else if (iVar6 < iVar12) {
          iVar12 = iVar6;
        }
        else if (iVar12 < iVar23) {
          iVar12 = iVar23;
        }
        iVar12 = iVar12 << (uVar24 & 0xff);
        iVar23 = (iVar12 >> 7) + 1 >> 1;
      }
      else if ((int)uVar27 < 0x20) {
        iVar12 = iVar12 >> (uVar27 & 0xff);
        iVar23 = (iVar12 >> 7) + 1 >> 1;
      }
      else {
        iVar12 = 0;
        iVar23 = iVar12;
      }
      uVar24 = *local_158;
      if (uVar32 == uVar24) {
        iVar6 = 0x10000;
      }
      else {
        uVar27 = LZCOUNT((uVar32 ^ (int)uVar32 >> 0x1f) - ((int)uVar32 >> 0x1f)) - 1;
        local_114 = (undefined **)(uVar32 << (uVar27 & 0xff));
        iVar6 = LZCOUNT((uVar24 ^ (int)uVar24 >> 0x1f) - ((int)uVar24 >> 0x1f));
        iVar10 = uVar24 << (iVar6 - 1U & 0xff);
        sVar4 = FUN_00036c28(0x1fffffff,(int)local_114 >> 0x10);
        iVar33 = (iVar6 + 0x1c) - uVar27;
        iVar6 = (int)((ulonglong)((longlong)iVar10 * (longlong)sVar4) >> 0x10);
        uVar24 = iVar33 - 0x10;
        iVar6 = (int)((uint6)((int6)(iVar10 + (int)((ulonglong)
                                                    ((longlong)(int)local_114 * (longlong)iVar6) >>
                                                   0x20) * -8) * (int6)sVar4 + (int6)iVar6 * 0x10000
                             ) >> 0x10);
        if ((int)uVar24 < 0) {
          uVar24 = 0x10 - iVar33;
          iVar10 = -0x80000000 >> (uVar24 & 0xff);
          iVar33 = 0x7fffffff >> (uVar24 & 0xff);
          if (iVar33 < iVar10) {
            if (iVar10 < iVar6) {
            }
            else {
              iVar10 = iVar6;
              if (iVar6 < iVar33) {
                iVar10 = iVar33;
              }
            }
          }
          else {
            if (iVar6 <= iVar33) {
              if (iVar6 < iVar10) {
                iVar6 = iVar10;
              }
              iVar6 = iVar6 << (uVar24 & 0xff);
              goto LAB_00023448;
            }
            iVar10 = iVar33;
          }
          iVar6 = iVar10 << (uVar24 & 0xff);
        }
        else if ((int)uVar24 < 0x20) {
          iVar6 = iVar6 >> (uVar24 & 0xff);
        }
        else {
          iVar6 = 0;
        }
      }
LAB_00023448:
      ppuVar19 = (undefined **)*local_150;
      local_114 = ppuVar19;
      if (0 < (int)ppuVar19) {
        piVar7 = (int *)(local_184 + -4);
        piVar8 = local_144;
        do {
          piVar17 = piVar8 + 1;
          piVar7 = piVar7 + 1;
          *piVar7 = ((uint)((longlong)*piVar8 * (longlong)iVar23) >> 0x10) +
                    (int)((ulonglong)((longlong)*piVar8 * (longlong)iVar23) >> 0x20) * 0x10000;
          piVar8 = piVar17;
        } while (piVar17 != local_144 + (int)ppuVar19);
      }
      *local_158 = uVar32;
      if (local_f4 != (undefined **)0x0) {
        if (local_104 == 0) {
          iVar12 = (int)((ulonglong)((longlong)iVar12 * (longlong)param_15) >> 0x10) << 2;
        }
        iVar23 = *local_108;
        iVar10 = (iVar23 - local_120) + -2;
        if (iVar10 < iVar23) {
          puVar20 = (undefined4 *)(local_14c + ((iVar23 - local_120) + 0x3ffffffd) * 4);
          psVar13 = (short *)(local_204 + iVar10 * 2);
          do {
            psVar14 = psVar13 + 1;
            puVar20 = puVar20 + 1;
            *puVar20 = (int)((ulonglong)((longlong)iVar12 * (longlong)*psVar13) >> 0x10);
            psVar13 = psVar14;
          } while ((short *)(local_204 + iVar23 * 2) != psVar14);
        }
      }
      if (iVar6 != 0x10000) {
        iVar12 = *local_10c;
        iVar23 = iVar12 - *(int *)(local_154 + 0x1208);
        if (iVar23 < iVar12) {
          piVar7 = (int *)((int)local_118 + iVar23 * 4 + 0x4fc);
          do {
            piVar7 = piVar7 + 1;
            *piVar7 = ((uint)((longlong)iVar6 * (longlong)*piVar7) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar6 * (longlong)*piVar7) >> 0x20) * 0x10000;
          } while ((int *)((int)local_118 + iVar12 * 4 + 0x4fc) != piVar7);
        }
        if (local_110 == 2) {
          uVar24 = ((uint)local_f4 ^ 1) & 1;
        }
        else {
          uVar24 = 0;
        }
        if (uVar24 != 0) {
          iVar23 = *local_108 - local_f8;
          iVar12 = (*local_108 - local_120) + -2;
          if (iVar12 < iVar23) {
            piVar7 = (int *)(local_14c + iVar12 * 4);
            do {
              piVar8 = piVar7 + 1;
              *piVar7 = ((uint)((longlong)iVar6 * (longlong)*piVar7) >> 0x10) +
                        (int)((ulonglong)((longlong)iVar6 * (longlong)*piVar7) >> 0x20) * 0x10000;
              piVar7 = piVar8;
            } while ((int *)(local_14c + iVar23 * 4) != piVar8);
          }
        }
        if (0 < local_ec) {
          piVar7 = (int *)(local_f0 + 0x3bc);
          do {
            piVar8 = piVar7 + -0xf0;
            piVar7[0x31] = ((uint)((longlong)iVar6 * (longlong)piVar7[0x31]) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar6 * (longlong)piVar7[0x31]) >> 0x20) *
                           0x10000;
            do {
              piVar8 = piVar8 + 1;
              *piVar8 = ((uint)((longlong)iVar6 * (longlong)*piVar8) >> 0x10) +
                        (int)((ulonglong)((longlong)iVar6 * (longlong)*piVar8) >> 0x20) * 0x10000;
            } while (piVar7 + -0xd0 != piVar8);
            piVar8 = piVar7 + 0x20;
            do {
              piVar8 = piVar8 + 1;
              *piVar8 = ((uint)((longlong)iVar6 * (longlong)*piVar8) >> 0x10) +
                        (int)((ulonglong)((longlong)iVar6 * (longlong)*piVar8) >> 0x20) * 0x10000;
            } while (piVar7 + 0x30 != piVar8);
            piVar8 = piVar7 + -0x20;
            piVar17 = piVar7;
            do {
              piVar8 = piVar8 + 1;
              *piVar8 = ((uint)((longlong)iVar6 * (longlong)*piVar8) >> 0x10) +
                        (int)((ulonglong)((longlong)iVar6 * (longlong)*piVar8) >> 0x20) * 0x10000;
              piVar17 = piVar17 + 1;
              *piVar17 = ((uint)((longlong)iVar6 * (longlong)*piVar17) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar6 * (longlong)*piVar17) >> 0x20) * 0x10000;
            } while (piVar7 != piVar8);
            piVar7 = piVar7 + 0x124;
          } while ((int *)(local_f0 + (local_ec * 0x124 + 0xef) * 4) != piVar7);
        }
      }
      local_128 = local_ec * 0x30;
      local_b4 = (int)*(short *)(ppuVar22 + 1) << 0xf;
      iStack_b0 = (int)*(short *)((int)ppuVar22 + 2) << 0xf;
      local_134 = (int *)((int)local_118 + ((*local_10c - local_148) + 0x141) * 4);
      local_138 = (int *)(local_14c + ((*local_108 - local_148) + 2) * 4);
      local_ac = (int)*(short *)(param_6 + local_11c) << 0xf;
      local_f4 = *(undefined ***)(param_12 + local_104 * 4);
      local_1c8 = (undefined1 *)piVar5;
      local_b8 = (int)*(short *)((int)ppuVar22 + 6) << 0xf;
      piVar5 = piVar5 + local_ec * -0xc + 2;
      local_bc = (int)*(short *)(ppuVar22 + 2) << 0xf;
      local_d0 = (int)*(short *)((int)ppuVar22 + 0x12) << 0xf;
      iStack_cc = (int)*(short *)(ppuVar22 + 4) << 0xf;
      local_c0 = (int)*(short *)((int)ppuVar22 + 10) << 0xf;
      local_c4 = (int)*(short *)(ppuVar22 + 3) << 0xf;
      local_188 = local_1a0[1];
      local_1a0 = local_1a0 + 1;
      local_18c = *local_1d4;
      local_c8 = (int)*(short *)((int)ppuVar22 + 0xe) << 0xf;
      local_198 = (int)local_f4 >> 6;
      local_130 = local_19c[1];
      local_19c = local_19c + 1;
      local_120 = *local_1e4;
      local_190 = *local_1fc;
      if (*local_1d4 == 0x10) {
        local_d8 = (int)*(short *)((int)ppuVar22 + 0x16) << 0xf;
        iStack_d4 = (int)*(short *)(ppuVar22 + 5) << 0xf;
        local_e0 = (int)*(short *)((int)ppuVar22 + 0x1a) << 0xf;
        iStack_dc = (int)*(short *)(ppuVar22 + 6) << 0xf;
        local_e8 = (int)*(short *)((int)ppuVar22 + 0x1e) << 0xf;
        iStack_e4 = (int)*(short *)(ppuVar22 + 7) << 0xf;
      }
      else {
        local_d8 = 0;
        iStack_d4 = 0;
        local_e0 = 0;
        iStack_dc = 0;
        local_e8 = 0;
        iStack_e4 = 0;
      }
      if (0 < (int)ppuVar19) {
        local_1c0 = local_f0 + local_ec * 0x490;
        local_1c4 = (uint)(0 < local_100);
        local_1b8 = piVar5 + local_ec * 0xc;
        local_1b0 = local_124 + local_120 + 0x7fffffff;
        local_1bc = local_120 - 3U >> 1;
        local_1ac = local_120 >> 1;
        local_1b4 = (int)local_140 + local_200;
        local_f4 = (undefined **)0x0;
        do {
          iVar12 = local_1d8;
          if (local_110 == 2) {
            piVar7 = local_138 + -1;
            iVar23 = *local_138;
            piVar8 = local_138 + -2;
            piVar17 = local_138 + -3;
            piVar18 = local_138 + -4;
            local_138 = local_138 + 1;
            local_100 = (int)((uint6)((int6)*piVar18 * (int6)local_13c[4] +
                                     (int6)(int)((uint6)((int6)*piVar17 * (int6)local_13c[3] +
                                                        (int6)(int)((uint6)((int6)*piVar8 *
                                                                            (int6)local_13c[2] +
                                                                           (int6)(int)((uint6)((int6
                                                  )*piVar7 * (int6)local_13c[1] +
                                                  (int6)(int)((uint6)((int6)iVar23 *
                                                                      (int6)*local_13c + 0x20000) >>
                                                             0x10) * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) << 1
            ;
          }
          else {
            local_100 = 0;
          }
          if (local_148 < 1) {
            local_128 = 0;
          }
          else {
            piVar7 = local_134 + -2;
            piVar8 = local_134 + -1;
            iVar23 = *local_134;
            local_134 = local_134 + 1;
            local_128 = local_100 +
                        (int)((uint6)((int6)*piVar8 * (int6)(short)(local_194 >> 0x10) +
                                     (int6)(int)((ulonglong)
                                                 ((longlong)(iVar23 + *piVar7) *
                                                 (longlong)(short)local_194) >> 0x10) * 0x10000) >>
                             0x10) * -4;
          }
          if (local_ec < 1) {
            iVar23 = 0;
            iVar12 = 0;
            iVar6 = piVar5[7];
            local_fc = local_fc - 1 & 0x1f;
            iVar10 = piVar5[1];
            uVar24 = local_f8 + local_fc & 0x1f;
            puVar30 = local_f0;
          }
          else {
            local_15c = (int)local_f4 * 4 + 0x7c;
            local_11c = (int)(short)local_190;
            local_12c = *(int *)(local_184 + (int)local_f4 * 4);
            local_164 = local_120 + -1;
            local_168 = (int)(short)local_188;
            local_16c = (int)(short)local_130;
            local_170 = &local_e8;
            local_174 = (int)local_f4 + 0x1f;
            local_17c = (int)(short)local_1d8 * (int)param_14;
            puVar30 = local_f0;
            local_180 = piVar5;
            local_178 = local_17c;
            do {
              *(int *)(puVar30 + 0x484) = *(int *)(puVar30 + 0x484) * 0xbb38435 + 0x3619636b;
              iVar23 = FUN_00030298(puVar30 + local_15c,local_170,local_18c);
              iVar10 = *(int *)(puVar30 + 0x444);
              sVar4 = (short)local_11c;
              iVar33 = (int)((uint6)((int6)*(int *)(puVar30 + 0x440) * (int6)sVar4 +
                                    (int6)*(int *)(puVar30 + local_174 * 4) * 0x10000) >> 0x10);
              iVar6 = (int)((uint6)((int6)(iVar10 - iVar33) * (int6)sVar4 +
                                   (int6)*(int *)(puVar30 + 0x440) * 0x10000) >> 0x10);
              *(int *)(puVar30 + 0x440) = iVar33;
              iVar33 = (int)((uint6)((int6)iVar33 * (int6)*local_124 + (int6)local_1ac * 0x10000) >>
                            0x10);
              iVar23 = iVar23 * 0x10;
              if (2 < local_120) {
                puVar36 = puVar30;
                psVar13 = local_124;
                while( true ) {
                  iVar25 = *(int *)(puVar36 + 0x448);
                  iVar10 = (int)((uint6)((int6)(iVar25 - iVar6) * (int6)sVar4 +
                                        (int6)iVar10 * 0x10000) >> 0x10);
                  *(int *)(puVar36 + 0x444) = iVar6;
                  *(int *)(puVar36 + 0x448) = iVar10;
                  psVar14 = psVar13 + 1;
                  iVar1 = (int6)iVar6;
                  psVar13 = psVar13 + 2;
                  iVar6 = (int)((uint6)((int6)(*(int *)(puVar36 + 0x44c) - iVar10) * (int6)sVar4 +
                                       (int6)iVar25 * 0x10000) >> 0x10);
                  iVar33 = (int)((uint6)((int6)iVar10 * (int6)*psVar13 +
                                        (int6)(int)((uint6)(iVar1 * *psVar14 +
                                                           (int6)iVar33 * 0x10000) >> 0x10) *
                                        0x10000) >> 0x10);
                  if (puVar30 + (local_1bc + 1) * 8 == puVar36 + 8) break;
                  iVar10 = *(int *)(puVar36 + 0x44c);
                  puVar36 = puVar36 + 8;
                }
              }
              sVar4 = *local_1b0;
              *(int *)(puVar30 + (local_164 + 0x110) * 4) = iVar6;
              iVar25 = (int)((uint6)((int6)*(int *)(puVar30 + 0x480) *
                                     (int6)(short)((uint)local_130 >> 0x10) +
                                    (int6)(int)((ulonglong)
                                                ((longlong)*(int *)(puVar30 + (local_fc + 0xf0) * 4)
                                                * (longlong)(short)local_16c) >> 0x10) * 0x10000) >>
                            0x10);
              iVar10 = (int)((uint6)((int6)*(int *)(puVar30 + 0x480) * (int6)(short)local_168 +
                                    (int6)((int)((uint6)((int6)iVar6 * (int6)sVar4 +
                                                        (int6)iVar33 * 0x10000) >> 0x10) << 1) *
                                    0x10000) >> 0x10);
              local_160 = *(int *)(puVar30 + 0x484);
              iVar6 = ((iVar23 + local_128) - (iVar10 * 4 + iVar25 * 4) >> 3) + 1 >> 1;
              if (*(int *)(puVar30 + 0x484) < 0) {
                iVar6 = iVar6 - local_12c;
              }
              else {
                iVar6 = local_12c - iVar6;
              }
              if (iVar6 < -0x7c00) {
                iVar6 = -0x7c00;
              }
              if (0x77ff < iVar6) {
                iVar6 = 0x7800;
              }
              iVar34 = iVar6 - iVar12;
              iVar33 = iVar34 >> 10;
              sVar4 = (short)iVar6;
              if (iVar33 < 1) {
                if (iVar33 == 0) {
                  sVar4 = sVar4 - (short)local_1f0;
                  iVar33 = iVar12;
                  iVar21 = local_1f0;
                  iVar6 = local_1f4;
                  iVar31 = local_17c;
                }
                else if (iVar33 == -1) {
                  iVar33 = iVar12 + -0x3b0;
                  sVar4 = (short)iVar34;
                  iVar34 = iVar6 - iVar33;
                  iVar21 = iVar12;
                  iVar6 = local_178;
                  iVar31 = local_1ec;
                }
                else {
                  iVar21 = iVar12 + iVar33 * 0x400;
                  iVar33 = iVar21 + 0x50;
                  iVar21 = iVar21 + 0x450;
                  iVar34 = iVar6 - iVar33;
                  sVar4 = sVar4 - (short)iVar21;
                  iVar31 = (int)(short)-(short)iVar33 * (int)param_14;
                  iVar6 = (int)(short)(-0x400 - (short)iVar33) * (int)param_14;
                }
              }
              else {
                iVar21 = iVar12 + iVar33 * 0x400;
                iVar33 = iVar21 + -0x50;
                iVar21 = iVar21 + 0x3b0;
                sVar2 = (short)iVar21;
                iVar34 = iVar6 - iVar33;
                sVar4 = sVar4 - sVar2;
                iVar6 = (int)sVar2 * (int)param_14;
                iVar31 = (int)(short)iVar33 * (int)param_14;
              }
              iVar28 = (int)sVar4 * (int)sVar4 + iVar6 >> 10;
              iVar6 = (int)(short)iVar34 * (int)(short)iVar34 + iVar31 >> 10;
              if (iVar6 < iVar28) {
                iVar34 = *(int *)(puVar30 + 0x48c);
                *piVar5 = iVar33;
                piVar5[6] = iVar21;
                piVar5[1] = iVar6 + iVar34;
                piVar5[7] = iVar28 + iVar34;
                iVar6 = iVar33;
                iVar33 = iVar21;
              }
              else {
                iVar34 = *(int *)(puVar30 + 0x48c);
                piVar5[6] = iVar33;
                *piVar5 = iVar21;
                piVar5[1] = iVar28 + iVar34;
                piVar5[7] = iVar6 + iVar34;
                iVar6 = iVar21;
              }
              if (local_160 < 0) {
                iVar6 = local_100 + iVar6 * -0x10;
                iVar34 = iVar6 + iVar23;
                piVar5[5] = iVar6;
                iVar6 = iVar34 + iVar10 * -4;
                piVar5[2] = iVar34;
                iVar33 = iVar33 * -0x10;
                piVar5[3] = iVar6;
                piVar5[4] = iVar6 + iVar25 * -4;
              }
              else {
                iVar6 = iVar6 * 0x10 + local_100;
                iVar33 = iVar33 << 4;
                iVar34 = iVar23 + iVar6;
                piVar5[5] = iVar6;
                iVar6 = iVar34 + iVar10 * -4;
                piVar5[2] = iVar34;
                piVar5[3] = iVar6;
                piVar5[4] = iVar6 + iVar25 * -4;
              }
              piVar8 = piVar5 + 0xc;
              puVar30 = puVar30 + 0x490;
              iVar33 = iVar33 + local_100;
              piVar5[0xb] = iVar33;
              piVar7 = local_1b8;
              iVar23 = iVar23 + iVar33;
              piVar5[8] = iVar23;
              iVar23 = iVar23 + iVar10 * -4;
              piVar5[9] = iVar23;
              piVar5[10] = iVar23 + iVar25 * -4;
              piVar5 = piVar8;
            } while (piVar7 != piVar8);
            local_fc = local_fc - 1 & 0x1f;
            iVar12 = local_180[1];
            uVar24 = local_f8 + local_fc & 0x1f;
            if (local_ec == 1) {
              iVar12 = *(int *)(local_f0 + (uVar24 + 0x70) * 4);
              puVar30 = local_f0;
            }
            else {
              iVar23 = 0;
              iVar6 = 1;
              piVar5 = local_180;
              do {
                piVar7 = piVar5 + 0xd;
                piVar5 = piVar5 + 0xc;
                if (*piVar7 < iVar12) {
                  iVar23 = iVar6;
                  iVar12 = *piVar7;
                }
                iVar6 = iVar6 + 1;
              } while (local_ec != iVar6);
              iVar12 = *(int *)(local_f0 + iVar23 * 0x490 + (uVar24 + 0x70) * 4);
              puVar30 = local_f0 + iVar23 * 0x490;
            }
            iVar23 = 0;
            puVar36 = local_f0 + uVar24 * 4;
            piVar5 = local_180;
            do {
              piVar7 = (int *)(puVar36 + 0x1c0);
              iVar23 = iVar23 + 1;
              puVar36 = puVar36 + 0x490;
              if (*piVar7 != iVar12) {
                piVar5[1] = piVar5[1] + 0x7ffffff;
                piVar5[7] = piVar5[7] + 0x7ffffff;
              }
              piVar5 = piVar5 + 0xc;
            } while (iVar23 < local_ec);
            iVar23 = 0;
            iVar10 = local_180[1];
            iVar6 = local_180[7];
            piVar5 = local_180;
            if (local_ec < 2) {
              iVar12 = 0;
            }
            else {
              iVar12 = 0;
              iVar33 = 1;
              piVar7 = local_180;
              do {
                if (iVar10 < piVar7[0xd]) {
                  iVar10 = piVar7[0xd];
                  iVar12 = iVar33;
                }
                if (piVar7[0x13] < iVar6) {
                  iVar6 = piVar7[0x13];
                  iVar23 = iVar33;
                }
                iVar33 = iVar33 + 1;
                piVar7 = piVar7 + 0xc;
              } while (local_ec != iVar33);
            }
          }
          if (iVar6 < iVar10) {
            memcpy(local_f0 + (int)(local_f4 + iVar12 * 0x49) * 4,
                   local_f0 + (int)(local_f4 + iVar23 * 0x49) * 4,(int)local_f4 * -4 + 0x490);
            piVar7 = piVar5 + iVar12 * 0xc;
            iVar12 = piVar5[iVar23 * 0xc + 7];
            iVar6 = piVar5[iVar23 * 0xc + 8];
            iVar10 = piVar5[iVar23 * 0xc + 9];
            *piVar7 = piVar5[iVar23 * 0xc + 6];
            piVar7[1] = iVar12;
            piVar7[2] = iVar6;
            piVar7[3] = iVar10;
            iVar12 = piVar5[iVar23 * 0xc + 0xb];
            piVar7[4] = piVar5[iVar23 * 0xc + 10];
            piVar7[5] = iVar12;
          }
          uVar32 = local_1c4;
          if ((int)local_f8 <= (int)local_f4) {
            uVar32 = local_1c4 | 1;
          }
          if (uVar32 == 0) {
            iVar12 = *local_10c;
            iVar23 = *local_108;
          }
          else {
            iVar23 = *(int *)(puVar30 + (uVar24 + 0xb0) * 4);
            iVar12 = aiStack_a8[uVar24];
            *(char *)((param_5 - local_f8) + (int)local_f4) =
                 (char)((*(int *)(puVar30 + (uVar24 + 0x90) * 4) >> 9) + 1 >> 1);
            if (((int)(((uint)((longlong)iVar23 * (longlong)iVar12) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar23 * (longlong)iVar12) >> 0x20) * 0x10000) >>
                7) + 1 < 0x10000) {
              if (((int)(((uint)((longlong)iVar23 * (longlong)iVar12) >> 0x10) +
                        (int)((ulonglong)((longlong)iVar23 * (longlong)iVar12) >> 0x20) * 0x10000)
                  >> 7) + 1 < -0x10000) {
                uVar16 = 0x8000;
              }
              else {
                uVar16 = (undefined2)
                         ((uint)((((int)(((uint)((longlong)iVar23 * (longlong)iVar12) >> 0x10) +
                                        (int)((ulonglong)((longlong)iVar23 * (longlong)iVar12) >>
                                             0x20) * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
              }
            }
            else {
              uVar16 = 0x7fff;
            }
            uVar15 = *(undefined4 *)(puVar30 + (uVar24 + 0xf0) * 4);
            uVar26 = *(undefined4 *)(puVar30 + (uVar24 + 0xd0) * 4);
            iVar12 = *local_10c;
            iVar23 = *local_108;
            *(undefined2 *)(local_1b4 + (int)local_f4 * 2) = uVar16;
            *(undefined4 *)((int)local_118 + ((iVar12 - local_f8) + 0x140) * 4) = uVar15;
            *(undefined4 *)(local_14c + (iVar23 - local_f8) * 4) = uVar26;
          }
          *local_10c = iVar12 + 1;
          *local_108 = iVar23 + 1;
          if (0 < local_ec) {
            puVar36 = local_f0 + local_fc * 4;
            puVar30 = local_f0;
            piVar7 = piVar5;
            do {
              iVar10 = piVar7[2];
              puVar11 = puVar30 + 0x490;
              iVar23 = *piVar7;
              iVar6 = piVar7[4];
              *(int *)(puVar30 + 0x480) = piVar7[3];
              *(int *)(puVar36 + ((int)local_f4 + (0x20 - local_fc)) * 4) = iVar10;
              iVar12 = piVar7[5];
              *(int *)(puVar36 + 0x240) = iVar23;
              *(int *)(puVar36 + 0x2c0) = iVar10;
              *(int *)(puVar36 + 0x3c0) = iVar6;
              *(int *)(puVar36 + 0x340) = iVar12 << 1;
              iVar6 = piVar7[1];
              iVar12 = *(int *)(puVar30 + 0x484) + ((iVar23 >> 9) + 1 >> 1);
              *(int *)(puVar30 + 0x484) = iVar12;
              *(int *)(puVar36 + 0x1c0) = iVar12;
              puVar36 = puVar36 + 0x490;
              *(int *)(puVar30 + 0x48c) = iVar6;
              puVar30 = puVar11;
              piVar7 = piVar7 + 0xc;
            } while (local_1c0 != puVar11);
          }
          aiStack_a8[local_fc] = local_198;
          local_f4 = (undefined **)((int)local_f4 + 1);
        } while (local_f4 != local_114);
      }
      ppuVar22 = local_114;
      if (0 < local_ec) {
        puVar36 = local_f0 + local_ec * 0x490;
        puVar30 = local_f0;
        do {
          puVar11 = puVar30 + 0x490;
          memcpy(puVar30,puVar30 + (int)ppuVar22 * 4,0x80);
          puVar30 = puVar11;
        } while (puVar36 != puVar11);
      }
      local_124 = local_124 + 0x10;
      iVar12 = *local_150;
      local_13c = local_13c + 5;
      local_144 = local_144 + iVar12;
      local_104 = local_104 + 1;
      param_5 = param_5 + iVar12;
      local_140 = (void *)((int)local_140 + iVar12 * 2);
      if (*local_1e0 <= (int)local_104) goto LAB_00023ffc;
      local_110 = (uint)*(char *)(local_1cc + 0x1d);
      piVar5 = (int *)local_1c8;
    } while( true );
  }
  uVar24 = local_f8;
LAB_00024004:
  puVar30 = local_f0;
  iVar12 = *(int *)(local_f0 + 0x48c);
  if ((int)*(uint *)(local_154 + 0x122c) < 2) {
    uVar32 = 0;
    local_100 = 0x440;
    local_fc = 0;
  }
  else {
    uVar27 = 1;
    uVar32 = 0;
    puVar36 = local_f0;
    do {
      piVar5 = (int *)(puVar36 + 0x91c);
      puVar36 = puVar36 + 0x490;
      if (*piVar5 < iVar12) {
        iVar12 = *piVar5;
        uVar32 = uVar27;
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 != *(uint *)(local_154 + 0x122c));
    local_fc = uVar32 * 0x124;
    local_100 = uVar32 * 0x490 + 0x440;
  }
  *(char *)(local_1cc + 0x22) = (char)*(undefined4 *)(local_f0 + (uVar32 * 0x124 + 0x122) * 4);
  iVar12 = *(int *)(param_12 + (*(int *)(local_154 + 0x11fc) + 0x3fffffff) * 4) >> 6;
  uVar27 = local_f8;
  if (0 < (int)local_f8) {
    local_ec = uVar32 * 0x124;
    uVar35 = 0;
    puVar29 = (undefined2 *)((int)local_140 + (local_f8 + 1) * -2);
    puVar36 = (undefined1 *)(~local_f8 + param_5);
    local_f4 = (undefined **)0xffff8000;
    do {
      uVar24 = uVar24 - 1 & 0x1f;
      uVar16 = 0x7fff;
      iVar23 = local_ec + uVar24;
      iVar6 = *(int *)(local_f0 + (iVar23 + 0xb0) * 4);
      puVar36 = puVar36 + 1;
      *puVar36 = (char)((*(int *)(local_f0 + (iVar23 + 0x90) * 4) >> 9) + 1 >> 1);
      if ((((int)(((uint)((longlong)iVar6 * (longlong)iVar12) >> 0x10) +
                 (int)((ulonglong)((longlong)iVar6 * (longlong)iVar12) >> 0x20) * 0x10000) >> 7) + 1
           < 0x10000) &&
         (uVar16 = 0x8000,
         -0x10001 <
         ((int)(((uint)((longlong)iVar6 * (longlong)iVar12) >> 0x10) +
               (int)((ulonglong)((longlong)iVar6 * (longlong)iVar12) >> 0x20) * 0x10000) >> 7) + 1))
      {
        uVar16 = (undefined2)
                 ((uint)((((int)(((uint)((longlong)iVar6 * (longlong)iVar12) >> 0x10) +
                                (int)((ulonglong)((longlong)iVar6 * (longlong)iVar12) >> 0x20) *
                                0x10000) >> 7) + 1) * 0x8000) >> 0x10);
      }
      uVar15 = *(undefined4 *)(local_f0 + (iVar23 + 0xf0) * 4);
      iVar23 = (*(int *)((int)local_118 + 0x110c) - local_f8) + uVar35;
      uVar35 = uVar35 + 1;
      puVar29 = puVar29 + 1;
      *puVar29 = uVar16;
      *(undefined4 *)((int)local_118 + (iVar23 + 0x140) * 4) = uVar15;
      uVar27 = uVar32;
    } while (local_f8 != uVar35);
  }
  local_f8 = uVar27;
  memcpy(local_210,local_f0 + (local_fc + *(int *)(local_154 + 0x1204)) * 4,0x80);
  pvVar9 = local_118;
  iVar12 = local_154;
  piVar7 = (int *)(puVar30 + local_100);
  piVar8 = piVar7 + 0x10;
  piVar5 = local_1e8;
  do {
    iVar23 = *piVar7;
    iVar6 = piVar7[1];
    iVar10 = piVar7[2];
    iVar33 = piVar7[3];
    piVar17 = piVar7 + 4;
    piVar7 = piVar7 + 4;
    *piVar5 = iVar23;
    piVar5[1] = iVar6;
    piVar5[2] = iVar10;
    piVar5[3] = iVar33;
    piVar5 = piVar5 + 4;
  } while (piVar17 != piVar8);
  iVar10 = *(int *)(local_154 + 0x11fc);
  iVar23 = *local_20c;
  *local_214 = *(int *)(local_f0 + (uVar32 * 0x124 + 0x120) * 4);
  iVar6 = *(int *)(local_154 + 0x1208);
  *(int *)((int)local_118 + 0x1104) = param_13[iVar10 + 0x3fffffff];
  memmove(local_118,(void *)((int)local_118 + iVar23 * 2),iVar6 << 1);
  memmove((void *)((int)pvVar9 + 0x500),(void *)((int)pvVar9 + (*local_20c + 0x140) * 4),
          *(int *)(iVar12 + 0x1208) << 2);
  return;
LAB_00023ffc:
  uVar24 = local_fc + local_f8;
  goto LAB_00024004;
}
