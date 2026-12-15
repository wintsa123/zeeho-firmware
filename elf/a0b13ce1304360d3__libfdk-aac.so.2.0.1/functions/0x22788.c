// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4dec、FUN_0009fe3c、FUN_000a83a8，操作全局量 DAT_000ab814、LAB_00022b06，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022788
// 地址：0x22788
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00022788(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  short *psVar14;
  ushort *puVar15;
  short *psVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  bool bVar20;
  ushort *local_80;
  short *local_7c;
  short *local_78;
  short *local_74;
  short *local_70;
  int *local_6c;
  short *local_68;
  int *local_64;
  uint local_60;
  uint local_5c;
  undefined *local_58;
  int local_4c;
  int local_44;
  int local_40;
  int local_34;
  int local_30;
  int local_2c [2];

  local_30 = 0;
  uVar13 = (int)param_5 >> 0x20;
  local_2c[0] = param_2;
  if (param_5 == 0xf0) {
    local_58 = &DAT_000ab814;
LAB_00022b06:
    FUN_000a4dec(&local_30,local_2c,param_5);
    FUN_0009fe3c(param_1,param_5,local_2c);
LAB_00022b1c:
    local_2c[0] = local_2c[0] + -1;
    if (local_30 != 0) goto LAB_00022b2a;
LAB_000227f6:
    FUN_000a83a8(param_1,param_5);
    uVar7 = param_5 + 3 & uVar13;
    if (param_5 < 0xfffffffd) {
      uVar7 = param_5;
    }
    uVar7 = (int)uVar7 >> 2;
    if ((int)param_5 < 4) goto LAB_00022bae;
    local_5c = (int)param_5 >> 1;
    local_44 = local_5c + param_5 * 2;
    local_34 = (int)(param_5 * 3) >> 2;
    local_40 = local_44 - param_5;
    local_80 = (ushort *)(param_1 + local_5c);
    psVar14 = (short *)(local_58 + local_40 * 2);
    local_68 = (short *)(local_34 * 2);
    piVar18 = (int *)(param_4 + -4);
    puVar15 = (ushort *)(param_3 + (int)local_68);
    iVar11 = 0;
    piVar12 = (int *)(param_5 * 4 + param_4);
    piVar10 = (int *)(local_5c * 4 + param_4);
    psVar16 = (short *)(local_58 + local_44 * 2);
    piVar19 = (int *)local_80;
    local_7c = (short *)(local_58 + param_5 * 4);
    local_78 = psVar14;
    do {
      iVar11 = iVar11 + 1;
      iVar8 = *piVar19;
      local_80 = (ushort *)((int)local_80 + -4);
      iVar5 = *(int *)local_80 +
              ((int)((ulonglong)((longlong)*piVar12 * (longlong)*psVar16) >> 0x10) >> 1);
      iVar3 = *piVar10;
      sVar2 = *local_7c;
      psVar14 = psVar14 + -1;
      sVar1 = *psVar14;
      *piVar10 = iVar5;
      piVar18 = piVar18 + 1;
      uVar6 = (int)((ulonglong)((longlong)iVar5 * (longlong)sVar1) >> 0x10) +
              (int)((ulonglong)((longlong)*piVar18 * (longlong)*local_78) >> 0x10) + 0x1000;
      uVar4 = (ushort)(uVar6 * 8 >> 0x10);
      if (0xfffffff < (int)(uVar6 ^ (int)uVar6 >> 0x1f)) {
        uVar4 = (ushort)((int)uVar6 >> 0x1f) ^ 0x7fff;
      }
      puVar15 = puVar15 + -1;
      *puVar15 = uVar4;
      *piVar18 = iVar8 + ((int)((ulonglong)((longlong)iVar3 * (longlong)sVar2) >> 0x10) >> 1);
      *piVar12 = iVar8;
      piVar12 = piVar12 + 1;
      piVar10 = piVar10 + 1;
      psVar16 = psVar16 + 1;
      piVar19 = piVar19 + 1;
      local_7c = local_7c + 1;
      local_78 = local_78 + 1;
    } while (iVar11 < (int)uVar7);
    bVar20 = uVar7 <= local_5c;
    if ((int)local_5c <= (int)uVar7) goto LAB_00022ab4;
  }
  else {
    if ((int)param_5 < 0xf1) {
      if (param_5 == 0x80) {
        local_58 = &DAT_000ab154;
      }
      else if (param_5 == 0xa0) {
        local_58 = &DAT_000ab454;
      }
      else {
        if (param_5 != 0x78) goto LAB_00022b6e;
        local_58 = &DAT_000aae84;
      }
LAB_000227c2:
      FUN_000a4dec(&local_30,local_2c,param_5);
      FUN_0009fe3c(param_1,param_5,local_2c);
      if (param_5 == 0xa0) goto LAB_00022b1c;
    }
    else {
      if (param_5 == 0x100) {
        local_58 = &DAT_000abdb4;
        goto LAB_00022b06;
      }
      if (param_5 == 0x200) {
        local_58 = &DAT_000aa284;
        goto LAB_000227c2;
      }
LAB_00022b6e:
      FUN_000a4dec(&local_30,local_2c,param_5);
      FUN_0009fe3c(param_1,param_5,local_2c);
      local_58 = &DAT_000a9744;
      if ((param_5 - 0xf0 & 0xffffffef) == 0) goto LAB_00022b1c;
    }
    if ((param_5 - 0x78 & 0xfffffff7) == 0) {
      local_2c[0] = local_2c[0] + -2;
    }
    if (local_30 == 0) goto LAB_000227f6;
LAB_00022b2a:
    if (0 < (int)param_5) {
      piVar18 = param_1;
      do {
        piVar12 = piVar18 + 1;
        *piVar18 = (int)((ulonglong)((longlong)*piVar18 * (longlong)local_30) >> 0x20) << 1;
        piVar18 = piVar12;
      } while (piVar12 != param_1 + param_5);
      goto LAB_000227f6;
    }
    FUN_000a83a8(param_1,param_5);
    uVar7 = param_5 + 3 & uVar13;
    if (param_5 < 0xfffffffd) {
      uVar7 = param_5;
    }
    uVar7 = (int)uVar7 >> 2;
LAB_00022bae:
    local_5c = (int)param_5 / 2;
    if ((int)local_5c <= (int)uVar7) {
      return 1;
    }
    local_44 = local_5c + param_5 * 2;
    uVar6 = param_5 * 3;
    local_40 = local_44 - param_5;
    uVar9 = uVar6 & ~((int)uVar6 >> 0x20);
    if ((int)uVar6 < 0) {
      uVar9 = uVar6 + 3;
    }
    local_34 = (int)uVar9 >> 2;
    bVar20 = local_34 != 0;
  }
  local_4c = param_5 * 2;
  local_60 = param_5 + 3;
  uVar13 = local_60 & uVar13;
  if (!bVar20) {
    uVar13 = param_5;
  }
  iVar11 = local_5c + uVar7 + 0x3fffffff;
  local_78 = (short *)(local_58 + (local_40 - uVar7) * 2);
  puVar15 = (ushort *)(param_3 + (local_34 - uVar7) * 2);
  local_80 = (ushort *)(param_3 + ((uVar7 - ((int)uVar13 >> 2)) + 0x7fffffff) * 2);
  local_68 = (short *)(local_58 + (local_4c + uVar7 + 0x7fffffff) * 2);
  local_70 = (short *)(local_58 + (local_44 + uVar7 + 0x7fffffff) * 2);
  local_7c = (short *)(local_58 + (local_40 + uVar7 + 0x7fffffff) * 2);
  local_74 = (short *)(local_58 + (local_5c + uVar7 + 0x7fffffff) * 2);
  local_64 = param_1 + iVar11;
  psVar14 = (short *)(local_58 + (local_5c - uVar7) * 2);
  local_6c = param_1 + (local_5c - uVar7);
  piVar12 = (int *)(param_4 + (param_5 + uVar7 + 0x3fffffff) * 4);
  piVar18 = (int *)(iVar11 * 4 + param_4);
  uVar13 = uVar7;
  piVar10 = (int *)(param_4 + uVar7 * 4);
  do {
    uVar13 = uVar13 + 1;
    piVar18 = piVar18 + 1;
    iVar5 = *piVar18;
    local_70 = local_70 + 1;
    local_6c = local_6c + -1;
    piVar12 = piVar12 + 1;
    local_64 = local_64 + 1;
    iVar3 = *local_64;
    iVar11 = *local_6c + ((int)((ulonglong)((longlong)*piVar12 * (longlong)*local_70) >> 0x10) >> 1)
    ;
    local_68 = local_68 + 1;
    sVar1 = *local_68;
    local_74 = local_74 + 1;
    sVar2 = *local_74;
    *piVar18 = iVar11;
    psVar14 = psVar14 + -1;
    local_7c = local_7c + 1;
    uVar6 = (int)((ulonglong)((longlong)*piVar10 * (longlong)sVar2) >> 0x10) +
            (int)((ulonglong)((longlong)iVar11 * (longlong)*psVar14) >> 0x10) + 0x800;
    local_78 = local_78 + -1;
    uVar9 = (int)((ulonglong)((longlong)*piVar10 * (longlong)*local_7c) >> 0x10) +
            (int)((ulonglong)((longlong)iVar11 * (longlong)*local_78) >> 0x10) + 0x1000;
    uVar17 = uVar6 ^ (int)uVar6 >> 0x1f;
    uVar4 = (ushort)(uVar6 * 0x10 >> 0x10);
    if (0x7ffffff < (int)uVar17) {
      uVar4 = (ushort)((int)uVar6 >> 0x1f) ^ 0x7f80;
    }
    if (0x7ffffff < (int)uVar17) {
      uVar4 = uVar4 ^ 0x7f;
    }
    local_80 = local_80 + 1;
    *local_80 = uVar4;
    uVar4 = (ushort)(uVar9 * 8 >> 0x10);
    if (0xfffffff < (int)(uVar9 ^ (int)uVar9 >> 0x1f)) {
      uVar4 = (ushort)((int)uVar9 >> 0x1f) ^ 0x7fff;
    }
    puVar15 = puVar15 + -1;
    *puVar15 = uVar4;
    *piVar10 = iVar3 + ((int)((ulonglong)((longlong)iVar5 * (longlong)sVar1) >> 0x10) >> 1);
    *piVar12 = iVar3;
    piVar10 = piVar10 + 1;
  } while ((int)uVar13 < (int)local_5c);
  if ((int)param_5 < 4) {
    return 1;
  }
  local_68 = (short *)(local_34 << 1);
LAB_00022ab4:
  local_64 = (int *)(param_4 + -4);
  iVar11 = 0;
  puVar15 = (ushort *)(param_3 + (int)local_68);
  psVar14 = (short *)(local_58 + local_5c * 2);
  do {
    iVar11 = iVar11 + 1;
    local_64 = local_64 + 1;
    uVar13 = (int)((ulonglong)((longlong)*local_64 * (longlong)*psVar14) >> 0x10) + 0x800;
    uVar4 = (ushort)(uVar13 * 0x10 >> 0x10);
    if (0x7ffffff < (int)(uVar13 ^ (int)uVar13 >> 0x1f)) {
      uVar4 = (ushort)((int)uVar13 >> 0x1f) ^ 0x7fff;
    }
    *puVar15 = uVar4;
    puVar15 = puVar15 + 1;
    psVar14 = psVar14 + 1;
  } while (iVar11 < (int)uVar7);
  return 1;
}
