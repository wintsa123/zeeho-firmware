// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcpy、memcmp、FUN_000204c8、FUN_000c3ec8、FUN_000c47a8，使用字符串 "IBSS already found in scan results, adjust co…"，并访问全局量 DAT_0014fb7b，根据条件分支处理。
// 名称：FUN_000c9d30
// 地址：0xc9d30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c9d30(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  byte local_f9;
  int local_f8 [8];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  int local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint local_ac [34];

  iVar15 = *(int *)(param_2 + 0x230);
  iVar13 = 0;
  if (iVar15 - 1U < 5) {
    iVar6 = (int)(char)(&DAT_0014fb7b)[iVar15];
  }
  else {
    iVar6 = 0;
  }
  local_ac[0] = 0x24;
  local_ac[1] = 0x2c;
  local_ac[2] = 0x34;
  local_ac[3] = 0x3c;
  local_ac[4] = 100;
  local_ac[5] = 0x6c;
  local_ac[6] = 0x74;
  local_ac[7] = 0x7c;
  local_ac[8] = 0x84;
  local_ac[9] = 0x95;
  local_ac[10] = 0x9d;
  local_ac[0xb] = 0xb8;
  local_ac[0xc] = 0xc0;
  memcpy(local_ac + 0xd,&DAT_0014fbb8,0x50);
  local_f8[0] = 0x1743;
  local_f8[1] = 0x17e3;
  local_f8[2] = 0x1883;
  local_f8[3] = 0x1923;
  param_3[1] = *(undefined4 *)(param_2 + 0x248);
  iVar7 = *(int *)(param_1 + 0x198);
  local_f8[4] = 0x19c3;
  local_f8[5] = 0x1a63;
  local_f8[6] = 0x1b03;
  while ((iVar7 != iVar13 && (iVar3 = *(int *)(*(int *)(param_1 + 0x194) + iVar13 * 4), iVar15 == 1)
         )) {
    if (*(int *)(param_2 + 0x254) != 0) {
      bVar1 = true;
      goto LAB_000c9df6;
    }
    if ((((*(ushort *)(iVar3 + 0x56) & 3) == 2) &&
        (*(size_t *)(param_2 + 0x14) == *(size_t *)(iVar3 + 0x4c))) &&
       (iVar9 = memcmp(*(void **)(param_2 + 0x10),(void *)(iVar3 + 0x2c),*(size_t *)(param_2 + 0x14)
                      ), iVar9 == 0)) {
      FUN_000204c8(2,"IBSS already found in scan results, adjust control freq: %d",
                   *(undefined4 *)(iVar3 + 0x50));
      param_3[1] = *(undefined4 *)(iVar3 + 0x50);
      bVar1 = false;
      goto LAB_000c9df6;
    }
    iVar13 = iVar13 + 1;
  }
  bVar1 = true;
LAB_000c9df6:
  if ((*(int *)(param_2 + 0x230) == 1) && ((*(uint *)(param_1 + 0x2e4) & 0x10) == 0)) {
    return;
  }
  if ((*(int *)(param_1 + 0x118) == 2) ||
     ((*(int *)(param_1 + 0x118) == 4 || (*(int *)(param_1 + 0x110) == 8)))) {
    FUN_000204c8(2,"IBSS: WEP/TKIP detected, do not try to enable HT");
    return;
  }
  uVar2 = FUN_000c3ec8(param_3[1],&local_f9);
  iVar13 = *(int *)(param_1 + 0xd48);
  iVar15 = 0;
  while( true ) {
    if (iVar13 == 0) {
      return;
    }
    if ((int)(uint)*(ushort *)(param_1 + 0xd4c) <= iVar15) {
      return;
    }
    piVar11 = (int *)(iVar13 + iVar15 * 0x19c);
    if (*(uint *)(iVar13 + iVar15 * 0x19c) == uVar2) break;
    iVar15 = iVar15 + 1;
  }
  param_3[2] = (uint)local_f9;
  iVar13 = FUN_000c47a8(param_3[1]);
  if (iVar13 == 0) {
    iVar15 = FUN_000c86b0(piVar11);
    param_3[3] = iVar15;
    if (iVar15 == 0) {
      return;
    }
    if (uVar2 < 2) {
      param_3[6] = (uint)*(byte *)((int)piVar11 + iVar6 * 0x3a + 0x38);
    }
    if (*piVar11 != 2) {
      return;
    }
    iVar7 = piVar11[1];
    iVar15 = 0;
    uVar2 = (uint)local_f9;
    while( true ) {
      if (iVar7 <= iVar15) {
        return;
      }
      psVar14 = (short *)piVar11[2];
      psVar17 = psVar14 + iVar15 * 0x34;
      if ((int)psVar14[iVar15 * 0x34] == uVar2) break;
      iVar15 = iVar15 + 1;
    }
    uVar5 = *(uint *)(psVar17 + 4);
    if ((uVar5 & 3) != 0) {
      return;
    }
    param_3[2] = uVar2;
    iVar15 = 0;
    puVar4 = local_ac;
    do {
      if (uVar2 == *puVar4) {
        iVar15 = 1;
        goto LAB_000ca1a6;
      }
      iVar15 = iVar15 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar15 != 0xd);
    iVar15 = -1;
LAB_000ca1a6:
    iVar3 = 0;
    while ((int)*psVar14 != uVar2 + iVar15 * 4) {
      iVar3 = iVar3 + 1;
      psVar14 = psVar14 + 0x34;
      if (iVar7 == iVar3) {
        return;
      }
    }
    if ((*(uint *)(psVar14 + 4) & 3) != 0) {
      return;
    }
    if (iVar15 == -1) {
      uVar5 = uVar5 & 0x20;
    }
    else {
      uVar5 = uVar5 & 0x10;
    }
    if (uVar5 == 0) {
      return;
    }
    param_3[4] = iVar15;
    if (bVar1) {
      iVar15 = FUN_000d651e(param_1,0);
      if (iVar15 == 0) {
        param_3[4] = 0;
        return;
      }
      iVar7 = FUN_000c4cf4(iVar15,psVar17,psVar14);
      if (iVar7 != 1) {
        if (iVar7 == 2) {
          uVar12 = FUN_000c4c90(piVar11,(int)*psVar14);
          param_3[4] = -param_3[4];
          param_3[2] = (int)*psVar14;
          param_3[1] = uVar12;
        }
        else {
          param_3[4] = 0;
        }
      }
      FUN_000c863e(iVar15);
    }
    FUN_000204c8(2,"IBSS/mesh: setup freq channel %d, sec_channel_offset %d",param_3[2],param_3[4]);
    iVar15 = FUN_000c3ec8(*(undefined4 *)(param_2 + 0x248),local_f8 + 7);
    if (iVar15 == 5) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0xd48);
    iVar7 = 0;
    while( true ) {
      if (iVar3 == 0) {
        return;
      }
      if ((int)(uint)*(ushort *)(param_1 + 0xd4c) <= iVar7) {
        return;
      }
      if (iVar15 == *(int *)(iVar3 + iVar7 * 0x19c)) break;
      iVar7 = iVar7 + 1;
    }
    if (*(int *)(iVar3 + iVar7 * 0x19c + 0x28) == 0) {
      return;
    }
    if ((*(int *)(param_2 + 0x230) == 1) && ((*(uint *)(param_1 + 0x2e4) & 0x20) == 0)) {
      return;
    }
  }
  local_f8[7] = *param_3;
  uStack_d8 = param_3[1];
  uStack_d4 = param_3[2];
  uStack_d0 = param_3[3];
  local_cc = param_3[4];
  local_c8 = param_3[5];
  uStack_c4 = param_3[6];
  uStack_c0 = param_3[7];
  local_bc = param_3[8];
  uStack_b8 = param_3[9];
  uStack_b4 = param_3[10];
  uStack_b0 = param_3[0xb];
  local_c8 = FUN_000c86c6(piVar11);
  if ((local_c8 == 0) && (iVar13 == 0)) {
    return;
  }
  iVar15 = 0;
  param_3[6] = (uint)*(byte *)((int)piVar11 + iVar6 * 0x3a + 0x38);
  puVar4 = local_ac + 0xd;
  while( true ) {
    uVar2 = *puVar4;
    if (((int)uVar2 <= (int)param_3[1]) && ((int)param_3[1] <= (int)(uVar2 + 0x4f))) break;
    iVar15 = iVar15 + 1;
    puVar4 = puVar4 + 1;
    if (iVar15 == 0x14) {
      return;
    }
  }
  iVar7 = FUN_000c3ec8(uVar2,&local_f9);
  if (iVar7 == 5) {
    return;
  }
  iVar7 = FUN_000c9088(local_f9,piVar11);
  if (iVar7 == 0) {
    return;
  }
  iVar7 = local_f9 + 6;
  if (((int)((uint)*(byte *)((int)piVar11 + iVar6 * 0x3a + 0x39) << 0x1c) < 0) && (iVar13 != 0)) {
    iVar15 = FUN_000c9088(local_f9 + 0x10,piVar11);
    if (iVar15 == 0) {
      return;
    }
    iVar15 = 0;
    piVar8 = local_f8;
    do {
      if (param_3[1] == *piVar8) {
        iVar3 = 2;
        iVar7 = local_f9 + 0xe;
        goto LAB_000ca00e;
      }
      iVar15 = iVar15 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar15 != 7);
  }
  iVar3 = 1;
LAB_000ca00e:
  iVar9 = *(int *)(param_2 + 0x280);
  if (iVar9 == 3) {
    uVar12 = 0;
    iVar16 = 0;
    iVar10 = 0;
    do {
      if (iVar15 != iVar10) {
        iVar9 = local_ac[iVar15 + 0xd] - local_ac[iVar10 + 0xd];
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar9 != 0x50) {
          iVar9 = FUN_000c3ec8(local_ac[iVar10 + 0xd],&local_f9);
          if (iVar9 == 5) {
            return;
          }
          for (uVar2 = (uint)local_f9; (int)uVar2 <= (int)(local_f9 + 0xf); uVar2 = uVar2 + 4) {
            iVar9 = FUN_000c4bec(piVar11,uVar2,0);
            if ((iVar9 != 0) && ((*(uint *)(iVar9 + 8) & 0xb) == 0)) {
              iVar3 = 3;
              iVar16 = local_f9 + 6;
              if (iVar13 == 0) {
                uVar12 = 8;
              }
            }
          }
          iVar9 = iVar3;
          if (iVar3 == 3) break;
        }
      }
      iVar10 = iVar10 + 1;
      iVar9 = iVar3;
    } while (iVar10 != 0x14);
    goto LAB_000ca06e;
  }
  if (iVar9 == 2) {
    if (param_3[1] == 0x143c) {
      uVar12 = 4;
      iVar16 = 0;
      iVar7 = 0x32;
      goto LAB_000ca06e;
    }
    if (param_3[1] == 0x1590) {
      uVar12 = 4;
      iVar16 = 0;
      iVar7 = 0x72;
      goto LAB_000ca06e;
    }
  }
  else if (iVar9 == 0) {
    iVar7 = local_f9 + 2;
    uVar12 = 0;
    iVar16 = 0;
    goto LAB_000ca06e;
  }
  uVar12 = 0;
  iVar16 = 0;
  iVar9 = iVar3;
LAB_000ca06e:
  iVar13 = FUN_000c4fd0(local_f8 + 7,*piVar11,param_3[1],param_3[2],*(undefined4 *)(param_2 + 0x24c)
                        ,*(undefined1 *)(param_2 + 0x250),param_3[3],local_c8,param_3[6],param_3[4],
                        iVar9,iVar7,iVar16,uVar12,(int)piVar11 + iVar6 * 0x3a + 0x38);
  if (iVar13 == 0) {
    *param_3 = local_f8[7];
    param_3[1] = uStack_d8;
    param_3[2] = uStack_d4;
    param_3[3] = uStack_d0;
    param_3[4] = local_cc;
    param_3[5] = local_c8;
    param_3[6] = uStack_c4;
    param_3[7] = uStack_c0;
    param_3[8] = local_bc;
    param_3[9] = uStack_b8;
    param_3[10] = uStack_b4;
    param_3[0xb] = uStack_b0;
    FUN_000204c8(2,"IBSS: VHT setup freq cf1 %d, cf2 %d, bw %d",param_3[7],param_3[8],param_3[9]);
  }
  return;
}
