// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0037d758
// 地址：0x37d758
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0037d758(undefined1 *param_1,int param_2,void *param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined1 uVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  short *psVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  bool bVar32;

  psVar27 = (short *)((int)param_3 + -2);
  do {
    psVar1 = psVar27 + 1;
    sVar9 = *psVar1;
    sVar2 = psVar27[9];
    sVar3 = psVar27[0x19];
    sVar4 = psVar27[0x11];
    sVar5 = psVar27[0x21];
    sVar6 = psVar27[0x29];
    sVar7 = psVar27[0x31];
    sVar8 = psVar27[0x39];
    iVar20 = (sVar6 * 0x8e3a >> 0x10) + (sVar3 * 0xd4db >> 0x10);
    iVar24 = (sVar6 * 0xd4db >> 0x10) - (sVar3 * 0x8e3a >> 0x10);
    sVar15 = (short)((uint)(sVar4 * 0x61f8) >> 0x10) - (short)((uint)(sVar7 * 0xec83) >> 0x10);
    iVar30 = (sVar8 * 0x31f1 >> 0x10) + (sVar2 * 0xfb15 >> 0x10);
    sVar11 = (short)iVar30 + (short)iVar20;
    iVar17 = (sVar2 * 0x31f1 >> 0x10) - (sVar8 * 0xfb15 >> 0x10);
    sVar12 = (short)iVar17 + (short)iVar24;
    sVar14 = (short)((uint)((iVar17 - iVar24) * 0xb505) >> 0x10);
    sVar13 = sVar14 + sVar15;
    sVar14 = sVar14 - sVar15;
    if (sVar8 != 0 ||
        (((((sVar4 != 0 || (sVar9 != 0 || sVar2 != 0)) || sVar3 != 0) || sVar5 != 0) || sVar6 != 0)
        || sVar7 != 0)) {
      sVar7 = (short)((uint)(sVar7 * 0x61f8) >> 0x10) + (short)((uint)(sVar4 * 0xec83) >> 0x10);
      sVar2 = (short)((uint)((iVar30 - iVar20) * 0xb505) >> 0x10);
      sVar6 = (short)((uint)(((int)sVar9 - (int)sVar5) * 0xb505) >> 0x10);
      sVar4 = sVar2 + sVar6;
      sVar6 = sVar6 - sVar2;
      sVar3 = (short)((uint)(((int)sVar9 + (int)sVar5) * 0xb505) >> 0x10);
      sVar2 = sVar3 + sVar7;
      sVar3 = sVar3 - sVar7;
      psVar27[0x39] = sVar2 - sVar11;
      *psVar1 = sVar11 + sVar2;
      psVar27[0x19] = sVar12 + sVar3;
      psVar27[0x21] = sVar3 - sVar12;
      psVar27[9] = sVar13 + sVar4;
      psVar27[0x11] = sVar4 - sVar13;
      psVar27[0x29] = sVar14 + sVar6;
      psVar27[0x31] = sVar6 - sVar14;
    }
    psVar27 = psVar1;
  } while ((short *)((int)param_3 + 0xe) != psVar1);
  iVar17 = (int)param_3 + 0x10;
  do {
    while( true ) {
      sVar2 = *(short *)(iVar17 + -0xe);
      sVar3 = *(short *)(iVar17 + -0xc);
      sVar4 = *(short *)(iVar17 + -10);
      sVar5 = *(short *)(iVar17 + -8);
      sVar6 = *(short *)(iVar17 + -6);
      sVar7 = *(short *)(iVar17 + -4);
      sVar8 = *(short *)(iVar17 + -2);
      if (((sVar6 != 0 || (sVar5 != 0 || ((sVar2 != 0 || sVar3 != 0) || sVar4 != 0))) || sVar7 != 0)
          || sVar8 != 0) break;
      psVar27 = (short *)(iVar17 + -0x10);
      iVar17 = iVar17 + 0x10;
      iVar20 = *psVar27 * 0xb505 + 0x80000 >> 0x14;
      uVar16 = iVar20 + 0x80;
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = -0x80 - iVar20 >> 0x1f;
      }
      uVar10 = (undefined1)uVar16;
      param_1[param_2 * 7] = uVar10;
      param_1[param_2 * 6] = uVar10;
      param_1[param_2 * 5] = uVar10;
      param_1[param_2 * 4] = uVar10;
      param_1[param_2 * 3] = uVar10;
      param_1[param_2 * 2] = uVar10;
      param_1[param_2] = uVar10;
      *param_1 = uVar10;
      param_1 = param_1 + 1;
      if (iVar17 == (int)param_3 + 0x90) goto <EXTERNAL>_memset;
    }
    psVar27 = (short *)(iVar17 + -0x10);
    iVar28 = (sVar6 * 0x8e3a >> 0x10) + (sVar4 * 0xd4db >> 0x10);
    iVar21 = (sVar8 * 0x31f1 >> 0x10) + (sVar2 * 0xfb15 >> 0x10);
    iVar20 = (sVar2 * 0x31f1 >> 0x10) - (sVar8 * 0xfb15 >> 0x10);
    iVar17 = iVar17 + 0x10;
    iVar31 = (sVar6 * 0xd4db >> 0x10) - (sVar4 * 0x8e3a >> 0x10);
    iVar30 = (((int)*psVar27 + (int)sVar5) * 0xb505 >> 0x10) + 0x808;
    iVar24 = (sVar7 * 0x61f8 >> 0x10) + (sVar3 * 0xec83 >> 0x10);
    iVar22 = iVar21 + iVar28;
    iVar29 = iVar30 + iVar24;
    iVar18 = (sVar3 * 0x61f8 >> 0x10) - (sVar7 * 0xec83 >> 0x10);
    iVar21 = (iVar21 - iVar28) * 0xb505 >> 0x10;
    iVar26 = (((int)*psVar27 - (int)sVar5) * 0xb505 >> 0x10) + 0x808;
    iVar28 = (iVar20 - iVar31) * 0xb505 >> 0x10;
    uVar16 = iVar22 + iVar29 >> 4;
    iVar30 = iVar30 - iVar24;
    iVar25 = iVar21 + iVar26;
    iVar26 = iVar26 - iVar21;
    iVar24 = iVar28 - iVar18;
    iVar18 = iVar18 + iVar28;
    uVar23 = iVar29 - iVar22 >> 4;
    if ((uVar16 & 0xffffff00) != 0) {
      uVar16 = (int)-uVar16 >> 0x1f;
    }
    bVar32 = (uVar23 & 0xffffff00) != 0;
    if (bVar32) {
      uVar23 = -uVar23;
    }
    *param_1 = (char)uVar16;
    if (bVar32) {
      uVar23 = (int)uVar23 >> 0x1f;
    }
    iVar20 = iVar20 + iVar31;
    param_1[param_2 * 7] = (char)uVar23;
    uVar16 = iVar25 - iVar18 >> 4;
    uVar23 = iVar25 + iVar18 >> 4;
    if ((uVar23 & 0xffffff00) != 0) {
      uVar23 = (int)-uVar23 >> 0x1f;
    }
    param_1[param_2] = (char)uVar23;
    bVar32 = (uVar16 & 0xffffff00) != 0;
    if (bVar32) {
      uVar16 = -uVar16;
    }
    if (bVar32) {
      uVar16 = (int)uVar16 >> 0x1f;
    }
    uVar19 = iVar20 + iVar30 >> 4;
    uVar23 = iVar30 - iVar20 >> 4;
    param_1[param_2 * 2] = (char)uVar16;
    if ((uVar19 & 0xffffff00) != 0) {
      uVar19 = (int)-uVar19 >> 0x1f;
    }
    param_1[param_2 * 3] = (char)uVar19;
    bVar32 = (uVar23 & 0xffffff00) != 0;
    if (bVar32) {
      uVar23 = -uVar23;
    }
    uVar16 = iVar24 + iVar26 >> 4;
    if (bVar32) {
      uVar23 = (int)uVar23 >> 0x1f;
    }
    uVar19 = iVar26 - iVar24 >> 4;
    param_1[param_2 * 4] = (char)uVar23;
    if ((uVar16 & 0xffffff00) != 0) {
      uVar16 = (int)-uVar16 >> 0x1f;
    }
    param_1[param_2 * 5] = (char)uVar16;
    if ((uVar19 & 0xffffff00) != 0) {
      uVar19 = (int)-uVar19 >> 0x1f;
    }
    param_1[param_2 * 6] = (char)uVar19;
    param_1 = param_1 + 1;
  } while (iVar17 != (int)param_3 + 0x90);
<EXTERNAL>_memset:
  memset(param_3,0,0x80);
  return;
}
