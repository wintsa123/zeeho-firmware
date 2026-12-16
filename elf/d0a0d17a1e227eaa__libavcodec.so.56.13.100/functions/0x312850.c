// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00312a0e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00312850
// 地址：0x312850
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00312850(int param_1,uint param_2,int *param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ushort uVar17;
  ushort uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  bool bVar22;
  int local_5c;
  int local_58;
  ushort *local_54;
  undefined2 *local_50;
  ushort *local_4c;
  ushort *local_48;
  ushort *local_44;
  ushort *local_40;
  ushort *local_3c;
  ushort *local_38;

  param_2 = param_2 >> 1;
  piVar12 = param_3;
  do {
    while( true ) {
      sVar2 = *(short *)((int)piVar12 + 2);
      iVar5 = (int)sVar2;
      if ((piVar12[3] != 0 || (piVar12[1] != 0 || piVar12[2] != 0)) || iVar5 != 0) break;
      iVar5 = (((int)(short)*piVar12 + 1U & 0x1ffff) >> 1) * 0x10001;
      piVar12[2] = iVar5;
      piVar12[3] = iVar5;
      *piVar12 = iVar5;
      piVar12[1] = iVar5;
      piVar12 = piVar12 + 4;
      if (param_3 + 0x20 == piVar12) goto LAB_00312a0e;
    }
    sVar3 = (short)piVar12[1];
    sVar4 = *(short *)((int)piVar12 + 6);
    local_5c = sVar3 * 0xa73d + (short)*piVar12 * 0x7fff + 0x8000;
    iVar15 = local_5c + sVar3 * -0x61f7;
    iVar7 = iVar5 * 0x9683 + sVar4 * -0x2351;
    local_58 = iVar15 + sVar3 * -0x8a8c;
    iVar14 = local_58 + sVar3 * -0x61f7;
    iVar6 = iVar5 * 0xb18b + sVar4 * 0x9683;
    iVar5 = sVar2 * 0x6492 + sVar4 * -0xb18b;
    iVar10 = sVar2 * 0x2351 + sVar4 * -0x6492;
    if (piVar12[2] != 0 || piVar12[3] != 0) {
      iVar13 = (int)(short)piVar12[3];
      sVar2 = *(short *)((int)piVar12 + 10);
      iVar20 = (short)piVar12[2] * 0x7fff + (short)piVar12[3] * 0x4546;
      sVar3 = *(short *)((int)piVar12 + 0xe);
      local_5c = local_5c + iVar20;
      iVar5 = sVar3 * 0x9683 + sVar2 * 0x2351 + iVar5;
      iVar19 = (short)piVar12[2] * -0x7fff + iVar13 * -0xa73d;
      iVar15 = iVar15 + iVar19;
      iVar6 = sVar3 * 0x2351 + sVar2 * 0x6492 + iVar6;
      iVar14 = iVar14 + iVar20 + iVar13 * -0x8a8c;
      iVar7 = sVar3 * -0x6492 + sVar2 * -0xb18b + iVar7;
      iVar10 = sVar3 * -0xb18b + sVar2 * 0x9683 + iVar10;
      local_58 = local_58 + iVar13 * 0x14e7a + iVar19;
    }
    *(short *)(piVar12 + 2) = (short)((uint)(iVar14 - iVar10) >> 0x10);
    *(short *)piVar12 = (short)((uint)(local_5c + iVar6) >> 0x10);
    *(short *)((int)piVar12 + 0xe) = (short)((uint)(local_5c - iVar6) >> 0x10);
    *(short *)((int)piVar12 + 2) = (short)((uint)(iVar15 + iVar7) >> 0x10);
    *(short *)(piVar12 + 3) = (short)((uint)(iVar15 - iVar7) >> 0x10);
    *(short *)(piVar12 + 1) = (short)((uint)(local_58 + iVar5) >> 0x10);
    *(short *)((int)piVar12 + 10) = (short)((uint)(local_58 - iVar5) >> 0x10);
    piVar11 = piVar12 + 4;
    *(short *)((int)piVar12 + 6) = (short)((uint)(iVar14 + iVar10) >> 0x10);
    piVar12 = piVar11;
  } while (param_3 + 0x20 != piVar11);
LAB_00312a0e:
  local_54 = (ushort *)(param_2 * 0xe + param_1);
  local_50 = (undefined2 *)(param_1 + -2);
  local_38 = local_54 + -param_2;
  local_48 = (ushort *)(param_1 + (param_2 * 2 + 0x7fffffff) * 2);
  local_3c = local_38 + -param_2;
  local_40 = local_3c + -param_2;
  psVar9 = (short *)((int)param_3 + -2);
  local_4c = local_40 + -param_2 + param_2 * -2;
  local_44 = local_40 + -param_2;
  do {
    psVar1 = psVar9 + 1;
    sVar2 = psVar9[0x11];
    sVar3 = psVar9[0x19];
    sVar4 = psVar9[9];
    iVar14 = sVar2 * 0xa73d + (*psVar1 + 2) * 0x7fff;
    iVar19 = (int)psVar9[0x21];
    local_5c = iVar14 + sVar2 * -0x61f7;
    iVar6 = local_5c + sVar2 * -0x8a8c;
    iVar15 = sVar4 * 0xb18b + sVar3 * 0x9683;
    local_58 = iVar6 + sVar2 * -0x61f7;
    iVar10 = sVar4 * 0x6492 + sVar3 * -0xb18b;
    iVar5 = sVar4 * 0x9683 + sVar3 * -0x2351;
    iVar7 = sVar4 * 0x2351 + sVar3 * -0x6492;
    if (iVar19 != 0) {
      iVar14 = iVar14 + iVar19 * 0x7fff;
      iVar6 = iVar6 + iVar19 * -0x7fff;
      local_58 = local_58 + iVar19 * 0x7fff;
      local_5c = local_5c + iVar19 * -0x7fff;
    }
    sVar2 = psVar9[0x29];
    iVar19 = (int)sVar2;
    if (iVar19 != 0) {
      iVar7 = iVar19 * 0x9683 + iVar7;
      iVar5 = iVar19 * -0xb18b + iVar5;
      iVar15 = sVar2 * 0x6492 + iVar15;
      iVar10 = sVar2 * 0x2351 + iVar10;
    }
    sVar2 = psVar9[0x31];
    iVar19 = (int)sVar2;
    if (iVar19 != 0) {
      iVar14 = sVar2 * 0x4546 + iVar14;
      local_5c = iVar19 * -0xa73d + local_5c;
      local_58 = sVar2 * -0x4546 + local_58;
      iVar6 = iVar19 * 0xa73d + iVar6;
    }
    sVar2 = psVar9[0x39];
    iVar19 = (int)sVar2;
    if (iVar19 != 0) {
      iVar10 = iVar19 * 0x9683 + iVar10;
      iVar7 = iVar19 * -0xb18b + iVar7;
      iVar15 = sVar2 * 0x2351 + iVar15;
      iVar5 = sVar2 * -0x6492 + iVar5;
    }
    uVar21 = iVar14 + iVar15 >> 0x11;
    bVar22 = (uVar21 & 0xfffff000) != 0;
    if (bVar22) {
      uVar21 = -uVar21;
    }
    uVar8 = local_5c + iVar5 >> 0x11;
    uVar16 = iVar14 - iVar15 >> 0x11;
    if (bVar22) {
      uVar21 = (int)uVar21 >> 0x1f & 0xfff;
    }
    bVar22 = (uVar8 & 0xfffff000) != 0;
    local_50 = local_50 + 1;
    *local_50 = (short)uVar21;
    if (bVar22) {
      uVar8 = -uVar8;
    }
    if (bVar22) {
      uVar8 = (int)uVar8 >> 0x1f;
    }
    uVar17 = (ushort)uVar8;
    uVar21 = iVar6 + iVar10 >> 0x11;
    if (bVar22) {
      uVar17 = uVar17 & 0xfff;
    }
    bVar22 = (uVar21 & 0xfffff000) != 0;
    *local_4c = uVar17;
    if (bVar22) {
      uVar21 = -uVar21;
    }
    if (bVar22) {
      uVar21 = (int)uVar21 >> 0x1f;
    }
    uVar17 = (ushort)uVar21;
    uVar21 = local_58 + iVar7 >> 0x11;
    if (bVar22) {
      uVar17 = uVar17 & 0xfff;
    }
    bVar22 = (uVar21 & 0xfffff000) != 0;
    if (bVar22) {
      uVar21 = -uVar21;
    }
    uVar8 = local_58 - iVar7 >> 0x11;
    uVar18 = (ushort)uVar21;
    if (bVar22) {
      uVar18 = (ushort)((int)uVar21 >> 0x1f) & 0xfff;
    }
    bVar22 = (uVar8 & 0xfffff000) != 0;
    if (bVar22) {
      uVar8 = -uVar8;
    }
    uVar21 = iVar6 - iVar10 >> 0x11;
    local_48 = local_48 + 1;
    *local_48 = uVar17;
    if (bVar22) {
      uVar8 = (int)uVar8 >> 0x1f;
    }
    uVar17 = (ushort)uVar8;
    *local_44 = uVar18;
    if (bVar22) {
      uVar17 = uVar17 & 0xfff;
    }
    *local_40 = uVar17;
    bVar22 = (uVar21 & 0xfffff000) != 0;
    if (bVar22) {
      uVar21 = -uVar21;
    }
    uVar17 = (ushort)uVar21;
    if (bVar22) {
      uVar17 = (ushort)((int)uVar21 >> 0x1f) & 0xfff;
    }
    uVar21 = local_5c - iVar5 >> 0x11;
    bVar22 = (uVar21 & 0xfffff000) != 0;
    if (bVar22) {
      uVar21 = -uVar21;
    }
    *local_3c = uVar17;
    if (bVar22) {
      uVar21 = (int)uVar21 >> 0x1f & 0xfff;
    }
    bVar22 = (uVar16 & 0xfffff000) != 0;
    if (bVar22) {
      uVar16 = -uVar16;
    }
    *local_38 = (ushort)uVar21;
    uVar17 = (ushort)uVar16;
    if (bVar22) {
      uVar17 = (ushort)((int)uVar16 >> 0x1f) & 0xfff;
    }
    *local_54 = uVar17;
    psVar9 = psVar1;
    local_54 = local_54 + 1;
    local_4c = local_4c + 1;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 1;
  } while ((short *)((int)param_3 + 0xe) != psVar1);
  return;
}
