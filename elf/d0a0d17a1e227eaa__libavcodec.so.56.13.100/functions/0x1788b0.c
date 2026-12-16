// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x27f6、0x29f6、0xfffffc00。
// 名称：FUN_001788b0
// 地址：0x1788b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001788b0(int param_1,short *param_2,int param_3,int param_4,int param_5,int param_6)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  ushort uVar21;
  int iVar22;
  bool bVar23;
  short *local_80;
  undefined2 *local_7c;
  ushort *local_78;
  ushort *local_74;
  ushort *local_70;
  ushort *local_6c;
  ushort *local_68;
  ushort *local_64;
  short *local_60;
  short *local_5c;
  short *local_58;
  undefined2 *local_54;
  short *local_4c;

  param_4 = param_4 >> 1;
  iVar22 = 0xd;
  psVar12 = (short *)(param_3 + (param_6 >> 1) * -4);
  psVar18 = param_2;
  do {
    iVar22 = iVar22 + -1;
    sVar9 = psVar12[-2] + psVar12[3] + -0x27f6 + (psVar12[1] + *psVar12) * 0x14 +
            (psVar12[-1] + psVar12[2]) * -5;
    *psVar18 = sVar9;
    psVar18[1] = psVar12[-1] + psVar12[4] + -0x27f6 + (psVar12[1] + psVar12[2]) * 0x14 +
                 (*psVar12 + psVar12[3]) * -5;
    psVar18[2] = *psVar12 + psVar12[5] + -0x27f6 + (psVar12[2] + psVar12[3]) * 0x14 +
                 (psVar12[1] + psVar12[4]) * -5;
    psVar18[3] = psVar12[1] + psVar12[6] + -0x27f6 + (psVar12[3] + psVar12[4]) * 0x14 +
                 (psVar12[2] + psVar12[5]) * -5;
    psVar18[4] = psVar12[2] + psVar12[7] + -0x27f6 + (psVar12[4] + psVar12[5]) * 0x14 +
                 (psVar12[3] + psVar12[6]) * -5;
    psVar18[5] = psVar12[3] + psVar12[8] + -0x27f6 + (psVar12[5] + psVar12[6]) * 0x14 +
                 (psVar12[4] + psVar12[7]) * -5;
    psVar18[6] = psVar12[4] + psVar12[9] + -0x27f6 + (psVar12[6] + psVar12[7]) * 0x14 +
                 (psVar12[5] + psVar12[8]) * -5;
    psVar1 = psVar12 + 8;
    psVar2 = psVar12 + 10;
    psVar3 = psVar12 + 7;
    psVar6 = psVar12 + 5;
    psVar4 = psVar12 + 6;
    psVar5 = psVar12 + 9;
    psVar12 = psVar12 + (param_6 >> 1);
    psVar18[7] = *psVar6 + *psVar2 + -0x27f6 + (*psVar3 + *psVar1) * 0x14 + (*psVar4 + *psVar5) * -5
    ;
    psVar18 = psVar18 + param_5;
  } while (iVar22 != 0);
  local_54 = (undefined2 *)(param_4 * 0xe + param_1);
  local_5c = param_2 + param_5;
  local_80 = local_5c + param_5 * 9;
  local_64 = local_54 + -param_4;
  local_68 = local_64 + -param_4;
  local_6c = local_68 + -param_4;
  local_7c = (undefined2 *)(param_1 + -2);
  local_70 = local_6c + -param_4;
  local_4c = local_80 + param_5 + param_5;
  psVar18 = param_2 + param_5 * 2 + -1;
  local_78 = local_70 + -param_4 + -param_4;
  local_74 = local_70 + -param_4;
  local_60 = local_80 + param_5;
  local_58 = param_2;
  while( true ) {
    psVar18 = psVar18 + 1;
    sVar7 = *local_5c;
    iVar19 = *psVar18 + 0x27f6;
    iVar16 = psVar18[param_5 * 2] + 0x27f6;
    iVar17 = psVar18[param_5] + 0x27f6;
    iVar15 = psVar18[param_5 * 3] + 0x27f6;
    iVar22 = psVar18[param_5 * 4] + 0x27f6;
    uVar14 = (iVar19 + iVar17) * 0x14 + (sVar7 + 0x27f6 + iVar16) * -5 + *local_58 + iVar15 + 0x29f6
             >> 10;
    iVar11 = psVar18[param_5 * 5] + 0x27f6;
    iVar20 = psVar18[param_5 * 7] + 0x27f6;
    iVar13 = psVar18[param_5 * 6] + 0x27f6;
    sVar8 = *local_60;
    iVar10 = *local_80 + 0x27f6;
    bVar23 = (uVar14 & 0xfffffc00) != 0;
    if (bVar23) {
      uVar14 = -uVar14;
    }
    if (bVar23) {
      uVar14 = (int)uVar14 >> 0x1f & 0x3ff;
    }
    local_7c = local_7c + 1;
    *local_7c = (short)uVar14;
    uVar14 = sVar7 + 0x27f6 + iVar22 + (iVar17 + iVar16) * 0x14 + (iVar19 + iVar15) * -5 + 0x200 >>
             10;
    bVar23 = (uVar14 & 0xfffffc00) != 0;
    if (bVar23) {
      uVar14 = -uVar14;
    }
    if (bVar23) {
      uVar14 = (int)uVar14 >> 0x1f;
    }
    uVar21 = (ushort)uVar14;
    if (bVar23) {
      uVar21 = uVar21 & 0x3ff;
    }
    *local_78 = uVar21;
    uVar14 = iVar19 + iVar11 + (iVar16 + iVar15) * 0x14 + (iVar17 + iVar22) * -5 + 0x200 >> 10;
    bVar23 = (uVar14 & 0xfffffc00) != 0;
    if (bVar23) {
      uVar14 = -uVar14;
    }
    if (bVar23) {
      uVar14 = (int)uVar14 >> 0x1f & 0x3ff;
    }
    *local_74 = (ushort)uVar14;
    uVar14 = iVar17 + iVar13 + (iVar22 + iVar15) * 0x14 + (iVar16 + iVar11) * -5 + 0x200 >> 10;
    bVar23 = (uVar14 & 0xfffffc00) != 0;
    if (bVar23) {
      uVar14 = -uVar14;
    }
    if (bVar23) {
      uVar14 = (int)uVar14 >> 0x1f & 0x3ff;
    }
    *local_70 = (ushort)uVar14;
    uVar14 = iVar16 + iVar20 + (iVar22 + iVar11) * 0x14 + (iVar15 + iVar13) * -5 + 0x200 >> 10;
    bVar23 = (uVar14 & 0xfffffc00) != 0;
    if (bVar23) {
      uVar14 = -uVar14;
    }
    if (bVar23) {
      uVar14 = (int)uVar14 >> 0x1f & 0x3ff;
    }
    *local_6c = (ushort)uVar14;
    uVar14 = iVar15 + iVar10 + (iVar11 + iVar13) * 0x14 + (iVar22 + iVar20) * -5 + 0x200 >> 10;
    bVar23 = (uVar14 & 0xfffffc00) != 0;
    if (bVar23) {
      uVar14 = (int)-uVar14 >> 0x1f;
    }
    uVar21 = (ushort)uVar14;
    if (bVar23) {
      uVar21 = uVar21 & 0x3ff;
    }
    *local_68 = uVar21;
    uVar14 = (iVar13 + iVar20) * 0x14 + (iVar11 + iVar10) * -5 + iVar22 + sVar8 + 0x27f6 + 0x200 >>
             10;
    bVar23 = (uVar14 & 0xfffffc00) != 0;
    if (bVar23) {
      uVar14 = -uVar14;
    }
    if (bVar23) {
      uVar14 = (int)uVar14 >> 0x1f;
    }
    uVar21 = (ushort)uVar14;
    if (bVar23) {
      uVar21 = uVar21 & 0x3ff;
    }
    *local_64 = uVar21;
    uVar14 = (iVar20 + iVar10) * 0x14 + (iVar13 + sVar8 + 0x27f6) * -5 + iVar11 + sVar9 + 0x29f6 >>
             10;
    if ((uVar14 & 0xfffffc00) != 0) {
      uVar14 = (int)-uVar14 >> 0x1f & 0x3ff;
    }
    *local_54 = (short)uVar14;
    if (param_2 + param_5 * 2 + 7 == psVar18) break;
    local_4c = local_4c + 1;
    sVar9 = *local_4c;
    local_80 = local_80 + 1;
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_6c = local_6c + 1;
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
  }
  return;
}
