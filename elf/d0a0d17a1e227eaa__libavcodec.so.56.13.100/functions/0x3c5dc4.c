// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x26c9、0x14a3、0x3b6c。
// 名称：FUN_003c5dc4
// 地址：0x3c5dc4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c5dc4(byte *param_1,int param_2,short *param_3)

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
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  bool bVar37;
  short local_68;
  short local_64;
  short local_60;

  sVar5 = param_3[2];
  sVar6 = param_3[9];
  sVar7 = *param_3;
  sVar8 = param_3[1];
  sVar9 = param_3[10];
  sVar10 = param_3[0xb];
  sVar11 = param_3[8];
  sVar12 = param_3[0xc];
  sVar13 = param_3[3];
  sVar4 = param_3[4];
  sVar14 = param_3[0xe];
  sVar1 = param_3[6];
  sVar15 = param_3[0xf];
  sVar16 = param_3[0xd];
  sVar2 = param_3[5];
  sVar3 = param_3[7];
  param_3[0] = 0;
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_3 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar29 = sVar12 * 0x26c9 + sVar7 * 0x14a3 + sVar11 * 0x3b6c;
  param_3[8] = 0;
  param_3[9] = 0;
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar30 = sVar4 * 0x3441;
  iVar21 = sVar14 * 0x26c9 + sVar5 * 0x14a3 + sVar9 * 0x3b6c;
  iVar31 = sVar1 * 0x3441;
  iVar22 = (iVar29 + iVar30 + 0x2000) * 4 >> 0x10;
  iVar34 = sVar16 * 0x26c9 + sVar8 * 0x14a3 + sVar6 * 0x3b6c;
  iVar35 = sVar2 * 0x3441;
  iVar32 = (iVar21 + iVar31 + 0x2000) * 4 >> 0x10;
  iVar26 = sVar15 * 0x26c9 + sVar13 * 0x14a3 + sVar10 * 0x3b6c;
  iVar36 = sVar3 * 0x3441;
  sVar18 = (short)((uint)((iVar34 + iVar35 + 0x2000) * 4) >> 0x10);
  sVar17 = (short)((uint)((iVar26 + iVar36 + 0x2000) * 4) >> 0x10);
  iVar27 = sVar12 * -0x3b6c + sVar7 * 0x26c9 + sVar11 * -0x14a3;
  sVar19 = (short)((sVar17 * 0x187e + sVar18 * 0x3b21 + 0x2000U & 0x3fffffff) >> 0xe);
  sVar20 = (short)(((iVar32 + iVar22) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
  iVar23 = sVar16 * -0x3b6c + sVar8 * 0x26c9 + sVar6 * -0x14a3;
  iVar25 = sVar14 * -0x3b6c + sVar5 * 0x26c9 + sVar9 * -0x14a3;
  iVar24 = sVar15 * -0x3b6c + sVar13 * 0x26c9 + sVar10 * -0x14a3;
  local_60 = sVar20 - sVar19;
  local_68 = (short)((sVar17 * -0x3b21 + sVar18 * 0x187e + 0x2000U & 0x3fffffff) >> 0xe);
  sVar18 = (short)(((iVar22 - iVar32) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
  local_64 = sVar18 - local_68;
  local_68 = local_68 + sVar18;
  uVar28 = (uint)*param_1 + ((short)(sVar19 + sVar20) + 8 >> 4);
  iVar32 = (iVar27 + iVar30 + 0x2000) * 4 >> 0x10;
  iVar30 = (iVar25 + iVar31 + 0x2000) * 4 >> 0x10;
  iVar31 = ((((int)sVar7 - (int)sVar11) + (int)sVar12) * 0x3441 + 0x2000) * 4 >> 0x10;
  iVar33 = ((((int)sVar5 - (int)sVar9) + (int)sVar14) * 0x3441 + 0x2000) * 4 >> 0x10;
  iVar22 = (iVar29 + iVar27 + sVar4 * -0x3441 + 0x2000) * 4 >> 0x10;
  iVar21 = (iVar21 + iVar25 + sVar1 * -0x3441 + 0x2000) * 4 >> 0x10;
  if ((uVar28 & 0xffffff00) != 0) {
    uVar28 = (int)-uVar28 >> 0x1f;
  }
  *param_1 = (byte)uVar28;
  uVar28 = (uint)param_1[param_2] + (local_68 + 8 >> 4);
  if ((uVar28 & 0xffffff00) != 0) {
    uVar28 = (int)-uVar28 >> 0x1f;
  }
  param_1[param_2] = (byte)uVar28;
  uVar28 = (uint)param_1[param_2 * 2] + (local_64 + 8 >> 4);
  bVar37 = (uVar28 & 0xffffff00) != 0;
  if (bVar37) {
    uVar28 = -uVar28;
  }
  sVar1 = (short)((uint)((iVar23 + iVar35 + 0x2000) * 4) >> 0x10);
  if (bVar37) {
    uVar28 = (int)uVar28 >> 0x1f;
  }
  param_1[param_2 * 2] = (byte)uVar28;
  uVar28 = (uint)param_1[param_2 * 3] + (local_60 + 8 >> 4);
  bVar37 = (uVar28 & 0xffffff00) != 0;
  if (bVar37) {
    uVar28 = -uVar28;
  }
  if (bVar37) {
    uVar28 = (int)uVar28 >> 0x1f;
  }
  param_1[param_2 * 3] = (byte)uVar28;
  sVar4 = (short)((uint)((iVar24 + iVar36 + 0x2000) * 4) >> 0x10);
  sVar5 = (short)((sVar4 * 0x187e + sVar1 * 0x3b21 + 0x2000U & 0x3fffffff) >> 0xe);
  sVar7 = (short)(((iVar30 + iVar32) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
  sVar1 = (short)((sVar4 * -0x3b21 + sVar1 * 0x187e + 0x2000U & 0x3fffffff) >> 0xe);
  sVar4 = (short)(((iVar32 - iVar30) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
  uVar28 = (uint)param_1[1] + ((short)(sVar5 + sVar7) + 8 >> 4);
  bVar37 = (uVar28 & 0xffffff00) != 0;
  if (bVar37) {
    uVar28 = -uVar28;
  }
  iVar25 = param_2 + 1;
  if (bVar37) {
    uVar28 = (int)uVar28 >> 0x1f;
  }
  param_1[1] = (byte)uVar28;
  uVar28 = (uint)param_1[iVar25] + ((short)(sVar1 + sVar4) + 8 >> 4);
  if ((uVar28 & 0xffffff00) != 0) {
    uVar28 = (int)-uVar28 >> 0x1f;
  }
  param_1[iVar25] = (byte)uVar28;
  uVar28 = (uint)param_1[param_2 + iVar25] + ((short)(sVar4 - sVar1) + 8 >> 4);
  if ((uVar28 & 0xffffff00) != 0) {
    uVar28 = (int)-uVar28 >> 0x1f;
  }
  param_1[param_2 + iVar25] = (byte)uVar28;
  sVar1 = (short)((uint)(((((int)sVar13 - (int)sVar10) + (int)sVar15) * 0x3441 + 0x2000) * 4) >>
                 0x10);
  uVar28 = (uint)param_1[param_2 * 2 + iVar25] + ((short)(sVar7 - sVar5) + 8 >> 4);
  bVar37 = (uVar28 & 0xffffff00) != 0;
  if (bVar37) {
    uVar28 = -uVar28;
  }
  if (bVar37) {
    uVar28 = (int)uVar28 >> 0x1f;
  }
  param_1[param_2 * 2 + iVar25] = (byte)uVar28;
  sVar4 = (short)((uint)(((((int)sVar8 - (int)sVar6) + (int)sVar16) * 0x3441 + 0x2000) * 4) >> 0x10)
  ;
  sVar5 = (short)(((iVar31 + iVar33) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
  sVar6 = (short)((sVar4 * 0x3b21 + sVar1 * 0x187e + 0x2000U & 0x3fffffff) >> 0xe);
  uVar28 = (uint)param_1[2] + ((short)(sVar5 + sVar6) + 8 >> 4);
  bVar37 = (uVar28 & 0xffffff00) != 0;
  sVar7 = (short)(((iVar31 - iVar33) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
  sVar1 = (short)((sVar4 * 0x187e + sVar1 * -0x3b21 + 0x2000U & 0x3fffffff) >> 0xe);
  if (bVar37) {
    uVar28 = -uVar28;
  }
  if (bVar37) {
    uVar28 = (int)uVar28 >> 0x1f;
  }
  param_1[2] = (byte)uVar28;
  uVar28 = (uint)param_1[param_2 + 2] + ((short)(sVar7 + sVar1) + 8 >> 4);
  bVar37 = (uVar28 & 0xffffff00) != 0;
  if (bVar37) {
    uVar28 = -uVar28;
  }
  sVar3 = (short)((uint)((iVar26 + iVar24 + sVar3 * -0x3441 + 0x2000) * 4) >> 0x10);
  if (bVar37) {
    uVar28 = (int)uVar28 >> 0x1f;
  }
  param_1[param_2 + 2] = (byte)uVar28;
  uVar28 = (uint)param_1[param_2 * 2 + 2] + ((short)(sVar7 - sVar1) + 8 >> 4);
  if ((uVar28 & 0xffffff00) != 0) {
    uVar28 = (int)-uVar28 >> 0x1f;
  }
  param_1[param_2 * 2 + 2] = (byte)uVar28;
  uVar28 = (uint)param_1[param_2 * 2 + param_2 + 2] + ((short)(sVar5 - sVar6) + 8 >> 4);
  bVar37 = (uVar28 & 0xffffff00) != 0;
  if (bVar37) {
    uVar28 = -uVar28;
  }
  if (bVar37) {
    uVar28 = (int)uVar28 >> 0x1f;
  }
  param_1[param_2 * 2 + param_2 + 2] = (byte)uVar28;
  sVar1 = (short)((uint)((iVar34 + iVar23 + sVar2 * -0x3441 + 0x2000) * 4) >> 0x10);
  sVar2 = (short)(((iVar22 + iVar21) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
  sVar4 = (short)((sVar1 * 0x3b21 + sVar3 * 0x187e + 0x2000U & 0x3fffffff) >> 0xe);
  uVar28 = (uint)param_1[3] + ((short)(sVar2 + sVar4) + 8 >> 4);
  bVar37 = (uVar28 & 0xffffff00) != 0;
  if (bVar37) {
    uVar28 = -uVar28;
  }
  sVar5 = (short)(((iVar22 - iVar21) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
  sVar1 = (short)((sVar1 * 0x187e + sVar3 * -0x3b21 + 0x2000U & 0x3fffffff) >> 0xe);
  if (bVar37) {
    uVar28 = (int)uVar28 >> 0x1f;
  }
  param_1[3] = (byte)uVar28;
  uVar28 = (uint)param_1[param_2 + 3] + ((short)(sVar5 + sVar1) + 8 >> 4);
  if ((uVar28 & 0xffffff00) != 0) {
    uVar28 = (int)-uVar28 >> 0x1f;
  }
  param_1[param_2 + 3] = (byte)uVar28;
  uVar28 = (uint)param_1[param_2 * 2 + 3] + ((short)(sVar5 - sVar1) + 8 >> 4);
  if ((uVar28 & 0xffffff00) != 0) {
    uVar28 = (int)-uVar28 >> 0x1f;
  }
  param_1[param_2 * 2 + 3] = (byte)uVar28;
  uVar28 = (uint)param_1[param_2 * 2 + param_2 + 3] + ((short)(sVar2 - sVar4) + 8 >> 4);
  if ((uVar28 & 0xffffff00) != 0) {
    uVar28 = (int)-uVar28 >> 0x1f;
  }
  param_1[param_2 * 2 + param_2 + 3] = (byte)uVar28;
  return;
}
