// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff0000、0x7fff。
// 名称：FUN_001e30b8
// 地址：0x1e30b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e30b8(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;

  iVar10 = (int)(short)*param_1;
  iVar5 = (int)(short)param_1[8];
  iVar4 = (int)(short)param_1[0xc];
  uVar9 = param_1[4];
  iVar3 = (short)uVar9 * 0x4a;
  iVar2 = ((iVar10 - iVar5) + iVar4) * 0x4a + 0x40;
  iVar11 = iVar2 >> 7;
  uVar8 = (ushort)iVar11;
  if ((iVar11 + 0x8000U & 0xffff0000) != 0) {
    uVar8 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  param_1[8] = uVar8;
  iVar2 = (iVar10 + iVar5) * 0x1d + (iVar5 + iVar4) * 0x37 + iVar3 + 0x40;
  iVar11 = iVar2 >> 7;
  if ((iVar11 + 0x8000U & 0xffff0000) == 0) {
    uVar8 = (ushort)iVar11;
  }
  else {
    uVar8 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  *param_1 = uVar8;
  iVar2 = (iVar10 - iVar4) * 0x37 + (iVar5 + iVar4) * -0x1d + iVar3 + 0x40;
  iVar3 = iVar2 >> 7;
  if ((iVar3 + 0x8000U & 0xffff0000) == 0) {
    uVar8 = (ushort)iVar3;
  }
  else {
    uVar8 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  param_1[4] = uVar8;
  iVar3 = (iVar10 + iVar5) * 0x37 + (iVar10 - iVar4) * 0x1d + (short)uVar9 * -0x4a + 0x40;
  iVar2 = iVar3 >> 7;
  uVar9 = (ushort)iVar2;
  if ((iVar2 + 0x8000U & 0xffff0000) != 0) {
    uVar9 = (ushort)(iVar3 >> 0x1f) ^ 0x7fff;
  }
  iVar11 = (int)(short)param_1[1];
  iVar5 = (int)(short)param_1[9];
  iVar4 = (int)(short)param_1[0xd];
  uVar8 = param_1[5];
  param_1[0xc] = uVar9;
  iVar3 = (short)uVar8 * 0x4a;
  iVar2 = ((iVar11 - iVar5) + iVar4) * 0x4a + 0x40;
  iVar10 = iVar2 >> 7;
  uVar9 = (ushort)iVar10;
  if ((iVar10 + 0x8000U & 0xffff0000) != 0) {
    uVar9 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  param_1[9] = uVar9;
  iVar2 = (iVar11 + iVar5) * 0x1d + (iVar5 + iVar4) * 0x37 + iVar3 + 0x40;
  iVar10 = iVar2 >> 7;
  if ((iVar10 + 0x8000U & 0xffff0000) == 0) {
    uVar9 = (ushort)iVar10;
  }
  else {
    uVar9 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  param_1[1] = uVar9;
  iVar2 = (iVar11 - iVar4) * 0x37 + (iVar5 + iVar4) * -0x1d + iVar3 + 0x40;
  iVar3 = iVar2 >> 7;
  if ((iVar3 + 0x8000U & 0xffff0000) == 0) {
    uVar9 = (ushort)iVar3;
  }
  else {
    uVar9 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  param_1[5] = uVar9;
  iVar3 = (iVar11 + iVar5) * 0x37 + (iVar11 - iVar4) * 0x1d + (short)uVar8 * -0x4a + 0x40;
  iVar2 = iVar3 >> 7;
  uVar9 = (ushort)iVar2;
  if ((iVar2 + 0x8000U & 0xffff0000) != 0) {
    uVar9 = (ushort)(iVar3 >> 0x1f) ^ 0x7fff;
  }
  iVar11 = (int)(short)param_1[2];
  iVar5 = (int)(short)param_1[10];
  iVar4 = (int)(short)param_1[0xe];
  uVar8 = param_1[6];
  param_1[0xd] = uVar9;
  iVar3 = (short)uVar8 * 0x4a;
  iVar2 = ((iVar11 - iVar5) + iVar4) * 0x4a + 0x40;
  iVar10 = iVar2 >> 7;
  uVar9 = (ushort)iVar10;
  if ((iVar10 + 0x8000U & 0xffff0000) != 0) {
    uVar9 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  param_1[10] = uVar9;
  iVar2 = (iVar11 + iVar5) * 0x1d + (iVar5 + iVar4) * 0x37 + iVar3 + 0x40;
  iVar10 = iVar2 >> 7;
  if ((iVar10 + 0x8000U & 0xffff0000) == 0) {
    uVar9 = (ushort)iVar10;
  }
  else {
    uVar9 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  param_1[2] = uVar9;
  iVar2 = (iVar11 - iVar4) * 0x37 + (iVar5 + iVar4) * -0x1d + iVar3 + 0x40;
  iVar3 = iVar2 >> 7;
  if ((iVar3 + 0x8000U & 0xffff0000) == 0) {
    uVar9 = (ushort)iVar3;
  }
  else {
    uVar9 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  param_1[6] = uVar9;
  iVar3 = (iVar11 + iVar5) * 0x37 + (iVar11 - iVar4) * 0x1d + (short)uVar8 * -0x4a + 0x40;
  iVar2 = iVar3 >> 7;
  uVar9 = (ushort)iVar2;
  if ((iVar2 + 0x8000U & 0xffff0000) != 0) {
    uVar9 = (ushort)(iVar3 >> 0x1f) ^ 0x7fff;
  }
  iVar11 = (int)(short)param_1[3];
  iVar5 = (int)(short)param_1[0xb];
  iVar3 = (int)(short)param_1[0xf];
  uVar8 = param_1[7];
  param_1[0xe] = uVar9;
  iVar4 = (short)uVar8 * 0x4a;
  iVar2 = ((iVar11 - iVar5) + iVar3) * 0x4a + 0x40;
  iVar10 = iVar2 >> 7;
  uVar9 = (ushort)iVar10;
  if ((iVar10 + 0x8000U & 0xffff0000) != 0) {
    uVar9 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  param_1[0xb] = uVar9;
  iVar2 = (iVar11 + iVar5) * 0x1d + (iVar5 + iVar3) * 0x37 + iVar4 + 0x40;
  iVar10 = iVar2 >> 7;
  if ((iVar10 + 0x8000U & 0xffff0000) == 0) {
    uVar9 = (ushort)iVar10;
  }
  else {
    uVar9 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  param_1[3] = uVar9;
  iVar2 = (iVar11 - iVar3) * 0x37 + (iVar5 + iVar3) * -0x1d + iVar4 + 0x40;
  iVar4 = iVar2 >> 7;
  if ((iVar4 + 0x8000U & 0xffff0000) == 0) {
    uVar9 = (ushort)iVar4;
  }
  else {
    uVar9 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  param_1[7] = uVar9;
  iVar2 = (iVar11 + iVar5) * 0x37 + (iVar11 - iVar3) * 0x1d + (short)uVar8 * -0x4a + 0x40;
  iVar3 = iVar2 >> 7;
  uVar6 = (uint)(short)iVar3;
  if ((iVar3 + 0x8000U & 0xffff0000) != 0) {
    uVar6 = iVar2 >> 0x1f ^ 0x7fff;
  }
  iVar17 = (int)(short)param_1[0xe];
  iVar2 = (int)(short)param_1[0xc];
  iVar3 = (int)(short)*param_1;
  iVar16 = (int)(short)param_1[2];
  iVar10 = (int)(short)param_1[10];
  iVar5 = (int)(short)param_1[0xb];
  iVar15 = (int)(short)param_1[3];
  iVar12 = (int)(short)param_1[8];
  iVar13 = (int)(short)param_1[7];
  iVar4 = (int)(short)param_1[4];
  iVar14 = (int)(short)param_1[6];
  iVar18 = (short)param_1[0xd] * 0x4a;
  uVar1 = param_1[1];
  iVar7 = (short)uVar1 * 0x4a;
  param_1[0xc] = (ushort)((iVar2 + iVar17) * 0x1d + (iVar17 + uVar6) * 0x37 + iVar18 + 0x80 >> 8);
  uVar9 = param_1[5];
  param_1[0xf] = (ushort)((iVar2 + iVar17) * 0x37 + (iVar2 - uVar6) * 0x1d +
                          (short)param_1[0xd] * -0x4a + 0x80 >> 8);
  iVar11 = (short)uVar9 * 0x4a;
  param_1[0xd] = (ushort)((iVar2 - uVar6) * 0x37 + (iVar17 + uVar6) * -0x1d + iVar18 + 0x80 >> 8);
  param_1[2] = (ushort)((uint)(((iVar3 - iVar16) + iVar15) * 0x4a + 0x80) >> 8);
  param_1[6] = (ushort)((uint)(((iVar4 - iVar14) + iVar13) * 0x4a + 0x80) >> 8);
  param_1[0xe] = (ushort)(((iVar2 - iVar17) + uVar6) * 0x4a + 0x80 >> 8);
  uVar8 = param_1[9];
  iVar2 = (short)uVar8 * 0x4a;
  param_1[10] = (ushort)((uint)(((iVar12 - iVar10) + iVar5) * 0x4a + 0x80) >> 8);
  *param_1 = (ushort)((uint)((iVar16 + iVar15) * 0x37 + (iVar16 + iVar3) * 0x1d + iVar7 + 0x80) >> 8
                     );
  param_1[1] = (ushort)((uint)((iVar16 + iVar15) * -0x1d + (iVar3 - iVar15) * 0x37 + iVar7 + 0x80)
                       >> 8);
  param_1[3] = (ushort)((uint)((iVar3 - iVar15) * 0x1d + (iVar16 + iVar3) * 0x37 +
                               (short)uVar1 * -0x4a + 0x80) >> 8);
  param_1[4] = (ushort)((uint)((iVar14 + iVar13) * 0x37 + (iVar14 + iVar4) * 0x1d + iVar11 + 0x80)
                       >> 8);
  param_1[5] = (ushort)((uint)((iVar14 + iVar13) * -0x1d + (iVar4 - iVar13) * 0x37 + iVar11 + 0x80)
                       >> 8);
  param_1[7] = (ushort)((uint)((iVar4 - iVar13) * 0x1d + (iVar14 + iVar4) * 0x37 +
                               (short)uVar9 * -0x4a + 0x80) >> 8);
  param_1[8] = (ushort)((uint)((iVar5 + iVar10) * 0x37 + (iVar10 + iVar12) * 0x1d + iVar2 + 0x80) >>
                       8);
  param_1[9] = (ushort)((uint)((iVar5 + iVar10) * -0x1d + (iVar12 - iVar5) * 0x37 + iVar2 + 0x80) >>
                       8);
  param_1[0xb] = (ushort)((uint)((iVar12 - iVar5) * 0x1d + (iVar10 + iVar12) * 0x37 +
                                 (short)uVar8 * -0x4a + 0x80) >> 8);
  return;
}
