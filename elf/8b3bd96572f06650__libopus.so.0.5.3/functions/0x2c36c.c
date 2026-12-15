// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029d2c、FUN_00029fa0、FUN_000286a0、LZCOUNT、FUN_00036c28，操作全局量 LAB_0002d248、LAB_0002c918，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c36c
// 地址：0x2c36c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002c36c(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined2 *puVar1;
  int6 iVar2;
  longlong lVar3;
  undefined1 *puVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  ushort uVar10;
  uint uVar11;
  int *piVar12;
  undefined2 *puVar13;
  undefined2 uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  uint *puVar25;
  int iVar26;
  uint uVar27;
  int aiStack_1e8 [2];
  int local_1e0;
  int local_1dc;
  int *local_1d8;
  undefined1 *local_1d4;
  int local_1d0;
  int local_1cc;
  undefined4 local_1c8;
  int local_1c4;
  int *local_1c0;
  int *local_1bc;
  int *local_1b8;
  int local_1b4;
  int *local_1b0;
  int *local_1ac;
  int local_1a8;
  int local_1a4;
  int *local_1a0;
  uint *local_19c;
  uint *local_198;
  int local_194;
  int local_190;
  int *local_18c;
  int local_188;
  uint *local_184;
  int *local_180;
  int *local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  uint *local_168;
  uint *local_164;
  uint *local_160;
  int local_15c;
  uint local_158;
  int local_154;
  int local_150;
  uint *local_14c;
  int local_148;
  int *local_144;
  uint *local_140;
  int local_13c;
  uint local_134;
  uint local_130;
  undefined1 auStack_12c [60];
  uint uStack_f0;
  int local_ec [15];
  uint auStack_b0 [17];
  int local_6c [18];

  iVar22 = *(int *)(param_1 + 0x128c);
  local_19c = &local_134;
  local_1a8 = param_4 + *(int *)(param_1 + 0x1210) * -2;
  param_2[0x78] = *(int *)(param_1 + 0x1278) + *(int *)(param_1 + 0x127c) >> 2;
  local_134 = 0;
  local_194 = param_1;
  local_18c = param_2;
  iVar6 = FUN_00029d2c((iVar22 + -0xa00 >> 3) + 1 >> 1);
  puVar8 = local_19c;
  iVar15 = *(int *)(local_194 + 0x1264);
  iVar6 = iVar6 >> 1;
  param_2[0x79] = iVar6;
  if (iVar15 == 0) {
    iVar15 = 0x100 - *(int *)(local_194 + 0x11cc);
    iVar22 = (int)((uint6)((int6)((short)((ulonglong)
                                          ((longlong)(iVar15 * 0x100) * (longlong)(short)iVar15) >>
                                         0x10) * -8) *
                           (int6)(short)((ulonglong)
                                         ((longlong)(param_2[0x78] + 0x4000) *
                                         (longlong)(short)iVar6) >> 0x10) + (int6)iVar22 * 0x10000)
                  >> 0x10);
  }
  if (*(char *)(local_194 + 0x12bd) == '\x02') {
    local_1e0 = (int)((uint6)((int6)(short)*(undefined4 *)(local_194 + 0x262c) * 0x200 +
                             (int6)iVar22 * 0x10000) >> 0x10);
    *(undefined1 *)(local_194 + 0x12be) = 0;
    local_18c[0x7a] = 0;
  }
  else {
    iVar6 = *(int *)(local_194 + 0x11f8);
    iVar15 = iVar6 << 1;
    local_13c = local_18c[0x78];
    local_144 = (int *)((uint6)((int6)(int)((uint6)((int6)(short)*(undefined4 *)(local_194 + 0x128c)
                                                    * -0x1999a + 0xc000000) >> 0x10) *
                                (int6)(short)(0x4000 - (short)local_13c) + (int6)iVar22 * 0x10000)
                       >> 0x10);
    if ((short)*(undefined4 *)(local_194 + 0x11fc) * 5 < 2) {
      iVar22 = -0x280;
    }
    else {
      FUN_00029fa0(&local_130,local_19c,param_3,iVar15);
      iVar21 = 0;
      local_130 = (iVar15 >> (*puVar8 & 0xff)) + local_130;
      iVar22 = 0;
      local_1a0 = (int *)(local_194 + 0x11fc);
      local_19c = puVar8;
      local_198 = &local_130;
      local_13c = FUN_000286a0();
      puVar9 = local_198;
      puVar8 = local_19c;
      local_140 = (uint *)(iVar6 << 2);
      while( true ) {
        iVar21 = iVar21 + 1;
        param_3 = param_3 + (int)local_140;
        if (((short)*local_1a0 * 5) / 2 <= iVar21) break;
        FUN_00029fa0(puVar9,puVar8,param_3,iVar15);
        *puVar9 = (iVar15 >> (*puVar8 & 0xff)) + *puVar9;
        iVar6 = FUN_000286a0();
        local_13c = iVar6 - local_13c;
        if (local_13c < 0) {
          local_13c = -local_13c;
        }
        iVar22 = iVar22 + local_13c;
        local_13c = iVar6;
      }
      iVar22 = iVar22 + -0x280;
    }
    iVar15 = FUN_00029d2c((int)((ulonglong)((longlong)iVar22 * 0x199a) >> 0x10));
    iVar15 = iVar15 >> 7;
    local_18c[0x7a] = iVar15;
    *(bool *)(local_194 + 0x12be) = iVar15 < 0xc1;
    iVar6 = local_18c[0x79];
    local_1e0 = (int)((uint6)((int6)(short)((short)iVar15 + -0x80) * 0x10000 +
                             (int6)(int)local_144 * 0x10000) >> 0x10);
  }
  iVar15 = (int)((ulonglong)((longlong)local_18c[0x7b] * 0x42) >> 0x10);
  lVar3 = (longlong)iVar15 * (longlong)iVar15;
  uVar18 = (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + 0x10000 + ((uint)lVar3 >> 0x10);
  uVar23 = LZCOUNT((uVar18 ^ (int)uVar18 >> 0x1f) - ((int)uVar18 >> 0x1f)) - 1;
  iVar21 = uVar18 << (uVar23 & 0xff);
  iVar22 = -uVar23;
  sVar5 = FUN_00036c28(0x1fffffff,iVar21 >> 0x10);
  iVar15 = (int)((ulonglong)((longlong)sVar5 * 0x79998000) >> 0x10);
  uVar18 = iVar22 + 0x1c;
  iVar15 = (int)((uint6)((int6)((int)((ulonglong)((longlong)iVar21 * (longlong)iVar15) >> 0x20) * -8
                               + 0x79998000) * (int6)sVar5 + (int6)iVar15 * 0x10000) >> 0x10);
  if ((int)uVar18 < 0) {
    uVar18 = 0x10 - (iVar22 + 0x2c);
    iVar21 = -0x80000000 >> (uVar18 & 0xff);
    iVar22 = 0x7fffffff >> (uVar18 & 0xff);
    if (iVar22 < iVar21) {
      if (iVar21 < iVar15) {
        iVar15 = iVar21;
      }
      else if (iVar15 < iVar22) {
        iVar15 = iVar22;
      }
    }
    else if (iVar22 < iVar15) {
      iVar15 = iVar22;
    }
    else if (iVar15 < iVar21) {
      iVar15 = iVar21;
    }
    iVar15 = iVar15 << (uVar18 & 0xff);
  }
  else if ((int)uVar18 < 0x20) {
    iVar15 = iVar15 >> (uVar18 & 0xff);
  }
  else {
    iVar15 = 0;
  }
  piVar16 = (int *)(local_194 + 0x1260);
  iVar22 = (int)((ulonglong)((longlong)((short)iVar6 * -3 + 0x10000) * 0x28f) >> 0x10);
  local_1c4 = iVar22 + iVar15;
  local_1ac = piVar16;
  local_1c8 = FUN_00036c28((iVar15 - iVar22) * 0x4000,local_1c4 >> 2);
  iVar15 = *piVar16;
  if (iVar15 < 1) {
    local_1dc = 0;
  }
  else {
    local_1dc = (int)((uint6)((int6)iVar6 * 0xa3d + (int6)iVar15 * 0x10000) >> 0x10);
  }
  iVar15 = *(int *)(local_194 + 0x1214);
  iVar6 = -(iVar15 * 2 + 7U & 0xfffffff8);
  local_1a4 = (int)aiStack_1e8 + iVar6 + 8;
  if (0 < *(int *)(local_194 + 0x11fc)) {
    puVar8 = auStack_b0 + 1;
    local_178 = -local_1dc;
    local_13c = (int)(short)local_1dc;
    iVar2 = (int6)local_178 * (int6)(short)local_1dc + 0x100000000;
    local_1b4 = (int)((uint6)iVar2 >> 0x10);
    local_17c = (int *)(local_194 + 0x1234);
    local_1bc = (int *)(local_194 + 0x1214);
    local_1b0 = local_18c + 0x67;
    local_1cc = local_1b4;
    if (iVar2 < 0) {
      local_1cc = -local_1b4;
    }
    local_1d8 = (int *)(local_194 + 0x11f8);
    local_198 = &local_130;
    local_1a0 = (int *)(local_194 + 0x11fc);
    local_1c0 = (int *)(local_194 + 0x1204);
    local_1b8 = local_6c;
    local_1d4 = auStack_12c;
    local_144 = local_ec;
    local_1d0 = LZCOUNT(local_1cc);
    local_190 = 0;
    local_188 = local_1cc;
    local_170 = local_1d0;
    local_16c = local_1b4;
    do {
      iVar21 = local_1a4;
      iVar22 = local_1a8;
      iVar17 = *local_1d8;
      iVar19 = iVar15 + iVar17 * -3 >> 1;
      FUN_0002e33c(local_1a4,local_1a8,1,iVar19);
      local_1a4 = iVar21;
      memcpy((void *)(iVar19 * 2 + iVar21),(void *)(iVar22 + iVar19 * 2),iVar17 * 6);
      iVar15 = (iVar17 * 3 + iVar19) * 2;
      FUN_0002e33c(iVar15 + iVar21,iVar22 + iVar15,2,iVar19);
      puVar9 = local_19c;
      iVar17 = local_1a4;
      iVar15 = local_1dc;
      local_1a8 = iVar22 + *local_1c0 * 2;
      iVar22 = *local_17c;
      if (*local_1ac < 1) {
        *(undefined4 *)((int)aiStack_1e8 + iVar6 + 4) = param_5;
        iVar15 = *local_1bc;
        *(int *)((int)aiStack_1e8 + iVar6) = iVar22 + 1;
        FUN_0002e3f0(local_1b8,puVar9,iVar17,iVar15);
      }
      else {
        iVar17 = *local_1bc;
        *(int *)((int)aiStack_1e8 + iVar6 + 4) = iVar22;
        piVar16 = local_1b8;
        *(int *)((int)aiStack_1e8 + iVar6) = iVar17;
        FUN_0002e18c(piVar16,puVar9,iVar21,iVar15);
      }
      piVar16 = local_17c;
      puVar4 = local_1d4;
      iVar15 = (int)((ulonglong)((longlong)(local_6c[0] >> 4) * 0x34) >> 0x10);
      if (iVar15 < 1) {
        local_6c[0] = local_6c[0] + 1;
      }
      else {
        local_6c[0] = local_6c[0] + iVar15;
      }
      uVar18 = FUN_0002ff64(local_1d4,local_1b8,*local_17c);
      puVar9 = local_198;
      iVar15 = *piVar16;
      *local_198 = uVar18;
      FUN_0002ef40(puVar8,puVar4,iVar15);
      uVar23 = *local_19c;
      uVar18 = -uVar23;
      if ((int)(uVar23 << 0x1f) < 0) {
        uVar18 = ~uVar23;
        uVar23 = (int)*local_198 >> 1;
        *local_198 = uVar23;
      }
      else {
        uVar23 = *puVar9;
      }
      if ((int)uVar23 < 1) {
        iVar15 = 0;
      }
      else {
        uVar7 = LZCOUNT(uVar23);
        uVar11 = 0x18 - uVar7;
        if (uVar11 == 0) {
          uVar10 = (ushort)uVar23 & 0x7f;
          iVar15 = 0xb486;
        }
        else {
          if ((int)uVar11 < 0) {
            uVar11 = 0x38 - uVar7;
          }
          uVar10 = ((ushort)(uVar23 >> (uVar11 & 0x1f)) | (ushort)(uVar23 << 0x20 - (uVar11 & 0x1f))
                   ) & 0x7f;
          iVar15 = 0xb486;
          if ((uVar7 & 1) != 0) {
            iVar15 = 0x8000;
          }
        }
        iVar15 = iVar15 >> ((int)uVar7 >> 1);
        iVar15 = (int)((uint6)((int6)iVar15 * (int6)(short)(uVar10 * 0xd5) + (int6)iVar15 * 0x10000)
                      >> 0x10);
      }
      uVar18 = 0x10 - ((int)uVar18 >> 1);
      iVar21 = -0x80000000 >> (uVar18 & 0xff);
      iVar22 = 0x7fffffff >> (uVar18 & 0xff);
      if (iVar22 < iVar21) {
        if (iVar15 <= iVar21) {
          if (iVar22 < iVar15) {
            iVar22 = iVar15;
          }
          iVar21 = iVar22;
        }
      }
      else if (iVar22 < iVar15) {
        iVar21 = iVar22;
      }
      else if (iVar21 < iVar15) {
        iVar21 = iVar15;
      }
      uVar18 = iVar21 << (uVar18 & 0xff);
      local_18c[local_190] = uVar18;
      iVar15 = *local_17c;
      if (0 < *local_1ac) {
        uVar23 = auStack_b0[iVar15];
        if (1 < iVar15) {
          puVar9 = puVar8 + iVar15 + -1;
          do {
            puVar9 = puVar9 + -1;
            uVar23 = (uint)((uint6)((int6)(int)uVar23 * (int6)(short)local_178 +
                                   (int6)(int)*puVar9 * 0x10000) >> 0x10);
          } while (puVar8 != puVar9);
        }
        uVar23 = (uint)((uint6)((int6)(int)uVar23 * (int6)(short)local_13c + 0x10000000000) >> 0x10)
        ;
        iVar17 = LZCOUNT((uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f));
        uVar7 = iVar17 - 1;
        iVar21 = uVar23 << (uVar7 & 0xff);
        uVar7 = 0x15 - uVar7;
        iVar22 = FUN_00036c28(0x1fffffff,iVar21 >> 0x10);
        lVar3 = (longlong)
                ((int)((ulonglong)((longlong)iVar21 * (longlong)(short)iVar22) >> 0x10) * -8) *
                (longlong)iVar22;
        iVar22 = (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + iVar22 * 0x10000 +
                 ((uint)lVar3 >> 0x10);
        if ((int)uVar7 < 1) {
          uVar23 = iVar17 - 0x16;
          iVar21 = -0x80000000 >> (uVar23 & 0xff);
          iVar17 = 0x7fffffff >> (uVar23 & 0xff);
          if (iVar17 < iVar21) {
            iVar19 = iVar21;
            if (iVar21 < iVar22) {
LAB_0002d248:
              iVar22 = iVar19 << (uVar23 & 0xff);
            }
            else {
              if (iVar22 < iVar17) {
                iVar22 = iVar17;
              }
              iVar22 = iVar22 << (uVar23 & 0xff);
            }
          }
          else {
            iVar19 = iVar17;
            if (iVar17 < iVar22) goto LAB_0002d248;
            if (iVar21 < iVar22) {
              iVar21 = iVar22;
            }
            iVar22 = iVar21 << (uVar23 & 0xff);
          }
        }
        else if ((int)uVar7 < 0x20) {
          iVar22 = iVar22 >> (uVar7 & 0xff);
        }
        else {
          iVar22 = 0;
        }
        lVar3 = (longlong)(int)((uVar18 & 1) + ((int)uVar18 >> 1)) * (longlong)iVar22;
        if ((int)((int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10)) < 0x3fffffff) {
          local_18c[local_190] =
               (int)((ulonglong)((longlong)(int)uVar18 * (longlong)iVar22) >> 0x20) * 0x10000 +
               ((uint)((longlong)(int)uVar18 * (longlong)iVar22) >> 0x10);
        }
        else {
          local_18c[local_190] = 0x7fffffff;
        }
      }
      FUN_000284fc(puVar8,iVar15,local_1c4);
      piVar12 = local_144;
      piVar16 = local_17c;
      iVar15 = *local_17c;
      memcpy(local_144,puVar8,iVar15 << 2);
      FUN_000284fc(piVar12,iVar15,local_1c8);
      iVar15 = FUN_00028a24(puVar8,*piVar16);
      uVar18 = FUN_00028a24(piVar12,*piVar16);
      uVar23 = (int)((ulonglong)((longlong)iVar15 * 0x599a) >> 0x10) << 1;
      iVar15 = LZCOUNT((uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f));
      *local_198 = uVar18;
      uVar7 = LZCOUNT((uVar18 ^ (int)uVar18 >> 0x1f) - ((int)uVar18 >> 0x1f)) - 1;
      iVar17 = uVar18 << (uVar7 & 0xff);
      iVar22 = uVar23 << (iVar15 - 1U & 0xff);
      iVar21 = (iVar15 + 0x1c) - uVar7;
      sVar5 = FUN_00036c28(0x1fffffff,iVar17 >> 0x10);
      iVar15 = (int)((ulonglong)((longlong)iVar22 * (longlong)sVar5) >> 0x10);
      iVar15 = (int)((uint6)((int6)(iVar22 + (int)((ulonglong)((longlong)iVar17 * (longlong)iVar15)
                                                  >> 0x20) * -8) * (int6)sVar5 +
                            (int6)iVar15 * 0x10000) >> 0x10);
      uVar18 = iVar21 - 0xe;
      if ((int)uVar18 < 0) {
        uVar18 = 0xe - iVar21;
        iVar22 = -0x80000000 >> (uVar18 & 0xff);
        iVar21 = 0x7fffffff >> (uVar18 & 0xff);
        if (iVar21 < iVar22) {
          if (iVar22 < iVar15) {
          }
          else {
            iVar22 = iVar15;
            if (iVar15 < iVar21) {
              iVar22 = iVar21;
            }
          }
        }
        else {
          if (iVar15 <= iVar21) {
            if (iVar15 < iVar22) {
              iVar15 = iVar22;
            }
            iVar15 = (iVar15 << (uVar18 & 0xff)) + 0x1333;
            goto LAB_0002c918;
          }
          iVar22 = iVar21;
        }
        iVar15 = (iVar22 << (uVar18 & 0xff)) + 0x1333;
      }
      else if ((int)uVar18 < 0x20) {
        iVar15 = (iVar15 >> (uVar18 & 0xff)) + 0x1333;
      }
      else {
        iVar15 = 0x1333;
      }
LAB_0002c918:
      *local_1b0 = iVar15;
      local_158 = *local_17c;
      local_174 = local_158 + -1;
      if (0 < local_174) {
        piVar16 = local_144 + local_158 + 0x3fffffff;
        puVar9 = puVar8 + local_158 + 0x3fffffff;
        do {
          puVar20 = puVar9 + -1;
          piVar12 = piVar16 + -1;
          iVar15 = *piVar16;
          *puVar20 = (uint)((uint6)((int6)(int)*puVar9 * (int6)(short)local_178 +
                                   (int6)(int)*puVar20 * 0x10000) >> 0x10);
          *piVar12 = (int)((uint6)((int6)iVar15 * (int6)(short)local_178 + (int6)*piVar12 * 0x10000)
                          >> 0x10);
          piVar16 = piVar12;
          puVar9 = puVar20;
        } while (puVar8 != puVar20);
      }
      uVar18 = auStack_b0[1];
      uVar23 = (uint)((uint6)((int6)(int)auStack_b0[1] * (int6)(short)local_13c + 0x10000000000) >>
                     0x10);
      uVar7 = LZCOUNT((uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f)) - 1;
      iVar19 = uVar23 << (uVar7 & 0xff);
      iVar21 = local_1b4 << (local_1d0 - 1U & 0xff);
      iVar17 = (local_1d0 + 0x1c) - uVar7;
      local_1b0 = local_1b0 + 1;
      sVar5 = FUN_00036c28(0x1fffffff,iVar19 >> 0x10);
      iVar22 = local_ec[0];
      uVar23 = iVar17 - 0x18;
      iVar15 = (int)((ulonglong)((longlong)iVar21 * (longlong)sVar5) >> 0x10);
      iVar15 = (int)((uint6)((int6)(iVar21 + (int)((ulonglong)((longlong)iVar19 * (longlong)iVar15)
                                                  >> 0x20) * -8) * (int6)sVar5 +
                            (int6)iVar15 * 0x10000) >> 0x10);
      if ((int)uVar23 < 0) {
        uVar23 = 0x18 - iVar17;
        iVar21 = -0x80000000 >> (uVar23 & 0xff);
        iVar17 = 0x7fffffff >> (uVar23 & 0xff);
        if (iVar17 < iVar21) {
          iVar19 = iVar21;
          if (iVar21 < iVar15) {
LAB_0002d03c:
            uVar23 = iVar19 << (uVar23 & 0xff);
          }
          else {
            if (iVar15 < iVar17) {
              iVar15 = iVar17;
            }
            uVar23 = iVar15 << (uVar23 & 0xff);
          }
        }
        else {
          iVar19 = iVar17;
          if (iVar17 < iVar15) goto LAB_0002d03c;
          if (iVar21 < iVar15) {
            iVar21 = iVar15;
          }
          uVar23 = iVar21 << (uVar23 & 0xff);
        }
      }
      else if ((int)uVar23 < 0x20) {
        uVar23 = iVar15 >> (uVar23 & 0xff);
      }
      else {
        uVar23 = 0;
      }
      uVar7 = (uint)((uint6)((int6)local_ec[0] * (int6)(short)local_13c + 0x10000000000) >> 0x10);
      local_140 = (uint *)(LZCOUNT((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) + -1);
      iVar19 = uVar7 << ((uint)local_140 & 0xff);
      iVar15 = LZCOUNT(local_1cc);
      iVar21 = local_1b4 << (iVar15 - 1U & 0xff);
      sVar5 = FUN_00036c28(0x1fffffff,iVar19 >> 0x10);
      uVar7 = local_158;
      iVar17 = (iVar15 + 0x1c) - (int)local_140;
      iVar15 = (int)((ulonglong)((longlong)iVar21 * (longlong)sVar5) >> 0x10);
      uVar11 = iVar17 - 0x18;
      iVar15 = (int)((uint6)((int6)(iVar21 + (int)((ulonglong)((longlong)iVar19 * (longlong)iVar15)
                                                  >> 0x20) * -8) * (int6)sVar5 +
                            (int6)iVar15 * 0x10000) >> 0x10);
      if ((int)uVar11 < 0) {
        uVar11 = 0x18 - iVar17;
        iVar21 = -0x80000000 >> (uVar11 & 0xff);
        iVar17 = 0x7fffffff >> (uVar11 & 0xff);
        if (iVar17 < iVar21) {
          if (iVar21 < iVar15) {
          }
          else {
            iVar21 = iVar15;
            if (iVar15 < iVar17) {
              iVar21 = iVar17;
            }
          }
        }
        else {
          if (iVar15 <= iVar17) {
            if (iVar15 < iVar21) {
              iVar15 = iVar21;
            }
            uVar11 = iVar15 << (uVar11 & 0xff);
            goto LAB_0002ca36;
          }
          iVar21 = iVar17;
        }
        uVar11 = iVar21 << (uVar11 & 0xff);
      }
      else if ((int)uVar11 < 0x20) {
        uVar11 = iVar15 >> (uVar11 & 0xff);
      }
      else {
        uVar11 = 0;
      }
LAB_0002ca36:
      if (0 < (int)local_158) {
        local_160 = puVar8 + local_158;
        piVar16 = local_144;
        puVar9 = puVar8;
        while( true ) {
          puVar20 = puVar9 + 1;
          *puVar9 = ((uint)((longlong)(int)uVar23 * (longlong)(int)uVar18) >> 0x10) +
                    (int)((ulonglong)((longlong)(int)uVar23 * (longlong)(int)uVar18) >> 0x20) *
                    0x10000;
          *piVar16 = ((uint)((longlong)(int)uVar11 * (longlong)iVar22) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)uVar11 * (longlong)iVar22) >> 0x20) * 0x10000;
          if (local_160 == puVar20) break;
          uVar18 = *puVar20;
          iVar22 = piVar16[1];
          piVar16 = piVar16 + 1;
          puVar9 = puVar20;
        }
        local_14c = puVar8 + local_158 + -1;
        local_184 = puVar8 + local_158 + -1;
        local_180 = local_144 + local_158 + -1;
        local_154 = local_16c << (local_170 - 1U & 0xff);
        local_164 = &uStack_f0;
        local_168 = auStack_b0;
        local_150 = 0;
        local_148 = 0;
        local_140 = puVar8;
        do {
          puVar25 = local_164;
          puVar20 = local_168;
          iVar22 = -1;
          iVar15 = 0;
          puVar9 = local_164;
          puVar8 = local_168;
          do {
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
            uVar18 = (int)*puVar8 >> 0x1f;
            uVar27 = (int)*puVar9 >> 0x1f;
            iVar21 = (*puVar8 ^ uVar18) - uVar18;
            iVar17 = (*puVar9 ^ uVar27) - uVar27;
            if (iVar21 < iVar17) {
              iVar21 = iVar17;
            }
            if (iVar22 < iVar21) {
              iVar22 = iVar21;
              iVar21 = iVar15;
            }
            else {
              iVar21 = local_150;
            }
            iVar15 = iVar15 + 1;
            local_150 = iVar21;
          } while (uVar7 != iVar15);
          if (iVar22 < 0x3ffbe78) break;
          if (uVar7 != 1) {
            piVar16 = local_144;
            puVar8 = local_140;
            do {
              uVar27 = *puVar8;
              puVar9 = puVar8 + 1;
              uVar18 = *puVar9;
              *piVar16 = (int)((uint6)((int6)piVar16[1] * (int6)(short)local_13c +
                                      (int6)*piVar16 * 0x10000) >> 0x10);
              *puVar8 = (uint)((uint6)((int6)(int)uVar18 * (int6)(short)local_13c +
                                      (int6)(int)uVar27 * 0x10000) >> 0x10);
              piVar16 = piVar16 + 1;
              puVar8 = puVar9;
            } while (local_14c != puVar9);
          }
          local_15c = LZCOUNT((uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f));
          local_158 = local_15c - 1;
          iVar17 = uVar23 << (local_158 & 0xff);
          iVar15 = FUN_00036c28(0x1fffffff,iVar17 >> 0x10);
          local_158 = 0x1d - local_158;
          lVar3 = (longlong)
                  ((int)((ulonglong)((longlong)iVar17 * (longlong)(short)iVar15) >> 0x10) * -8) *
                  (longlong)iVar15;
          iVar15 = (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + iVar15 * 0x10000 +
                   ((uint)lVar3 >> 0x10);
          if ((int)local_158 < 1) {
            uVar18 = local_15c - 0x1e;
            iVar17 = -0x80000000 >> (uVar18 & 0xff);
            iVar19 = 0x7fffffff >> (uVar18 & 0xff);
            if (iVar19 < iVar17) {
              if (iVar17 < iVar15) {
                iVar15 = iVar17;
              }
              else if (iVar15 < iVar19) {
                iVar15 = iVar19;
              }
            }
            else if (iVar19 < iVar15) {
              iVar15 = iVar19;
            }
            else if (iVar15 < iVar17) {
              iVar15 = iVar17;
            }
            iVar15 = iVar15 << (uVar18 & 0xff);
          }
          else if ((int)local_158 < 0x20) {
            iVar15 = iVar15 >> (local_158 & 0xff);
          }
          else {
            iVar15 = 0;
          }
          local_15c = LZCOUNT((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f));
          local_158 = local_15c - 1;
          iVar19 = uVar11 << (local_158 & 0xff);
          iVar17 = FUN_00036c28(0x1fffffff,iVar19 >> 0x10);
          uVar18 = 0x1d - local_158;
          lVar3 = (longlong)
                  ((int)((ulonglong)((longlong)iVar19 * (longlong)(short)iVar17) >> 0x10) * -8) *
                  (longlong)iVar17;
          iVar17 = (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + iVar17 * 0x10000 +
                   ((uint)lVar3 >> 0x10);
          if ((int)uVar18 < 1) {
            uVar18 = local_15c - 0x1e;
            iVar19 = -0x80000000 >> (uVar18 & 0xff);
            iVar26 = 0x7fffffff >> (uVar18 & 0xff);
            if (iVar26 < iVar19) {
              if ((iVar17 <= iVar19) && (iVar19 = iVar17, iVar17 < iVar26)) {
                iVar19 = iVar26;
              }
            }
            else if (iVar26 < iVar17) {
              iVar19 = iVar26;
            }
            else if (iVar19 < iVar17) {
              iVar19 = iVar17;
            }
            iVar17 = iVar19 << (uVar18 & 0xff);
          }
          else if ((int)uVar18 < 0x20) {
            iVar17 = iVar17 >> (uVar18 & 0xff);
          }
          else {
            iVar17 = 0;
          }
          do {
            puVar20 = puVar20 + 1;
            puVar25 = puVar25 + 1;
            uVar18 = *puVar25;
            *puVar20 = ((uint)((longlong)iVar15 * (longlong)(int)*puVar20) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar15 * (longlong)(int)*puVar20) >> 0x20) *
                       0x10000;
            *puVar25 = ((uint)((longlong)iVar17 * (longlong)(int)uVar18) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar17 * (longlong)(int)uVar18) >> 0x20) *
                       0x10000;
          } while (local_14c != puVar20);
          iVar17 = iVar21 * iVar22 + iVar22;
          uVar23 = LZCOUNT(iVar17) - 1;
          iVar17 = iVar17 << (uVar23 & 0xff);
          uVar18 = (uint)((ulonglong)
                          ((longlong)(iVar22 + -0x3ffbe77) *
                          (longlong)(short)((short)local_148 * 0x66 + 0x333)) >> 0x10);
          iVar15 = LZCOUNT((uVar18 ^ (int)uVar18 >> 0x1f) - ((int)uVar18 >> 0x1f));
          iVar22 = uVar18 << (iVar15 - 1U & 0xff);
          sVar5 = FUN_00036c28(0x1fffffff,iVar17 >> 0x10);
          iVar21 = (iVar15 + 0x1c) - uVar23;
          iVar15 = (int)((ulonglong)((longlong)iVar22 * (longlong)sVar5) >> 0x10);
          uVar18 = iVar21 - 0x16;
          iVar15 = (int)((uint6)((int6)(iVar22 + (int)((ulonglong)
                                                       ((longlong)iVar17 * (longlong)iVar15) >> 0x20
                                                      ) * -8) * (int6)sVar5 + (int6)iVar15 * 0x10000
                                ) >> 0x10);
          if ((int)uVar18 < 0) {
            uVar18 = 0x16 - iVar21;
            iVar22 = -0x80000000 >> (uVar18 & 0xff);
            iVar21 = 0x7fffffff >> (uVar18 & 0xff);
            if (iVar21 < iVar22) {
              if (iVar22 < iVar15) {
                iVar15 = iVar22;
              }
              else if (iVar15 < iVar21) {
                iVar15 = iVar21;
              }
            }
            else if (iVar21 < iVar15) {
              iVar15 = iVar21;
            }
            else if (iVar15 < iVar22) {
              iVar15 = iVar22;
            }
            iVar15 = 0xfd71 - (iVar15 << (uVar18 & 0xff));
          }
          else if ((int)uVar18 < 0x20) {
            iVar15 = 0xfd71 - (iVar15 >> (uVar18 & 0xff));
          }
          else {
            iVar15 = 0xfd71;
          }
          FUN_000284fc(local_140,uVar7,iVar15);
          FUN_000284fc(local_144,uVar7,iVar15);
          uVar18 = auStack_b0[1];
          if (0 < local_174) {
            piVar16 = local_180;
            puVar8 = local_184;
            do {
              puVar9 = puVar8 + -1;
              piVar12 = piVar16 + -1;
              iVar15 = *piVar16;
              *puVar9 = (uint)((uint6)((int6)(int)*puVar8 * (int6)(short)local_178 +
                                      (int6)(int)*puVar9 * 0x10000) >> 0x10);
              *piVar12 = (int)((uint6)((int6)iVar15 * (int6)(short)local_178 +
                                      (int6)*piVar12 * 0x10000) >> 0x10);
              piVar16 = piVar12;
              puVar8 = puVar9;
            } while (local_140 != puVar9);
          }
          uVar23 = (uint)((uint6)((int6)(int)auStack_b0[1] * (int6)(short)local_13c + 0x10000000000)
                         >> 0x10);
          uVar11 = LZCOUNT((uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f)) - 1;
          iVar21 = uVar23 << (uVar11 & 0xff);
          sVar5 = FUN_00036c28(0x1fffffff,iVar21 >> 0x10);
          iVar22 = (local_170 + 0x1c) - uVar11;
          iVar15 = (int)((ulonglong)((longlong)local_154 * (longlong)sVar5) >> 0x10);
          uVar23 = iVar22 - 0x18;
          iVar15 = (int)((uint6)((int6)(local_154 +
                                       (int)((ulonglong)((longlong)iVar21 * (longlong)iVar15) >>
                                            0x20) * -8) * (int6)sVar5 + (int6)iVar15 * 0x10000) >>
                        0x10);
          if ((int)uVar23 < 0) {
            uVar23 = 0x18 - iVar22;
            iVar22 = -0x80000000 >> (uVar23 & 0xff);
            iVar21 = 0x7fffffff >> (uVar23 & 0xff);
            if (iVar21 < iVar22) {
              if (iVar15 <= iVar22) {
                if (iVar15 < iVar21) {
                  iVar15 = iVar21;
                }
                iVar22 = iVar15;
              }
            }
            else if (iVar21 < iVar15) {
              iVar22 = iVar21;
            }
            else if (iVar22 < iVar15) {
              iVar22 = iVar15;
            }
            uVar23 = iVar22 << (uVar23 & 0xff);
          }
          else if ((int)uVar23 < 0x20) {
            uVar23 = iVar15 >> (uVar23 & 0xff);
          }
          else {
            uVar23 = 0;
          }
          uVar27 = (uint)((uint6)((int6)local_ec[0] * (int6)(short)local_13c + 0x10000000000) >>
                         0x10);
          local_158 = local_ec[0];
          uVar11 = LZCOUNT((uVar27 ^ (int)uVar27 >> 0x1f) - ((int)uVar27 >> 0x1f)) - 1;
          iVar21 = uVar27 << (uVar11 & 0xff);
          iVar22 = (LZCOUNT(local_188) + 0x1c) - uVar11;
          iVar17 = local_16c << (LZCOUNT(local_188) - 1U & 0xff);
          sVar5 = FUN_00036c28(0x1fffffff,iVar21 >> 0x10);
          uVar11 = iVar22 - 0x18;
          iVar15 = (int)((ulonglong)((longlong)iVar17 * (longlong)sVar5) >> 0x10);
          iVar15 = (int)((uint6)((int6)(iVar17 + (int)((ulonglong)
                                                       ((longlong)iVar21 * (longlong)iVar15) >> 0x20
                                                      ) * -8) * (int6)sVar5 + (int6)iVar15 * 0x10000
                                ) >> 0x10);
          if ((int)uVar11 < 0) {
            uVar11 = 0x18 - iVar22;
            iVar22 = -0x80000000 >> (uVar11 & 0xff);
            iVar21 = 0x7fffffff >> (uVar11 & 0xff);
            if (iVar21 < iVar22) {
              if (iVar22 < iVar15) {
                iVar15 = iVar22;
              }
              else if (iVar15 < iVar21) {
                iVar15 = iVar21;
              }
            }
            else if (iVar21 < iVar15) {
              iVar15 = iVar21;
            }
            else if (iVar15 < iVar22) {
              iVar15 = iVar22;
            }
            uVar11 = iVar15 << (uVar11 & 0xff);
          }
          else if ((int)uVar11 < 0x20) {
            uVar11 = iVar15 >> (uVar11 & 0xff);
          }
          else {
            uVar11 = 0;
          }
          puVar8 = local_140;
          uVar27 = local_158;
          piVar16 = local_144;
          while( true ) {
            *piVar16 = ((uint)((longlong)(int)uVar11 * (longlong)(int)uVar27) >> 0x10) +
                       (int)((ulonglong)((longlong)(int)uVar11 * (longlong)(int)uVar27) >> 0x20) *
                       0x10000;
            puVar9 = puVar8 + 1;
            *puVar8 = ((uint)((longlong)(int)uVar23 * (longlong)(int)uVar18) >> 0x10) +
                      (int)((ulonglong)((longlong)(int)uVar23 * (longlong)(int)uVar18) >> 0x20) *
                      0x10000;
            if (local_160 == puVar9) break;
            uVar18 = *puVar9;
            uVar27 = piVar16[1];
            puVar8 = puVar9;
            piVar16 = piVar16 + 1;
          }
          local_148 = local_148 + 1;
        } while (local_148 != 10);
        iVar15 = *local_17c;
        puVar8 = local_140;
        if (0 < iVar15) {
          puVar9 = local_164;
          puVar13 = (undefined2 *)((int)local_18c + local_190 * 0x20 + 0x8a);
          puVar20 = local_168;
          do {
            puVar9 = puVar9 + 1;
            iVar21 = ((int)*puVar9 >> 10) + 1;
            iVar22 = iVar21 >> 1;
            if (iVar21 < 0x10000) {
              if (iVar22 < -0x8000) {
                uVar14 = 0x8000;
              }
              else {
                uVar14 = (undefined2)iVar22;
              }
            }
            else {
              uVar14 = 0x7fff;
            }
            puVar20 = puVar20 + 1;
            uVar18 = *puVar20;
            puVar1 = puVar13 + 1;
            *puVar1 = uVar14;
            iVar21 = ((int)uVar18 >> 10) + 1;
            iVar22 = iVar21 >> 1;
            if (iVar21 < 0x10000) {
              if (iVar22 < -0x8000) {
                uVar14 = 0x8000;
              }
              else {
                uVar14 = (undefined2)iVar22;
              }
            }
            else {
              uVar14 = 0x7fff;
            }
            puVar13[0x41] = uVar14;
            puVar13 = puVar1;
          } while ((undefined2 *)((int)local_18c + (iVar15 + local_190 * 0x10) * 2 + 0x8a) != puVar1
                  );
        }
      }
      local_190 = local_190 + 1;
      if (*local_1a0 <= local_190) break;
      iVar15 = *local_1bc;
    } while( true );
  }
  iVar6 = FUN_000286d0(-(int)((uint6)((int6)local_1e0 * 0x28f6 + -0x8000000) >> 0x10));
  iVar15 = FUN_000286d0(0x828);
  iVar22 = *(int *)(local_194 + 0x11fc);
  if (iVar22 < 1) {
    iVar15 = *(int *)(local_194 + 0x11cc);
    iVar6 = local_18c[0x79];
    if (*(char *)(local_194 + 0x12bd) == '\x02') goto LAB_0002d326;
    iVar21 = iVar15 * (int)((uint6)((int6)(short)((short)*(undefined4 *)(local_194 + 0x1278) +
                                                 -0x8000) * 0x1000 + 0x10000000) >> 0x10) * 0x40 >>
             8;
  }
  else {
    piVar16 = local_18c;
    do {
      iVar21 = ((uint)((longlong)*piVar16 * (longlong)iVar6) >> 0x10) +
               (int)((ulonglong)((longlong)*piVar16 * (longlong)iVar6) >> 0x20) * 0x10000 + iVar15;
      if (iVar21 < 0) {
        iVar21 = 0x7fffffff;
      }
      piVar12 = piVar16 + 1;
      *piVar16 = iVar21;
      piVar16 = piVar12;
    } while (local_18c + iVar22 != piVar12);
    iVar6 = local_18c[0x79];
    piVar16 = local_18c + 0x67;
    do {
      piVar12 = piVar16 + 1;
      *piVar16 = (int)((ulonglong)
                       ((longlong)(((iVar6 * 0x19a + 0x333333 >> 9) + 1 >> 1) + 0x10000) *
                       (longlong)(short)*piVar16) >> 0x10);
      piVar16 = piVar12;
    } while (local_18c + 0x67 + iVar22 != piVar12);
    iVar15 = *(int *)(local_194 + 0x11cc);
    iVar21 = (int)((uint6)((int6)(short)((short)*(undefined4 *)(local_194 + 0x1278) + -0x8000) *
                           0x1000 + 0x10000000) >> 0x10) * iVar15 * 0x40 >> 8;
    if (*(char *)(local_194 + 0x12bd) == '\x02') {
      piVar12 = local_18c + 0x1f;
      iVar17 = FUN_00036c28(0xccd,*(undefined4 *)(local_194 + 0x11f8));
      piVar16 = piVar12;
      do {
        piVar24 = piVar16 + 1;
        iVar19 = FUN_00036c28(0xc000,*piVar16);
        iVar19 = iVar19 + iVar17;
        piVar16[0x44] =
             iVar19 - 0x4000U & 0xffff |
             ((0x4000 - iVar19) -
             (int)((ulonglong)((longlong)iVar21 * (longlong)(short)iVar19) >> 0x10)) * 0x10000;
        piVar16 = piVar24;
      } while (piVar12 + iVar22 != piVar24);
LAB_0002d326:
      uVar18 = *(int *)(local_194 + 0x262c) * 0x8000;
      iVar22 = (int)((uint6)((int6)(local_18c[0x78] * -4 + 0x10000) * 0x199a +
                            (int6)(int)((ulonglong)
                                        ((longlong)
                                         (int)((ulonglong)
                                               ((longlong)(iVar6 * -8 + 0x20000) *
                                               (longlong)(short)*(int *)(local_194 + 0x262c)) >>
                                              0x10) * 0x199a) >> 0x10) * 0x10000) >> 0x10);
      iVar15 = -0x4000 - (int)((ulonglong)
                               ((longlong)
                                (short)((ulonglong)((longlong)(short)iVar15 * 0x59999a) >> 0x10) *
                               0xc000) >> 0x10);
      if ((int)uVar18 < 1) {
        sVar5 = 0;
      }
      else {
        uVar23 = LZCOUNT(uVar18);
        uVar7 = 0x18 - uVar23;
        if (uVar7 == 0) {
          iVar21 = 0xb486;
          uVar10 = 0;
        }
        else {
          if ((int)uVar7 < 0) {
            uVar7 = 0x38 - uVar23;
          }
          iVar21 = 0xb486;
          uVar10 = ((ushort)(uVar18 >> (uVar7 & 0x1f)) | (ushort)(uVar18 << 0x20 - (uVar7 & 0x1f)))
                   & 0x7f;
          if ((uVar23 & 1) != 0) {
            iVar21 = 0x8000;
          }
        }
        iVar21 = iVar21 >> ((int)uVar23 >> 1);
        sVar5 = (short)((uint6)((int6)iVar21 * (int6)(short)(uVar10 * 0xd5) + (int6)iVar21 * 0x10000
                               ) >> 0x10);
      }
      iVar21 = (int)((ulonglong)
                     ((longlong)
                      ((int)((uint6)((int6)(0x10000 -
                                           (int)((ulonglong)
                                                 ((longlong)(iVar6 * -0x10 + 0x40000) *
                                                 (longlong)(short)local_18c[0x78]) >> 0x10)) *
                                     0x3333 + 0x4ccd0000) >> 0x10) << 1) * (longlong)sVar5) >> 0x10)
      ;
      goto LAB_0002d1b4;
    }
  }
  iVar15 = FUN_00036c28(0x5333,*(undefined4 *)(local_194 + 0x11f8));
  uVar18 = iVar15 - 0x4000U & 0xffff |
           ((0x4000 - iVar15) -
           (int)((ulonglong)
                 ((longlong)iVar21 *
                 (longlong)(short)((ulonglong)((longlong)(short)iVar15 * 0x999a) >> 0x10)) >> 0x10))
           * 0x10000;
  local_18c[99] = uVar18;
  if (((1 < iVar22) && (local_18c[100] = uVar18, iVar22 != 2)) &&
     (local_18c[0x65] = uVar18, iVar22 != 3)) {
    local_18c[0x66] = uVar18;
  }
  iVar15 = -0x4000;
  iVar21 = 0;
  iVar22 = (int)((uint6)((int6)(local_18c[0x78] * -4 + 0x10000) * 0x199a +
                        (int6)(int)((ulonglong)
                                    ((longlong)
                                     (int)((ulonglong)
                                           ((longlong)(iVar6 * -8 + 0x20000) *
                                           (longlong)(short)*(undefined4 *)(local_194 + 0x262c)) >>
                                          0x10) * 0x199a) >> 0x10) * 0x10000) >> 0x10);
LAB_0002d1b4:
  iVar19 = *(int *)(local_194 + 0x1c24);
  iVar17 = *(int *)(local_194 + 0x1c28);
  iVar6 = *(int *)(local_194 + 0x1c2c);
  piVar16 = local_18c + 0x6b;
  do {
    iVar19 = (int)((uint6)((int6)(iVar22 - iVar19) * 0x6666 + (int6)iVar19 * 0x10000) >> 0x10);
    iVar17 = (int)((uint6)((int6)(iVar21 - iVar17) * 0x6666 + (int6)iVar17 * 0x10000) >> 0x10);
    iVar6 = (int)((uint6)((int6)(iVar15 - iVar6) * 0x6666 + (int6)iVar6 * 0x10000) >> 0x10);
    piVar12 = piVar16 + 1;
    *piVar16 = (iVar19 >> 1) + 1 >> 1;
    piVar16[8] = (iVar17 >> 1) + 1 >> 1;
    piVar16[4] = (iVar6 >> 1) + 1 >> 1;
    piVar16 = piVar12;
  } while (local_18c + 0x6f != piVar12);
  *(int *)(local_194 + 0x1c24) = iVar19;
  *(int *)(local_194 + 0x1c28) = iVar17;
  *(int *)(local_194 + 0x1c2c) = iVar6;
  return;
}
