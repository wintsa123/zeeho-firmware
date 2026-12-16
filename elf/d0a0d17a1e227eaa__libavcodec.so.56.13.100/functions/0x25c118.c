// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0025a2e8、CARRY4、FUN_0025aa48、memset、FUN_00256908，操作全局量 DAT_0049e570、LAB_0025c4ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_0025c118
// 地址：0x25c118
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0025c118(int param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined2 uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined2 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  undefined2 uVar25;
  int *piVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int *piVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  undefined4 uVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  uint uVar43;
  uint uVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  int local_194;
  int local_170;
  char *local_150;
  byte *local_14c;
  int local_144;
  char local_128 [260];

  iVar15 = param_2 * 0x10;
  iVar10 = param_3 * 0x10;
  piVar31 = *(int **)(param_1 + 0x568);
  iVar12 = *(int *)(param_1 + 0x1070) * iVar10 + iVar15;
  piVar26 = *(int **)(param_1 + 0x3b8);
  *(int *)(param_1 + 0xff0) = *piVar31 + iVar12;
  *(int *)(param_1 + 0x1030) = *piVar26 + iVar12;
  iVar20 = *(int *)(param_1 + 0x1074) * iVar10 + iVar15 >> 1;
  *(int *)(param_1 + 0xff4) = piVar31[1] + iVar20;
  *(int *)(param_1 + 0x1034) = piVar26[1] + iVar20;
  piVar23 = *(int **)(param_1 + 0x490);
  *(int *)(param_1 + 0xff8) = piVar31[2] + iVar20;
  *(int *)(param_1 + 0x1038) = piVar26[2] + iVar20;
  *(int *)(param_1 + 0x1050) = iVar12 + *piVar23;
  iVar12 = *(int *)(*(int *)(param_1 + 0xf48) + 0x114);
  *(int *)(param_1 + 0x1054) = piVar23[1] + iVar20;
  uVar13 = *(uint *)(param_1 + 0xfc4) & 1;
  iVar12 = iVar12 >> uVar13 + 1;
  iVar27 = *(int *)(param_1 + 0x2cc) * param_3 + param_2;
  *(int *)(param_1 + 0x1058) = iVar20 + piVar23[2];
  if (uVar13 == 0) {
    iVar20 = 0x800;
  }
  else {
    iVar20 = 0x400;
  }
  iVar21 = *(int *)(param_1 + 0xfc0);
  if (*(int *)(param_1 + 0x7e0) == 0) {
    if (*(int *)(param_1 + 0x26c) == 1) {
      if (iVar15 < 0x10) {
        iVar15 = 0;
      }
      else {
        iVar15 = -0xf;
      }
      if (iVar10 < 0x10) {
        iVar10 = 0;
      }
      else {
        iVar10 = -0xf;
      }
      if (param_2 < *(int *)(param_1 + 0x2c4) + -1) {
        iVar16 = 0xf;
      }
      else {
        iVar16 = 0;
      }
      iVar32 = 0;
      if (param_3 < *(int *)(param_1 + 0x2c8) + -1) {
        iVar32 = 0xf;
      }
    }
    else {
      iVar15 = param_2 * -0x10;
      iVar10 = param_3 * -0x10;
      iVar16 = *(int *)(param_1 + 0x2c4) * 0x10 + param_2 * -0x10 + -0x10;
      iVar32 = *(int *)(param_1 + 0x2c8) * 0x10 + param_3 * -0x10 + -0x10;
    }
  }
  else {
    iVar15 = param_2 * -0x10 + -0x10;
    iVar16 = *(int *)(param_1 + 600) + param_2 * -0x10;
    iVar10 = param_3 * -0x10 + -0x10;
    iVar32 = *(int *)(param_1 + 0x25c) + param_3 * -0x10;
  }
  *(undefined4 *)(param_1 + 0xf4c) = 0;
  if (iVar12 == 0 || iVar20 < iVar12) {
    iVar12 = iVar20;
  }
  iVar20 = -iVar12;
  if (iVar12 <= iVar16) {
    iVar16 = iVar12;
  }
  *(int *)(param_1 + 0xfdc) = iVar16;
  if (iVar32 <= iVar12) {
    iVar12 = iVar32;
  }
  *(int *)(param_1 + 0xfe4) = iVar12;
  if (iVar15 < iVar20) {
    iVar15 = iVar20;
  }
  *(int *)(param_1 + 0xfd8) = iVar15;
  if (iVar20 < iVar10) {
    iVar20 = iVar10;
  }
  *(int *)(param_1 + 0xfe0) = iVar20;
  if (*(int *)(param_1 + 0x280) == 0xd) {
    if (*(char *)(*(int *)(param_1 + 0x4c4) + iVar27) != '\0') {
      iVar12 = FUN_0025a2e8(param_1,param_2,param_3);
      param_2 = *(int *)(param_1 + 0x2cc) * param_3 + param_2;
      uVar34 = *(uint *)(param_1 + 0x1078);
      uVar13 = iVar12 * iVar12 + 0x8000;
      iVar12 = *(int *)(param_1 + 0x10bc);
      uVar28 = uVar13 >> 0x10;
      *(uint *)(param_1 + 0x1078) = uVar34 + uVar28;
      *(uint *)(param_1 + 0x107c) = *(int *)(param_1 + 0x107c) + (uint)CARRY4(uVar34,uVar28);
      *(short *)(*(int *)(param_1 + 0x694) + param_2 * 2) = (short)(uVar13 >> 0x10);
      *(undefined2 *)(iVar12 + param_2 * 2) = 0x1000;
      return;
    }
    local_144 = FUN_0025a2e8(param_1,param_2,param_3);
  }
  else {
    local_144 = 0x7fffffff;
  }
  *(undefined4 *)(param_1 + 0xf4c) = 0;
  iVar12 = FUN_0025aa48(param_1,param_2,param_3,*(undefined4 *)(param_1 + 0xd68),0,
                        *(undefined4 *)(param_1 + 0xd14));
  *(undefined4 *)(param_1 + 0xf4c) = 0;
  iVar12 = iVar21 * 3 + iVar12;
  iVar10 = FUN_0025aa48(param_1,param_2,param_3,*(undefined4 *)(param_1 + 0xd6c),2,
                        *(undefined4 *)(param_1 + 0xd18));
  iVar20 = *(int *)(param_1 + 0xd70);
  iVar16 = *(int *)(param_1 + 0xd68);
  iVar33 = *(int *)(param_1 + 0xd74);
  iVar32 = *(int *)(param_1 + 0xd6c);
  *(undefined4 *)(param_1 + 0xf4c) = 0;
  iVar15 = *(int *)(param_1 + 0x2cc) * param_3 + param_2 + 0x3fffffff;
  iVar10 = iVar21 * 2 + iVar10;
  iVar47 = iVar15 * 4;
  iVar36 = (int)*(short *)(iVar20 + iVar15 * 4);
  iVar22 = (int)*(short *)(iVar33 + iVar15 * 4);
  iVar38 = (int)*(short *)(iVar20 + iVar47 + 2);
  iVar37 = iVar47 + 4;
  iVar48 = (int)*(short *)(iVar47 + iVar33 + 2);
  local_19c._0_2_ = *(short *)(iVar16 + iVar37);
  uVar44 = (uint)(short)local_19c;
  *(short *)(iVar20 + iVar37) = (short)local_19c;
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  uVar28 = *(uint *)(param_1 + 0xfc8);
  local_1a0._0_2_ = *(short *)(iVar16 + iVar37 + 2);
  uVar13 = (uint)(short)local_1a0;
  *(short *)(iVar20 + iVar37 + 2) = (short)local_1a0;
  local_1a8._0_2_ = *(short *)(iVar32 + iVar37);
  uVar43 = (uint)(short)local_1a8;
  iVar15 = *(int *)(param_1 + 0xfd8);
  iVar20 = *(int *)(param_1 + 0xfe0);
  *(short *)(iVar33 + iVar37) = (short)local_1a8;
  iVar16 = *(int *)(param_1 + 0xfdc);
  local_1a4._0_2_ = *(short *)(iVar32 + iVar37 + 2);
  uVar34 = (uint)(short)local_1a4;
  iVar32 = *(int *)(param_1 + 0xfe4);
  *(short *)(iVar33 + iVar37 + 2) = (short)local_1a4;
  local_198 = (short)local_1a4 * 0x75 + (short)local_1a8 * 0x3f + (short)local_1a0 * 0x11 + uVar44;
  memset(local_128 + 4,0,0xfc);
  iVar33 = *(int *)(param_1 + 0x164c);
  iVar29 = *(int *)(param_1 + 0x109c) + *(int *)(param_1 + 0xd14) * 0x2001 + 0x1000;
  uVar39 = *(undefined4 *)(param_1 + 0xf90);
  iVar47 = *(int *)(param_1 + 0x109c) + *(int *)(param_1 + 0xd18) * 0x2001 + 0x1000;
  local_128[local_198 & 0xff] = '\x01';
  iVar30 = *(int *)(param_1 + 0x1070);
  if (iVar33 == 0) {
    (**(code **)(param_1 + (((uVar13 & 1) << 1 | uVar44 & 1) + 0x208) * 4))
              (uVar39,iVar30 * ((int)uVar13 >> 1) + ((int)uVar44 >> 1) + *(int *)(param_1 + 0x1030),
               iVar30,0x10);
    (**(code **)(param_1 + (((uVar34 & 1) << 1 | uVar43 & 1) + 0x218) * 4))
              (uVar39,iVar30 * ((int)uVar34 >> 1) + ((int)uVar43 >> 1) + *(int *)(param_1 + 0x1050),
               iVar30,0x10);
  }
  else {
    (**(code **)(param_1 + ((uVar13 & 3) << 2 | uVar44 & 3) * 4 + 0xb84))
              (uVar39,iVar30 * ((int)uVar13 >> 2) + ((int)uVar44 >> 2) + *(int *)(param_1 + 0x1030),
               iVar30);
    (**(code **)(param_1 + ((uVar34 & 3) << 2 | uVar43 & 3) * 4 + 0xc04))
              (uVar39,iVar30 * ((int)uVar34 >> 2) + ((int)uVar43 >> 2) + *(int *)(param_1 + 0x1050),
               iVar30);
  }
  bVar4 = *(byte *)(iVar47 + (uVar43 - iVar22));
  bVar2 = *(byte *)(iVar47 + (uVar34 - iVar48));
  iVar33 = *(int *)(param_1 + 0xfc0);
  bVar5 = *(byte *)(iVar29 + (uVar44 - iVar36));
  bVar3 = *(byte *)(iVar29 + (uVar13 - iVar38));
  local_194 = (**(code **)(param_1 + 0xae8))
                        (param_1,*(undefined4 *)(param_1 + 0xff0),uVar39,iVar30,0x10);
  local_194 = iVar33 * ((uint)bVar5 + (uint)bVar3) + iVar33 * ((uint)bVar2 + (uint)bVar4) +
              local_194;
  iVar33 = *(int *)(*(int *)(param_1 + 0x254) + 0x160);
  if (iVar33 != 0) {
    iVar47 = (uVar28 & 1) + 1;
    iVar15 = iVar15 << iVar47;
    iVar20 = iVar20 << iVar47;
    uVar28 = (uint)(byte)(&DAT_0049e570)[iVar33];
    iVar16 = iVar16 << iVar47;
    iVar32 = iVar32 << iVar47;
    piVar23 = (int *)(param_1 + 0x109c);
    local_1a8 = uVar43;
    local_1a4 = uVar34;
    local_1a0 = uVar13;
    local_19c = uVar44;
LAB_0025c4ee:
    do {
      uVar13 = local_198 + 0x75 & 0xff;
      iVar33 = (int)local_1a0 >> 1;
      iVar47 = (int)local_1a0 >> 2;
      iVar29 = (int)local_19c >> 1;
      iVar30 = (int)local_19c >> 2;
      if (local_128[uVar13] == '\0' && (int)local_1a4 < iVar32) {
        iVar11 = *(int *)(param_1 + 0x164c);
        iVar45 = *(int *)(param_1 + 0x1070);
        uVar39 = *(undefined4 *)(param_1 + 0xf90);
        iVar35 = *piVar23 + *(int *)(param_1 + 0xd18) * 0x2001 + 0x1000;
        iVar24 = *(int *)(param_1 + 0xd14) * 0x2001 + 0x1000 + *piVar23;
        local_128[uVar13] = '\x01';
        uVar13 = local_1a4 + 1;
        if (iVar11 == 0) {
          (**(code **)(param_1 + (((local_1a0 & 1) << 1 | local_19c & 1) + 0x208) * 4))
                    (uVar39,iVar45 * iVar33 + iVar29 + *(int *)(param_1 + 0x1030),iVar45,0x10);
          (**(code **)(param_1 + ((local_1a8 & 1 | uVar13 * 2 & 2) + 0x218) * 4))
                    (uVar39,iVar45 * ((int)uVar13 >> 1) + ((int)local_1a8 >> 1) +
                            *(int *)(param_1 + 0x1050),iVar45,0x10);
        }
        else {
          (**(code **)(param_1 + ((local_1a0 & 3) << 2 | local_19c & 3) * 4 + 0xb84))
                    (uVar39,iVar45 * iVar47 + iVar30 + *(int *)(param_1 + 0x1030),iVar45);
          (**(code **)(param_1 + (uVar13 * 4 & 0xc | local_1a8 & 3) * 4 + 0xc04))
                    (uVar39,iVar45 * ((int)uVar13 >> 2) + ((int)local_1a8 >> 2) +
                            *(int *)(param_1 + 0x1050),iVar45);
        }
        bVar4 = *(byte *)(iVar35 + (local_1a8 - iVar22));
        bVar2 = *(byte *)(iVar35 + (uVar13 - iVar48));
        iVar35 = *(int *)(param_1 + 0xfc0);
        bVar5 = *(byte *)(iVar24 + (local_19c - iVar36));
        bVar3 = *(byte *)(iVar24 + (local_1a0 - iVar38));
        iVar11 = (**(code **)(param_1 + 0xae8))
                           (param_1,*(undefined4 *)(param_1 + 0xff0),uVar39,iVar45,0x10);
        iVar11 = iVar35 * ((uint)bVar5 + (uint)bVar3) + iVar35 * ((uint)bVar2 + (uint)bVar4) +
                 iVar11;
        bVar1 = iVar11 < local_194;
        if (bVar1) {
          uVar34 = local_198;
          local_1a4 = uVar13;
          local_198 = local_198 + 0x75;
          local_194 = iVar11;
        }
        else {
          uVar34 = local_198 - 0x75;
        }
        bVar1 = !bVar1;
      }
      else {
        uVar34 = local_198 - 0x75;
        bVar1 = true;
      }
      if (local_128[uVar34 & 0xff] == '\0' && iVar20 < (int)local_1a4) {
        iVar11 = *(int *)(param_1 + 0x164c);
        iVar45 = *(int *)(param_1 + 0x1070);
        uVar39 = *(undefined4 *)(param_1 + 0xf90);
        iVar35 = *piVar23 + *(int *)(param_1 + 0xd18) * 0x2001 + 0x1000;
        iVar24 = *(int *)(param_1 + 0xd14) * 0x2001 + 0x1000 + *piVar23;
        local_128[uVar34 & 0xff] = '\x01';
        uVar13 = local_1a4 - 1;
        if (iVar11 == 0) {
          (**(code **)(param_1 + (((local_1a0 & 1) << 1 | local_19c & 1) + 0x208) * 4))
                    (uVar39,iVar45 * iVar33 + iVar29 + *(int *)(param_1 + 0x1030),iVar45,0x10);
          (**(code **)(param_1 + ((local_1a8 & 1 | uVar13 * 2 & 2) + 0x218) * 4))
                    (uVar39,iVar45 * ((int)uVar13 >> 1) + ((int)local_1a8 >> 1) +
                            *(int *)(param_1 + 0x1050),iVar45,0x10);
        }
        else {
          (**(code **)(param_1 + ((local_1a0 & 3) << 2 | local_19c & 3) * 4 + 0xb84))
                    (uVar39,iVar45 * iVar47 + iVar30 + *(int *)(param_1 + 0x1030),iVar45);
          (**(code **)(param_1 + (uVar13 * 4 & 0xc | local_1a8 & 3) * 4 + 0xc04))
                    (uVar39,iVar45 * ((int)uVar13 >> 2) + ((int)local_1a8 >> 2) +
                            *(int *)(param_1 + 0x1050),iVar45);
        }
        bVar4 = *(byte *)(iVar35 + (local_1a8 - iVar22));
        bVar2 = *(byte *)(iVar35 + (uVar13 - iVar48));
        iVar35 = *(int *)(param_1 + 0xfc0);
        bVar5 = *(byte *)(iVar24 + (local_19c - iVar36));
        bVar3 = *(byte *)(iVar24 + (local_1a0 - iVar38));
        iVar11 = (**(code **)(param_1 + 0xae8))
                           (param_1,*(undefined4 *)(param_1 + 0xff0),uVar39,iVar45,0x10);
        iVar11 = iVar35 * ((uint)bVar5 + (uint)bVar3) + iVar35 * ((uint)bVar2 + (uint)bVar4) +
                 iVar11;
        if (iVar11 < local_194) {
          bVar1 = false;
          local_1a4 = uVar13;
          local_198 = uVar34;
          local_194 = iVar11;
        }
      }
      uVar34 = local_198 + 0x3f & 0xff;
      iVar11 = (int)local_1a4 >> 1;
      iVar24 = (int)local_1a4 >> 2;
      uVar13 = local_198 - 0x3f;
      if (local_128[uVar34] == '\0' && (int)local_1a8 < iVar16) {
        iVar35 = *(int *)(param_1 + 0x164c);
        iVar46 = *(int *)(param_1 + 0x1070);
        uVar39 = *(undefined4 *)(param_1 + 0xf90);
        iVar41 = *piVar23 + *(int *)(param_1 + 0xd18) * 0x2001 + 0x1000;
        iVar45 = *(int *)(param_1 + 0xd14) * 0x2001 + 0x1000 + *piVar23;
        local_128[uVar34] = '\x01';
        uVar13 = local_1a8 + 1;
        if (iVar35 == 0) {
          (**(code **)(param_1 + (((local_1a0 & 1) << 1 | local_19c & 1) + 0x208) * 4))
                    (uVar39,iVar46 * iVar33 + iVar29 + *(int *)(param_1 + 0x1030),iVar46,0x10);
          (**(code **)(param_1 + ((uVar13 & 1 | (local_1a4 & 1) << 1) + 0x218) * 4))
                    (uVar39,iVar46 * iVar11 + ((int)uVar13 >> 1) + *(int *)(param_1 + 0x1050),iVar46
                     ,0x10);
        }
        else {
          (**(code **)(param_1 + ((local_1a0 & 3) << 2 | local_19c & 3) * 4 + 0xb84))
                    (uVar39,iVar46 * iVar47 + iVar30 + *(int *)(param_1 + 0x1030),iVar46);
          (**(code **)(param_1 + ((local_1a4 & 3) << 2 | uVar13 & 3) * 4 + 0xc04))
                    (uVar39,iVar46 * iVar24 + ((int)uVar13 >> 2) + *(int *)(param_1 + 0x1050),iVar46
                    );
        }
        iVar42 = *(int *)(param_1 + 0xfc0);
        bVar4 = *(byte *)(iVar41 + (uVar13 - iVar22));
        bVar2 = *(byte *)(iVar41 + (local_1a4 - iVar48));
        bVar5 = *(byte *)(iVar45 + (local_19c - iVar36));
        bVar3 = *(byte *)(iVar45 + (local_1a0 - iVar38));
        iVar35 = (**(code **)(param_1 + 0xae8))
                           (param_1,*(undefined4 *)(param_1 + 0xff0),uVar39,iVar46,0x10);
        iVar35 = iVar42 * ((uint)bVar5 + (uint)bVar3) + iVar42 * ((uint)bVar2 + (uint)bVar4) +
                 iVar35;
        if (iVar35 < local_194) {
          bVar1 = false;
          uVar13 = local_198;
          local_1a8 = uVar13;
          local_198 = local_198 + 0x3f;
          local_194 = iVar35;
        }
        else {
          uVar13 = local_198 - 0x3f;
        }
      }
      if (local_128[uVar13 & 0xff] == '\0' && iVar15 < (int)local_1a8) {
        iVar35 = *(int *)(param_1 + 0x164c);
        iVar46 = *(int *)(param_1 + 0x1070);
        uVar39 = *(undefined4 *)(param_1 + 0xf90);
        iVar41 = *piVar23 + *(int *)(param_1 + 0xd18) * 0x2001 + 0x1000;
        iVar45 = *(int *)(param_1 + 0xd14) * 0x2001 + 0x1000 + *piVar23;
        local_128[uVar13 & 0xff] = '\x01';
        uVar34 = local_1a8 - 1;
        if (iVar35 == 0) {
          (**(code **)(param_1 + (((local_1a0 & 1) << 1 | local_19c & 1) + 0x208) * 4))
                    (uVar39,iVar46 * iVar33 + iVar29 + *(int *)(param_1 + 0x1030),iVar46,0x10);
          (**(code **)(param_1 + ((uVar34 & 1 | (local_1a4 & 1) << 1) + 0x218) * 4))
                    (uVar39,iVar46 * iVar11 + ((int)uVar34 >> 1) + *(int *)(param_1 + 0x1050),iVar46
                     ,0x10);
        }
        else {
          (**(code **)(param_1 + ((local_1a0 & 3) << 2 | local_19c & 3) * 4 + 0xb84))
                    (uVar39,iVar46 * iVar47 + iVar30 + *(int *)(param_1 + 0x1030),iVar46);
          (**(code **)(param_1 + ((local_1a4 & 3) << 2 | uVar34 & 3) * 4 + 0xc04))
                    (uVar39,iVar46 * iVar24 + ((int)uVar34 >> 2) + *(int *)(param_1 + 0x1050),iVar46
                    );
        }
        iVar47 = *(int *)(param_1 + 0xfc0);
        bVar4 = *(byte *)(iVar41 + (uVar34 - iVar22));
        bVar2 = *(byte *)(iVar41 + (local_1a4 - iVar48));
        bVar5 = *(byte *)(iVar45 + (local_19c - iVar36));
        bVar3 = *(byte *)(iVar45 + (local_1a0 - iVar38));
        iVar33 = (**(code **)(param_1 + 0xae8))
                           (param_1,*(undefined4 *)(param_1 + 0xff0),uVar39,iVar46,0x10);
        iVar33 = iVar47 * ((uint)bVar5 + (uint)bVar3) + iVar47 * ((uint)bVar2 + (uint)bVar4) +
                 iVar33;
        if (iVar33 < local_194) {
          bVar1 = false;
          local_1a8 = uVar34;
          local_198 = uVar13;
          local_194 = iVar33;
        }
      }
      uVar34 = local_198 + 0x11 & 0xff;
      iVar47 = (int)local_1a8 >> 1;
      iVar33 = (int)local_1a8 >> 2;
      uVar13 = local_198 - 0x11;
      if (local_128[uVar34] == '\0' && (int)local_1a0 < iVar32) {
        iVar35 = *(int *)(param_1 + 0x164c);
        iVar46 = *(int *)(param_1 + 0x1070);
        uVar39 = *(undefined4 *)(param_1 + 0xf90);
        iVar41 = *piVar23 + *(int *)(param_1 + 0xd18) * 0x2001 + 0x1000;
        iVar45 = *(int *)(param_1 + 0xd14) * 0x2001 + 0x1000 + *piVar23;
        local_128[uVar34] = '\x01';
        uVar13 = local_1a0 + 1;
        if (iVar35 == 0) {
          (**(code **)(param_1 + ((uVar13 * 2 & 2 | local_19c & 1) + 0x208) * 4))
                    (uVar39,iVar46 * ((int)uVar13 >> 1) + iVar29 + *(int *)(param_1 + 0x1030),iVar46
                     ,0x10);
          (**(code **)(param_1 + ((local_1a8 & 1 | (local_1a4 & 1) << 1) + 0x218) * 4))
                    (uVar39,iVar46 * iVar11 + iVar47 + *(int *)(param_1 + 0x1050),iVar46,0x10);
        }
        else {
          (**(code **)(param_1 + (uVar13 * 4 & 0xc | local_19c & 3) * 4 + 0xb84))
                    (uVar39,iVar46 * ((int)uVar13 >> 2) + iVar30 + *(int *)(param_1 + 0x1030),iVar46
                    );
          (**(code **)(param_1 + ((local_1a4 & 3) << 2 | local_1a8 & 3) * 4 + 0xc04))
                    (uVar39,iVar46 * iVar24 + iVar33 + *(int *)(param_1 + 0x1050),iVar46);
        }
        bVar4 = *(byte *)(iVar41 + (local_1a8 - iVar22));
        iVar42 = *(int *)(param_1 + 0xfc0);
        bVar2 = *(byte *)(iVar41 + (local_1a4 - iVar48));
        bVar5 = *(byte *)(iVar45 + (local_19c - iVar36));
        bVar3 = *(byte *)(iVar45 + (uVar13 - iVar38));
        iVar35 = (**(code **)(param_1 + 0xae8))
                           (param_1,*(undefined4 *)(param_1 + 0xff0),uVar39,iVar46,0x10);
        iVar35 = iVar42 * ((uint)bVar5 + (uint)bVar3) + iVar42 * ((uint)bVar2 + (uint)bVar4) +
                 iVar35;
        if (iVar35 < local_194) {
          bVar1 = false;
          uVar13 = local_198;
          local_1a0 = uVar13;
          local_198 = local_198 + 0x11;
          local_194 = iVar35;
        }
        else {
          uVar13 = local_198 - 0x11;
        }
      }
      if (local_128[uVar13 & 0xff] == '\0' && iVar20 < (int)local_1a0) {
        iVar35 = *(int *)(param_1 + 0x164c);
        iVar46 = *(int *)(param_1 + 0x1070);
        uVar39 = *(undefined4 *)(param_1 + 0xf90);
        iVar41 = *piVar23 + *(int *)(param_1 + 0xd18) * 0x2001 + 0x1000;
        iVar45 = *(int *)(param_1 + 0xd14) * 0x2001 + 0x1000 + *piVar23;
        local_128[uVar13 & 0xff] = '\x01';
        uVar34 = local_1a0 - 1;
        if (iVar35 == 0) {
          (**(code **)(param_1 + ((uVar34 * 2 & 2 | local_19c & 1) + 0x208) * 4))
                    (uVar39,iVar46 * ((int)uVar34 >> 1) + iVar29 + *(int *)(param_1 + 0x1030),iVar46
                     ,0x10);
          (**(code **)(param_1 + ((local_1a8 & 1 | (local_1a4 & 1) << 1) + 0x218) * 4))
                    (uVar39,iVar46 * iVar11 + iVar47 + *(int *)(param_1 + 0x1050),iVar46,0x10);
        }
        else {
          (**(code **)(param_1 + (uVar34 * 4 & 0xc | local_19c & 3) * 4 + 0xb84))
                    (uVar39,iVar46 * ((int)uVar34 >> 2) + iVar30 + *(int *)(param_1 + 0x1030),iVar46
                    );
          (**(code **)(param_1 + ((local_1a4 & 3) << 2 | local_1a8 & 3) * 4 + 0xc04))
                    (uVar39,iVar46 * iVar24 + iVar33 + *(int *)(param_1 + 0x1050),iVar46);
        }
        bVar4 = *(byte *)(iVar41 + (local_1a8 - iVar22));
        iVar30 = *(int *)(param_1 + 0xfc0);
        bVar2 = *(byte *)(iVar41 + (local_1a4 - iVar48));
        bVar5 = *(byte *)(iVar45 + (local_19c - iVar36));
        bVar3 = *(byte *)(iVar45 + (uVar34 - iVar38));
        iVar29 = (**(code **)(param_1 + 0xae8))
                           (param_1,*(undefined4 *)(param_1 + 0xff0),uVar39,iVar46,0x10);
        iVar29 = iVar30 * ((uint)bVar5 + (uint)bVar3) + iVar30 * ((uint)bVar2 + (uint)bVar4) +
                 iVar29;
        if (iVar29 < local_194) {
          bVar1 = false;
          local_1a0 = uVar34;
          local_198 = uVar13;
          local_194 = iVar29;
        }
      }
      uVar34 = local_198 + 1 & 0xff;
      uVar13 = local_198 - 1;
      if (local_128[uVar34] == '\0' && (int)local_19c < iVar16) {
        iVar29 = *(int *)(param_1 + 0x164c);
        iVar45 = *(int *)(param_1 + 0x1070);
        uVar39 = *(undefined4 *)(param_1 + 0xf90);
        iVar35 = *piVar23 + *(int *)(param_1 + 0xd18) * 0x2001 + 0x1000;
        iVar30 = *(int *)(param_1 + 0xd14) * 0x2001 + 0x1000 + *piVar23;
        local_128[uVar34] = '\x01';
        uVar13 = local_19c + 1;
        if (iVar29 == 0) {
          (**(code **)(param_1 + (((local_1a0 & 1) << 1 | uVar13 & 1) + 0x208) * 4))
                    (uVar39,iVar45 * ((int)local_1a0 >> 1) + ((int)uVar13 >> 1) +
                            *(int *)(param_1 + 0x1030),iVar45,0x10);
          (**(code **)(param_1 + ((local_1a8 & 1 | (local_1a4 & 1) << 1) + 0x218) * 4))
                    (uVar39,iVar45 * iVar11 + iVar47 + *(int *)(param_1 + 0x1050),iVar45,0x10);
        }
        else {
          (**(code **)(param_1 + ((local_1a0 & 3) << 2 | uVar13 & 3) * 4 + 0xb84))
                    (uVar39,iVar45 * ((int)local_1a0 >> 2) + ((int)uVar13 >> 2) +
                            *(int *)(param_1 + 0x1030),iVar45);
          (**(code **)(param_1 + ((local_1a4 & 3) << 2 | local_1a8 & 3) * 4 + 0xc04))
                    (uVar39,iVar45 * iVar24 + iVar33 + *(int *)(param_1 + 0x1050),iVar45);
        }
        bVar4 = *(byte *)(iVar35 + (local_1a8 - iVar22));
        iVar41 = *(int *)(param_1 + 0xfc0);
        bVar2 = *(byte *)(iVar35 + (local_1a4 - iVar48));
        bVar5 = *(byte *)(iVar30 + (uVar13 - iVar36));
        bVar3 = *(byte *)(iVar30 + (local_1a0 - iVar38));
        iVar29 = (**(code **)(param_1 + 0xae8))
                           (param_1,*(undefined4 *)(param_1 + 0xff0),uVar39,iVar45,0x10);
        iVar29 = iVar41 * ((uint)bVar5 + (uint)bVar3) + iVar41 * ((uint)bVar2 + (uint)bVar4) +
                 iVar29;
        if (iVar29 < local_194) {
          bVar1 = false;
          uVar13 = local_198;
          local_19c = uVar13;
          local_198 = local_198 + 1;
          local_194 = iVar29;
        }
        else {
          uVar13 = local_198 - 1;
        }
      }
      if (local_128[uVar13 & 0xff] == '\0' && iVar15 < (int)local_19c) {
        iVar29 = *(int *)(param_1 + 0x164c);
        iVar45 = *(int *)(param_1 + 0x1070);
        uVar39 = *(undefined4 *)(param_1 + 0xf90);
        iVar35 = *piVar23 + *(int *)(param_1 + 0xd18) * 0x2001 + 0x1000;
        iVar30 = *(int *)(param_1 + 0xd14) * 0x2001 + 0x1000 + *piVar23;
        local_128[uVar13 & 0xff] = '\x01';
        uVar34 = local_19c - 1;
        if (iVar29 == 0) {
          (**(code **)(param_1 + (((local_1a0 & 1) << 1 | uVar34 & 1) + 0x208) * 4))
                    (uVar39,iVar45 * ((int)local_1a0 >> 1) + ((int)uVar34 >> 1) +
                            *(int *)(param_1 + 0x1030),iVar45,0x10);
          (**(code **)(param_1 + ((local_1a8 & 1 | (local_1a4 & 1) << 1) + 0x218) * 4))
                    (uVar39,iVar45 * iVar11 + iVar47 + *(int *)(param_1 + 0x1050),iVar45,0x10);
        }
        else {
          (**(code **)(param_1 + ((local_1a0 & 3) << 2 | uVar34 & 3) * 4 + 0xb84))
                    (uVar39,iVar45 * ((int)local_1a0 >> 2) + ((int)uVar34 >> 2) +
                            *(int *)(param_1 + 0x1030),iVar45);
          (**(code **)(param_1 + ((local_1a4 & 3) << 2 | local_1a8 & 3) * 4 + 0xc04))
                    (uVar39,iVar45 * iVar24 + iVar33 + *(int *)(param_1 + 0x1050),iVar45);
        }
        bVar4 = *(byte *)(iVar35 + (local_1a8 - iVar22));
        iVar47 = *(int *)(param_1 + 0xfc0);
        bVar2 = *(byte *)(iVar35 + (local_1a4 - iVar48));
        bVar5 = *(byte *)(iVar30 + (uVar34 - iVar36));
        bVar3 = *(byte *)(iVar30 + (local_1a0 - iVar38));
        iVar33 = (**(code **)(param_1 + 0xae8))
                           (param_1,*(undefined4 *)(param_1 + 0xff0),uVar39,iVar45,0x10);
        iVar33 = iVar47 * ((uint)bVar5 + (uint)bVar3) + iVar47 * ((uint)bVar2 + (uint)bVar4) +
                 iVar33;
        if (iVar33 < local_194) {
          local_19c = uVar34;
          local_198 = uVar13;
          local_194 = iVar33;
          if (8 < uVar28) {
            bVar1 = false;
            goto LAB_0025c60e;
          }
          goto LAB_0025c4ee;
        }
      }
      if (8 < uVar28) {
LAB_0025c60e:
        iVar33 = 0;
        iVar47 = 1;
        iVar29 = 0;
        iVar30 = 1;
        uVar13 = 0xb4;
        local_150 = "";
        local_14c = &DAT_0049e6c1;
        local_170 = 0;
        do {
          uVar44 = iVar29 + local_19c;
          uVar34 = iVar33 + local_1a0;
          uVar40 = iVar30 + local_1a8;
          uVar43 = iVar47 + local_1a4;
          if (local_170 < 1) {
            uVar8 = uVar44;
            if ((int)uVar44 < (int)uVar40) {
              uVar8 = uVar40;
            }
            if ((int)uVar40 < (int)uVar44) {
              uVar17 = uVar40 - iVar15;
            }
            else {
              uVar17 = uVar44 - iVar15;
            }
            uVar9 = uVar34;
            if ((int)uVar34 < (int)uVar43) {
              uVar9 = uVar43;
            }
            if ((int)uVar43 < (int)uVar34) {
              uVar18 = uVar43 - iVar20;
            }
            else {
              uVar18 = uVar34 - iVar20;
            }
            if (-1 < (int)(iVar16 - uVar8 | uVar17 | iVar32 - uVar9 | uVar18)) goto LAB_0025c630;
            local_128[uVar13 + local_198 & 0xff] = '\x01';
          }
          else {
LAB_0025c630:
            uVar13 = local_198 + uVar13;
            if (local_128[uVar13 & 0xff] == '\0') {
              iVar29 = *(int *)(param_1 + 0xd18);
              iVar30 = *(int *)(param_1 + 0xd14);
              iVar33 = *(int *)(param_1 + 0x164c);
              iVar47 = *piVar23;
              local_128[uVar13 & 0xff] = '\x01';
              iVar30 = iVar47 + iVar30 * 0x2001 + 0x1000;
              uVar39 = *(undefined4 *)(param_1 + 0xf90);
              iVar47 = iVar47 + iVar29 * 0x2001 + 0x1000;
              iVar29 = *(int *)(param_1 + 0x1070);
              if (iVar33 == 0) {
                (**(code **)(param_1 + ((uVar34 * 2 & 2 | uVar44 & 1) + 0x208) * 4))
                          (uVar39,iVar29 * ((int)uVar34 >> 1) + ((int)uVar44 >> 1) +
                                  *(int *)(param_1 + 0x1030),iVar29,0x10);
                (**(code **)(param_1 + ((uVar43 * 2 & 2 | uVar40 & 1) + 0x218) * 4))
                          (uVar39,iVar29 * ((int)uVar43 >> 1) + ((int)uVar40 >> 1) +
                                  *(int *)(param_1 + 0x1050),iVar29,0x10);
              }
              else {
                (**(code **)(param_1 + (uVar34 * 4 & 0xc | uVar44 & 3) * 4 + 0xb84))
                          (uVar39,*(int *)(param_1 + 0x1030) +
                                  iVar29 * ((int)uVar34 >> 2) + ((int)uVar44 >> 2),iVar29);
                (**(code **)(param_1 + (uVar43 * 4 & 0xc | uVar40 & 3) * 4 + 0xc04))
                          (uVar39,iVar29 * ((int)uVar43 >> 2) + ((int)uVar40 >> 2) +
                                  *(int *)(param_1 + 0x1050),iVar29);
              }
              bVar2 = *(byte *)(iVar47 + (uVar43 - iVar48));
              bVar3 = *(byte *)(iVar47 + (uVar40 - iVar22));
              bVar4 = *(byte *)(iVar30 + (uVar44 - iVar36));
              bVar5 = *(byte *)(iVar30 + (uVar34 - iVar38));
              iVar47 = *(int *)(param_1 + 0xfc0);
              iVar33 = (**(code **)(param_1 + 0xae8))
                                 (param_1,*(undefined4 *)(param_1 + 0xff0),uVar39,iVar29,0x10);
              iVar33 = iVar47 * ((uint)bVar4 + (uint)bVar5) + iVar47 * ((uint)bVar2 + (uint)bVar3) +
                       iVar33;
              if (iVar33 < local_194) {
                local_170 = local_170 + -1;
                local_1a8 = uVar40;
                local_1a4 = uVar43;
                local_1a0 = uVar34;
                local_19c = uVar44;
                local_198 = uVar13;
                local_194 = iVar33;
                if (local_170 < 1) {
                  uVar13 = uVar44;
                  if ((int)uVar44 < (int)uVar40) {
                    uVar13 = uVar40;
                  }
                  if ((int)uVar40 < (int)uVar44) {
                    iVar33 = uVar40 - iVar15;
                  }
                  else {
                    iVar33 = uVar44 - iVar15;
                  }
                  local_170 = iVar16 - uVar13;
                  if (iVar33 <= (int)(iVar16 - uVar13)) {
                    local_170 = iVar33;
                  }
                  uVar13 = uVar34;
                  if ((int)uVar34 < (int)uVar43) {
                    uVar13 = uVar43;
                  }
                  if ((int)(iVar32 - uVar13) <= local_170) {
                    local_170 = iVar32 - uVar13;
                  }
                  if ((int)uVar43 < (int)uVar34) {
                    iVar33 = uVar43 - iVar20;
                  }
                  else {
                    iVar33 = uVar34 - iVar20;
                  }
                  if (iVar33 <= local_170) {
                    local_170 = iVar33;
                  }
                  bVar1 = false;
                }
                else {
                  bVar1 = false;
                }
              }
            }
          }
          if (local_150 + 4 == &UNK_0049e57c + uVar28 * 4) break;
          iVar29 = (int)*local_150;
          iVar33 = (int)local_150[1];
          iVar30 = (int)local_150[2];
          iVar47 = (int)local_150[3];
          uVar13 = (uint)*local_14c;
          local_150 = local_150 + 4;
          local_14c = local_14c + 1;
        } while( true );
      }
    } while (!bVar1);
  }
  iVar15 = *(int *)(param_1 + 0xd70);
  iVar16 = *(int *)(param_1 + 0xd74);
  *(short *)(iVar15 + iVar37) = (short)local_19c;
  iVar20 = *(int *)(param_1 + 0x28c);
  *(short *)(iVar15 + iVar37 + 2) = (short)local_1a0;
  *(short *)(iVar16 + iVar37) = (short)local_1a8;
  *(short *)(iVar16 + iVar37 + 2) = (short)local_1a4;
  if (iVar20 << 2 < 0) {
    sVar6 = *(short *)(*(int *)(param_1 + 0xd68) + iVar27 * 4 + 2);
    *(undefined4 *)(param_1 + 0xf4c) = 0;
    sVar7 = *(short *)(*(int *)(param_1 + 0xd68) + iVar27 * 4);
    *(int *)(param_1 + 0x10a0) =
         *(int *)(param_1 + 0xd14) * 0x2001 + 0x1000 + *(int *)(param_1 + 0x109c);
    iVar15 = FUN_00256908(param_1,0,param_1 + 0xd8c,param_1 + 0xdb4,(int)sVar7,(int)sVar6);
    sVar6 = *(short *)(iVar27 * 4 + *(int *)(param_1 + 0xd6c) + 2);
    *(int *)(param_1 + 0x10a0) =
         *(int *)(param_1 + 0xd18) * 0x2001 + 0x1000 + *(int *)(param_1 + 0x109c);
    iVar20 = FUN_00256908(param_1,2,param_1 + 0xd9c,param_1 + 0xdbc,
                          (int)*(short *)(*(int *)(param_1 + 0xd6c) + iVar27 * 4),(int)sVar6);
  }
  else {
    iVar20 = 0x7fffffff;
    iVar15 = iVar20;
  }
  uVar13 = *(uint *)(param_1 + 0x1078);
  if (iVar12 < local_144) {
    uVar25 = 0x20;
  }
  else {
    uVar25 = 0x10;
    iVar12 = local_144;
  }
  if (iVar10 < iVar12) {
    uVar25 = 0x40;
    iVar12 = iVar10;
  }
  param_2 = *(int *)(param_1 + 0x2cc) * param_3 + param_2;
  if (iVar21 + local_194 < iVar12) {
    uVar25 = 0x80;
    iVar12 = iVar21 + local_194;
  }
  if (iVar15 < iVar12) {
    uVar25 = 0x200;
    iVar12 = iVar15;
  }
  iVar10 = *(int *)(*(int *)(param_1 + 0xf48) + 0x128);
  if (iVar20 < iVar12) {
    uVar25 = 0x400;
    iVar12 = iVar20;
  }
  uVar28 = iVar12 * iVar12 + 0x8000;
  uVar34 = uVar28 >> 0x10;
  *(uint *)(param_1 + 0x1078) = uVar13 + uVar34;
  *(uint *)(param_1 + 0x107c) = *(int *)(param_1 + 0x107c) + (uint)CARRY4(uVar13,uVar34);
  *(short *)(*(int *)(param_1 + 0x694) + param_2 * 2) = (short)(uVar28 >> 0x10);
  if (0 < iVar10) {
    if (iVar15 == 0x7fffffff) {
      uVar19 = 0x14f0;
      if (iVar20 == 0x7fffffff) {
        uVar19 = 0x10f0;
        uVar25 = 0xe0;
        uVar14 = 0xf0;
      }
      else {
        uVar25 = 0x4e0;
        uVar14 = 0x4f0;
      }
    }
    else {
      uVar19 = 0x12f0;
      if (iVar20 == 0x7fffffff) {
        uVar25 = 0x2e0;
        uVar14 = 0x2f0;
      }
      else {
        uVar19 = 0x1ef0;
        uVar25 = 0xee0;
        uVar14 = 0xef0;
      }
    }
    if ((local_144 < 0x100001) &&
       (((*(int *)(param_1 + 0x280) != 0xd || (-1 < *(int *)(param_1 + 0x181c) << 0x1a)) ||
        (uVar25 = uVar19, *(int *)(*(int *)(param_1 + 0xd78) + iVar27 * 4) == 0)))) {
      uVar25 = uVar14;
    }
  }
  *(undefined2 *)(*(int *)(param_1 + 0x10bc) + param_2 * 2) = uVar25;
  return;
}
