// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x200、0xffffc000、0x3fff。
// 名称：FUN_001839e0
// 地址：0x1839e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001839e0(undefined2 *param_1,int *param_2,int param_3,uint param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;

  param_5 = param_5 >> 1;
  puVar20 = (ushort *)(param_3 + param_5 * -4);
  uVar1 = puVar20[param_5 + 1];
  uVar14 = puVar20[param_5 * 2];
  uVar15 = puVar20[param_5];
  uVar8 = puVar20[param_5 * 2 + -1];
  uVar2 = puVar20[param_5 + 2];
  uVar3 = puVar20[param_5 * 2 + 3];
  uVar5 = puVar20[param_5 * 2 + 2];
  uVar9 = puVar20[param_5 + -1];
  uVar6 = puVar20[param_5 + 3];
  iVar21 = (uint)puVar20[-2] + (uint)puVar20[3] +
           ((uint)puVar20[2] + (uint)puVar20[-1]) * -5 + ((uint)puVar20[1] + (uint)*puVar20) * 0x14;
  uVar7 = puVar20[param_5 * 2 + 1];
  param_2[1] = ((uint)*puVar20 + (uint)puVar20[3]) * -5 +
               ((uint)puVar20[1] + (uint)puVar20[2]) * 0x14 + (uint)puVar20[4] + (uint)puVar20[-1];
  *param_2 = iVar21;
  uVar10 = puVar20[param_5 * 2 + -2];
  uVar4 = puVar20[param_5 * 2 + 4];
  iVar26 = ((uint)uVar2 + (uint)uVar9) * -5 + ((uint)uVar1 + (uint)uVar15) * 0x14 +
           (uint)uVar6 + (uint)puVar20[param_5 + -2];
  param_2[5] = ((uint)uVar15 + (uint)uVar6) * -5 + ((uint)uVar2 + (uint)uVar1) * 0x14 +
               (uint)uVar9 + (uint)puVar20[param_5 + 4];
  iVar22 = ((uint)uVar7 + (uint)uVar14) * 0x14 + ((uint)uVar8 + (uint)uVar5) * -5 +
           (uint)uVar10 + (uint)uVar3;
  uVar11 = puVar20[param_5 * 3 + -1];
  param_2[4] = iVar26;
  uVar1 = puVar20[param_5 * 3 + 2];
  param_2[8] = iVar22;
  param_2[9] = (uint)uVar4 + (uint)uVar8 +
               ((uint)uVar5 + (uint)uVar7) * 0x14 + ((uint)uVar14 + (uint)uVar3) * -5;
  uVar16 = puVar20[param_5 * 3];
  uVar3 = puVar20[param_5 * 3 + 1];
  uVar12 = puVar20[param_5 * 4 + -1];
  uVar4 = puVar20[param_5 * 3 + 3];
  uVar5 = puVar20[param_5 * 4 + 2];
  uVar2 = puVar20[param_5 * 4 + 1];
  uVar17 = puVar20[param_5 * 4];
  uVar6 = puVar20[param_5 * 3 + 4];
  iVar24 = ((uint)uVar16 + (uint)uVar3) * 0x14 + ((uint)uVar11 + (uint)uVar1) * -5 +
           (uint)uVar4 + (uint)puVar20[param_5 * 3 + -2];
  uVar7 = puVar20[param_5 * 5 + 2];
  uVar13 = puVar20[param_5 * 5 + -1];
  uVar8 = puVar20[param_5 * 4 + 3];
  uVar10 = puVar20[param_5 * 4 + -2];
  param_2[0xc] = iVar24;
  uVar9 = puVar20[param_5 * 4 + 4];
  iVar27 = ((uint)uVar2 + (uint)uVar17) * 0x14 + ((uint)uVar12 + (uint)uVar5) * -5 +
           (uint)uVar10 + (uint)uVar8;
  uVar18 = puVar20[param_5 * 5];
  uVar10 = puVar20[param_5 * 5 + 1];
  uVar19 = puVar20[param_5 * 6];
  uVar14 = puVar20[param_5 * 5 + 3];
  uVar15 = puVar20[param_5 * 5 + 4];
  iVar25 = ((uint)uVar18 + (uint)uVar10) * 0x14 + ((uint)uVar13 + (uint)uVar7) * -5 +
           (uint)uVar14 + (uint)puVar20[param_5 * 5 + -2];
  param_2[0xd] = ((uint)uVar3 + (uint)uVar1) * 0x14 + ((uint)uVar16 + (uint)uVar4) * -5 +
                 (uint)uVar6 + (uint)uVar11;
  uVar6 = puVar20[param_5 * 6 + -1];
  uVar23 = iVar25 + iVar21 + (iVar27 + iVar26) * -5 + (iVar24 + iVar22) * 0x14 + 0x200 >> 10;
  uVar1 = puVar20[param_5 * 6 + 2];
  uVar3 = puVar20[param_5 * 6 + 3];
  uVar4 = puVar20[param_5 * 6 + 1];
  param_2[0x10] = iVar27;
  param_2[0x14] = iVar25;
  param_2[0x11] =
       ((uint)uVar5 + (uint)uVar2) * 0x14 + ((uint)uVar17 + (uint)uVar8) * -5 +
       (uint)uVar9 + (uint)uVar12;
  uVar2 = puVar20[param_5 * 6 + 4];
  iVar21 = ((uint)uVar4 + (uint)uVar19) * 0x14 + ((uint)uVar6 + (uint)uVar1) * -5 +
           (uint)uVar3 + (uint)puVar20[param_5 * 6 + -2];
  param_2[0x15] =
       ((uint)uVar10 + (uint)uVar7) * 0x14 + ((uint)uVar18 + (uint)uVar14) * -5 +
       (uint)uVar15 + (uint)uVar13;
  param_2[0x18] = iVar21;
  param_2[0x19] =
       ((uint)uVar1 + (uint)uVar4) * 0x14 + ((uint)uVar19 + (uint)uVar3) * -5 +
       (uint)uVar6 + (uint)uVar2;
  if ((uVar23 & 0xffffc000) != 0) {
    uVar23 = (int)-uVar23 >> 0x1f & 0x3fff;
  }
  *param_1 = (short)uVar23;
  uVar23 = (iVar22 + iVar25) * -5 + (iVar27 + iVar24) * 0x14 + iVar21 + iVar26 + 0x200 >> 10;
  if ((uVar23 & 0xffffc000) != 0) {
    uVar23 = (int)-uVar23 >> 0x1f & 0x3fff;
  }
  iVar24 = param_2[5];
  iVar26 = param_2[0x11];
  iVar25 = param_2[9];
  iVar21 = param_2[0xd];
  param_1[(int)param_4 >> 1] = (short)uVar23;
  iVar22 = param_2[0x15];
  iVar27 = param_2[0x19];
  uVar23 = iVar22 + param_2[1] + (iVar25 + iVar21) * 0x14 + (iVar24 + iVar26) * -5 + 0x200 >> 10;
  if ((uVar23 & 0xffffc000) != 0) {
    uVar23 = (int)-uVar23 >> 0x1f & 0x3fff;
  }
  param_1[1] = (short)uVar23;
  uVar23 = (iVar21 + iVar26) * 0x14 + (iVar25 + iVar22) * -5 + iVar24 + iVar27 + 0x200 >> 10;
  if ((uVar23 & 0xffffc000) != 0) {
    uVar23 = (int)-uVar23 >> 0x1f & 0x3fff;
  }
  *(short *)((int)param_1 + (param_4 & 0xfffffffe) + 2) = (short)uVar23;
  return;
}
