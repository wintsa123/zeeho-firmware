// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x27f6、0x29f6、0xfffffc00。
// 名称：FUN_00179364
// 地址：0x179364
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00179364(int param_1,short *param_2,int param_3,int param_4,int param_5,int param_6)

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
  int iVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  ushort *local_88;
  ushort *local_84;
  ushort *local_80;
  ushort *local_7c;
  ushort *local_78;
  ushort *local_74;
  ushort *local_70;
  ushort *local_68;
  short *local_64;
  short *local_60;
  short *local_5c;
  short *local_58;
  short *local_4c;

  param_4 = param_4 >> 1;
  iVar21 = 0xd;
  psVar13 = (short *)(param_3 + (param_6 >> 1) * -4);
  psVar19 = param_2;
  do {
    iVar21 = iVar21 + -1;
    sVar9 = psVar13[-2] + psVar13[3] + -0x27f6 + (psVar13[1] + *psVar13) * 0x14 +
            (psVar13[-1] + psVar13[2]) * -5;
    *psVar19 = sVar9;
    psVar19[1] = psVar13[-1] + psVar13[4] + -0x27f6 + (psVar13[1] + psVar13[2]) * 0x14 +
                 (*psVar13 + psVar13[3]) * -5;
    psVar19[2] = *psVar13 + psVar13[5] + -0x27f6 + (psVar13[2] + psVar13[3]) * 0x14 +
                 (psVar13[1] + psVar13[4]) * -5;
    psVar19[3] = psVar13[1] + psVar13[6] + -0x27f6 + (psVar13[3] + psVar13[4]) * 0x14 +
                 (psVar13[2] + psVar13[5]) * -5;
    psVar19[4] = psVar13[2] + psVar13[7] + -0x27f6 + (psVar13[4] + psVar13[5]) * 0x14 +
                 (psVar13[3] + psVar13[6]) * -5;
    psVar19[5] = psVar13[3] + psVar13[8] + -0x27f6 + (psVar13[5] + psVar13[6]) * 0x14 +
                 (psVar13[4] + psVar13[7]) * -5;
    psVar19[6] = psVar13[4] + psVar13[9] + -0x27f6 + (psVar13[6] + psVar13[7]) * 0x14 +
                 (psVar13[5] + psVar13[8]) * -5;
    psVar1 = psVar13 + 8;
    psVar2 = psVar13 + 10;
    psVar3 = psVar13 + 7;
    psVar6 = psVar13 + 5;
    psVar4 = psVar13 + 6;
    psVar5 = psVar13 + 9;
    psVar13 = psVar13 + (param_6 >> 1);
    psVar19[7] = *psVar6 + *psVar2 + -0x27f6 + (*psVar3 + *psVar1) * 0x14 + (*psVar4 + *psVar5) * -5
    ;
    psVar19 = psVar19 + param_5;
  } while (iVar21 != 0);
  local_68 = (ushort *)(param_4 * 0xe + param_1);
  local_5c = param_2 + param_5;
  local_70 = (ushort *)(param_1 + -2);
  local_74 = local_68 + -param_4;
  local_78 = local_74 + -param_4;
  local_60 = local_5c + param_5 * 9;
  local_7c = local_78 + -param_4;
  local_80 = local_7c + -param_4;
  local_4c = local_60 + param_5 + param_5;
  psVar19 = param_2 + param_5 * 2 + -1;
  local_88 = local_80 + -param_4 + -param_4;
  local_84 = local_80 + -param_4;
  local_64 = local_60 + param_5;
  local_58 = param_2;
  while( true ) {
    psVar19 = psVar19 + 1;
    sVar7 = *local_5c;
    iVar20 = *psVar19 + 0x27f6;
    iVar17 = psVar19[param_5 * 2] + 0x27f6;
    iVar18 = psVar19[param_5] + 0x27f6;
    iVar16 = psVar19[param_5 * 3] + 0x27f6;
    iVar21 = psVar19[param_5 * 4] + 0x27f6;
    uVar14 = (iVar20 + iVar18) * 0x14 + (sVar7 + 0x27f6 + iVar17) * -5 + *local_58 + iVar16 + 0x29f6
             >> 10;
    bVar22 = (uVar14 & 0xfffffc00) != 0;
    if (bVar22) {
      uVar14 = -uVar14;
    }
    iVar12 = psVar19[param_5 * 5] + 0x27f6;
    if (bVar22) {
      uVar14 = (int)uVar14 >> 0x1f;
    }
    if (bVar22) {
      uVar14 = uVar14 & 0x3ff;
    }
    iVar15 = psVar19[param_5 * 6] + 0x27f6;
    sVar8 = *local_64;
    iVar10 = psVar19[param_5 * 7] + 0x27f6;
    iVar11 = *local_60 + 0x27f6;
    local_70 = local_70 + 1;
    *local_70 = (ushort)(*local_70 + 1 + uVar14 >> 1);
    uVar14 = (iVar18 + iVar17) * 0x14 + (iVar20 + iVar16) * -5 + sVar7 + 0x27f6 + iVar21 + 0x200 >>
             10;
    bVar22 = (uVar14 & 0xfffffc00) != 0;
    if (bVar22) {
      uVar14 = -uVar14;
    }
    if (bVar22) {
      uVar14 = (int)uVar14 >> 0x1f;
    }
    if (bVar22) {
      uVar14 = uVar14 & 0x3ff;
    }
    *local_88 = (ushort)(*local_88 + 1 + uVar14 >> 1);
    uVar14 = (iVar17 + iVar16) * 0x14 + (iVar18 + iVar21) * -5 + iVar20 + iVar12 + 0x200 >> 10;
    bVar22 = (uVar14 & 0xfffffc00) != 0;
    if (bVar22) {
      uVar14 = -uVar14;
    }
    if (bVar22) {
      uVar14 = (int)uVar14 >> 0x1f;
    }
    if (bVar22) {
      uVar14 = uVar14 & 0x3ff;
    }
    *local_84 = (ushort)(*local_84 + 1 + uVar14 >> 1);
    uVar14 = (iVar21 + iVar16) * 0x14 + (iVar17 + iVar12) * -5 + iVar18 + iVar15 + 0x200 >> 10;
    bVar22 = (uVar14 & 0xfffffc00) != 0;
    if (bVar22) {
      uVar14 = -uVar14;
    }
    if (bVar22) {
      uVar14 = (int)uVar14 >> 0x1f;
    }
    if (bVar22) {
      uVar14 = uVar14 & 0x3ff;
    }
    *local_80 = (ushort)(*local_80 + 1 + uVar14 >> 1);
    uVar14 = (iVar21 + iVar12) * 0x14 + (iVar16 + iVar15) * -5 + iVar17 + iVar10 + 0x200 >> 10;
    bVar22 = (uVar14 & 0xfffffc00) != 0;
    if (bVar22) {
      uVar14 = -uVar14;
    }
    if (bVar22) {
      uVar14 = (int)uVar14 >> 0x1f & 0x3ff;
    }
    *local_7c = (ushort)(*local_7c + 1 + uVar14 >> 1);
    uVar14 = (iVar12 + iVar15) * 0x14 + (iVar21 + iVar10) * -5 + iVar16 + iVar11 + 0x200 >> 10;
    bVar22 = (uVar14 & 0xfffffc00) != 0;
    if (bVar22) {
      uVar14 = -uVar14;
    }
    if (bVar22) {
      uVar14 = (int)uVar14 >> 0x1f;
    }
    if (bVar22) {
      uVar14 = uVar14 & 0x3ff;
    }
    *local_78 = (ushort)(*local_78 + 1 + uVar14 >> 1);
    uVar14 = (iVar15 + iVar10) * 0x14 + (iVar12 + iVar11) * -5 + iVar21 + sVar8 + 0x27f6 + 0x200 >>
             10;
    bVar22 = (uVar14 & 0xfffffc00) != 0;
    if (bVar22) {
      uVar14 = (int)-uVar14 >> 0x1f;
    }
    if (bVar22) {
      uVar14 = uVar14 & 0x3ff;
    }
    *local_74 = (ushort)(uVar14 + *local_74 + 1 >> 1);
    uVar14 = (iVar10 + iVar11) * 0x14 + (iVar15 + sVar8 + 0x27f6) * -5 + iVar12 + sVar9 + 0x29f6 >>
             10;
    if ((uVar14 & 0xfffffc00) == 0) {
      *local_68 = (ushort)(*local_68 + 1 + uVar14 >> 1);
    }
    else {
      *local_68 = (ushort)(*local_68 + 1 + ((int)-uVar14 >> 0x1f & 0x3ffU) >> 1);
    }
    if (param_2 + param_5 * 2 + 7 == psVar19) break;
    local_68 = local_68 + 1;
    local_4c = local_4c + 1;
    sVar9 = *local_4c;
    local_88 = local_88 + 1;
    local_84 = local_84 + 1;
    local_80 = local_80 + 1;
    local_7c = local_7c + 1;
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
  }
  return;
}
