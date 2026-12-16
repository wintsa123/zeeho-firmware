// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00381a68、FUN_00381f90、avpriv_report_missing_feature、av_log、FUN_0033fa10，使用字符串 "Interlacing"，并访问全局量 DAT_0058074c，根据条件分支处理。
// 名称：FUN_00384a80
// 地址：0x384a80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00384a80(int *param_1,ushort *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  int local_30;
  uint local_2c;

  bVar4 = (byte)*param_2;
  piVar17 = param_1 + 0x5e;
  *(uint *)(param_1[0x58] + 0x54) = (bVar4 ^ 0x80) >> 7;
  uVar16 = bVar4 & 1;
  FUN_00381a68(param_1,((byte)*param_2 & 0x7f) >> 1);
  if (*(int *)(param_1[0x58] + 0x54) == 0) {
    if (param_1[0x69] == 0) {
      return -0x41444e49;
    }
    if (*(int *)(*param_1 + 0x80) == 0) {
      return -0x41444e49;
    }
    if (*(int *)(*param_1 + 0x84) == 0) {
      return -0x41444e49;
    }
    if (((bVar4 & 1) == 0) && (param_1[0x161] != 0)) {
      local_30 = 0;
    }
    else {
      puVar7 = (ushort *)((int)param_2 + 1);
      param_3 = param_3 + -2;
      param_2 = param_2 + 1;
      local_30 = ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) - 2;
    }
    FUN_00381f90(piVar17,(byte *)((int)param_2 + 1),param_3 + -1);
    uVar18 = (uint)(byte)(&DAT_0058074c)[param_1[0x5e]];
    iVar6 = param_1[0x5e] << uVar18;
    uVar16 = param_1[0x62] << uVar18;
    uVar18 = uVar18 + param_1[0x5f];
    param_1[0x5e] = iVar6;
    if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61]))
    {
      param_1[0x60] = (int)(puVar7 + 1);
      uVar12 = uVar18 & 0xff;
      uVar18 = uVar18 - 0x10;
      uVar16 = uVar16 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar12;
    }
    param_1[0x5f] = uVar18;
    iVar14 = iVar6 + 1 >> 1;
    bVar20 = (uint)(iVar14 * 0x10000) <= uVar16;
    if (bVar20) {
      uVar16 = uVar16 + iVar14 * -0x10000;
      iVar14 = iVar6 - iVar14;
    }
    param_1[0x62] = uVar16;
    param_1[0x6a] = (uint)bVar20;
    iVar6 = 0;
    if (param_1[0x161] == 0) goto LAB_00384f42;
    uVar12 = (uint)(byte)(&DAT_0058074c)[iVar14];
    uVar18 = uVar18 + uVar12;
    iVar6 = iVar14 << uVar12;
    uVar16 = uVar16 << uVar12;
    param_1[0x5e] = iVar6;
    if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61]))
    {
      param_1[0x60] = (int)(puVar7 + 1);
      uVar12 = uVar18 & 0xff;
      uVar18 = uVar18 - 0x10;
      uVar16 = uVar16 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar12;
    }
    param_1[0x5f] = uVar18;
    iVar14 = iVar6 + 1 >> 1;
    if (uVar16 < (uint)(iVar14 << 0x10)) {
      param_1[0x62] = uVar16;
      param_1[0x162] = 0;
    }
    else {
      iVar9 = uVar16 + iVar14 * -0x10000;
      param_1[0x62] = iVar9;
      uVar16 = (uint)(byte)(&DAT_0058074c)[iVar6 - iVar14];
      param_1[0x162] = 1;
      uVar18 = uVar18 + uVar16;
      iVar6 = iVar6 - iVar14 << uVar16;
      uVar16 = iVar9 << uVar16;
      param_1[0x5e] = iVar6;
      if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61])
         ) {
        param_1[0x60] = (int)(puVar7 + 1);
        uVar12 = uVar18 & 0xff;
        uVar18 = uVar18 - 0x10;
        uVar16 = uVar16 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar12;
      }
      param_1[0x5f] = uVar18;
      iVar14 = iVar6 + 1 >> 1;
      if ((uint)(iVar14 << 0x10) <= uVar16) {
        uVar16 = uVar16 + iVar14 * -0x10000;
        iVar14 = iVar6 - iVar14;
      }
      param_1[0x62] = uVar16;
    }
    local_2c = param_1[0x69];
    if ((int)local_2c < 8) {
      iVar6 = 0;
      goto LAB_00384f42;
    }
    uVar12 = (uint)(byte)(&DAT_0058074c)[iVar14];
    uVar18 = uVar18 + uVar12;
    iVar6 = iVar14 << uVar12;
    uVar16 = uVar16 << uVar12;
    param_1[0x5e] = iVar6;
    if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61]))
    {
      param_1[0x60] = (int)(puVar7 + 1);
      uVar12 = uVar18 & 0xff;
      uVar18 = uVar18 - 0x10;
      uVar16 = uVar16 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar12;
    }
    param_1[0x5f] = uVar18;
    iVar14 = iVar6 + 1 >> 1;
    bVar20 = (uint)(iVar14 * 0x10000) <= uVar16;
    if (bVar20) {
      uVar16 = uVar16 + iVar14 * -0x10000;
      iVar14 = iVar6 - iVar14;
    }
    uVar12 = (uint)bVar20;
    iVar6 = 0;
    param_1[0x62] = uVar16;
    iVar9 = 0;
  }
  else {
    bVar4 = *(byte *)((int)param_2 + 1);
    local_2c = (uint)(bVar4 >> 3);
    if (8 < local_2c) {
      return -0x41444e49;
    }
    param_1[0x161] = bVar4 & 6;
    if ((int)((uint)*(byte *)((int)param_2 + 1) << 0x1f) < 0) {
      avpriv_report_missing_feature(*param_1,"Interlacing");
      return -0x45574150;
    }
    if ((bVar4 & 6) == 0) {
      uVar16 = 1;
    }
    if (uVar16 == 0) {
      local_30 = 0;
    }
    else {
      param_2 = param_2 + 1;
      param_3 = param_3 + -2;
      local_30 = ((*param_2 & 0xff) << 8 | (uint)(*param_2 >> 8)) - 2;
    }
    uVar16 = (uint)*(byte *)((int)param_2 + 3);
    uVar18 = (uint)(byte)param_2[1];
    if (uVar18 == 0 || uVar16 == 0) {
      av_log(*param_1,0x10,"Invalid size %dx%d\n",uVar16 << 4,uVar18 << 4);
      return -0x41444e49;
    }
    if (param_1[0x96] == 0) {
      iVar6 = *param_1;
LAB_00384b42:
      if ((*(int *)(iVar6 + 100) == 0) &&
         (((*(int *)(iVar6 + 0x78) + 0xfU & 0xfffffff0) == uVar16 * 0x10 &&
          ((*(int *)(iVar6 + 0x7c) + 0xfU & 0xfffffff0) == uVar18 << 4)))) {
        *(uint *)(iVar6 + 0x80) = uVar16 * 0x10;
        *(uint *)(iVar6 + 0x84) = uVar18 << 4;
        iVar6 = 1;
      }
      else {
        iVar6 = FUN_0033fa10();
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = *param_1;
        if (*(int *)(iVar6 + 100) == 1) {
          *(uint *)(iVar6 + 0x78) = *(int *)(iVar6 + 0x78) - (uint)(**(byte **)(iVar6 + 0x60) >> 4);
          *(uint *)(iVar6 + 0x7c) = *(int *)(iVar6 + 0x7c) - (**(byte **)(iVar6 + 0x60) & 0xf);
          iVar6 = 1;
        }
        else {
          iVar6 = 1;
        }
      }
    }
    else {
      iVar6 = *param_1;
      if ((*(int *)(iVar6 + 0x80) != uVar16 * 0x10) || (*(int *)(iVar6 + 0x84) != uVar18 * 0x10))
      goto LAB_00384b42;
      iVar6 = 0;
    }
    FUN_00381f90(piVar17,param_2 + 3,param_3 + -6);
    uVar16 = (uint)(byte)(&DAT_0058074c)[param_1[0x5e]];
    uVar12 = param_1[0x5f] + uVar16;
    iVar14 = param_1[0x5e] << uVar16;
    uVar16 = param_1[0x62] << uVar16;
    param_1[0x5e] = iVar14;
    if ((-1 < (int)uVar12) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61]))
    {
      param_1[0x60] = (int)(puVar7 + 1);
      uVar18 = uVar12 & 0xff;
      uVar12 = uVar12 - 0x10;
      uVar16 = uVar16 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar18;
    }
    param_1[0x5f] = uVar12;
    iVar8 = iVar14 + 1 >> 1;
    iVar9 = iVar8;
    if ((uint)(iVar8 << 0x10) <= uVar16) {
      iVar9 = iVar14 - iVar8;
      uVar16 = uVar16 + iVar8 * -0x10000;
    }
    param_1[0x62] = uVar16;
    uVar18 = (uint)(byte)(&DAT_0058074c)[iVar9];
    iVar9 = iVar9 << uVar18;
    uVar16 = uVar16 << uVar18;
    uVar18 = uVar18 + uVar12;
    param_1[0x5e] = iVar9;
    if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61]))
    {
      param_1[0x60] = (int)(puVar7 + 1);
      uVar12 = uVar18 & 0xff;
      uVar18 = uVar18 - 0x10;
      uVar16 = uVar16 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar12;
    }
    param_1[0x69] = local_2c;
    param_1[0x5f] = uVar18;
    iVar14 = iVar9 + 1 >> 1;
    if ((uint)(iVar14 << 0x10) <= uVar16) {
      uVar16 = uVar16 + iVar14 * -0x10000;
      iVar14 = iVar9 - iVar14;
    }
    param_1[0x6a] = 0;
    uVar12 = param_1[0x161];
    if (local_2c == 8) {
      iVar9 = 0;
    }
    else {
      iVar9 = 5;
    }
    param_1[0x62] = uVar16;
  }
  if (uVar12 != 0) {
    uVar12 = (uint)(byte)(&DAT_0058074c)[iVar14];
    uVar18 = uVar12 + uVar18;
    iVar14 = iVar14 << uVar12;
    uVar16 = uVar16 << uVar12;
    param_1[0x5e] = iVar14;
    if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61]))
    {
      param_1[0x60] = (int)(puVar7 + 1);
      uVar12 = uVar18 & 0xff;
      uVar18 = uVar18 - 0x10;
      uVar16 = uVar16 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar12;
    }
    param_1[0x5f] = uVar18;
    iVar8 = iVar14 + 1 >> 1;
    if (uVar16 < (uint)(iVar8 << 0x10)) {
      uVar12 = (uint)(byte)(&DAT_0058074c)[iVar8];
      param_1[0x62] = uVar16;
      uVar18 = uVar18 + uVar12;
      iVar8 = iVar8 << uVar12;
      uVar16 = uVar16 << uVar12;
      param_1[0x5e] = iVar8;
      if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61])
         ) {
        param_1[0x60] = (int)(puVar7 + 1);
        uVar12 = uVar18 & 0xff;
        uVar18 = uVar18 - 0x10;
        uVar16 = uVar16 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar12;
      }
      param_1[0x5f] = uVar18;
      iVar14 = iVar8 + 1 >> 1;
      bVar20 = (uint)(iVar14 << 0x10) <= uVar16;
      if (bVar20) {
        uVar16 = uVar16 + iVar14 * -0x10000;
      }
      param_1[0x62] = uVar16;
      if (bVar20) {
        param_1[0x5e] = iVar8 - iVar14;
      }
      else {
        param_1[0x5e] = iVar14;
      }
      param_1[0x164] = (uint)bVar20;
    }
    else {
      iVar13 = uVar16 + iVar8 * -0x10000;
      param_1[0x62] = iVar13;
      uVar16 = (uint)(byte)(&DAT_0058074c)[iVar14 - iVar8];
      param_1[0x164] = 2;
      uVar18 = uVar18 + uVar16;
      iVar14 = iVar14 - iVar8 << uVar16;
      uVar16 = iVar13 << uVar16;
      param_1[0x5e] = iVar14;
      if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61])
         ) {
        param_1[0x60] = (int)(puVar7 + 1);
        uVar12 = uVar18 & 0xff;
        uVar18 = uVar18 - 0x10;
        uVar16 = uVar16 | ((uint)(*puVar7 >> 8) | (*puVar7 & 0xff) << 8) << uVar12;
      }
      param_1[0x5f] = uVar18;
      iVar8 = iVar14 + 1 >> 1;
      bVar20 = (uint)(iVar8 * 0x10000) <= uVar16;
      if (bVar20) {
        uVar16 = uVar16 + iVar8 * -0x10000;
        iVar8 = iVar14 - iVar8;
      }
      uVar12 = (uint)(byte)(&DAT_0058074c)[iVar8];
      param_1[0x62] = uVar16;
      uVar18 = uVar12 + uVar18;
      iVar8 = iVar8 << uVar12;
      uVar16 = uVar16 << uVar12;
      param_1[0x5e] = iVar8;
      if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61])
         ) {
        param_1[0x60] = (int)(puVar7 + 1);
        uVar12 = uVar18 & 0xff;
        uVar18 = uVar18 - 0x10;
        uVar16 = uVar16 | ((uint)(*puVar7 >> 8) | (*puVar7 & 0xff) << 8) << uVar12;
      }
      param_1[0x5f] = uVar18;
      iVar14 = iVar8 + 1 >> 1;
      bVar1 = (uint)(iVar14 * 0x10000) <= uVar16;
      if (bVar1) {
        uVar16 = uVar16 + iVar14 * -0x10000;
        iVar14 = iVar8 - iVar14;
      }
      uVar12 = (uint)(byte)(&DAT_0058074c)[iVar14];
      param_1[0x62] = uVar16;
      uVar18 = uVar12 + uVar18;
      iVar14 = iVar14 << uVar12;
      uVar16 = uVar16 << uVar12;
      param_1[0x5e] = iVar14;
      if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61])
         ) {
        param_1[0x60] = (int)(puVar7 + 1);
        uVar12 = uVar18 & 0xff;
        uVar18 = uVar18 - 0x10;
        uVar16 = uVar16 | ((uint)(*puVar7 >> 8) | (*puVar7 & 0xff) << 8) << uVar12;
      }
      param_1[0x5f] = uVar18;
      iVar8 = iVar14 + 1 >> 1;
      bVar2 = (uint)(iVar8 * 0x10000) <= uVar16;
      if (bVar2) {
        uVar16 = uVar16 + iVar8 * -0x10000;
        iVar8 = iVar14 - iVar8;
      }
      uVar12 = (uint)(byte)(&DAT_0058074c)[iVar8];
      param_1[0x62] = uVar16;
      uVar18 = uVar18 + uVar12;
      iVar8 = iVar8 << uVar12;
      uVar16 = uVar16 << uVar12;
      param_1[0x5e] = iVar8;
      if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61])
         ) {
        param_1[0x60] = (int)(puVar7 + 1);
        uVar12 = uVar18 & 0xff;
        uVar18 = uVar18 - 0x10;
        uVar16 = uVar16 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar12;
      }
      param_1[0x5f] = uVar18;
      iVar14 = iVar8 + 1 >> 1;
      bVar19 = (uint)(iVar14 * 0x10000) <= uVar16;
      if (bVar19) {
        uVar16 = uVar16 + iVar14 * -0x10000;
        iVar14 = iVar8 - iVar14;
      }
      uVar12 = (uint)(byte)(&DAT_0058074c)[iVar14];
      param_1[0x62] = uVar16;
      uVar18 = uVar12 + uVar18;
      iVar14 = iVar14 << uVar12;
      uVar16 = uVar16 << uVar12;
      param_1[0x5e] = iVar14;
      if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61])
         ) {
        param_1[0x60] = (int)(puVar7 + 1);
        uVar12 = uVar18 & 0xff;
        uVar18 = uVar18 - 0x10;
        uVar16 = uVar16 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar12;
      }
      param_1[0x5f] = uVar18;
      iVar8 = iVar14 + 1 >> 1;
      bVar3 = (uint)(iVar8 * 0x10000) <= uVar16;
      if (bVar3) {
        uVar16 = uVar16 + iVar8 * -0x10000;
        iVar8 = iVar14 - iVar8;
      }
      uVar12 = (uint)(byte)(&DAT_0058074c)[iVar8];
      param_1[0x62] = uVar16;
      uVar18 = uVar18 + uVar12;
      iVar8 = iVar8 << uVar12;
      uVar16 = uVar16 << uVar12;
      param_1[0x166] =
           (((((uint)bVar1 | (uint)bVar20 << 1) << 1 | (uint)bVar2) << 1 | (uint)bVar19) << 1 |
           (uint)bVar3) << iVar9;
      param_1[0x5e] = iVar8;
      if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61])
         ) {
        param_1[0x60] = (int)(puVar7 + 1);
        uVar12 = uVar18 & 0xff;
        uVar18 = uVar18 - 0x10;
        uVar16 = uVar16 | ((uint)(*puVar7 >> 8) | (*puVar7 & 0xff) << 8) << uVar12;
      }
      param_1[0x5f] = uVar18;
      iVar14 = iVar8 + 1 >> 1;
      bVar20 = (uint)(iVar14 * 0x10000) <= uVar16;
      if (bVar20) {
        uVar16 = uVar16 + iVar14 * -0x10000;
        iVar14 = iVar8 - iVar14;
      }
      uVar12 = (uint)(byte)(&DAT_0058074c)[iVar14];
      param_1[0x62] = uVar16;
      uVar18 = uVar12 + uVar18;
      iVar14 = iVar14 << uVar12;
      uVar16 = uVar16 << uVar12;
      param_1[0x5e] = iVar14;
      if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61])
         ) {
        param_1[0x60] = (int)(puVar7 + 1);
        uVar12 = uVar18 & 0xff;
        uVar18 = uVar18 - 0x10;
        uVar16 = uVar16 | ((uint)(*puVar7 >> 8) | (*puVar7 & 0xff) << 8) << uVar12;
      }
      param_1[0x5f] = uVar18;
      iVar9 = iVar14 + 1 >> 1;
      bVar1 = (uint)(iVar9 * 0x10000) <= uVar16;
      if (bVar1) {
        uVar16 = uVar16 + iVar9 * -0x10000;
        iVar9 = iVar14 - iVar9;
      }
      uVar12 = (uint)(byte)(&DAT_0058074c)[iVar9];
      param_1[0x62] = uVar16;
      uVar18 = uVar12 + uVar18;
      iVar9 = iVar9 << uVar12;
      uVar16 = uVar16 << uVar12;
      param_1[0x5e] = iVar9;
      if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61])
         ) {
        param_1[0x60] = (int)(puVar7 + 1);
        uVar12 = uVar18 & 0xff;
        uVar18 = uVar18 - 0x10;
        uVar16 = uVar16 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar12;
      }
      param_1[0x5f] = uVar18;
      iVar14 = iVar9 + 1 >> 1;
      uVar12 = iVar14 * 0x10000;
      uVar18 = uVar16;
      if (uVar12 <= uVar16) {
        uVar18 = uVar16 + iVar14 * -0x10000;
      }
      param_1[0x62] = uVar18;
      if (uVar12 <= uVar16) {
        iVar14 = iVar9 - iVar14;
      }
      param_1[0x5e] = iVar14;
      param_1[0x165] = 2 << (((uint)bVar1 | (uint)bVar20 << 1) << 1 | (uint)(uVar12 <= uVar16));
    }
    if ((int)local_2c < 8) {
      iVar14 = param_1[0x5e];
      param_1[0x163] = 0x10;
      uVar18 = param_1[0x5f];
      uVar16 = param_1[0x62];
    }
    else {
      iVar9 = FUN_003835f4(piVar17);
      iVar14 = param_1[0x5e];
      uVar18 = param_1[0x5f];
      uVar16 = param_1[0x62];
      param_1[0x163] = iVar9;
    }
  }
LAB_00384f42:
  uVar12 = (uint)(byte)(&DAT_0058074c)[iVar14];
  uVar18 = uVar12 + uVar18;
  iVar14 = iVar14 << uVar12;
  uVar16 = uVar16 << uVar12;
  param_1[0x5e] = iVar14;
  if ((-1 < (int)uVar18) && (puVar7 = (ushort *)param_1[0x60], puVar7 < (ushort *)param_1[0x61])) {
    param_1[0x60] = (int)(puVar7 + 1);
    uVar12 = uVar18 & 0xff;
    uVar18 = uVar18 - 0x10;
    uVar16 = uVar16 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar12;
  }
  param_1[0x5f] = uVar18;
  iVar9 = iVar14 + 1 >> 1;
  param_1[0x1b3] = (int)&LAB_0038260c_1;
  uVar18 = iVar9 * 0x10000;
  if (uVar18 <= uVar16) {
    uVar12 = uVar16 + iVar9 * -0x10000;
    iVar9 = iVar14 - iVar9;
  }
  else {
    uVar12 = uVar16;
  }
  param_1[0x5e] = iVar9;
  param_1[0x62] = uVar12;
  param_1[0x38e] = (uint)(uVar18 <= uVar16);
  if (local_30 == 0) {
    param_1[0x68] = (int)piVar17;
    return iVar6;
  }
  pbVar11 = (byte *)((int)param_2 + local_30);
  param_3 = param_3 - local_30;
  if (-1 < param_3) {
    if (uVar16 < uVar18) {
      FUN_00381f90(param_1 + 99);
      param_1[0x68] = (int)(param_1 + 99);
      return iVar6;
    }
    pbVar10 = (byte *)(param_3 * 8);
    param_1[0x1b3] = 0x384741;
    if ((uint)(param_3 * 8) < 0x7ffffff8) {
      pbVar15 = pbVar10 + 8;
      pbVar5 = pbVar11 + ((int)pbVar10 >> 3);
    }
    else {
      pbVar11 = (byte *)0x0;
      pbVar15 = &DAT_00000008;
      pbVar10 = pbVar11;
      pbVar5 = pbVar11;
    }
    param_1[0x38f] = (int)pbVar11;
    param_1[0x392] = (int)pbVar10;
    param_1[0x393] = (int)pbVar15;
    param_1[0x390] = (int)pbVar5;
    param_1[0x391] = 0;
    return iVar6;
  }
  if (*(int *)(param_1[0x58] + 0x54) == 0) {
    return -0x41444e49;
  }
  FUN_0033fa10(*param_1,0);
  return -0x41444e49;
}
