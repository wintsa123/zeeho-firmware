// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00528500、UNK_0003f752，根据条件分支处理，读写参数对象字段，使用常量 0x80000、0xffffff00。
// 名称：FUN_0032bf60
// 地址：0x32bf60
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0032bf60(byte *param_1,short *param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  undefined *puVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  int local_7c;

  iVar4 = *(int *)(&DAT_00528500 + param_4 * 4);
  if (param_5 == 0) {
    sVar16 = *param_2;
    local_7c = 0x80000;
  }
  else {
    iVar7 = (int)*param_2;
    *param_2 = 0;
    if (param_5 == 1) {
      puVar3 = &UNK_0003f752;
    }
    else {
      iVar7 = iVar7 >> 3;
      puVar3 = (undefined *)0xa9;
    }
    sVar16 = 0;
    if (param_5 != 1) {
      iVar7 = (iVar4 * iVar7) / 2;
    }
    local_7c = (int)puVar3 * iVar7 + 0x80000;
  }
  sVar13 = param_2[4];
  sVar11 = (sVar13 + param_2[6]) * 0xd;
  sVar20 = param_2[5] * 0x11 + param_2[7] * 7;
  sVar26 = param_2[9] * 0x11 + param_2[0xb] * 7;
  sVar21 = param_2[0xd] * 0x11 + param_2[0xf] * 7;
  sVar5 = param_2[1] * 0x11 + param_2[3] * 7;
  sVar22 = (param_2[0xc] + param_2[0xe]) * 0xd;
  sVar27 = (param_2[8] + param_2[10]) * 0xd;
  sVar23 = (sVar16 + param_2[2]) * 0xd;
  sVar6 = param_2[5] * 7 + param_2[7] * -0x11;
  sVar2 = sVar20 + sVar11;
  sVar24 = sVar26 + sVar27;
  sVar9 = param_2[0xd] * 7 + param_2[0xf] * -0x11;
  sVar25 = param_2[9] * 7 + param_2[0xb] * -0x11;
  param_2[4] = sVar2;
  sVar12 = sVar21 + sVar22;
  sVar8 = param_2[1] * 7 + param_2[3] * -0x11;
  sVar1 = sVar5 + sVar23;
  *param_2 = sVar1;
  sVar13 = (sVar13 - param_2[6]) * 0xd;
  sVar14 = (param_2[0xc] - param_2[0xe]) * 0xd;
  sVar15 = (param_2[8] - param_2[10]) * 0xd;
  sVar16 = (sVar16 - param_2[2]) * 0xd;
  param_2[7] = sVar11 - sVar20;
  param_2[0xc] = sVar12;
  iVar17 = sVar12 * 7 + sVar2 * 0x11;
  param_2[0xf] = sVar22 - sVar21;
  param_2[8] = sVar24;
  iVar10 = ((int)sVar1 + (int)sVar24) * 0xd;
  param_2[0xb] = sVar27 - sVar26;
  param_2[3] = sVar23 - sVar5;
  param_2[1] = sVar8 + sVar16;
  param_2[2] = sVar16 - sVar8;
  iVar7 = ((int)sVar1 - (int)sVar24) * 0xd;
  param_2[5] = sVar6 + sVar13;
  param_2[6] = sVar13 - sVar6;
  param_2[9] = sVar25 + sVar15;
  param_2[10] = sVar15 - sVar25;
  param_2[0xd] = sVar9 + sVar14;
  param_2[0xe] = sVar14 - sVar9;
  iVar19 = sVar12 * -0x11 + sVar2 * 7;
  uVar18 = (uint)*param_1 + (iVar4 * (iVar17 + iVar10) + local_7c >> 0x14);
  bVar30 = (uVar18 & 0xffffff00) != 0;
  if (bVar30) {
    uVar18 = -uVar18;
  }
  if (bVar30) {
    uVar18 = (int)uVar18 >> 0x1f;
  }
  *param_1 = (byte)uVar18;
  uVar18 = (uint)param_1[param_3] + (iVar4 * (iVar19 + iVar7) + local_7c >> 0x14);
  bVar30 = (uVar18 & 0xffffff00) != 0;
  if (bVar30) {
    uVar18 = -uVar18;
  }
  if (bVar30) {
    uVar18 = (int)uVar18 >> 0x1f;
  }
  param_1[param_3] = (byte)uVar18;
  uVar18 = (uint)param_1[param_3 * 2] + (iVar4 * (iVar7 - iVar19) + local_7c >> 0x14);
  bVar30 = (uVar18 & 0xffffff00) != 0;
  if (bVar30) {
    uVar18 = -uVar18;
  }
  if (bVar30) {
    uVar18 = (int)uVar18 >> 0x1f;
  }
  param_1[param_3 * 2] = (byte)uVar18;
  uVar18 = (uint)param_1[param_3 * 3] + (iVar4 * (iVar10 - iVar17) + local_7c >> 0x14);
  if ((uVar18 & 0xffffff00) != 0) {
    uVar18 = (int)-uVar18 >> 0x1f;
  }
  param_1[param_3 * 3] = (byte)uVar18;
  iVar19 = param_2[0xd] * 7 + param_2[5] * 0x11;
  iVar28 = param_2[0xd] * -0x11 + param_2[5] * 7;
  iVar10 = ((int)param_2[9] + (int)param_2[1]) * 0xd;
  iVar7 = ((int)param_2[1] - (int)param_2[9]) * 0xd;
  uVar18 = (uint)param_1[1] + (iVar4 * (iVar19 + iVar10) + local_7c >> 0x14);
  iVar17 = param_3 + 1;
  if ((uVar18 & 0xffffff00) != 0) {
    uVar18 = (int)-uVar18 >> 0x1f;
  }
  param_1[1] = (byte)uVar18;
  iVar29 = param_3 + iVar17;
  uVar18 = (uint)param_1[iVar17] + (iVar4 * (iVar28 + iVar7) + local_7c >> 0x14);
  if ((uVar18 & 0xffffff00) != 0) {
    uVar18 = (int)-uVar18 >> 0x1f;
  }
  param_1[iVar17] = (byte)uVar18;
  uVar18 = (uint)param_1[iVar29] + (iVar4 * (iVar7 - iVar28) + local_7c >> 0x14);
  bVar30 = (uVar18 & 0xffffff00) != 0;
  if (bVar30) {
    uVar18 = -uVar18;
  }
  if (bVar30) {
    uVar18 = (int)uVar18 >> 0x1f;
  }
  param_1[iVar29] = (byte)uVar18;
  uVar18 = (uint)param_1[param_3 + iVar29] + (iVar4 * (iVar10 - iVar19) + local_7c >> 0x14);
  if ((uVar18 & 0xffffff00) != 0) {
    uVar18 = (int)-uVar18 >> 0x1f;
  }
  param_1[param_3 + iVar29] = (byte)uVar18;
  iVar19 = param_2[6] * 0x11 + param_2[0xe] * 7;
  iVar10 = ((int)param_2[10] + (int)param_2[2]) * 0xd;
  iVar28 = param_2[6] * 7 + param_2[0xe] * -0x11;
  iVar7 = ((int)param_2[2] - (int)param_2[10]) * 0xd;
  uVar18 = (uint)param_1[2] + (iVar4 * (iVar10 + iVar19) + local_7c >> 0x14);
  iVar17 = param_3 + 2;
  if ((uVar18 & 0xffffff00) != 0) {
    uVar18 = (int)-uVar18 >> 0x1f;
  }
  param_1[2] = (byte)uVar18;
  iVar29 = param_3 + iVar17;
  uVar18 = (uint)param_1[iVar17] + (iVar4 * (iVar7 + iVar28) + local_7c >> 0x14);
  if ((uVar18 & 0xffffff00) != 0) {
    uVar18 = (int)-uVar18 >> 0x1f;
  }
  param_1[iVar17] = (byte)uVar18;
  uVar18 = (uint)param_1[iVar29] + (iVar4 * (iVar7 - iVar28) + local_7c >> 0x14);
  bVar30 = (uVar18 & 0xffffff00) != 0;
  if (bVar30) {
    uVar18 = -uVar18;
  }
  if (bVar30) {
    uVar18 = (int)uVar18 >> 0x1f;
  }
  param_1[iVar29] = (byte)uVar18;
  uVar18 = (uint)param_1[param_3 + iVar29] + (iVar4 * (iVar10 - iVar19) + local_7c >> 0x14);
  if ((uVar18 & 0xffffff00) != 0) {
    uVar18 = (int)-uVar18 >> 0x1f;
  }
  param_1[param_3 + iVar29] = (byte)uVar18;
  iVar19 = param_2[7] * 0x11 + param_2[0xf] * 7;
  iVar10 = ((int)param_2[3] + (int)param_2[0xb]) * 0xd;
  iVar28 = param_2[7] * 7 + param_2[0xf] * -0x11;
  iVar7 = ((int)param_2[3] - (int)param_2[0xb]) * 0xd;
  uVar18 = (uint)param_1[3] + (iVar4 * (iVar10 + iVar19) + local_7c >> 0x14);
  iVar17 = param_3 + 3;
  if ((uVar18 & 0xffffff00) != 0) {
    uVar18 = (int)-uVar18 >> 0x1f;
  }
  param_1[3] = (byte)uVar18;
  iVar29 = iVar17 + param_3;
  uVar18 = (uint)param_1[iVar17] + (iVar4 * (iVar7 + iVar28) + local_7c >> 0x14);
  if ((uVar18 & 0xffffff00) != 0) {
    uVar18 = (int)-uVar18 >> 0x1f;
  }
  param_1[iVar17] = (byte)uVar18;
  uVar18 = (uint)param_1[iVar29] + (iVar4 * (iVar7 - iVar28) + local_7c >> 0x14);
  bVar30 = (uVar18 & 0xffffff00) != 0;
  if (bVar30) {
    uVar18 = -uVar18;
  }
  if (bVar30) {
    uVar18 = (int)uVar18 >> 0x1f;
  }
  param_1[iVar29] = (byte)uVar18;
  uVar18 = (uint)param_1[param_3 + iVar29] + (iVar4 * (iVar10 - iVar19) + local_7c >> 0x14);
  if ((uVar18 & 0xffffff00) != 0) {
    uVar18 = (int)-uVar18 >> 0x1f;
  }
  param_1[param_3 + iVar29] = (byte)uVar18;
  param_2[0] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
