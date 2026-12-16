// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a2e78，操作全局量 DAT_000cec30、DAT_000cedb0，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a1578
// 地址：0xa1578
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a1578(int *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *local_768;
  short *local_754;
  short *local_750;
  int local_740 [5];
  int local_72c;
  int local_728 [6];
  int local_710 [6];
  int local_6f8 [5];
  int local_6e4;
  int local_6e0 [36];
  int local_650 [384];
  int aiStack_50 [11];

  piVar17 = local_650;
  piVar6 = piVar17;
  piVar5 = param_1;
  do {
    iVar10 = 0;
    piVar7 = piVar5;
    do {
      iVar12 = *piVar7;
      iVar4 = piVar7[1];
      piVar7 = piVar7 + 0x18;
      piVar6[iVar10 * 2] = iVar12;
      piVar6[iVar10 * 2 + 1] = iVar4;
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x10);
    piVar7 = piVar6 + 0x20;
    FUN_000a2e78(piVar6);
    piVar5 = piVar5 + 2;
    piVar6 = piVar7;
  } while (piVar7 != aiStack_50);
  iVar10 = 0;
  do {
    iVar4 = local_650[iVar10 * 2 + 1];
    piVar17[iVar10 * 2] = piVar17[iVar10 * 2] >> 2;
    local_650[iVar10 * 2 + 1] = iVar4 >> 2;
    iVar10 = iVar10 + 1;
  } while (iVar10 != 0x10);
  piVar6 = local_650;
  psVar8 = &DAT_000cec30;
  psVar13 = &DAT_000cedb0;
  iVar10 = 0x10;
  do {
    piVar6 = piVar6 + 0x20;
    psVar15 = psVar8 + 0xf;
    iVar4 = piVar6[1];
    piVar17[iVar10 * 2] = piVar17[iVar10 * 2] >> 2;
    iVar10 = iVar10 + 0x10;
    piVar6[1] = iVar4 >> 2;
    piVar5 = piVar6;
    psVar9 = psVar8;
    psVar14 = psVar13;
    do {
      psVar8 = psVar9 + 1;
      sVar1 = *psVar9;
      iVar4 = piVar5[3];
      piVar7 = piVar5 + 2;
      sVar2 = *psVar14;
      piVar5[3] = (int)((uint6)((int6)(iVar4 >> 1) * (int6)sVar2 +
                               (int6)-(int)((ulonglong)((longlong)(*piVar7 >> 1) * (longlong)sVar1)
                                           >> 0x10) * 0x10000) >> 0x10);
      piVar5 = piVar5 + 2;
      *piVar5 = (int)((uint6)((int6)(*piVar7 >> 1) * (int6)sVar2 +
                             (int6)(int)((ulonglong)((longlong)(iVar4 >> 1) * (longlong)sVar1) >>
                                        0x10) * 0x10000) >> 0x10);
      psVar9 = psVar8;
      psVar14 = psVar14 + 1;
    } while (psVar8 != psVar15);
    psVar13 = psVar13 + 0xf;
  } while (iVar10 != 0xc0);
  local_750 = &DAT_000cfbf8;
  local_754 = &DAT_000cfbe0;
  local_768 = param_1;
  do {
    iVar10 = 0;
    piVar6 = piVar17;
    do {
      iVar12 = *piVar6;
      iVar4 = piVar6[1];
      piVar6 = piVar6 + 0x20;
      local_6e0[iVar10 * 2] = iVar12;
      local_6e0[iVar10 * 2 + 1] = iVar4;
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0xc);
    iVar11 = (local_6e0[1] >> 1) - (local_6e0[9] + local_6e0[0x11] >> 2);
    iVar12 = (local_6e0[0] >> 1) - (local_6e0[8] + local_6e0[0x10] >> 2);
    iVar10 = (int)((ulonglong)((longlong)(local_6e0[9] - local_6e0[0x11]) * -0x6eda) >> 0x10);
    iVar4 = (int)((ulonglong)((longlong)(local_6e0[8] - local_6e0[0x10]) * -0x6eda) >> 0x10);
    local_72c = iVar11 - iVar4 >> 1;
    local_740[3] = iVar4 + iVar11 >> 1;
    local_740[1] = (local_6e0[1] >> 1) + (local_6e0[9] + local_6e0[0x11] >> 1) >> 1;
    local_740[0] = (local_6e0[0] >> 1) + (local_6e0[8] + local_6e0[0x10] >> 1) >> 1;
    local_740[2] = iVar12 - iVar10 >> 1;
    local_740[4] = iVar12 + iVar10 >> 1;
    piVar6 = local_6e0 + 4;
    piVar5 = local_740;
    psVar8 = local_754;
    psVar13 = local_750;
    do {
      piVar7 = piVar6 + 2;
      iVar16 = piVar6[6] + piVar6[0xe];
      iVar18 = piVar6[-2];
      iVar11 = piVar6[7] + piVar6[0xf];
      sVar1 = *psVar13;
      iVar12 = (piVar6[-1] >> 1) - (iVar11 >> 2);
      iVar19 = (iVar18 >> 1) - (iVar16 >> 2);
      iVar10 = (int)((ulonglong)((longlong)(piVar6[6] - piVar6[0xe]) * -0x6eda) >> 0x10);
      iVar4 = (int)((ulonglong)((longlong)(piVar6[7] - piVar6[0xf]) * -0x6eda) >> 0x10);
      piVar5[7] = (piVar6[-1] >> 1) + (iVar11 >> 1) >> 1;
      iVar11 = iVar10 + iVar12;
      piVar5[6] = (iVar18 >> 1) + (iVar16 >> 1) >> 1;
      iVar12 = iVar12 - iVar10;
      iVar10 = iVar19 - iVar4;
      iVar4 = iVar4 + iVar19;
      sVar2 = *psVar8;
      sVar3 = psVar13[1];
      piVar5[8] = (int)((uint6)((int6)iVar10 * (int6)sVar1 +
                               (int6)(int)((ulonglong)((longlong)iVar11 * (longlong)sVar2) >> 0x10)
                               * 0x10000) >> 0x10);
      piVar5[9] = (int)((uint6)((int6)iVar11 * (int6)sVar1 +
                               (int6)-(int)((ulonglong)((longlong)iVar10 * (longlong)sVar2) >> 0x10)
                               * 0x10000) >> 0x10);
      sVar1 = psVar8[1];
      piVar5[10] = (int)((uint6)((int6)iVar4 * (int6)sVar3 +
                                (int6)(int)((ulonglong)((longlong)iVar12 * (longlong)sVar1) >> 0x10)
                                * 0x10000) >> 0x10);
      piVar5[0xb] = (int)((uint6)((int6)iVar12 * (int6)sVar3 +
                                 (int6)-(int)((ulonglong)((longlong)iVar4 * (longlong)sVar1) >> 0x10
                                             ) * 0x10000) >> 0x10);
      piVar5 = piVar5 + 6;
      piVar6 = piVar7;
      psVar8 = psVar8 + 2;
      psVar13 = psVar13 + 2;
    } while (local_6e0 + 8 != piVar7);
    iVar11 = (local_6e0[6] >> 1) - (local_6e0[0xe] + local_6e0[0x16] >> 2);
    iVar12 = (local_6e0[7] >> 1) - (local_6e0[0xf] + local_6e0[0x17] >> 2);
    iVar10 = (int)((ulonglong)((longlong)(local_6e0[0xf] - local_6e0[0x17]) * -0x6eda) >> 0x10);
    local_6f8[0] = (local_6e0[6] >> 1) + (local_6e0[0xe] + local_6e0[0x16] >> 1) >> 1;
    iVar4 = (int)((ulonglong)((longlong)(local_6e0[0xe] - local_6e0[0x16]) * -0x6eda) >> 0x10);
    local_6f8[4] = -(iVar11 + iVar10 >> 1);
    local_6f8[3] = iVar10 - iVar11 >> 1;
    local_6e4 = iVar4 - iVar12 >> 1;
    local_6f8[1] = (local_6e0[7] >> 1) + (local_6e0[0xf] + local_6e0[0x17] >> 1) >> 1;
    local_6f8[2] = iVar4 + iVar12 >> 1;
    piVar5 = local_6e0 + 2;
    piVar6 = local_740;
    do {
      piVar6 = piVar6 + 2;
      piVar7 = piVar5 + 2;
      iVar10 = piVar6[0x11] + piVar6[5] >> 1;
      iVar20 = iVar10 - piVar6[0x11];
      iVar4 = piVar6[-2] + piVar6[10] >> 1;
      iVar11 = piVar6[4] + piVar6[0x10] >> 1;
      iVar18 = iVar4 - piVar6[10];
      iVar12 = piVar6[-1] + piVar6[0xb] >> 1;
      iVar19 = iVar11 - piVar6[0x10];
      iVar16 = iVar12 - piVar6[0xb];
      piVar5[0x10] = iVar18 - iVar20;
      piVar5[5] = iVar16 - iVar19;
      piVar5[10] = iVar4 - iVar11;
      piVar5[4] = iVar18 + iVar20;
      piVar5[0x11] = iVar16 + iVar19;
      piVar5[-2] = iVar4 + iVar11;
      piVar5[-1] = iVar12 + iVar10;
      piVar5[0xb] = iVar12 - iVar10;
      piVar5 = piVar7;
    } while (local_6e0 + 8 != piVar7);
    iVar10 = 0;
    piVar6 = local_768;
    do {
      iVar4 = iVar10 * 2;
      iVar12 = local_6e0[iVar10 * 2 + 1];
      iVar10 = iVar10 + 1;
      *piVar6 = local_6e0[iVar4];
      piVar6[1] = iVar12;
      piVar6 = piVar6 + 0x20;
    } while (iVar10 != 0xc);
    piVar17 = piVar17 + 2;
    local_768 = local_768 + 2;
  } while (local_768 != param_1 + 0x20);
  return;
}
