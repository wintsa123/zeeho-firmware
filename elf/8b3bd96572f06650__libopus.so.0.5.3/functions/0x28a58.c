// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036c28、FUN_000284fc、FUN_000289dc，操作全局量 UNK_0003bb70、LAB_00028a76，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028a58
// 地址：0x28a58
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00028a58(undefined2 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined2 uVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  int *piVar13;
  Elf32_Ehdr *pEVar14;
  Elf32_Ehdr *pEVar15;
  int iVar16;
  short *psVar17;
  int *piVar18;
  int iVar19;
  dword dVar20;
  int iVar21;
  undefined4 *puVar22;
  dword *pdVar23;
  int local_f0;
  int local_ec [8];
  undefined4 local_cc;
  int local_c8 [8];
  dword local_a8 [15];
  int iStack_6c;
  int local_68 [17];

  if (param_3 == 0x10) {
    pbVar4 = &UNK_0003bb70;
LAB_00028a76:
    psVar17 = (short *)(param_2 + -2);
    iVar19 = 1 - (int)pbVar4;
    uVar9 = 0;
    while( true ) {
      psVar17 = psVar17 + 1;
      iVar7 = (int)*psVar17 >> 8;
      local_a8[uVar9] =
           (((int)*psVar17 + iVar7 * -0x100) *
            ((int)(short)(&DAT_0003ba6c)[iVar7 + 1] - (int)(short)(&DAT_0003ba6c)[iVar7]) +
            (short)(&DAT_0003ba6c)[iVar7] * 0x100 >> 3) + 1 >> 1;
      if (param_3 <= (int)(pbVar4 + iVar19)) break;
      pbVar4 = pbVar4 + 1;
      uVar9 = (uint)*pbVar4;
    }
  }
  else if (0 < param_3) {
    pbVar4 = &UNK_0003bb80;
    goto LAB_00028a76;
  }
  iVar19 = param_3 >> 1;
  iVar7 = 0x10000;
  local_ec[0] = -local_a8[0];
  local_f0 = 0x10000;
  if (iVar19 < 2) {
    local_cc = 0x10000;
    local_c8[0] = -local_a8[1];
    if (iVar19 != 1) goto LAB_00028c5a;
  }
  else {
    pdVar23 = local_a8;
    iVar21 = 1;
    piVar8 = &local_f0;
    while( true ) {
      piVar6 = piVar8 + 1;
      dVar20 = pdVar23[2];
      lVar2 = ((longlong)(int)dVar20 * (longlong)*piVar6 >> 0xf) + 1;
      iVar12 = (int)((ulonglong)lVar2 >> 0x20);
      piVar13 = (int *)(iVar12 >> 1);
      if (iVar21 != 1) {
        piVar13 = piVar6;
      }
      piVar8[2] = iVar7 * 2 - ((uint)lVar2 >> 1 | iVar12 * -0x80000000);
      if (iVar21 != 1) {
        do {
          piVar8 = piVar13 + -1;
          lVar2 = ((longlong)(int)dVar20 * (longlong)*piVar8 >> 0xf) + 1;
          *piVar13 = *piVar13 +
                     (piVar13[-2] -
                     ((uint)lVar2 >> 1 | (int)((ulonglong)lVar2 >> 0x20) * -0x80000000));
          piVar13 = piVar8;
        } while (local_ec != piVar8);
      }
      iVar21 = iVar21 + 1;
      pdVar23 = pdVar23 + 2;
      local_ec[0] = local_ec[0] - dVar20;
      if (iVar19 == iVar21) break;
      iVar7 = *piVar6;
      piVar8 = piVar6;
    }
    pEVar14 = &Elf32_Ehdr_00010000;
    iVar7 = 1;
    local_cc = 0x10000;
    local_c8[0] = -local_a8[1];
    puVar22 = &local_cc;
    while( true ) {
      puVar1 = puVar22 + 1;
      dVar20 = local_a8[iVar7 * 2 + 1];
      lVar2 = ((longlong)(int)dVar20 * (longlong)(int)*puVar1 >> 0xf) + 1;
      pEVar15 = pEVar14;
      if (iVar7 != 1) {
        pEVar15 = (Elf32_Ehdr *)puVar1;
      }
      puVar22[2] = (int)pEVar14 * 2 -
                   ((uint)lVar2 >> 1 | (int)((ulonglong)lVar2 >> 0x20) * -0x80000000);
      if (iVar7 != 1) {
        do {
          pEVar14 = pEVar15 + -1;
          iVar21._0_2_ = pEVar15[-0xffffffff00000001].e_shnum;
          iVar21._2_2_ = pEVar15[-0xffffffff00000001].e_shstrndx;
          lVar2 = ((longlong)(int)dVar20 * (longlong)iVar21 >> 0xf) + 1;
          *(uint *)pEVar15 =
               *(int *)pEVar15 +
               (*(int *)&pEVar15[-1].e_phnum -
               ((uint)lVar2 >> 1 | (int)((ulonglong)lVar2 >> 0x20) * -0x80000000));
          pEVar15 = (Elf32_Ehdr *)&pEVar14->e_shnum;
        } while ((word *)local_c8 != &pEVar14->e_shnum);
      }
      iVar7 = iVar7 + 1;
      local_c8[0] = local_c8[0] - dVar20;
      if (iVar19 == iVar7) break;
      pEVar14 = (Elf32_Ehdr *)*puVar1;
      puVar22 = puVar1;
    }
  }
  piVar8 = local_68 + param_3;
  piVar13 = local_ec;
  piVar6 = local_c8;
  iVar5 = 0;
  iVar7 = 0x10000;
  iVar21 = local_c8[0];
  iVar12 = local_f0;
  piVar18 = local_68;
  iVar16 = local_ec[0];
  while( true ) {
    iVar5 = iVar5 + 1;
    *piVar18 = (iVar7 - iVar21) - (iVar12 + iVar16);
    piVar8 = piVar8 + -1;
    *piVar8 = (iVar21 - iVar7) - (iVar12 + iVar16);
    if (iVar19 <= iVar5) break;
    piVar6 = piVar6 + 1;
    piVar13 = piVar13 + 1;
    iVar7 = iVar21;
    iVar21 = *piVar6;
    iVar12 = iVar16;
    piVar18 = piVar18 + 1;
    iVar16 = *piVar13;
  }
LAB_00028c5a:
  local_cc = 0x10000;
  piVar8 = &iStack_6c;
  iVar7 = 10;
  iVar19 = 0;
  do {
    if (param_3 < 1) goto LAB_00028d20;
    iVar12 = 0;
    iVar21 = 0;
    piVar6 = piVar8;
    do {
      piVar6 = piVar6 + 1;
      iVar16 = *piVar6;
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      if (iVar12 < iVar16) {
        iVar12 = iVar16;
        iVar19 = iVar21;
      }
      iVar21 = iVar21 + 1;
    } while (param_3 != iVar21);
    iVar12 = (iVar12 >> 4) + 1;
    iVar21 = iVar12 >> 1;
    if (iVar12 < 0x10000) {
      puVar10 = param_1;
      do {
        piVar8 = piVar8 + 1;
        puVar11 = puVar10 + 1;
        *puVar10 = (short)((*piVar8 >> 4) + 1 >> 1);
        puVar10 = puVar11;
      } while (param_1 + param_3 != puVar11);
      goto LAB_00028d20;
    }
    if (0x27ffd < iVar21) {
      iVar21 = 0x27ffe;
    }
    iVar21 = FUN_00036c28((iVar21 + -0x7fff) * 0x4000,iVar19 * iVar21 + iVar21 >> 2);
    FUN_000284fc(local_68,param_3,0xffbe - iVar21);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  puVar10 = param_1;
  do {
    piVar8 = piVar8 + 1;
    iVar7 = 0xfffe0;
    uVar3 = 0x7fff;
    iVar21 = (*piVar8 >> 4) + 1;
    iVar19 = iVar21 >> 1;
    if (iVar21 < 0x10000) {
      iVar7 = -0x100000;
      uVar3 = 0x8000;
      if (-0x8001 < iVar19) {
        iVar7 = iVar19 << 5;
        uVar3 = (undefined2)iVar19;
      }
    }
    puVar11 = puVar10 + 1;
    *puVar10 = uVar3;
    *piVar8 = iVar7;
    puVar10 = puVar11;
  } while (param_1 + param_3 != puVar11);
LAB_00028d20:
  uVar9 = 0;
  do {
    iVar19 = FUN_000289dc(param_1,param_3);
    if (0x1a36d < iVar19) {
      return;
    }
    FUN_000284fc(local_68,param_3,0x10000 - (2 << (uVar9 & 0xff)));
    piVar8 = &iStack_6c;
    puVar10 = param_1;
    if (0 < param_3) {
      do {
        piVar8 = piVar8 + 1;
        puVar11 = puVar10 + 1;
        *puVar10 = (short)((*piVar8 >> 4) + 1 >> 1);
        puVar10 = puVar11;
      } while (puVar11 != param_1 + param_3);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 != 0x10);
  return;
}
