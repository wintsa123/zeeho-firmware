// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a3338，操作全局量 DAT_000cfbf8、DAT_000cfbe0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a1b60
// 地址：0xa1b60
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a1b60(int *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  short *psVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  short *psVar21;
  int *local_e0c;
  short *local_df0;
  short *local_dec;
  int local_de0;
  int local_ddc;
  int local_dd8;
  int local_dd4;
  int local_dd0;
  int local_dcc;
  int local_d98;
  int local_d94;
  int iStack_d90;
  int local_d8c;
  int local_d88;
  int local_d84;
  int local_d80 [76];
  int local_c50 [8];
  int local_c30 [762];
  int aiStack_48 [9];

  piVar8 = local_c30;
  local_df0 = &DAT_000cfbf8;
  local_dec = &DAT_000cfbe0;
  piVar9 = local_c50 + 2;
  local_e0c = param_1;
  do {
    iVar4 = 0;
    piVar5 = local_e0c;
    do {
      iVar11 = *piVar5;
      iVar13 = piVar5[1];
      piVar5 = piVar5 + 0x40;
      piVar9[iVar4 * 2 + -2] = iVar11;
      piVar9[iVar4 * 2 + -1] = iVar13;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
    iVar13 = piVar9[6] + piVar9[0xe];
    iVar18 = piVar9[7] + piVar9[0xf];
    iVar4 = (int)((ulonglong)((longlong)(piVar9[6] - piVar9[0xe]) * -0x6eda) >> 0x10);
    iVar16 = (piVar9[-1] >> 1) - (iVar18 >> 2);
    iVar19 = (piVar9[-2] >> 1) - (iVar13 >> 2);
    iVar11 = (int)((ulonglong)((longlong)(piVar9[7] - piVar9[0xf]) * -0x6eda) >> 0x10);
    local_dd4 = iVar4 + iVar16 >> 1;
    local_de0 = (piVar9[-2] >> 1) + (iVar13 >> 1) >> 1;
    local_ddc = (piVar9[-1] >> 1) + (iVar18 >> 1) >> 1;
    local_dcc = iVar16 - iVar4 >> 1;
    local_dd8 = iVar19 - iVar11 >> 1;
    local_dd0 = iVar11 + iVar19 >> 1;
    piVar5 = piVar9 + 2;
    piVar10 = &local_de0;
    psVar6 = local_df0;
    psVar14 = local_dec;
    do {
      piVar12 = piVar5 + 2;
      iVar15 = piVar5[6] + piVar5[0xe];
      iVar18 = piVar5[-2];
      iVar16 = piVar5[7] + piVar5[0xf];
      sVar1 = *psVar6;
      iVar13 = (piVar5[-1] >> 1) - (iVar16 >> 2);
      iVar19 = (iVar18 >> 1) - (iVar15 >> 2);
      iVar4 = (int)((ulonglong)((longlong)(piVar5[6] - piVar5[0xe]) * -0x6eda) >> 0x10);
      iVar11 = (int)((ulonglong)((longlong)(piVar5[7] - piVar5[0xf]) * -0x6eda) >> 0x10);
      piVar10[7] = (piVar5[-1] >> 1) + (iVar16 >> 1) >> 1;
      iVar16 = iVar4 + iVar13;
      piVar10[6] = (iVar18 >> 1) + (iVar15 >> 1) >> 1;
      iVar13 = iVar13 - iVar4;
      iVar4 = iVar19 - iVar11;
      iVar11 = iVar11 + iVar19;
      sVar2 = *psVar14;
      sVar3 = psVar6[1];
      piVar10[8] = (int)((uint6)((int6)iVar4 * (int6)sVar1 +
                                (int6)(int)((ulonglong)((longlong)iVar16 * (longlong)sVar2) >> 0x10)
                                * 0x10000) >> 0x10);
      piVar10[9] = (int)((uint6)((int6)iVar16 * (int6)sVar1 +
                                (int6)-(int)((ulonglong)((longlong)iVar4 * (longlong)sVar2) >> 0x10)
                                * 0x10000) >> 0x10);
      sVar1 = psVar14[1];
      piVar10[10] = (int)((uint6)((int6)iVar11 * (int6)sVar3 +
                                 (int6)(int)((ulonglong)((longlong)iVar13 * (longlong)sVar1) >> 0x10
                                            ) * 0x10000) >> 0x10);
      piVar10[0xb] = (int)((uint6)((int6)iVar13 * (int6)sVar3 +
                                  (int6)-(int)((ulonglong)((longlong)iVar11 * (longlong)sVar1) >>
                                              0x10) * 0x10000) >> 0x10);
      piVar10 = piVar10 + 6;
      piVar5 = piVar12;
      psVar6 = psVar6 + 2;
      psVar14 = psVar14 + 2;
    } while (piVar8 != piVar12);
    iVar11 = piVar9[0xc] + piVar9[0x14];
    iVar4 = (int)((ulonglong)((longlong)(piVar9[0xc] - piVar9[0x14]) * -0x6eda) >> 0x10);
    iVar16 = (piVar9[4] >> 1) - (iVar11 >> 2);
    iVar13 = piVar9[0xd] + piVar9[0x15];
    local_d98 = (piVar9[4] >> 1) + (iVar11 >> 1) >> 1;
    iVar11 = (int)((ulonglong)((longlong)(piVar9[0xd] - piVar9[0x15]) * -0x6eda) >> 0x10);
    iVar18 = (piVar9[5] >> 1) - (iVar13 >> 2);
    local_d8c = iVar11 - iVar16 >> 1;
    local_d88 = -(iVar16 + iVar11 >> 1);
    local_d94 = (piVar9[5] >> 1) + (iVar13 >> 1) >> 1;
    local_d84 = iVar4 - iVar18 >> 1;
    iStack_d90 = iVar4 + iVar18 >> 1;
    piVar5 = piVar9;
    piVar10 = &local_dd8;
    do {
      piVar12 = piVar5 + 2;
      iVar16 = piVar10[4];
      iVar11 = piVar10[-2] + piVar10[10] >> 1;
      iVar19 = piVar10[0x10];
      iVar20 = iVar11 - piVar10[10];
      iVar15 = piVar10[0xb];
      iVar4 = piVar10[0x11] + piVar10[5] >> 1;
      iVar18 = iVar4 - piVar10[0x11];
      iVar13 = piVar10[-1] + iVar15 >> 1;
      piVar5[0x10] = iVar20 - iVar18;
      iVar16 = iVar16 + iVar19 >> 1;
      iVar15 = iVar13 - iVar15;
      iVar19 = iVar16 - iVar19;
      piVar5[4] = iVar20 + iVar18;
      piVar5[5] = iVar15 - iVar19;
      piVar5[0x11] = iVar19 + iVar15;
      piVar5[-2] = iVar11 + iVar16;
      piVar5[10] = iVar11 - iVar16;
      piVar5[-1] = iVar13 + iVar4;
      piVar5[0xb] = iVar13 - iVar4;
      piVar5 = piVar12;
      piVar10 = piVar10 + 2;
    } while (piVar8 != piVar12);
    piVar9 = piVar9 + 0x18;
    piVar8 = piVar8 + 0x18;
    local_e0c = local_e0c + 2;
  } while (aiStack_48 != piVar9);
  iVar4 = 0;
  do {
    iVar11 = local_c50[iVar4 * 2 + 1];
    local_c50[iVar4 * 2] = local_c50[iVar4 * 2] >> 2;
    local_c50[iVar4 * 2 + 1] = iVar11 >> 2;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xc);
  psVar14 = &DAT_000cf200;
  psVar6 = &DAT_000cf500;
  iVar4 = 0xc;
  piVar8 = local_c50;
  do {
    psVar17 = psVar6 + 0xb;
    iVar11 = piVar8[0x19];
    local_c50[iVar4 * 2] = local_c50[iVar4 * 2] >> 2;
    iVar4 = iVar4 + 0xc;
    piVar8[0x19] = iVar11 >> 2;
    psVar7 = psVar6;
    piVar9 = piVar8 + 0x18;
    psVar21 = psVar14;
    do {
      psVar6 = psVar7 + 1;
      sVar1 = *psVar7;
      piVar5 = piVar9 + 2;
      iVar11 = piVar9[3];
      sVar2 = *psVar21;
      piVar9[3] = (int)((uint6)((int6)(iVar11 >> 1) * (int6)sVar1 +
                               (int6)-(int)((ulonglong)((longlong)(*piVar5 >> 1) * (longlong)sVar2)
                                           >> 0x10) * 0x10000) >> 0x10);
      piVar9 = piVar9 + 2;
      *piVar9 = (int)((uint6)((int6)(*piVar5 >> 1) * (int6)sVar1 +
                             (int6)(int)((ulonglong)((longlong)(iVar11 >> 1) * (longlong)sVar2) >>
                                        0x10) * 0x10000) >> 0x10);
      psVar7 = psVar6;
      psVar21 = psVar21 + 1;
    } while (psVar6 != psVar17);
    psVar14 = psVar14 + 0xb;
    piVar8 = piVar8 + 0x18;
  } while (iVar4 != 0x180);
  piVar5 = param_1 + 0x18;
  piVar8 = local_c50;
  piVar9 = local_c50 + 2;
  while( true ) {
    iVar4 = 0;
    do {
      iVar11 = *piVar8;
      iVar13 = piVar8[1];
      piVar8 = piVar8 + 0x18;
      local_d80[iVar4 * 2] = iVar11;
      local_d80[iVar4 * 2 + 1] = iVar13;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x20);
    FUN_000a3338(local_d80);
    iVar4 = 0;
    piVar8 = param_1;
    do {
      iVar11 = iVar4 * 2;
      iVar13 = local_d80[iVar4 * 2 + 1];
      iVar4 = iVar4 + 1;
      *piVar8 = local_d80[iVar11];
      piVar8[1] = iVar13;
      piVar8 = piVar8 + 0x18;
    } while (iVar4 != 0x20);
    param_1 = param_1 + 2;
    if (param_1 == piVar5) break;
    piVar8 = piVar9;
    piVar9 = piVar9 + 2;
  }
  return;
}
