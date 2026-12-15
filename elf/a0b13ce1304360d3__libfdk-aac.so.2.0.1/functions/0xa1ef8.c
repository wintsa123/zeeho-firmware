// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a3338、FUN_000a02e0，操作全局量 DAT_000ce160、DAT_000ce520，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a1ef8
// 地址：0xa1ef8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a1ef8(int *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  int *piVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  short *psVar13;
  short *local_1004;
  int local_ff8 [42];
  int local_f50 [960];
  int aiStack_50 [11];

  piVar10 = local_f50;
  piVar11 = piVar10;
  piVar5 = param_1;
  do {
    iVar9 = 0;
    piVar6 = piVar5;
    do {
      iVar12 = *piVar6;
      iVar3 = piVar6[1];
      piVar6 = piVar6 + 0x1e;
      piVar11[iVar9 * 2] = iVar12;
      piVar11[iVar9 * 2 + 1] = iVar3;
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x20);
    piVar6 = piVar11 + 0x40;
    FUN_000a3338(piVar11);
    piVar5 = piVar5 + 2;
    piVar11 = piVar6;
  } while (aiStack_50 != piVar6);
  iVar9 = 0;
  do {
    iVar3 = local_f50[iVar9 * 2 + 1];
    piVar10[iVar9 * 2] = piVar10[iVar9 * 2] >> 2;
    local_f50[iVar9 * 2 + 1] = iVar3 >> 2;
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x20);
  piVar11 = local_f50;
  psVar13 = &DAT_000ce160;
  psVar7 = &DAT_000ce520;
  iVar9 = 0x20;
  do {
    piVar11 = piVar11 + 0x40;
    psVar4 = psVar7 + 0x1f;
    iVar3 = piVar11[1];
    piVar10[iVar9 * 2] = piVar10[iVar9 * 2] >> 2;
    iVar9 = iVar9 + 0x20;
    piVar11[1] = iVar3 >> 2;
    piVar5 = piVar11;
    psVar8 = psVar7;
    local_1004 = psVar13;
    do {
      piVar6 = piVar5 + 2;
      iVar3 = piVar5[3];
      psVar7 = psVar8 + 1;
      sVar1 = *psVar8;
      sVar2 = *local_1004;
      piVar5[3] = (int)((uint6)((int6)(iVar3 >> 1) * (int6)sVar1 +
                               (int6)-(int)((ulonglong)((longlong)(*piVar6 >> 1) * (longlong)sVar2)
                                           >> 0x10) * 0x10000) >> 0x10);
      piVar5 = piVar5 + 2;
      *piVar5 = (int)((uint6)((int6)(*piVar6 >> 1) * (int6)sVar1 +
                             (int6)(int)((ulonglong)((longlong)(iVar3 >> 1) * (longlong)sVar2) >>
                                        0x10) * 0x10000) >> 0x10);
      psVar8 = psVar7;
      local_1004 = local_1004 + 1;
    } while (psVar7 != psVar4);
    psVar13 = psVar13 + 0x1f;
  } while (iVar9 != 0x1e0);
  piVar11 = param_1 + 0x40;
  do {
    iVar9 = 0;
    piVar5 = piVar10;
    do {
      iVar3 = *piVar5;
      iVar12 = piVar5[1];
      piVar5 = piVar5 + 0x40;
      local_ff8[iVar9 * 2] = iVar3;
      local_ff8[iVar9 * 2 + 1] = iVar12;
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0xf);
    FUN_000a02e0(local_ff8);
    iVar9 = 0;
    piVar5 = param_1;
    do {
      iVar3 = iVar9 * 2;
      iVar12 = local_ff8[iVar9 * 2 + 1];
      iVar9 = iVar9 + 1;
      *piVar5 = local_ff8[iVar3];
      piVar5[1] = iVar12;
      piVar5 = piVar5 + 0x40;
    } while (iVar9 != 0xf);
    param_1 = param_1 + 2;
    piVar10 = piVar10 + 2;
  } while (param_1 != piVar11);
  return;
}
