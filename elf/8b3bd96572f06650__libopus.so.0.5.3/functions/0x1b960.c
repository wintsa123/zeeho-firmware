// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b960
// 地址：0x1b960
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001b960(short *param_1,int param_2,int *param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  short *psVar16;
  int iVar17;
  short *psVar18;
  uint uVar19;
  int iVar20;
  short sVar21;
  short sVar22;
  int iVar23;
  int iVar24;
  short sVar25;
  short sVar26;
  short *local_60;
  int local_5c;
  int *local_58;
  short *local_54;

  if (param_5 < 4) {
    iVar10 = 0;
    local_5c = 1;
  }
  else {
    uVar13 = param_4 - 4U >> 2;
    uVar19 = param_5 - 4U >> 2;
    iVar10 = uVar13 + 1;
    iVar14 = iVar10 * 4;
    local_60 = (short *)(param_2 + 6);
    local_5c = 1;
    local_58 = param_3;
    do {
      sVar25 = local_60[-3];
      sVar22 = local_60[-2];
      sVar26 = local_60[-1];
      if (param_4 < 4) {
        iVar12 = 0;
        iVar8 = 0;
        iVar17 = 0;
        iVar11 = 0;
        sVar21 = 0;
        iVar24 = 0;
        iVar20 = 2;
        iVar23 = 1;
        psVar9 = local_60;
        psVar16 = param_1;
      }
      else {
        iVar12 = 0;
        iVar11 = 0;
        iVar8 = 0;
        iVar17 = 0;
        psVar16 = param_1 + 4;
        psVar9 = local_60;
        do {
          sVar1 = psVar16[-4];
          psVar15 = psVar16 + 4;
          sVar2 = psVar16[-3];
          sVar3 = psVar16[-2];
          sVar4 = psVar16[-1];
          sVar21 = *psVar9;
          iVar20 = (int)sVar25;
          iVar23 = (int)sVar22;
          sVar25 = psVar9[1];
          iVar24 = (int)sVar26;
          iVar5 = (int)sVar22;
          iVar6 = (int)sVar26;
          iVar7 = (int)sVar26;
          sVar22 = psVar9[2];
          sVar26 = psVar9[3];
          iVar12 = (int)sVar4 * (int)sVar26 +
                   (int)sVar3 * (int)sVar22 +
                   (int)sVar2 * (int)sVar25 + (int)sVar1 * (int)sVar21 + iVar12;
          iVar17 = (int)sVar4 * (int)sVar21 +
                   sVar3 * iVar7 + sVar2 * iVar5 + sVar1 * iVar20 + iVar17;
          iVar8 = (int)sVar4 * (int)sVar25 +
                  (int)sVar3 * (int)sVar21 + sVar2 * iVar6 + sVar1 * iVar23 + iVar8;
          iVar11 = (int)sVar4 * (int)sVar22 +
                   (int)sVar3 * (int)sVar25 + (int)sVar2 * (int)sVar21 + sVar1 * iVar24 + iVar11;
          psVar16 = psVar15;
          psVar9 = psVar9 + 4;
        } while (psVar15 != param_1 + uVar13 * 4 + 8);
        psVar9 = local_60 + iVar10 * 4;
        psVar16 = param_1 + iVar10 * 4;
        iVar20 = iVar14 + 2;
        iVar23 = iVar14 + 1;
        iVar24 = iVar14;
      }
      local_54 = local_60 + 4;
      psVar15 = psVar9;
      psVar18 = psVar16;
      if (iVar24 < param_4) {
        psVar18 = psVar16 + 1;
        sVar1 = *psVar16;
        psVar15 = psVar9 + 1;
        sVar21 = *psVar9;
        iVar17 = (int)sVar1 * (int)sVar25 + iVar17;
        iVar8 = (int)sVar1 * (int)sVar22 + iVar8;
        iVar11 = (int)sVar1 * (int)sVar26 + iVar11;
        iVar12 = (int)sVar1 * (int)sVar21 + iVar12;
      }
      psVar9 = psVar15;
      psVar16 = psVar18;
      if (iVar23 < param_4) {
        psVar16 = psVar18 + 1;
        sVar1 = *psVar18;
        psVar9 = psVar15 + 1;
        sVar25 = *psVar15;
        iVar17 = (int)sVar1 * (int)sVar22 + iVar17;
        iVar8 = (int)sVar1 * (int)sVar26 + iVar8;
        iVar11 = (int)sVar1 * (int)sVar21 + iVar11;
        iVar12 = (int)sVar1 * (int)sVar25 + iVar12;
      }
      if (iVar20 < param_4) {
        sVar22 = *psVar16;
        iVar17 = (int)sVar22 * (int)sVar26 + iVar17;
        iVar8 = (int)sVar22 * (int)sVar21 + iVar8;
        iVar11 = (int)sVar22 * (int)sVar25 + iVar11;
        iVar12 = (int)sVar22 * (int)*psVar9 + iVar12;
      }
      iVar20 = iVar8;
      if (iVar8 < iVar17) {
        iVar20 = iVar17;
      }
      *local_58 = iVar17;
      local_58[3] = iVar12;
      local_58[1] = iVar8;
      local_58[2] = iVar11;
      if (iVar20 < local_5c) {
        iVar20 = local_5c;
      }
      if (iVar20 < iVar11) {
        iVar20 = iVar11;
      }
      local_5c = iVar20;
      if (iVar20 < iVar12) {
        local_5c = iVar12;
      }
      local_58 = local_58 + 4;
      local_60 = local_54;
    } while (local_54 != (short *)(param_2 + 0xe + uVar19 * 8));
    iVar10 = (uVar19 + 1) * 4;
  }
  if (iVar10 < param_5) {
    iVar10 = iVar10 << 1;
    do {
      if (param_4 < 1) {
        iVar14 = 0;
      }
      else {
        psVar9 = (short *)(param_2 + -2 + iVar10);
        iVar14 = 0;
        psVar16 = param_1;
        do {
          psVar15 = psVar16 + 1;
          psVar9 = psVar9 + 1;
          iVar14 = (int)*psVar16 * (int)*psVar9 + iVar14;
          psVar16 = psVar15;
        } while (param_1 + param_4 != psVar15);
      }
      *(int *)((int)param_3 + iVar10 * 2) = iVar14;
      iVar10 = iVar10 + 2;
      if (local_5c < iVar14) {
        local_5c = iVar14;
      }
    } while (param_5 * 2 != iVar10);
  }
  return local_5c;
}
