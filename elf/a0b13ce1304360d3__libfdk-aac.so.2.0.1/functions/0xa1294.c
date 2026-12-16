// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a02e0，操作全局量 DAT_000cf110、DAT_000cf188，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a1294
// 地址：0xa1294
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a1294(int *param_1)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  short *psVar5;
  int *piVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  short *psVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int local_2d8 [42];
  int local_230 [128];
  int aiStack_30 [3];

  piVar17 = local_230 + 8;
  piVar3 = piVar17;
  piVar6 = param_1;
  do {
    iVar7 = 0;
    piVar4 = piVar6;
    do {
      iVar13 = *piVar4;
      iVar11 = piVar4[1];
      piVar4 = piVar4 + 0x1e;
      piVar3[iVar7 * 2 + -8] = iVar13;
      piVar3[iVar7 * 2 + -7] = iVar11;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 4);
    piVar4 = piVar3 + 8;
    piVar6 = piVar6 + 2;
    iVar13 = piVar3[-8] + piVar3[-4] >> 1;
    iVar19 = iVar13 - piVar3[-4];
    iVar11 = piVar3[-6];
    iVar7 = piVar3[-5] + piVar3[-1] >> 1;
    iVar12 = iVar7 - piVar3[-1];
    piVar3[-6] = iVar19 + iVar12;
    iVar14 = iVar11 + piVar3[-2] >> 1;
    iVar11 = piVar3[-3] + piVar3[-7] >> 1;
    iVar10 = iVar11 - piVar3[-3];
    iVar18 = iVar14 - piVar3[-2];
    piVar3[-2] = iVar19 - iVar12;
    piVar3[-4] = iVar13 - iVar14;
    piVar3[-1] = iVar10 + iVar18;
    piVar3[-5] = iVar10 - iVar18;
    piVar3[-8] = iVar13 + iVar14;
    piVar3[-7] = iVar11 + iVar7;
    piVar3[-3] = iVar11 - iVar7;
    piVar3 = piVar4;
  } while (piVar4 != aiStack_30);
  piVar3 = local_230 + 1;
  iVar7 = 0;
  do {
    iVar11 = piVar3[iVar7 * 2];
    local_230[iVar7 * 2] = local_230[iVar7 * 2] >> 2;
    piVar3[iVar7 * 2] = iVar11 >> 2;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 4);
  psVar15 = &DAT_000cf110;
  psVar8 = &DAT_000cf188;
  iVar7 = 4;
  do {
    psVar5 = psVar8 + 3;
    iVar11 = piVar17[1];
    local_230[iVar7 * 2] = local_230[iVar7 * 2] >> 2;
    iVar7 = iVar7 + 4;
    piVar17[1] = iVar11 >> 2;
    piVar6 = piVar17;
    psVar9 = psVar8;
    psVar16 = psVar15;
    do {
      piVar4 = piVar6 + 2;
      iVar11 = piVar6[3];
      psVar8 = psVar9 + 1;
      sVar1 = *psVar9;
      sVar2 = *psVar16;
      piVar6[3] = (int)((uint6)((int6)(iVar11 >> 1) * (int6)sVar1 +
                               (int6)-(int)((ulonglong)((longlong)(*piVar4 >> 1) * (longlong)sVar2)
                                           >> 0x10) * 0x10000) >> 0x10);
      piVar6 = piVar6 + 2;
      *piVar6 = (int)((uint6)((int6)(*piVar4 >> 1) * (int6)sVar1 +
                             (int6)(int)((ulonglong)((longlong)(iVar11 >> 1) * (longlong)sVar2) >>
                                        0x10) * 0x10000) >> 0x10);
      psVar9 = psVar8;
      psVar16 = psVar16 + 1;
    } while (psVar8 != psVar5);
    psVar15 = psVar15 + 3;
    piVar17 = piVar17 + 8;
  } while (iVar7 != 0x3c);
  piVar17 = param_1 + 8;
  piVar6 = local_230;
  while( true ) {
    iVar7 = 0;
    do {
      iVar11 = piVar3[iVar7];
      *(int *)((int)local_2d8 + iVar7) = piVar6[iVar7];
      *(int *)((int)local_2d8 + iVar7 + 4) = iVar11;
      iVar7 = iVar7 + 8;
    } while (iVar7 != 0x78);
    FUN_000a02e0(local_2d8);
    iVar7 = 0;
    do {
      iVar11 = *(int *)((int)local_2d8 + iVar7 + 4);
      param_1[iVar7] = *(int *)((int)local_2d8 + iVar7);
      param_1[iVar7 + 1] = iVar11;
      iVar7 = iVar7 + 8;
    } while (iVar7 != 0x78);
    param_1 = param_1 + 2;
    if (param_1 == piVar17) break;
    piVar3 = piVar6 + 3;
    piVar6 = piVar6 + 2;
  }
  return;
}
