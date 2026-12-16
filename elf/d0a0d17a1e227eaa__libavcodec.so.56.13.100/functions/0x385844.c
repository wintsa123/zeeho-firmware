// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0058074c、DAT_0058074d，根据条件分支处理，读写参数对象字段，使用常量 0x10000。
// 名称：FUN_00385844
// 地址：0x385844
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00385844(int *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int unaff_lr;
  bool bVar14;
  bool bVar15;

  bVar1 = *param_2;
  uVar2 = (uint)(byte)(&DAT_0058074c)[*param_1];
  iVar12 = *param_1 << uVar2;
  uVar7 = param_1[4] << uVar2;
  uVar2 = uVar2 + param_1[1];
  *param_1 = iVar12;
  if ((-1 < (int)uVar2) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar8 + 1);
    uVar9 = uVar2 & 0xff;
    uVar2 = uVar2 - 0x10;
    uVar7 = uVar7 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar9;
  }
  param_1[1] = uVar2;
  iVar3 = (int)((uint)bVar1 * (iVar12 + -1)) >> 8;
  iVar4 = iVar3 + 1;
  if (uVar7 < (uint)(iVar4 * 0x10000)) {
    uVar9 = (uint)(byte)(&DAT_0058074d)[iVar3];
    *param_1 = iVar4;
    param_1[4] = uVar7;
    iVar4 = iVar4 << uVar9;
    uVar7 = uVar7 << uVar9;
    uVar2 = uVar2 + uVar9;
    bVar1 = param_2[2];
    *param_1 = iVar4;
    if ((-1 < (int)uVar2) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar8 + 1);
      uVar9 = uVar2 & 0xff;
      uVar2 = uVar2 - 0x10;
      uVar7 = uVar7 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar9;
    }
    param_1[1] = uVar2;
    iVar12 = ((int)((uint)bVar1 * (iVar4 + -1)) >> 8) + 1;
    uVar9 = iVar12 * 0x10000;
    if (uVar7 < (uint)(iVar12 * 0x10000)) {
      uVar13 = uVar7;
    }
    else {
      uVar13 = uVar7 + iVar12 * -0x10000;
      iVar12 = iVar4 - iVar12;
    }
    bVar15 = uVar7 <= uVar9;
    bVar14 = uVar9 == uVar7;
    uVar7 = (uint)(byte)(&DAT_0058074c)[iVar12];
    *param_1 = iVar12;
    if (!bVar15 || bVar14) {
      iVar4 = 3;
    }
    iVar12 = iVar12 << uVar7;
    if (bVar15 && !bVar14) {
      iVar4 = 0;
    }
    param_1[4] = uVar13;
    uVar13 = uVar13 << uVar7;
    if (!bVar15 || bVar14) {
      iVar3 = 4;
    }
    else {
      iVar3 = 0;
    }
    uVar2 = uVar2 + uVar7;
    uVar7 = (uint)param_2[iVar4 + 3];
    *param_1 = iVar12;
    if ((-1 < (int)uVar2) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar8 + 1);
      uVar9 = uVar2 & 0xff;
      uVar2 = uVar2 - 0x10;
      uVar13 = uVar13 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar9;
    }
    param_1[1] = uVar2;
    iVar5 = ((int)(uVar7 * (iVar12 + -1)) >> 8) + 1;
    uVar9 = iVar5 * 0x10000;
    if (uVar9 <= uVar13) {
      uVar7 = uVar13 + iVar5 * -0x10000;
      iVar5 = iVar12 - iVar5;
    }
    uVar10 = (uint)(byte)(&DAT_0058074c)[iVar5];
    if (uVar13 < uVar9) {
      uVar7 = uVar13;
    }
    *param_1 = iVar5;
    if (uVar13 < uVar9) {
      iVar12 = 0;
    }
    else {
      iVar12 = 2;
    }
    iVar5 = iVar5 << uVar10;
    uVar6 = uVar7 << uVar10;
    uVar2 = uVar2 + uVar10;
    param_1[4] = uVar7;
    uVar7 = iVar12 + iVar3;
    bVar1 = param_2[(uint)(uVar9 <= uVar13) + iVar4 + 3 + 1];
    *param_1 = iVar5;
    if ((-1 < (int)uVar2) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar8 + 1);
      uVar9 = uVar2 & 0xff;
      uVar2 = uVar2 - 0x10;
      uVar6 = uVar6 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar9;
    }
    param_1[1] = uVar2;
    iVar12 = ((int)((uint)bVar1 * (iVar5 + -1)) >> 8) + 1;
    if (uVar6 < (uint)(iVar12 * 0x10000)) {
      *param_1 = iVar12;
      param_1[4] = uVar6;
      if (uVar7 == 0) {
        return 0;
      }
    }
    else {
      uVar6 = uVar6 + iVar12 * -0x10000;
      uVar7 = uVar7 + 1;
      *param_1 = iVar5 - iVar12;
      param_1[4] = uVar6;
      iVar12 = iVar5 - iVar12;
    }
    goto LAB_00385c60;
  }
  iVar12 = iVar12 - iVar4;
  iVar3 = uVar7 + iVar4 * -0x10000;
  *param_1 = iVar12;
  uVar7 = (uint)(byte)(&DAT_0058074c)[iVar12];
  param_1[4] = iVar3;
  uVar2 = uVar2 + uVar7;
  bVar1 = param_2[9];
  iVar12 = iVar12 << uVar7;
  uVar7 = iVar3 << uVar7;
  *param_1 = iVar12;
  if ((-1 < (int)uVar2) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar8 + 1);
    uVar9 = uVar2 & 0xff;
    uVar2 = uVar2 - 0x10;
    uVar7 = uVar7 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar9;
  }
  param_1[1] = uVar2;
  iVar4 = ((int)((uint)bVar1 * (iVar12 + -1)) >> 8) + 1;
  bVar14 = (uint)(iVar4 * 0x10000) <= uVar7;
  iVar3 = iVar4;
  if (bVar14) {
    iVar3 = iVar12 - iVar4;
    uVar7 = uVar7 + iVar4 * -0x10000;
  }
  *param_1 = iVar3;
  if (bVar14) {
    unaff_lr = 1;
  }
  uVar9 = (uint)(byte)(&DAT_0058074c)[iVar3];
  if (!bVar14) {
    unaff_lr = 0;
  }
  param_1[4] = uVar7;
  iVar3 = iVar3 << uVar9;
  uVar2 = uVar2 + uVar9;
  bVar1 = param_2[10];
  uVar7 = uVar7 << uVar9;
  *param_1 = iVar3;
  if ((-1 < (int)uVar2) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar8 + 1);
    uVar9 = uVar2 & 0xff;
    uVar2 = uVar2 - 0x10;
    uVar7 = uVar7 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar9;
  }
  param_1[1] = uVar2;
  iVar12 = ((int)((uint)bVar1 * (iVar3 + -1)) >> 8) + 1;
  bVar14 = (uint)(iVar12 * 0x10000) <= uVar7;
  if (bVar14) {
    uVar7 = uVar7 + iVar12 * -0x10000;
    iVar12 = iVar3 - iVar12;
  }
  uVar9 = (uint)(byte)(&DAT_0058074c)[iVar12];
  uVar13 = unaff_lr + (uint)bVar14 * 2;
  param_1[4] = uVar7;
  iVar3 = iVar12 << uVar9;
  uVar7 = uVar7 << uVar9;
  uVar9 = uVar9 + uVar2;
  *param_1 = iVar12;
  uVar2 = (uint)param_2[0xb];
  *param_1 = iVar3;
  if ((-1 < (int)uVar9) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar8 + 1);
    uVar10 = uVar9 & 0xff;
    uVar9 = uVar9 - 0x10;
    uVar7 = uVar7 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar10;
  }
  param_1[1] = uVar9;
  iVar4 = ((int)(uVar2 * (iVar3 + -1)) >> 8) + 1;
  uVar6 = iVar4 * 0x10000;
  uVar10 = uVar7;
  iVar12 = iVar4;
  if (uVar6 <= uVar7) {
    iVar12 = iVar3 - iVar4;
    uVar10 = uVar7 + iVar4 * -0x10000;
  }
  *param_1 = iVar12;
  if (uVar6 <= uVar7) {
    uVar2 = 1;
  }
  uVar11 = (uint)(byte)(&DAT_0058074c)[iVar12];
  if (uVar7 < uVar6) {
    uVar2 = 0;
  }
  param_1[4] = uVar10;
  iVar3 = uVar13 + uVar2 * 4;
  iVar12 = iVar12 << uVar11;
  uVar10 = uVar10 << uVar11;
  uVar9 = uVar9 + uVar11;
  bVar1 = param_2[0x10];
  *param_1 = iVar12;
  if ((-1 < (int)uVar9) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar8 + 1);
    uVar13 = (uint)*puVar8;
    uVar2 = uVar9 & 0xff;
    uVar9 = uVar9 - 0x10;
    uVar10 = uVar10 | ((uint)(*puVar8 >> 8) | (uVar13 & 0xff) << 8) << uVar2;
  }
  param_1[1] = uVar9;
  iVar5 = ((int)((uint)bVar1 * (iVar12 + -1)) >> 8) + 1;
  uVar7 = iVar5 * 0x10000;
  uVar6 = uVar10;
  iVar4 = iVar5;
  if (uVar7 <= uVar10) {
    iVar4 = iVar12 - iVar5;
    uVar6 = uVar10 + iVar5 * -0x10000;
  }
  *param_1 = iVar4;
  if (uVar7 <= uVar10) {
    uVar13 = 1;
  }
  uVar2 = (uint)(byte)(&DAT_0058074c)[iVar4];
  if (uVar10 < uVar7) {
    uVar13 = 0;
  }
  param_1[4] = uVar6;
  iVar4 = iVar4 << uVar2;
  uVar6 = uVar6 << uVar2;
  uVar2 = uVar2 + uVar9;
  bVar1 = param_2[0xf];
  *param_1 = iVar4;
  if ((-1 < (int)uVar2) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar8 + 1);
    uVar7 = uVar2 & 0xff;
    uVar2 = uVar2 - 0x10;
    uVar6 = uVar6 | ((uint)(*puVar8 >> 8) | (*puVar8 & 0xff) << 8) << uVar7;
  }
  param_1[1] = uVar2;
  iVar12 = ((int)((uint)bVar1 * (iVar4 + -1)) >> 8) + 1;
  bVar14 = (uint)(iVar12 * 0x10000) <= uVar6;
  if (bVar14) {
    uVar6 = uVar6 + iVar12 * -0x10000;
    iVar12 = iVar4 - iVar12;
  }
  uVar7 = (uint)(byte)(&DAT_0058074c)[iVar12];
  *param_1 = iVar12;
  uVar2 = uVar7 + uVar2;
  param_1[4] = uVar6;
  iVar12 = iVar12 << uVar7;
  bVar1 = param_2[0xe];
  uVar6 = uVar6 << uVar7;
  *param_1 = iVar12;
  if ((-1 < (int)uVar2) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar8 + 1);
    uVar7 = uVar2 & 0xff;
    uVar2 = uVar2 - 0x10;
    uVar6 = uVar6 | ((uint)(*puVar8 >> 8) | (*puVar8 & 0xff) << 8) << uVar7;
  }
  param_1[1] = uVar2;
  iVar4 = ((int)((uint)bVar1 * (iVar12 + -1)) >> 8) + 1;
  bVar15 = (uint)(iVar4 * 0x10000) <= uVar6;
  if (bVar15) {
    uVar6 = uVar6 + iVar4 * -0x10000;
    iVar4 = iVar12 - iVar4;
  }
  uVar9 = (uint)(byte)(&DAT_0058074c)[iVar4];
  uVar7 = iVar3 + uVar13 * 0x80 + (uint)bVar14 * 0x40 + (uint)bVar15 * 0x20;
  *param_1 = iVar4;
  uVar2 = uVar9 + uVar2;
  param_1[4] = uVar6;
  iVar4 = iVar4 << uVar9;
  bVar1 = param_2[0xd];
  uVar6 = uVar6 << uVar9;
  *param_1 = iVar4;
  if ((-1 < (int)uVar2) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar8 + 1);
    uVar9 = uVar2 & 0xff;
    uVar2 = uVar2 - 0x10;
    uVar6 = uVar6 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar9;
  }
  param_1[1] = uVar2;
  iVar3 = ((int)((uint)bVar1 * (iVar4 + -1)) >> 8) + 1;
  if (uVar6 < (uint)(iVar3 * 0x10000)) {
    *param_1 = iVar3;
    param_1[4] = uVar6;
    iVar4 = iVar3;
    if ((uVar7 & 0xf0) != 0) goto LAB_00385ce6;
  }
  else {
    uVar7 = uVar7 + 0x10;
    iVar4 = iVar4 - iVar3;
    uVar6 = uVar6 + iVar3 * -0x10000;
    *param_1 = iVar4;
    param_1[4] = uVar6;
LAB_00385ce6:
    uVar9 = (uint)(byte)(&DAT_0058074c)[iVar4];
    bVar1 = param_2[0xc];
    uVar2 = uVar2 + uVar9;
    iVar4 = iVar4 << uVar9;
    uVar6 = uVar6 << uVar9;
    *param_1 = iVar4;
    if ((-1 < (int)uVar2) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar8 + 1);
      uVar9 = uVar2 & 0xff;
      uVar2 = uVar2 - 0x10;
      uVar6 = uVar6 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar9;
    }
    param_1[1] = uVar2;
    iVar12 = ((int)((uint)bVar1 * (iVar4 + -1)) >> 8) + 1;
    if (uVar6 < (uint)(iVar12 * 0x10000)) {
      *param_1 = iVar12;
      param_1[4] = uVar6;
      goto LAB_00385c60;
    }
    iVar3 = iVar4 - iVar12;
    uVar6 = uVar6 + iVar12 * -0x10000;
    *param_1 = iVar3;
    param_1[4] = uVar6;
  }
  uVar7 = uVar7 + 8;
  iVar12 = iVar3;
LAB_00385c60:
  uVar9 = (uint)(byte)(&DAT_0058074c)[iVar12];
  bVar1 = param_2[1];
  uVar2 = uVar9 + uVar2;
  iVar12 = iVar12 << uVar9;
  uVar6 = uVar6 << uVar9;
  *param_1 = iVar12;
  if ((-1 < (int)uVar2) && (puVar8 = (ushort *)param_1[2], puVar8 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar8 + 1);
    uVar9 = uVar2 & 0xff;
    uVar2 = uVar2 - 0x10;
    uVar6 = uVar6 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar9;
  }
  param_1[1] = uVar2;
  iVar3 = ((int)((uint)bVar1 * (iVar12 + -1)) >> 8) + 1;
  if (uVar6 < (uint)(iVar3 * 0x10000)) {
    *param_1 = iVar3;
  }
  else {
    uVar6 = uVar6 + iVar3 * -0x10000;
    uVar7 = -uVar7;
    *param_1 = iVar12 - iVar3;
  }
  param_1[4] = uVar6;
  return uVar7;
}
