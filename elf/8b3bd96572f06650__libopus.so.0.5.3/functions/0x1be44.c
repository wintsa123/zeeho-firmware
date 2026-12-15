// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b65c、LZCOUNT、FUN_0001afb0，操作全局量 LAB_0001bf64、LAB_0001bf16，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001be44
// 地址：0x1be44
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001be44(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                short param_7)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  uint local_98 [4];
  int local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  uint local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 *local_60;
  short *local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  uint *local_40;
  int local_3c;
  int local_34 [3];
  int iStack_28;

  uVar14 = param_3 - (param_3 >> 0x1f);
  iVar13 = param_4 / 2;
  local_6c = param_6 / 2;
  local_7c = (uint)param_7;
  local_5c = (short *)(param_1 + (param_2 - (param_2 >> 0x1f) & 0xfffffffeU));
  local_50 = *param_5 / 2;
  local_84 = param_2 / 2;
  uVar10 = local_7c;
  if ((int)local_84 <= local_50) {
    uVar10 = local_84;
  }
  local_54 = param_3 / 2;
  if (local_50 < (int)local_84) {
    *param_5 = local_50;
  }
  else {
    local_50 = uVar10 - 1;
    *param_5 = local_50;
  }
  local_64 = local_50 * 2;
  iVar9 = -(local_84 * 4 + 0xb & 0xfffffff8);
  local_40 = (uint *)((int)local_98 + iVar9);
  local_98[1] = param_3;
  local_58 = param_4;
  if (param_4 < 2) {
    if (1 < param_2) {
      local_80 = 0;
      uVar14 = 1;
      local_48 = 0;
    }
    local_40 = (uint *)((int)local_98 + iVar9);
    *(undefined4 *)((int)local_98 + iVar9) = 0;
    if (param_2 < 2) {
      local_80 = 0;
      local_48 = 0;
      local_98[3] = local_40[local_50];
      local_78 = 0;
      local_74 = 1;
      goto LAB_0001bf64;
    }
    local_74 = uVar14;
LAB_0001bf16:
    iVar9 = 1;
    psVar3 = local_5c + iVar13;
    psVar2 = local_5c;
    puVar4 = local_40;
    uVar10 = local_80;
    do {
      psVar2 = psVar2 + -1;
      iVar9 = iVar9 + 1;
      psVar3 = psVar3 + -1;
      uVar10 = (uVar10 + (int)*psVar2 * (int)*psVar2) - (int)*psVar3 * (int)*psVar3;
      puVar4 = puVar4 + 1;
      *puVar4 = uVar10 & ~((int)uVar10 >> 0x1f);
    } while (iVar9 <= (int)local_84);
  }
  else {
    local_48 = 0;
    local_80 = 0;
    psVar2 = local_5c + -1;
    psVar3 = local_5c + (-1 - local_50);
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
      psVar3 = psVar3 + 1;
      local_80 = (int)sVar1 * (int)sVar1 + local_80;
      local_48 = (int)sVar1 * (int)*psVar3 + local_48;
    } while (iVar8 < iVar13);
    local_74 = (uint)(local_80 == 0);
    uVar14 = local_74;
    if (local_48 == 0) {
      uVar14 = 1;
    }
    *(uint *)((int)local_98 + iVar9) = local_80;
    if (1 < param_2) goto LAB_0001bf16;
  }
  local_98[3] = local_40[local_50];
  if (local_98[3] == 0) {
    uVar14 = 1;
  }
  if (uVar14 == 0) {
    local_78 = FUN_0001b65c(local_48,local_80,local_98[3]);
  }
  else {
    local_78 = 0;
  }
LAB_0001bf64:
  local_88 = local_54 * 2;
  local_70 = (short)local_78 * 0x599a >> 0xf;
  iVar8 = 2;
  local_98[2] = (short)local_78 * 0x7333 >> 0xf;
  local_98[0] = (int)local_7c >> 1;
  local_68 = local_54 * 3;
  local_60 = &DAT_00038584;
  local_4c = local_98[3];
  local_44 = local_78;
  local_3c = local_50;
  iVar9 = 0x1d;
  uVar14 = 4;
  while( true ) {
    uVar10 = -iVar9 + 0x1f;
    iVar5 = (int)((ulonglong)((uint)(local_64 + iVar8) >> (uVar10 & 0xff)) *
                  (ulonglong)(uint)local_60[uVar14 >> (-iVar9 + 0x20U & 0xff)] >> 0x20);
    if (uVar14 <= (local_64 + iVar8) - uVar14 * iVar5) {
      iVar5 = iVar5 + 1;
    }
    if (iVar5 < local_54) break;
    if (iVar8 == 2) {
      iVar9 = iVar5 + local_50;
      if (iVar9 <= (int)local_84) goto LAB_0001c00a;
      iVar9 = local_50;
      uVar10 = local_98[3];
      if (1 < local_58) goto LAB_0001c018;
LAB_0001c15a:
      uVar15 = 0;
      iVar9 = 0;
      uVar10 = (int)(uVar10 + local_40[iVar5]) >> 1;
    }
    else {
      uVar6 = iVar8 + *(int *)(&UNK_0003a954 + iVar8 * 4) * local_50 * 2;
      iVar9 = (int)((ulonglong)(uVar6 >> (uVar10 & 0xff)) *
                    (ulonglong)(uint)local_60[uVar14 >> (-iVar9 + 0x20U & 0xff)] >> 0x20);
      if (uVar14 <= uVar6 - uVar14 * iVar9) {
        iVar9 = iVar9 + 1;
      }
LAB_0001c00a:
      uVar10 = local_40[iVar9];
      if (local_58 < 2) goto LAB_0001c15a;
LAB_0001c018:
      iVar7 = 0;
      psVar2 = local_5c + -1;
      psVar11 = local_5c + -(iVar9 + 1);
      psVar3 = local_5c + -(iVar5 + 1);
      iVar16 = 0;
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        psVar2 = psVar2 + 1;
        psVar3 = psVar3 + 1;
        iVar16 = (int)*psVar2 * (int)*psVar3 + iVar16;
        psVar11 = psVar11 + 1;
        iVar7 = (int)*psVar2 * (int)*psVar11 + iVar7;
      } while (iVar9 < iVar13);
      iVar9 = 0;
      uVar10 = (int)(uVar10 + local_40[iVar5]) >> 1;
      uVar6 = local_74;
      if (uVar10 == 0) {
        uVar6 = 1;
      }
      uVar15 = iVar7 + iVar16 >> 1;
      if (uVar15 == 0) {
        uVar6 = 1;
      }
      if (uVar6 == 0) {
        iVar9 = FUN_0001b65c(uVar15,local_80,uVar10);
      }
    }
    if ((iVar5 - local_6c) + 1U < 3) {
      uVar6 = local_7c;
    }
    else if (((iVar5 - local_6c) + 2U < 5) && (iVar8 * iVar8 * 5 < local_50)) {
      uVar6 = local_98[0];
    }
    else {
      uVar6 = 0;
    }
    if ((int)(local_70 - uVar6) < 0x2666) {
      iVar7 = 0x2666;
    }
    else {
      iVar7 = (int)(short)((short)local_70 - (short)uVar6);
    }
    if (iVar5 < local_68) {
      uVar12 = (short)local_78 * 0x6ccd >> 0xf;
      if ((int)(uVar12 - uVar6) < 0x3333) {
        iVar7 = 0x3333;
      }
      else {
LAB_0001c0c4:
        iVar7 = (int)(short)((short)uVar12 - (short)uVar6);
      }
    }
    else if (iVar5 < local_88) {
      uVar12 = local_98[2];
      if (0x3fff < (int)(local_98[2] - uVar6)) goto LAB_0001c0c4;
      iVar7 = 0x4000;
    }
    iVar8 = iVar8 + 1;
    if (iVar7 < iVar9) {
      local_3c = iVar5;
      local_44 = iVar9;
      local_48 = uVar15;
      local_4c = uVar10;
    }
    if (iVar8 == 0x10) break;
    iVar9 = LZCOUNT(iVar8 * -2 & uVar14 + 2);
    uVar14 = iVar8 * 2;
  }
  uVar14 = local_48 & ~((int)local_48 >> 0x1f);
  if ((int)uVar14 < (int)local_4c) {
    iVar8 = FUN_0001afb0(uVar14,local_4c + 1);
    iVar9 = iVar8 >> 0x10;
    if (local_44 <= iVar8 >> 0x10) {
      iVar9 = local_44;
    }
    local_44 = (int)(short)iVar9;
  }
  iVar9 = (1 - local_3c) * 2;
  piVar17 = local_34;
  do {
    while (local_58 < 2) {
      piVar18 = piVar17 + 1;
      *piVar17 = 0;
      iVar9 = iVar9 + -2;
      piVar17 = piVar18;
      if (&iStack_28 == piVar18) goto LAB_0001c1c0;
    }
    psVar2 = local_5c + -1;
    iVar8 = 0;
    psVar3 = (short *)((int)psVar2 + iVar9);
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      psVar2 = psVar2 + 1;
      psVar3 = psVar3 + 1;
      iVar8 = (int)*psVar2 * (int)*psVar3 + iVar8;
    } while (iVar5 < iVar13);
    piVar18 = piVar17 + 1;
    *piVar17 = iVar8;
    iVar9 = iVar9 + -2;
    piVar17 = piVar18;
  } while (&iStack_28 != piVar18);
LAB_0001c1c0:
  if ((int)((ulonglong)((longlong)(local_34[1] - local_34[0]) * 0x599a) >> 0x10) * 2 <
      local_34[2] - local_34[0]) {
    iVar13 = 1;
  }
  else if ((int)((ulonglong)((longlong)(local_34[1] - local_34[2]) * 0x599a) >> 0x10) * 2 <
           local_34[0] - local_34[2]) {
    iVar13 = -1;
  }
  else {
    iVar13 = 0;
  }
  uVar14 = iVar13 + local_3c * 2;
  if ((int)uVar14 < (int)local_98[1]) {
    uVar14 = local_98[1];
  }
  *param_5 = uVar14;
  return local_44;
}
