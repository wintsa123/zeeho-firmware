// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008262c、FUN_000a46ec、LZCOUNT、FUN_000a4688，操作全局量 LAB_000772e4、LAB_0007755e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000772b0
// 地址：0x772b0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000772b0(undefined1 *param_1,undefined1 *param_2,byte *param_3,int param_4,int param_5,
            uint param_6,int param_7,char param_8,int *param_9,int param_10)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  short *psVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 uVar12;
  char *pcVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  short sVar19;
  int local_a8;
  int local_a0;
  int local_70;
  int local_6c;
  uint auStack_68 [6];
  char cStack_4d;
  byte local_4c [40];

  bVar1 = param_3[param_4];
  bVar2 = *param_3;
  uVar16 = (uint)bVar2;
  if (param_7 == 0) {
    local_a0._0_1_ = 1;
    *param_1 = 0;
    param_1[1] = bVar1 - bVar2;
    goto LAB_000772e4;
  }
  if (param_8 == '\0' && param_9 != (int *)0x0) {
    if (param_10 == 1) {
      uVar11 = 0;
      piVar6 = param_9;
      do {
        piVar6 = piVar6 + 1;
        if (*piVar6 != 0) {
          uVar11 = uVar11 + 1;
        }
      } while (piVar6 != param_9 + 5);
LAB_0007755e:
      if (uVar11 == 0) goto LAB_00077322;
    }
    else {
      uVar11 = (uint)(param_9[1] != 0);
      if (param_9[2] != 0) {
        uVar11 = uVar11 + 1;
      }
      if (param_9[3] == 0) goto LAB_0007755e;
      uVar11 = uVar11 + 1;
    }
    param_9 = param_9 + -1;
    piVar6 = param_9 + uVar11;
    puVar10 = auStack_68;
    do {
      param_9 = param_9 + 1;
      *puVar10 = *param_9 - uVar16;
      puVar10 = puVar10 + 1;
    } while (param_9 != piVar6);
LAB_00077322:
    param_6 = uVar11;
  }
  else {
    uVar11 = 0;
    if (0 < (int)param_6) {
      iVar17 = param_6 * 6 + param_5;
      puVar10 = auStack_68;
      do {
        pbVar15 = (byte *)(param_5 + 2);
        param_5 = param_5 + 6;
        *puVar10 = *pbVar15 - uVar16;
        uVar11 = param_6;
        puVar10 = puVar10 + 1;
      } while (param_5 != iVar17);
      goto LAB_00077322;
    }
  }
  auStack_68[uVar11] = bVar1 - uVar16;
  if (-1 < param_4) {
    pbVar15 = param_3 + param_4 + 1;
    pcVar3 = &cStack_4d;
    uVar11 = uVar16;
    while( true ) {
      param_3 = param_3 + 1;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = (char)uVar11 - bVar2;
      if (pbVar15 == param_3) break;
      uVar11 = (uint)*param_3;
    }
  }
  if (1 < (int)param_6) {
    pbVar15 = local_4c + param_4 + 1;
    puVar10 = auStack_68 + 1;
    do {
      puVar8 = puVar10 + 1;
      *pbVar15 = (byte)*puVar10;
      pbVar15 = pbVar15 + 1;
      puVar10 = puVar8;
    } while (auStack_68 + param_6 != puVar8);
  }
  iVar17 = (param_4 + param_6) - 1;
  uVar11 = param_4 + param_6 & 0xff;
  FUN_0008262c(local_4c,uVar11);
  local_a0 = iVar17;
  if (0 < iVar17) {
    local_a8 = 0;
    pbVar15 = local_4c;
    uVar12 = *(undefined4 *)(&DAT_000c1f10 + param_7 * 4);
    iVar14 = 1;
LAB_000773d6:
    pbVar15 = pbVar15 + 1;
    local_70 = 0;
    local_6c = 0;
    iVar4 = FUN_000a46ec(*pbVar15 + uVar16,local_4c[local_a8] + uVar16,&local_70);
    if (iVar4 < 1) {
      iVar9 = 0x21;
      iVar4 = -0x80000000;
    }
    else {
      uVar18 = local_70 - (LZCOUNT(iVar4) - 1U);
      iVar9 = -0x80000000 - (iVar4 << (LZCOUNT(iVar4) - 1U & 0xff));
      uVar5 = 0;
      psVar7 = &DAT_000befe2;
      iVar4 = iVar9;
      sVar19 = -0x8000;
      while( true ) {
        uVar5 = (uint)((uint6)((int6)iVar4 * (int6)sVar19 + (int6)(int)uVar5 * 0x10000) >> 0x10);
        iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)iVar9) >> 0x20) << 1;
        if (psVar7 == (short *)&DAT_000beff4) break;
        sVar19 = *psVar7;
        psVar7 = psVar7 + 1;
      }
      iVar4 = (int)((longlong)(int)uVar5 * 0x71547653 + ((ulonglong)uVar5 << 0x20) >> 0x20);
      if (uVar18 == 0) {
        iVar9 = 3;
      }
      else {
        if ((int)uVar18 < 0) {
          uVar5 = ~uVar18;
        }
        else {
          uVar5 = uVar18;
        }
        iVar9 = LZCOUNT(uVar5);
        iVar4 = (iVar4 >> (0x20U - iVar9 & 0xff)) + (uVar18 << (iVar9 - 2U & 0xff));
        iVar9 = 0x23 - iVar9;
      }
    }
    iVar4 = FUN_000a4688(iVar4,uVar12,&local_6c);
    local_6c = iVar9 + local_6c;
    if (0x1f5c28f < iVar4 >> (5U - local_6c & 0xff)) goto LAB_000774ba;
    if (((uint)*pbVar15 != (uint)local_4c[local_a8]) && (-1 < (int)param_6)) {
      iVar4 = 0;
      puVar10 = auStack_68;
      do {
        iVar4 = iVar4 + 1;
        if (*puVar10 == (uint)*pbVar15) {
          iVar4 = 0;
          puVar10 = auStack_68;
          goto LAB_000774b0;
        }
        puVar10 = puVar10 + 1;
      } while (iVar4 <= (int)param_6);
    }
    *pbVar15 = bVar1;
    local_a0 = local_a0 + -1;
    goto LAB_000774be;
  }
LAB_000774c6:
  FUN_0008262c(local_4c,uVar11);
  if (0xb < local_a0 - 1U) {
    return 6;
  }
  pcVar3 = &cStack_4d;
  pcVar13 = param_1 + -1;
  do {
    pcVar3 = pcVar3 + 1;
    pcVar13 = pcVar13 + 1;
    *pcVar13 = *pcVar3;
  } while (param_1 + local_a0 != pcVar13);
LAB_000772e4:
  *param_2 = (undefined1)local_a0;
  return 0;
  while (puVar10 = puVar10 + 1, iVar4 <= (int)param_6) {
LAB_000774b0:
    iVar4 = iVar4 + 1;
    if (*puVar10 == (uint)local_4c[local_a8]) goto LAB_000774ba;
  }
  local_4c[local_a8] = bVar1;
  local_a0 = local_a0 + -1;
LAB_000774ba:
  local_a8 = iVar14;
LAB_000774be:
  iVar14 = iVar14 + 1;
  if (iVar17 < iVar14) goto LAB_000774c6;
  goto LAB_000773d6;
}
