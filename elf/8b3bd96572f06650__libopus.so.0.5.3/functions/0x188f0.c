// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000180dc、FUN_00017c30、FUN_00036c28、FUN_00019c08、LZCOUNT，操作全局量 LAB_00018a8e、DAT_00037170，根据条件分支处理，包含循环遍历。
// 名称：FUN_000188f0
// 地址：0x188f0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4
FUN_000188f0(int *param_1,int param_2,uint param_3,int param_4,int param_5,undefined1 *param_6,
            undefined4 param_7)

{
  size_t __n;
  undefined1 *puVar1;
  undefined **ppuVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  short *psVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  uint uVar19;
  undefined *puVar20;
  int iVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  undefined4 uVar26;
  undefined1 *extraout_r12;
  undefined1 *puVar27;
  int iVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  int local_160;
  undefined1 *local_15c;
  int *local_158;
  short *local_154;
  short *local_118;
  size_t local_114;
  int local_110;
  int *local_10c;
  short *local_108;
  undefined4 local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  size_t local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  uint local_e0;
  int local_dc;
  int *local_d8;
  int local_d4;
  int *local_d0;
  int local_cc;
  int local_c8;
  undefined1 *local_c4;
  int *local_c0;
  int local_bc;
  uint local_b8;
  short *local_b4;
  int local_b0;
  int *local_ac;
  int local_a8;
  int local_a4;
  undefined **local_a0;
  int *local_9c;
  int local_98;
  int local_94;
  int local_90;
  short *local_8c;
  int local_88;
  short *local_84;
  int local_80;
  uint local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int *local_68 [4];
  undefined1 auStack_58 [52];

  local_94 = *param_1;
  local_68[0] = param_1 + 0x15;
  local_98 = param_1[2];
  local_b0 = *(int *)(local_94 + 4);
  local_fc = *(int *)(local_94 + 0x18);
  local_a4 = *(int *)(local_94 + 8);
  local_100 = param_1[4] * param_5;
  local_88 = param_1[3];
  local_f0 = local_a4 * 4;
  local_90 = param_1[5];
  local_9c = local_68[0] + local_98 * (local_b0 + 0x800) + local_98 * 0xc;
  local_80 = param_1[6];
  local_ac = local_9c + local_a4;
  local_c0 = local_ac + local_a4;
  local_84 = (short *)0x0;
  local_74 = 0;
  local_70 = 0;
  local_a0 = &__DT_PLTGOT;
  if (*(int *)(local_94 + 0x1c) < 0) {
    return 0xffffffff;
  }
  iVar8 = *(int *)(local_94 + 0x24);
  if (local_100 == iVar8) {
    local_84 = (short *)0x0;
    local_118 = (short *)0x1;
  }
  else {
    do {
      local_84 = (short *)((int)local_84 + 1);
      if (*(int *)(local_94 + 0x1c) < (int)local_84) {
        return 0xffffffff;
      }
    } while (iVar8 << ((uint)local_84 & 0xff) != local_100);
    local_118 = (short *)(1 << ((uint)local_84 & 0xff));
  }
  if (0x4fb < param_3 || param_4 == 0) {
    return 0xffffffff;
  }
  iVar8 = iVar8 << ((uint)local_84 & 0xff);
  local_f8 = 0x800 - iVar8;
  local_68[2] = local_68[0] + local_f8;
  if (1 < local_98) {
    local_68[1] = local_68[0] + local_b0 + 0x800;
    local_68[3] = local_68[0] + local_b0 + 0x800 + local_f8;
  }
  local_e0 = (uint)((int)param_3 < 2);
  if (param_2 == 0) {
    local_e0 = 1;
  }
  local_f4 = *(int *)(local_94 + 0xc);
  if (local_80 <= *(int *)(local_94 + 0xc)) {
    local_f4 = local_80;
  }
  local_c8 = param_4;
  local_bc = iVar8;
  local_b8 = param_3;
  if (local_e0 != 0) {
    FUN_000180dc(param_1,iVar8,local_84);
    local_158 = param_1 + 0x13;
    local_154 = (short *)param_7;
    local_15c = (undefined1 *)(local_94 + 0x10);
    local_160 = param_1[4];
    FUN_00017c30(local_68 + 2,local_c8,iVar8,local_98);
    uVar26 = FUN_00036c28(local_100,param_1[4]);
    return uVar26;
  }
  param_1[0xd] = (uint)(param_1[0xc] != 0);
  if (param_6 == (undefined1 *)0x0) {
    param_6 = auStack_58;
    FUN_00019c08(param_6,param_2,param_3);
  }
  local_114 = local_a4 * 2;
  local_110 = local_a4 * -2;
  if ((local_88 == 1) && (0 < local_a4)) {
    psVar13 = (short *)((int)local_9c + -2);
    piVar11 = (int *)((int)local_ac + local_a4 * -2);
    do {
      piVar15 = (int *)((int)piVar11 + 2);
      psVar13 = psVar13 + 1;
      sVar3 = *psVar13;
      if (*psVar13 < (short)*piVar11) {
        sVar3 = (short)*piVar11;
      }
      *psVar13 = sVar3;
      piVar11 = piVar15;
    } while (local_ac != piVar15);
  }
  local_a8 = local_b8 << 3;
  iVar9 = *(int *)(param_6 + 0x14);
  iVar8 = iVar9 - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c)));
  if (iVar8 < (int)(local_b8 * 8)) {
    if (iVar8 == 1) {
      local_d4 = FUN_00019cf8(param_6,0xf);
      if (local_d4 != 0) {
        iVar9 = *(int *)(param_6 + 0x14);
        iVar8 = iVar9 - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c)));
        goto LAB_00018a8e;
      }
    }
    else {
      local_d4 = 0;
    }
  }
  else {
    local_d4 = 1;
LAB_00018a8e:
    *(int *)(param_6 + 0x14) = iVar9 + (local_a8 - iVar8);
    iVar8 = local_a8;
  }
  if (local_90 == 0) {
    if (iVar8 + 0xf < local_a8) {
      local_e8 = FUN_00019cf8(param_6,1);
      if (local_e8 == 0) {
        iVar8 = *(int *)(param_6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c)));
        local_e4 = local_90;
        local_ec = local_90;
        local_e8 = 0;
      }
      else {
        uVar22 = FUN_00019db4(param_6,6);
        iVar8 = FUN_00019d54(param_6,uVar22 + 4);
        local_e8 = (0x10 << (uVar22 & 0xff)) + iVar8 + -1;
        sVar3 = FUN_00019d54(param_6,3);
        iVar8 = *(int *)(param_6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c)));
        if (iVar8 + 1 < local_a8) {
          local_e4 = FUN_00019d1c(param_6,&DAT_00037170,2);
          iVar8 = *(int *)(param_6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c)));
        }
        else {
          local_e4 = local_90;
        }
        local_ec = (int)(short)((sVar3 + 1) * 0xc00);
      }
    }
    else {
      local_e8 = local_90;
      local_e4 = local_90;
      local_ec = local_90;
    }
  }
  else {
    local_e4 = 0;
    local_ec = 0;
    local_e8 = 0;
  }
  local_15c = param_6;
  if (local_84 == (short *)0x0) {
    local_b4 = local_84;
    local_108 = local_84;
LAB_000191b4:
    if (iVar8 + 2 < local_a8) {
      local_160 = FUN_00019cf8(param_6,3);
    }
    else {
      local_160 = 0;
    }
    iVar9 = local_80;
    psVar13 = local_84;
    iVar8 = local_90;
    local_154 = local_84;
    local_158 = (int *)local_88;
    FUN_0001d2e8(local_94,local_90,local_80,local_9c);
    uVar26 = *(undefined4 *)(param_6 + 0x1c);
    local_c4 = (undefined1 *)(local_f0 + 7);
    iVar4 = *(int *)(param_6 + 0x14);
    uVar22 = (uint)local_c4 & 0xfffffff8;
    iVar10 = iVar4 - (0x20 - LZCOUNT(uVar26));
    local_cc = -uVar22;
    puVar29 = (undefined1 *)((int)&local_160 + local_cc);
    puVar27 = (undefined1 *)((int)&local_160 + local_cc);
    puVar30 = (undefined1 *)((int)&local_160 + local_cc);
    local_cc = (int)&local_118 + local_cc;
    if (local_b4 != (short *)0x0) {
      uVar22 = 2;
    }
    uVar14 = *(int *)(param_6 + 4) << 3;
    if (local_b4 == (short *)0x0) {
      uVar22 = 4;
    }
    if (psVar13 != (short *)0x0) goto LAB_00018b1c;
    local_10c = &local_160;
    if (iVar8 < iVar9) {
      local_8c = local_84;
      uVar25 = uVar14;
      goto LAB_00018b40;
    }
  }
  else {
    if (iVar8 + 2 < local_a8) {
      local_b4 = (short *)FUN_00019cf8(param_6,3);
      iVar8 = *(int *)(param_6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c)));
      if (local_b4 == (short *)0x0) {
        local_108 = (short *)0x0;
      }
      else {
        local_e0 = (uint)(1 < (int)local_84);
        local_108 = local_118;
      }
      goto LAB_000191b4;
    }
    local_154 = local_84;
    local_158 = (int *)local_88;
    local_160 = 0;
    uVar22 = local_f0 + 7;
    local_c4 = (undefined1 *)uVar22;
    FUN_0001d2e8(local_94,local_90,local_80,local_9c);
    uVar26 = *(undefined4 *)(param_6 + 0x1c);
    iVar4 = *(int *)(param_6 + 0x14);
    iVar10 = iVar4 - (0x20 - LZCOUNT(uVar26));
    local_cc = -(uVar22 & 0xfffffff8);
    puVar29 = (undefined1 *)((int)&local_160 + local_cc);
    uVar14 = *(int *)(param_6 + 4) << 3;
    local_cc = (int)&local_118 + local_cc;
    uVar22 = 4;
    local_b4 = (short *)0x0;
    local_108 = (short *)0x0;
LAB_00018b1c:
    local_10c = &local_160;
    uVar19 = iVar10 + 1 + uVar22;
    local_8c = (short *)(uint)(uVar19 <= uVar14);
    uVar25 = uVar14 - (int)local_8c;
    puVar30 = puVar29;
    if (local_90 < local_80) {
LAB_00018b40:
      iVar8 = local_80;
      local_10c = &local_160;
      uVar14 = 0;
      if (local_b4 == (short *)0x0) {
        uVar19 = 5;
      }
      else {
        uVar19 = 4;
      }
      local_d0 = (int *)(local_90 * 4);
      uVar24 = 0;
      iVar9 = local_90;
      puVar23 = (uint *)(local_cc + (int)local_d0);
      local_d8 = param_1;
      local_7c = uVar19;
      do {
        while (iVar9 = iVar9 + 1, uVar25 < uVar22 + iVar10) {
          *puVar23 = uVar24;
          uVar22 = uVar19;
          puVar23 = puVar23 + 1;
          if (iVar8 <= iVar9) goto LAB_00018bbe;
        }
        local_7c = uVar14;
        uVar22 = FUN_00019cf8(param_6);
        uVar26 = *(undefined4 *)(param_6 + 0x1c);
        uVar24 = uVar24 ^ uVar22;
        iVar4 = *(int *)(param_6 + 0x14);
        uVar14 = local_7c | uVar24;
        *puVar23 = uVar24;
        iVar10 = iVar4 - (0x20 - LZCOUNT(uVar26));
        uVar22 = uVar19;
        puVar23 = puVar23 + 1;
      } while (iVar9 < iVar8);
LAB_00018bbe:
      param_1 = local_d8;
      puVar29 = puVar30;
      if (local_8c == (short *)0x0) {
        iVar9 = (int)local_84 << 3;
        puVar20 = local_a0[0x65];
      }
      else {
        iVar9 = (int)local_84 * 8;
        puVar20 = local_a0[0x65];
        iVar8 = (int)local_b4 * 4 + iVar9;
        if (puVar20[uVar14 + iVar8] != puVar20[uVar14 + iVar8 + 2]) goto LAB_000194b0;
        local_8c = (short *)0x0;
LAB_000192ee:
        puVar27 = puVar29;
        if (local_80 <= local_90) goto LAB_000195b2;
        local_d0 = (int *)(local_90 << 2);
      }
      puVar30 = local_c4;
      piVar11 = (int *)(local_cc + (int)local_d0);
      do {
        piVar15 = piVar11 + 1;
        *piVar11 = (int)(char)puVar20[*piVar11 + (int)(local_8c + (int)local_b4) * 2 + iVar9];
        piVar11 = piVar15;
      } while ((int *)(local_cc + local_80 * 4) != piVar15);
      if (LZCOUNT(uVar26) + iVar4 + -0x1d < local_a8) {
        uVar22 = (uint)local_c4 & 0xfffffff8;
        local_dc = local_a8 << 3;
        local_104 = FUN_00019d1c(param_6,&DAT_00037180,5);
        local_d8 = (int *)(puVar29 + (0x48 - uVar22));
        FUN_00014148(local_94,local_d8,local_84,local_88);
        local_a0 = (undefined **)(puVar29 + uVar22 * -2 + 0x48);
        iVar8 = FUN_00019b70(param_6);
      }
      else {
        uVar22 = (uint)local_c4 & 0xfffffff8;
        local_d8 = (int *)(puVar29 + (0x48 - uVar22));
        local_dc = local_a8 << 3;
        FUN_00014148(local_94,local_d8,local_84,local_88);
        local_a0 = (undefined **)(puVar29 + uVar22 * -2 + 0x48);
        iVar8 = FUN_00019b70(param_6);
        local_104 = 2;
      }
      puVar31 = puVar29 + ((uint)puVar30 & 0xfffffff8) * -2;
      local_8c = (short *)(local_fc + local_90 * 2);
      piVar11 = (int *)((int)local_d0 + (int)local_d8);
      local_7c = 6;
      iVar9 = local_dc;
      iVar4 = local_90;
      local_d0 = param_1;
      do {
        iVar10 = local_88 * ((int)local_8c[1] - (int)*local_8c) << ((uint)local_84 & 0xff);
        iVar16 = iVar10 * 8;
        if (iVar10 < 0x30) {
          iVar10 = 0x30;
        }
        if (iVar16 <= iVar10) {
          iVar10 = iVar16;
        }
        if ((int)(iVar8 + local_7c * 8) < iVar9) {
          iVar16 = 0;
          uVar22 = local_7c;
          local_8c = local_8c + 1;
          do {
            if (*piVar11 <= iVar16) break;
            iVar21 = FUN_00019cf8(param_6,uVar22);
            iVar8 = FUN_00019b70(param_6);
            uVar22 = 1;
            if (iVar21 == 0) break;
            iVar9 = iVar9 - iVar10;
            iVar16 = iVar16 + iVar10;
          } while (iVar8 + 8 < iVar9);
          *(int *)((int)local_a0 + iVar4 * 4) = iVar16;
          if (0 < iVar16) {
            if ((int)local_7c < 3) {
              local_7c = 3;
            }
            local_7c = local_7c - 1;
          }
        }
        else {
          *(undefined4 *)((int)local_a0 + iVar4 * 4) = 0;
          local_8c = local_8c + 1;
        }
        iVar4 = iVar4 + 1;
        piVar11 = piVar11 + 1;
      } while (iVar4 < local_80);
      param_1 = local_d0;
      goto LAB_00018d22;
    }
    puVar27 = puVar29;
    if (uVar19 <= uVar14) {
      iVar9 = (int)local_84 * 8;
      puVar20 = local_a0[0x65];
      if (puVar20[(int)local_b4 * 4 + iVar9 + 2] != puVar20[(int)local_b4 * 4 + iVar9]) {
LAB_000194b0:
        local_8c = (short *)FUN_00019cf8(param_6,1);
        uVar26 = *(undefined4 *)(param_6 + 0x1c);
        iVar4 = *(int *)(param_6 + 0x14);
        goto LAB_000192ee;
      }
    }
LAB_000195b2:
    iVar10 = iVar4 - (0x20 - LZCOUNT(uVar26));
  }
  iVar9 = local_a8;
  if (iVar10 + 3 < local_a8) {
    uVar22 = (uint)local_c4 & 0xfffffff8;
    iVar9 = local_a8 << 3;
    local_104 = FUN_00019d1c(param_6,&DAT_00037180,5);
    puVar31 = puVar27 + uVar22 * -2;
    local_d8 = (int *)(puVar27 + (0x48 - uVar22));
    FUN_00014148(local_94,local_d8,local_84,local_88);
    local_a0 = (undefined **)(puVar27 + uVar22 * -2 + 0x48);
    iVar8 = FUN_00019b70(param_6);
    local_dc = iVar9;
  }
  else {
    uVar22 = (uint)local_c4 & 0xfffffff8;
    puVar31 = puVar27 + uVar22 * -2;
    local_d8 = (int *)(puVar27 + (0x48 - uVar22));
    FUN_00014148(local_94,local_d8,local_84,local_88);
    local_a0 = (undefined **)(puVar27 + uVar22 * -2 + 0x48);
    iVar8 = FUN_00019b70(param_6);
    iVar9 = iVar9 << 3;
    local_104 = 2;
    local_dc = iVar9;
  }
LAB_00018d22:
  iVar4 = -((uint)local_c4 & 0xfffffff8);
  if (iVar8 + 0x2f < iVar9) {
    uVar26 = FUN_00019d1c(param_6,&DAT_00037174,7);
  }
  else {
    uVar26 = 5;
  }
  puVar30 = puVar31 + iVar4 + 0x48;
  iVar8 = FUN_00019b70(param_6);
  ppuVar2 = local_a0;
  iVar8 = (local_dc + -1) - iVar8;
  if (local_e0 == 0) {
    local_7c = local_e0;
  }
  else if (iVar8 < (int)(local_84 + 1) * 8) {
    local_7c = 0;
  }
  else {
    iVar8 = iVar8 + -8;
    local_7c = 8;
  }
  uVar22 = (uint)local_c4 & 0xfffffff8;
  local_a0 = (undefined **)(puVar31 + (iVar4 - uVar22) + 0x48);
  *(undefined1 **)(puVar31 + uVar22 * -2 + iVar4 + 0x2c) = param_6;
  *(short **)(puVar31 + uVar22 * -2 + iVar4 + 0x28) = local_84;
  iVar9 = local_88;
  *(int *)(puVar31 + uVar22 * -2 + iVar4 + 0x10) = iVar8;
  *(undefined1 **)(puVar31 + uVar22 * -2 + iVar4 + 0x18) = puVar31 + (iVar4 - uVar22) + 0x48;
  *(undefined1 **)(puVar31 + uVar22 * -2 + iVar4 + 0x1c) = puVar30;
  *(int *)(puVar31 + uVar22 * -2 + iVar4 + 0x24) = iVar9;
  local_8c = (short *)(puVar31 + uVar22 * -2 + iVar4 + 0x48);
  *(undefined4 *)(puVar31 + uVar22 * -2 + iVar4 + 4) = uVar26;
  iVar16 = local_80;
  *(int **)(puVar31 + uVar22 * -2 + iVar4) = local_d8;
  iVar10 = local_90;
  *(undefined4 **)(puVar31 + uVar22 * -2 + iVar4 + 0x14) = &local_6c;
  iVar9 = local_94;
  *(undefined4 **)(puVar31 + uVar22 * -2 + iVar4 + 0xc) = &local_70;
  iVar8 = local_bc;
  *(undefined4 *)(puVar31 + uVar22 * -2 + iVar4 + 0x30) = 0;
  *(undefined4 *)(puVar31 + uVar22 * -2 + iVar4 + 0x34) = 0;
  *(undefined4 *)(puVar31 + uVar22 * -2 + iVar4 + 0x38) = 0;
  *(undefined4 **)(puVar31 + uVar22 * -2 + iVar4 + 8) = &local_74;
  iVar21 = 0;
  *(short **)(puVar31 + uVar22 * -2 + iVar4 + 0x20) = local_8c;
  uVar26 = FUN_0001d6dc(iVar9,iVar10,iVar16,ppuVar2);
  *(int *)(puVar31 + uVar22 * -2 + iVar4 + 8) = local_88;
  piVar11 = local_9c;
  *(undefined1 **)(puVar31 + uVar22 * -2 + iVar4 + 4) = param_6;
  iVar10 = local_80;
  *(undefined1 **)(puVar31 + uVar22 * -2 + iVar4) = puVar30;
  FUN_0001d47c(iVar9,local_90,iVar10,piVar11);
  iVar9 = local_f8 + local_b0 / 2;
  do {
    memmove(local_68[iVar21],local_68[iVar21] + iVar8,iVar9 * 4);
    iVar10 = iVar21 + 1;
    iVar21 = 1;
  } while (iVar10 < local_98);
  puVar27 = extraout_r12;
  if (local_88 != 2) {
    puVar27 = (undefined1 *)0x0;
  }
  iVar10 = local_a4 * local_88;
  iVar8 = -(iVar10 + 7U & 0xfffffff8);
  local_c4 = puVar31 + iVar8 + uVar22 * -2 + iVar4 + 0x48;
  iVar9 = -(local_bc * local_88 * 2 + 7U & 0xfffffff8);
  if (local_88 == 2) {
    puVar27 = puVar31 + local_bc * 2 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x48;
  }
  puVar29 = puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x48;
  iVar21 = param_1[8];
  *(undefined4 *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x38) = uVar26;
  psVar13 = local_84;
  iVar16 = local_b8 * 0x40 - local_7c;
  *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x40) = iVar21;
  *(undefined1 **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x30) = param_6;
  *(short **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x34) = psVar13;
  *(int **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x3c) = param_1 + 9;
  *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x28) = iVar16;
  iVar5 = local_80;
  *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x24) = local_cc;
  iVar21 = local_90;
  *(undefined4 *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x2c) = local_6c;
  iVar16 = local_94;
  *(undefined4 *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x20) = local_74;
  *(undefined4 *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x1c) = local_70;
  *(undefined4 *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x18) = local_104;
  *(short **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x14) = local_108;
  *(undefined ***)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x10) = local_a0;
  puVar1 = local_c4;
  *(undefined1 **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4) = puVar29;
  *(undefined4 *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0xc) = 0;
  *(undefined1 **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 4) = puVar27;
  *(undefined1 **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 8) = puVar1;
  FUN_000132c0(0,iVar16,iVar21,iVar5);
  piVar11 = local_9c;
  if (local_7c == 0) {
    uVar26 = *(undefined4 *)(param_6 + 0x1c);
    *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x10) = local_88;
    *(undefined1 **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0xc) = param_6;
    iVar5 = *(int *)(param_6 + 0x14);
    *(short **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 4) = local_8c;
    iVar21 = local_80;
    *(undefined1 **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4) = puVar30;
    iVar16 = local_90;
    *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 8) =
         local_a8 - (iVar5 - (0x20 - LZCOUNT(uVar26)));
    FUN_0001d4e8(local_94,iVar16,iVar21,piVar11);
  }
  else {
    iVar17 = FUN_00019d54(param_6,1);
    uVar26 = *(undefined4 *)(param_6 + 0x1c);
    *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x10) = local_88;
    piVar11 = local_9c;
    *(undefined1 **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0xc) = param_6;
    iVar16 = *(int *)(param_6 + 0x14);
    *(short **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 4) = local_8c;
    iVar5 = local_80;
    *(undefined1 **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4) = puVar30;
    iVar21 = local_90;
    *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 8) =
         local_a8 - (iVar16 - (0x20 - LZCOUNT(uVar26)));
    iVar16 = local_94;
    FUN_0001d4e8(local_94,iVar21,iVar5,piVar11);
    psVar13 = local_84;
    puVar30 = local_c4;
    if (iVar17 != 0) {
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x24) = param_1[8];
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x20) = param_1[9];
      *(undefined ***)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x1c) = local_a0;
      *(int **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x18) = local_c0;
      *(int **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x14) = local_ac;
      *(int **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x10) = local_9c;
      iVar5 = local_80;
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 8) = iVar21;
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0xc) = iVar5;
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 4) = local_bc;
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4) = local_88;
      FUN_0001281c(iVar16,puVar29,puVar30,psVar13);
    }
  }
  if ((local_d4 != 0) && (0 < iVar10)) {
    piVar11 = local_9c;
    do {
      piVar15 = (int *)((int)piVar11 + 2);
      *(short *)piVar11 = -0x7000;
      piVar11 = piVar15;
    } while ((int *)((int)local_9c + iVar10 * 2) != piVar15);
  }
  iVar10 = param_1[8];
  *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x1c) = local_d4;
  piVar11 = local_9c;
  *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x20) = iVar10;
  iVar10 = param_1[4];
  *(short **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x14) = local_84;
  psVar13 = local_b4;
  *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x18) = iVar10;
  *(short **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x10) = psVar13;
  iVar10 = local_94;
  *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0xc) = local_98;
  *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 8) = local_88;
  *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 4) = local_f4;
  iVar16 = 0;
  *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4) = local_90;
  FUN_00017df4(iVar10,puVar29,local_68 + 2,piVar11);
  do {
    iVar5 = param_1[0xe];
    iVar21 = param_1[0xf];
    piVar11 = local_68[iVar16 + 2];
    if (iVar5 < 0xf) {
      iVar5 = 0xf;
    }
    param_1[0xe] = iVar5;
    if (iVar21 < 0xf) {
      iVar21 = 0xf;
    }
    param_1[0xf] = iVar21;
    *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x1c) = param_1[8];
    *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x18) = local_b0;
    *(undefined4 *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x14) =
         *(undefined4 *)(iVar10 + 0x34);
    *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x10) = param_1[0x11];
    *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0xc) = param_1[0x12];
    *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 8) = (int)(short)param_1[0x10];
    *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 4) =
         (int)*(short *)((int)param_1 + 0x42);
    *(undefined4 *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4) = *(undefined4 *)(iVar10 + 0x24);
    FUN_00013dec(piVar11);
    iVar21 = local_e8;
    if (local_84 != (short *)0x0) {
      iVar17 = *(int *)(iVar10 + 0x24);
      piVar11 = local_68[iVar16 + 2];
      iVar12 = param_1[0xe];
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x1c) = param_1[8];
      iVar28 = local_bc - iVar17;
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x18) = local_b0;
      *(undefined4 *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x14) =
           *(undefined4 *)(iVar10 + 0x34);
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0x10) = local_e4;
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0xc) = param_1[0x11];
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 8) = local_ec;
      iVar5 = param_1[0x10];
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4) = iVar28;
      *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 4) = (int)(short)iVar5;
      FUN_00013dec(piVar11 + iVar17,piVar11 + iVar17,iVar12,iVar21);
    }
    iVar21 = iVar16 + 1;
    iVar16 = 1;
  } while (iVar21 < local_98);
  param_1[0xf] = param_1[0xe];
  *(short *)((int)param_1 + 0x42) = (short)param_1[0x10];
  param_1[0x12] = param_1[0x11];
  param_1[0xe] = local_e8;
  *(short *)(param_1 + 0x10) = (short)local_ec;
  param_1[0x11] = local_e4;
  if (local_84 != (short *)0x0) {
    param_1[0xf] = local_e8;
    *(short *)((int)param_1 + 0x42) = (short)local_ec;
    param_1[0x12] = local_e4;
  }
  if (local_88 == 1) {
    memcpy((void *)(local_110 + (int)local_ac),local_9c,local_114);
  }
  piVar15 = local_ac;
  piVar11 = local_c0;
  __n = local_f0;
  if (local_b4 == (short *)0x0) {
    memcpy(local_c0,local_ac,local_f0);
    piVar7 = local_9c;
    memcpy(piVar15,local_9c,__n);
    sVar3 = (short)local_118;
    if (9 < param_1[0xc]) {
      sVar3 = 0x400;
    }
    if (0 < local_a4) {
      psVar13 = (short *)((__n - 2) + (int)piVar11);
      do {
        psVar13 = psVar13 + 1;
        piVar11 = (int *)((int)piVar7 + 2);
        iVar10 = (int)*psVar13 + (int)sVar3;
        if ((int)(short)*piVar7 <= (int)*psVar13 + (int)sVar3) {
          iVar10 = (int)(short)*piVar7;
        }
        *psVar13 = (short)iVar10;
        piVar7 = piVar11;
      } while (piVar15 != piVar11);
    }
  }
  else if (0 < local_a4) {
    psVar13 = (short *)((int)local_ac + -2);
    piVar11 = local_9c;
    do {
      piVar15 = (int *)((int)piVar11 + 2);
      psVar13 = psVar13 + 1;
      sVar3 = *psVar13;
      if ((short)*piVar11 <= *psVar13) {
        sVar3 = (short)*piVar11;
      }
      *psVar13 = sVar3;
      piVar11 = piVar15;
    } while (local_ac != piVar15);
  }
  iVar21 = local_98;
  iVar16 = local_bc;
  iVar10 = local_c8;
  if (0 < local_90) {
    iVar17 = 0;
    iVar5 = iVar17;
    goto LAB_00019066;
  }
  if (local_a4 <= local_80) {
LAB_000190dc:
    param_1[9] = *(int *)(param_6 + 0x1c);
    *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 4) = local_94 + 0x10;
    *(int **)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 8) = param_1 + 0x13;
    *(undefined4 *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4 + 0xc) = param_7;
    *(int *)(puVar31 + iVar9 + iVar8 + uVar22 * -2 + iVar4) = param_1[4];
    FUN_00017c30(local_68 + 2,iVar10,iVar16,iVar21);
    uVar26 = *(undefined4 *)(param_6 + 0x1c);
    iVar8 = *(int *)(param_6 + 0x14);
    param_1[0xc] = 0;
    if (local_a8 < iVar8 - (0x20 - LZCOUNT(uVar26))) {
      uVar26 = 0xfffffffd;
    }
    else {
      if (*(int *)(param_6 + 0x2c) != 0) {
        param_1[10] = 1;
      }
      uVar26 = FUN_00036c28(local_100,param_1[4]);
    }
    return uVar26;
  }
  iVar5 = 0;
  iVar17 = iVar5;
  do {
    iVar5 = iVar5 + local_80 + 0x7fffffff;
    psVar13 = (short *)((int)local_9c + iVar5 * 2);
    psVar6 = (short *)((int)local_c0 + iVar5 * 2);
    psVar18 = (short *)((int)local_ac + iVar5 * 2);
    iVar5 = local_80;
    do {
      iVar5 = iVar5 + 1;
      psVar13 = psVar13 + 1;
      *psVar13 = 0;
      psVar6 = psVar6 + 1;
      *psVar6 = -0x7000;
      psVar18 = psVar18 + 1;
      *psVar18 = -0x7000;
    } while (iVar5 < local_a4);
    do {
      if (iVar17 != 0) goto LAB_000190dc;
      iVar17 = 1;
      iVar5 = local_a4;
      if (local_90 < 1) {
        if (local_a4 <= local_80) goto LAB_000190dc;
        break;
      }
LAB_00019066:
      iVar12 = 0;
      psVar13 = (short *)((int)local_ac + iVar5 * 2);
      psVar6 = (short *)((int)local_c0 + iVar5 * 2);
      psVar18 = (short *)((int)local_9c + iVar5 * 2);
      do {
        iVar12 = iVar12 + 1;
        *psVar18 = 0;
        *psVar6 = -0x7000;
        *psVar13 = -0x7000;
        psVar13 = psVar13 + 1;
        psVar6 = psVar6 + 1;
        psVar18 = psVar18 + 1;
      } while (iVar12 < local_90);
    } while (local_a4 <= local_80);
  } while( true );
}
