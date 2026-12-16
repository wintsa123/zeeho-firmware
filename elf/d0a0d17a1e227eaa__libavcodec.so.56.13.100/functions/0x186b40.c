// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x27f6、0x29f6、0xfffffc00。
// 名称：FUN_00186b40
// 地址：0x186b40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00186b40(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  bool bVar19;
  ushort *local_d0;
  ushort *local_cc;
  ushort *local_c8;
  ushort *local_c4;
  short asStack_b8 [8];
  short local_a8 [8];
  short local_98 [8];
  short local_88 [8];
  short local_78 [8];
  short local_68 [8];
  short local_58 [8];
  short local_48 [9];
  short local_36 [9];

  param_3 = param_3 >> 1;
  psVar11 = (short *)(param_2 + param_3 * -4);
  psVar14 = local_a8;
  do {
    sVar6 = psVar11[1];
    psVar17 = psVar14 + 8;
    sVar1 = *psVar11;
    sVar2 = psVar11[3];
    sVar3 = psVar11[2];
    sVar8 = psVar11[-1];
    sVar7 = psVar11[5];
    sVar4 = psVar11[4];
    sVar9 = psVar11[-2] + sVar2 + -0x27f6 + (sVar1 + sVar6) * 0x14 + (sVar8 + sVar3) * -5;
    sVar5 = psVar11[6];
    psVar14[-6] = sVar1 + sVar7 + -0x27f6 + (sVar3 + sVar2) * 0x14 + (sVar4 + sVar6) * -5;
    psVar11 = psVar11 + param_3;
    psVar14[-8] = sVar9;
    psVar14[-7] = sVar8 + sVar4 + -0x27f6 + (sVar6 + sVar3) * 0x14 + (sVar1 + sVar2) * -5;
    psVar14[-5] = sVar5 + sVar6 + -0x27f6 + (sVar2 + sVar4) * 0x14 + (sVar7 + sVar3) * -5;
    psVar14 = psVar17;
  } while (local_36 + 0xf != psVar17);
  local_cc = (ushort *)(param_3 * 6 + param_1);
  local_d0 = (ushort *)(param_1 + -2);
  psVar14 = asStack_b8;
  local_c8 = (ushort *)(param_3 * 2 + param_1);
  local_c4 = (ushort *)(param_3 * 4 + param_1);
  while( true ) {
    sVar1 = psVar14[8];
    local_d0 = local_d0 + 1;
    iVar10 = psVar14[0x20] + 0x27f6;
    iVar16 = psVar14[0x10] + 0x27f6;
    iVar15 = psVar14[0x18] + 0x27f6;
    iVar18 = psVar14[0x28] + 0x27f6;
    sVar2 = psVar14[0x38];
    iVar13 = psVar14[0x30] + 0x27f6;
    uVar12 = (iVar16 + iVar15) * 0x14 + (sVar1 + 0x27f6 + iVar10) * -5 + *psVar14 + iVar18 + 0x29f6
             >> 10;
    bVar19 = (uVar12 & 0xfffffc00) != 0;
    if (bVar19) {
      uVar12 = -uVar12;
    }
    if (bVar19) {
      uVar12 = (int)uVar12 >> 0x1f;
    }
    if (bVar19) {
      uVar12 = uVar12 & 0x3ff;
    }
    *local_d0 = (ushort)(uVar12 + *local_d0 + 1 >> 1);
    uVar12 = sVar1 + 0x27f6 + iVar13 + (iVar15 + iVar10) * 0x14 + (iVar16 + iVar18) * -5 + 0x200 >>
             10;
    bVar19 = (uVar12 & 0xfffffc00) != 0;
    if (bVar19) {
      uVar12 = -uVar12;
    }
    if (bVar19) {
      uVar12 = (int)uVar12 >> 0x1f & 0x3ff;
    }
    *local_c8 = (ushort)(*local_c8 + 1 + uVar12 >> 1);
    uVar12 = (iVar10 + iVar18) * 0x14 + (iVar15 + iVar13) * -5 + iVar16 + sVar2 + 0x27f6 + 0x200 >>
             10;
    bVar19 = (uVar12 & 0xfffffc00) != 0;
    if (bVar19) {
      uVar12 = (int)-uVar12 >> 0x1f;
    }
    if (bVar19) {
      uVar12 = uVar12 & 0x3ff;
    }
    *local_c4 = (ushort)(uVar12 + *local_c4 + 1 >> 1);
    uVar12 = iVar15 + sVar9 + (iVar13 + iVar18) * 0x14 + (iVar10 + sVar2 + 0x27f6) * -5 + 0x29f6 >>
             10;
    if ((uVar12 & 0xfffffc00) == 0) {
      *local_cc = (ushort)(uVar12 + *local_cc + 1 >> 1);
    }
    else {
      *local_cc = (ushort)(((int)-uVar12 >> 0x1f & 0x3ffU) + *local_cc + 1 >> 1);
    }
    if ((ushort *)(param_1 + 6) == local_d0) break;
    local_cc = local_cc + 1;
    sVar9 = psVar14[0x41];
    psVar14 = psVar14 + 1;
    local_c8 = local_c8 + 1;
    local_c4 = local_c4 + 1;
  }
  return;
}
