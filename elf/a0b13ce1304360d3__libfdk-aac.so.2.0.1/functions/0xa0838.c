// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000cfbb0、DAT_000cfb80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a0838
// 地址：0xa0838
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a0838(int param_1)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  short *psVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  short *psVar20;
  int iVar21;
  int local_22c;
  int local_220;
  short *local_214;
  short *local_208;
  undefined1 local_200 [8];
  undefined1 local_1f8 [88];
  undefined4 local_1a0 [2];
  undefined1 auStack_198 [8];
  undefined1 auStack_190 [16];
  undefined1 local_180 [112];
  int local_110 [59];

  piVar18 = local_110;
  local_220 = param_1 + 8;
  piVar10 = local_110;
  iVar11 = local_220;
  do {
    piVar10 = piVar10 + 4;
    iVar13 = *(int *)(iVar11 + 0x58);
    iVar9 = iVar11 + 8;
    iVar19 = *(int *)(iVar11 + -8);
    iVar16 = *(int *)(iVar11 + -4);
    iVar11 = *(int *)(iVar11 + 0x5c);
    piVar10[-4] = iVar19 + iVar13 >> 1;
    piVar10[-2] = iVar19 - iVar13 >> 1;
    piVar10[-3] = iVar16 + iVar11 >> 1;
    piVar10[-1] = iVar16 - iVar11 >> 1;
    iVar11 = iVar9;
  } while (param_1 + 0x68 != iVar9);
  local_110[0] = local_110[0] >> 2;
  local_110[1] = local_110[1] >> 2;
  local_110[2] = local_110[2] >> 2;
  local_110[3] = local_110[3] >> 2;
  psVar5 = &DAT_000cfbb0;
  piVar10 = piVar18;
  psVar20 = &DAT_000cfb80;
  do {
    iVar11 = piVar10[6];
    psVar6 = psVar5 + 1;
    sVar2 = *psVar5;
    sVar3 = *psVar20;
    piVar1 = piVar10 + 4;
    piVar10[6] = (int)((uint6)((int6)(iVar11 >> 1) * (int6)sVar2 +
                              (int6)(int)((ulonglong)((longlong)(piVar10[7] >> 1) * (longlong)sVar3)
                                         >> 0x10) * 0x10000) >> 0x10);
    piVar10[7] = (int)((uint6)((int6)(piVar10[7] >> 1) * (int6)sVar2 +
                              (int6)-(int)((ulonglong)((longlong)(iVar11 >> 1) * (longlong)sVar3) >>
                                          0x10) * 0x10000) >> 0x10);
    piVar10[5] = piVar10[5] >> 2;
    piVar10 = piVar10 + 4;
    *piVar10 = *piVar1 >> 2;
    psVar5 = psVar6;
    psVar20 = psVar20 + 1;
  } while (psVar6 != (short *)&UNK_000cfbc6);
  local_214 = &DAT_000cfbf8;
  local_208 = &DAT_000cfbe0;
  local_22c = param_1;
  while( true ) {
    iVar11 = 0;
    do {
      uVar8 = *(undefined4 *)((int)piVar18 + iVar11 * 2 + 4);
      *(undefined4 *)((int)local_1a0 + iVar11) = *(undefined4 *)((int)piVar18 + iVar11 * 2);
      *(undefined4 *)((int)local_1a0 + iVar11 + 4) = uVar8;
      iVar11 = iVar11 + 8;
    } while (iVar11 != 0x60);
    puVar7 = auStack_190;
    puVar14 = local_200;
    psVar5 = local_208;
    psVar20 = local_214;
    do {
      puVar12 = puVar7 + 8;
      iVar17 = *(int *)(puVar7 + 0x18) + *(int *)(puVar7 + 0x38);
      iVar19 = *(int *)(puVar7 + -8);
      iVar16 = *(int *)(puVar7 + 0x1c) + *(int *)(puVar7 + 0x3c);
      sVar2 = *psVar20;
      iVar13 = (*(int *)(puVar7 + -4) >> 1) - (iVar16 >> 2);
      iVar15 = (iVar19 >> 1) - (iVar17 >> 2);
      iVar11 = (int)((ulonglong)
                     ((longlong)(*(int *)(puVar7 + 0x18) - *(int *)(puVar7 + 0x38)) * -0x6eda) >>
                    0x10);
      iVar9 = (int)((ulonglong)
                    ((longlong)(*(int *)(puVar7 + 0x1c) - *(int *)(puVar7 + 0x3c)) * -0x6eda) >>
                   0x10);
      *(int *)(puVar14 + 0x1c) = (*(int *)(puVar7 + -4) >> 1) + (iVar16 >> 1) >> 1;
      iVar16 = iVar11 + iVar13;
      *(int *)(puVar14 + 0x18) = (iVar19 >> 1) + (iVar17 >> 1) >> 1;
      iVar13 = iVar13 - iVar11;
      iVar11 = iVar15 - iVar9;
      iVar9 = iVar9 + iVar15;
      sVar3 = *psVar5;
      sVar4 = psVar20[1];
      *(int *)(puVar14 + 0x20) =
           (int)((uint6)((int6)iVar11 * (int6)sVar2 +
                        (int6)(int)((ulonglong)((longlong)iVar16 * (longlong)sVar3) >> 0x10) *
                        0x10000) >> 0x10);
      *(int *)(puVar14 + 0x24) =
           (int)((uint6)((int6)iVar16 * (int6)sVar2 +
                        (int6)-(int)((ulonglong)((longlong)iVar11 * (longlong)sVar3) >> 0x10) *
                        0x10000) >> 0x10);
      sVar2 = psVar5[1];
      *(int *)(puVar14 + 0x28) =
           (int)((uint6)((int6)iVar9 * (int6)sVar4 +
                        (int6)(int)((ulonglong)((longlong)iVar13 * (longlong)sVar2) >> 0x10) *
                        0x10000) >> 0x10);
      *(int *)(puVar14 + 0x2c) =
           (int)((uint6)((int6)iVar13 * (int6)sVar4 +
                        (int6)-(int)((ulonglong)((longlong)iVar9 * (longlong)sVar2) >> 0x10) *
                        0x10000) >> 0x10);
      puVar14 = puVar14 + 0x18;
      puVar7 = puVar12;
      psVar5 = psVar5 + 2;
      psVar20 = psVar20 + 2;
    } while (local_180 != puVar12);
    puVar7 = local_1f8;
    puVar14 = auStack_198;
    do {
      puVar12 = puVar14 + 8;
      iVar17 = *(int *)(puVar7 + 0x40);
      iVar9 = *(int *)(puVar7 + -8) + *(int *)(puVar7 + 0x28) >> 1;
      iVar21 = iVar9 - *(int *)(puVar7 + 0x28);
      iVar19 = *(int *)(puVar7 + 0x2c);
      iVar11 = *(int *)(puVar7 + 0x44) + *(int *)(puVar7 + 0x14) >> 1;
      iVar13 = *(int *)(puVar7 + -4);
      iVar15 = iVar11 - *(int *)(puVar7 + 0x44);
      iVar16 = *(int *)(puVar7 + 0x10) + iVar17 >> 1;
      *(int *)(puVar14 + 0x40) = iVar21 - iVar15;
      iVar13 = iVar19 + iVar13 >> 1;
      iVar17 = iVar16 - iVar17;
      iVar19 = iVar13 - iVar19;
      *(int *)(puVar14 + 0x10) = iVar21 + iVar15;
      *(int *)(puVar14 + 0x14) = iVar19 - iVar17;
      *(int *)(puVar14 + 0x28) = iVar9 - iVar16;
      *(int *)(puVar14 + 0x44) = iVar19 + iVar17;
      *(int *)(puVar14 + -8) = iVar9 + iVar16;
      *(int *)(puVar14 + -4) = iVar13 + iVar11;
      *(int *)(puVar14 + 0x2c) = iVar13 - iVar11;
      puVar7 = puVar7 + 8;
      puVar14 = puVar12;
    } while (local_180 != puVar12);
    iVar11 = 0;
    do {
      uVar8 = *(undefined4 *)((int)local_1a0 + iVar11 + 4);
      *(undefined4 *)(local_22c + iVar11 * 2) = *(undefined4 *)((int)local_1a0 + iVar11);
      *(undefined4 *)(local_22c + 4 + iVar11 * 2) = uVar8;
      iVar11 = iVar11 + 8;
    } while (iVar11 != 0x60);
    piVar18 = piVar18 + 2;
    local_22c = local_220;
    if (local_220 == param_1 + 0x10) break;
    local_220 = local_220 + 8;
  }
  return;
}
