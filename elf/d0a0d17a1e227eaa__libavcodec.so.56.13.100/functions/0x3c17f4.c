// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_003c17f4
// 地址：0x3c17f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c17f4(byte *param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  short local_44;

  iVar11 = ((int)param_3[9] >> 2) - ((int)param_3[0xd] >> 2);
  iVar14 = ((int)param_3[10] >> 2) - ((int)param_3[0xe] >> 2);
  iVar12 = ((int)param_3[6] >> 2) + ((int)param_3[2] >> 2);
  iVar17 = ((int)param_3[0xb] >> 2) - ((int)param_3[0xf] >> 2);
  iVar13 = ((int)param_3[5] >> 2) + ((int)param_3[1] >> 2);
  iVar18 = ((int)param_3[8] >> 2) - ((int)param_3[0xc] >> 2);
  iVar10 = ((int)param_3[7] >> 2) + ((int)param_3[3] >> 2);
  iVar21 = iVar13 - iVar11 >> 1;
  iVar16 = iVar12 - iVar14 >> 1;
  iVar8 = ((int)param_3[4] >> 2) + ((int)*param_3 >> 2);
  iVar19 = iVar21 - ((int)param_3[0xd] >> 2);
  iVar20 = iVar16 - ((int)param_3[0xe] >> 2);
  iVar15 = iVar10 - iVar17 >> 1;
  iVar21 = iVar21 - ((int)param_3[5] >> 2);
  iVar22 = iVar15 - ((int)param_3[0xf] >> 2);
  sVar5 = (short)iVar22;
  sVar1 = (short)iVar10 - sVar5;
  iVar10 = iVar8 - iVar18 >> 1;
  sVar3 = (short)iVar19;
  sVar2 = (short)iVar13 - sVar3;
  iVar13 = iVar10 - ((int)param_3[0xc] >> 2);
  iVar8 = (int)(short)((short)iVar8 - (short)iVar13) + (int)sVar2;
  iVar12 = (int)(short)((short)iVar12 - (short)iVar20) - (int)sVar1;
  iVar10 = iVar10 - ((int)param_3[4] >> 2);
  iVar16 = iVar16 - ((int)param_3[6] >> 2);
  sVar4 = (short)(iVar8 - iVar12 >> 1);
  sVar1 = sVar4 - sVar1;
  iVar15 = iVar15 - ((int)param_3[7] >> 2);
  sVar4 = sVar4 - sVar2;
  sVar7 = (short)iVar21;
  local_44 = (short)iVar11 + sVar7;
  param_3[0] = 0;
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_3 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_3[8] = 0;
  param_3[9] = 0;
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar9 = (int)(short)((short)iVar8 - sVar1) + (uint)*param_1;
  bVar23 = (uVar9 & 0xffffff00) != 0;
  sVar6 = (short)iVar15;
  sVar2 = (short)iVar17 + sVar6;
  if (bVar23) {
    uVar9 = -uVar9;
  }
  if (bVar23) {
    uVar9 = (int)uVar9 >> 0x1f;
  }
  *param_1 = (byte)uVar9;
  uVar9 = (int)sVar1 + (uint)param_1[param_2];
  iVar8 = (int)(short)((short)iVar18 + (short)iVar10) + (int)local_44;
  if ((uVar9 & 0xffffff00) != 0) {
    uVar9 = (int)-uVar9 >> 0x1f;
  }
  param_1[param_2] = (byte)uVar9;
  uVar9 = (int)sVar4 + (uint)param_1[param_2 * 2];
  if ((uVar9 & 0xffffff00) != 0) {
    uVar9 = (int)-uVar9 >> 0x1f;
  }
  param_1[param_2 * 2] = (byte)uVar9;
  uVar9 = (int)(short)((short)iVar12 + sVar4) + (uint)param_1[param_2 * 3];
  bVar23 = (uVar9 & 0xffffff00) != 0;
  iVar13 = iVar13 + iVar19;
  if (bVar23) {
    uVar9 = -uVar9;
  }
  iVar20 = iVar20 - iVar22;
  if (bVar23) {
    uVar9 = (int)uVar9 >> 0x1f;
  }
  sVar1 = (short)(iVar13 - iVar20 >> 1);
  sVar5 = sVar1 - sVar5;
  param_1[param_2 * 3] = (byte)uVar9;
  iVar11 = param_2 + 1;
  uVar9 = (int)(short)((short)iVar13 - sVar5) + (uint)param_1[1];
  sVar1 = sVar1 - sVar3;
  bVar23 = (uVar9 & 0xffffff00) != 0;
  if (bVar23) {
    uVar9 = -uVar9;
  }
  if (bVar23) {
    uVar9 = (int)uVar9 >> 0x1f;
  }
  param_1[1] = (byte)uVar9;
  uVar9 = (int)sVar5 + (uint)param_1[iVar11];
  if ((uVar9 & 0xffffff00) != 0) {
    uVar9 = (int)-uVar9 >> 0x1f;
  }
  param_1[iVar11] = (byte)uVar9;
  uVar9 = (int)sVar1 + (uint)param_1[param_2 + iVar11];
  if ((uVar9 & 0xffffff00) != 0) {
    uVar9 = (int)-uVar9 >> 0x1f;
  }
  param_1[param_2 + iVar11] = (byte)uVar9;
  uVar9 = (int)(short)((short)iVar20 + sVar1) + (uint)param_1[param_2 * 2 + iVar11];
  bVar23 = (uVar9 & 0xffffff00) != 0;
  if (bVar23) {
    uVar9 = -uVar9;
  }
  iVar10 = iVar10 + iVar21;
  if (bVar23) {
    uVar9 = (int)uVar9 >> 0x1f;
  }
  param_1[param_2 * 2 + iVar11] = (byte)uVar9;
  iVar15 = iVar16 - iVar15;
  sVar1 = (short)(iVar10 - iVar15 >> 1);
  sVar6 = sVar1 - sVar6;
  sVar1 = sVar1 - sVar7;
  uVar9 = (int)(short)((short)iVar10 - sVar6) + (uint)param_1[2];
  if ((uVar9 & 0xffffff00) != 0) {
    uVar9 = (int)-uVar9 >> 0x1f;
  }
  param_1[2] = (byte)uVar9;
  uVar9 = (uint)param_1[param_2 + 2] + (int)sVar6;
  if ((uVar9 & 0xffffff00) != 0) {
    uVar9 = (int)-uVar9 >> 0x1f;
  }
  param_1[param_2 + 2] = (byte)uVar9;
  uVar9 = (int)sVar1 + (uint)param_1[param_2 * 2 + 2];
  if ((uVar9 & 0xffffff00) != 0) {
    uVar9 = (int)-uVar9 >> 0x1f;
  }
  param_1[param_2 * 2 + 2] = (byte)uVar9;
  uVar9 = (uint)param_1[param_2 * 2 + param_2 + 2] + (int)(short)((short)iVar15 + sVar1);
  bVar23 = (uVar9 & 0xffffff00) != 0;
  if (bVar23) {
    uVar9 = -uVar9;
  }
  iVar21 = (int)(short)((short)iVar14 + (short)iVar16) - (int)sVar2;
  if (bVar23) {
    uVar9 = (int)uVar9 >> 0x1f;
  }
  sVar1 = (short)(iVar8 - iVar21 >> 1);
  sVar2 = sVar1 - sVar2;
  param_1[param_2 * 2 + param_2 + 2] = (byte)uVar9;
  sVar1 = sVar1 - local_44;
  uVar9 = (int)(short)((short)iVar8 - sVar2) + (uint)param_1[3];
  bVar23 = (uVar9 & 0xffffff00) != 0;
  if (bVar23) {
    uVar9 = -uVar9;
  }
  if (bVar23) {
    uVar9 = (int)uVar9 >> 0x1f;
  }
  param_1[3] = (byte)uVar9;
  uVar9 = (uint)param_1[param_2 + 3] + (int)sVar2;
  if ((uVar9 & 0xffffff00) != 0) {
    uVar9 = (int)-uVar9 >> 0x1f;
  }
  param_1[param_2 + 3] = (byte)uVar9;
  uVar9 = (int)sVar1 + (uint)param_1[param_2 * 2 + 3];
  if ((uVar9 & 0xffffff00) != 0) {
    uVar9 = (int)-uVar9 >> 0x1f;
  }
  param_1[param_2 * 2 + 3] = (byte)uVar9;
  uVar9 = (uint)param_1[param_2 * 2 + param_2 + 3] + (int)(short)((short)iVar21 + sVar1);
  if ((uVar9 & 0xffffff00) != 0) {
    uVar9 = (int)-uVar9 >> 0x1f;
  }
  param_1[param_2 * 2 + param_2 + 3] = (byte)uVar9;
  return;
}
