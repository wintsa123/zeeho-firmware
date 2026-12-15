// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x6eda、0x478e、0x5000。
// 名称：FUN_000a02e0
// 地址：0xa02e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a02e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int local_118 [6];
  int local_100 [6];
  int local_e8 [6];
  int local_d0 [6];
  int local_b8 [6];
  int aiStack_a0 [31];

  iVar15 = 0;
  piVar3 = local_118;
  do {
    iVar2 = iVar15 + 10;
    iVar11 = param_1[iVar15];
    if (0x1d < iVar2) {
      iVar2 = iVar15 + -0x14;
    }
    iVar6 = param_1[iVar15 + 1];
    iVar8 = iVar2 + 10;
    if (0x1d < iVar8) {
      iVar8 = iVar2 + -0x14;
    }
    iVar15 = iVar8 + 0x10;
    iVar7 = param_1[iVar2] + param_1[iVar8];
    if (0x1d < iVar15) {
      iVar15 = iVar8 + -0xe;
    }
    iVar10 = iVar11 - (iVar7 >> 1);
    iVar12 = param_1[iVar2 + 1] + param_1[iVar8 + 1];
    iVar5 = (int)((ulonglong)((longlong)(param_1[iVar2] - param_1[iVar8]) * -0x6eda) >> 0x10);
    iVar1 = iVar6 - (iVar12 >> 1);
    iVar2 = (int)((ulonglong)((longlong)(param_1[iVar2 + 1] - param_1[iVar8 + 1]) * -0x6eda) >> 0x10
                 );
    piVar3[2] = iVar10 + iVar2 * -2 >> 2;
    *piVar3 = iVar7 + iVar11 >> 2;
    piVar3[1] = iVar6 + iVar12 >> 2;
    piVar3[5] = iVar1 + iVar5 * -2 >> 2;
    piVar3[3] = iVar1 + iVar5 * 2 >> 2;
    piVar3[4] = iVar2 * 2 + iVar10 >> 2;
    piVar3 = piVar3 + 6;
  } while (aiStack_a0 != piVar3);
  piVar3 = aiStack_a0;
  piVar14 = local_118;
  do {
    piVar4 = piVar3 + 10;
    iVar15 = piVar14[6] + piVar14[0x18] >> 1;
    iVar2 = piVar14[7] + piVar14[0x19] >> 1;
    iVar11 = piVar14[0xc] + piVar14[0x12] >> 1;
    iVar8 = piVar14[0xd] + piVar14[0x13] >> 1;
    iVar10 = iVar15 + iVar11;
    iVar1 = piVar14[7] - piVar14[0x19] >> 1;
    iVar7 = piVar14[0xc] - piVar14[0x12] >> 1;
    iVar12 = piVar14[0xd] - piVar14[0x13] >> 1;
    iVar9 = iVar2 + iVar8;
    iVar13 = iVar10 + (*piVar14 >> 1);
    iVar6 = iVar9 + (piVar14[1] >> 1);
    iVar15 = (int)((ulonglong)((longlong)(iVar15 - iVar11) * 0x478e) >> 0x10);
    iVar5 = piVar14[6] - piVar14[0x18] >> 1;
    iVar2 = (int)((ulonglong)((longlong)(iVar2 - iVar8) * 0x478e) >> 0x10);
    iVar8 = iVar13 + (int)((ulonglong)((longlong)iVar10 * -0x5000) >> 0x10) * 4;
    iVar11 = iVar6 + (int)((ulonglong)((longlong)iVar9 * -0x5000) >> 0x10) * 4;
    *piVar3 = iVar13;
    piVar3[1] = iVar6;
    iVar9 = iVar8 + iVar15 * -2;
    iVar8 = iVar8 + iVar15 * 2;
    iVar10 = (int)((ulonglong)((longlong)(iVar1 + iVar12) * 0x79bc) >> 0x10) * 2;
    iVar15 = (int)((ulonglong)((longlong)(iVar5 + iVar7) * 0x79bc) >> 0x10) * 2;
    iVar13 = iVar11 + iVar2 * -2;
    iVar11 = iVar2 * 2 + iVar11;
    iVar6 = iVar10 + (int)((ulonglong)((longlong)iVar1 * -0x627c) >> 0x10) * 4;
    iVar2 = iVar15 + (int)((ulonglong)((longlong)iVar7 * -0x2e80) >> 0x10) * 2;
    iVar15 = iVar15 + (int)((ulonglong)((longlong)iVar5 * -0x627c) >> 0x10) * 4;
    iVar10 = iVar10 + (int)((ulonglong)((longlong)iVar12 * -0x2e80) >> 0x10) * 2;
    piVar3[4] = iVar9 - iVar6;
    piVar3[5] = iVar15 + iVar13;
    piVar3[2] = iVar8 + iVar10;
    piVar3[8] = iVar8 - iVar10;
    piVar3[6] = iVar6 + iVar9;
    piVar3[3] = iVar11 - iVar2;
    piVar3[9] = iVar11 + iVar2;
    piVar3[7] = iVar13 - iVar15;
    piVar3 = piVar4;
    piVar14 = piVar14 + 2;
  } while (aiStack_a0 + 0x1e != piVar4);
  iVar15 = 0;
  piVar3 = param_1 + 0x1e;
  do {
    iVar2 = iVar15 + 0xc;
    if (0x1d < iVar2) {
      iVar2 = iVar15 + -0x12;
    }
    iVar11 = aiStack_a0[iVar15 + 1];
    *param_1 = aiStack_a0[iVar15];
    param_1[1] = iVar11;
    iVar11 = iVar2 + 0xc;
    iVar15 = aiStack_a0[iVar2 + 1];
    if (0x1d < iVar11) {
      iVar11 = iVar2 + -0x12;
    }
    iVar6 = iVar11 + 0xc;
    param_1[2] = aiStack_a0[iVar2];
    param_1[3] = iVar15;
    if (0x1d < iVar6) {
      iVar6 = iVar11 + -0x12;
    }
    iVar15 = aiStack_a0[iVar11 + 1];
    iVar2 = iVar6 + 0xc;
    if (0x1d < iVar2) {
      iVar2 = iVar6 + -0x12;
    }
    param_1[4] = aiStack_a0[iVar11];
    param_1[5] = iVar15;
    iVar15 = aiStack_a0[iVar6 + 1];
    param_1[6] = aiStack_a0[iVar6];
    param_1[7] = iVar15;
    iVar15 = iVar2 + 2;
    iVar11 = aiStack_a0[iVar2 + 1];
    param_1[8] = aiStack_a0[iVar2];
    param_1[9] = iVar11;
    param_1 = param_1 + 10;
  } while (piVar3 != param_1);
  return;
}
