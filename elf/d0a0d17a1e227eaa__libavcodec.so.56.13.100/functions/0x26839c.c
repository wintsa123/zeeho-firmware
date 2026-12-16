// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，操作全局量 DAT_007dd610、LAB_00268622，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0026839c
// 地址：0x26839c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0026839c(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined2 uVar16;
  int iVar17;
  undefined2 uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint *puVar22;
  int local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_64;
  int local_60;
  int local_58;
  int local_4c;
  uint local_48 [6];
  undefined4 local_30;
  uint uStack_2c;

  iVar5 = 2 << (*(uint *)(param_1 + 0x1654) & 0xff);
  iVar9 = 3 - *(uint *)(param_1 + 0x1654);
  iVar1 = FUN_003e7d00(0x10);
  iVar7 = DAT_007dd610;
  iVar19 = *(int *)(param_1 + 600);
  iVar10 = *(int *)(param_1 + 0x25c);
  local_48[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_48[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_48[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = iVar10;
  if (0 < iVar10) {
    iVar6 = iVar19;
  }
  uVar2 = (uint)(iVar6 < 1);
  local_48[0] = 0;
  local_48[4] = 0;
  local_30 = 0;
  if (iVar6 < 1) {
    return 0xbebbb1b7;
  }
  uVar21 = *(uint *)(param_1 + 0x19c0);
  local_48[5] = local_48[1];
  uStack_2c = local_48[1];
  if ((int)uVar21 < 1) {
    *(uint *)(param_1 + 0x19c4) = uVar2;
    *(uint *)(param_1 + 0x19c8) = uVar2;
    iVar6 = 2;
    local_64 = uVar2;
    uVar8 = uVar2;
    local_6c = uVar2;
    local_74 = uVar2;
    local_70 = uVar2;
LAB_00268622:
    *(undefined2 *)(param_1 + iVar6 * 4 + 0x19c6) = 0;
    *(undefined2 *)(param_1 + (iVar6 + 0x670) * 4 + 4) = 0;
    if (iVar6 == 2) {
      *(undefined4 *)(param_1 + 0x19d0) = 0;
    }
LAB_00268644:
    if (iVar19 != 1) goto LAB_0026864c;
LAB_002687d8:
    uVar15 = 0;
    local_60 = 0x10;
    local_78 = iVar19;
    if (iVar10 == 1) goto LAB_002687ea;
LAB_0026866a:
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
      iVar6 = 1 << (uVar14 & 0xff);
    } while (iVar6 < iVar10);
    local_4c = 0x10 << (uVar14 & 0xff);
  }
  else {
    iVar6 = *param_2;
    uVar8 = param_2[2];
    puVar22 = local_48;
    uVar15 = uVar2;
    while( true ) {
      uVar2 = *(uint *)(iVar6 + (uVar8 >> 3));
      uVar2 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18) << (uVar8 & 7)) >> 0x1a;
      iVar12 = (int)*(short *)(iVar7 + uVar2 * 4);
      iVar3 = (int)*(short *)(iVar7 + uVar2 * 4 + 2);
      iVar13 = iVar3;
      if (iVar3 < 0) {
        uVar8 = uVar8 + 6;
        uVar2 = *(uint *)(iVar6 + (uVar8 >> 3));
        iVar13 = iVar12 + (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                             (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18) << (uVar8 & 7)) >>
                          (iVar3 + 0x20U & 0xff));
        iVar12 = (int)*(short *)(iVar7 + iVar13 * 4);
        iVar13 = (int)*(short *)(iVar7 + iVar13 * 4 + 2);
        if (iVar13 < 0) {
          uVar8 = uVar8 - iVar3;
          uVar2 = *(uint *)(iVar6 + (uVar8 >> 3));
          iVar13 = iVar12 + (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                               (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18) << (uVar8 & 7)) >>
                            (iVar13 + 0x20U & 0xff));
          iVar12 = (int)*(short *)(iVar7 + iVar13 * 4);
          iVar13 = (int)*(short *)(iVar7 + iVar13 * 4 + 2);
        }
      }
      uVar8 = uVar8 + iVar13;
      param_2[2] = uVar8;
      uVar2 = 0;
      uVar16 = 0;
      if (iVar12 != 0) {
        uVar2 = uVar8 >> 3;
        uVar21 = uVar8 & 7;
        uVar8 = uVar8 + iVar12;
        uVar2 = *(uint *)(iVar6 + uVar2);
        param_2[2] = uVar8;
        uVar21 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18) << uVar21;
        uVar2 = (int)~uVar21 >> 0x1f;
        uVar2 = ((uVar21 ^ uVar2) >> (0x20U - iVar12 & 0xff) ^ uVar2) - uVar2;
        uVar16 = (undefined2)uVar2;
      }
      if ((*(int *)(param_1 + 0x19fc) != 500) || (*(int *)(param_1 + 0x1a00) != 0x19d)) {
        uVar8 = uVar8 + 1;
        param_2[2] = uVar8;
      }
      uVar21 = *(uint *)(iVar6 + (uVar8 >> 3));
      uVar21 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                uVar21 >> 0x18) << (uVar8 & 7)) >> 0x1a;
      iVar3 = (int)*(short *)(iVar7 + uVar21 * 4);
      iVar12 = (int)*(short *)(iVar7 + uVar21 * 4 + 2);
      iVar13 = iVar12;
      if (iVar12 < 0) {
        uVar8 = uVar8 + 6;
        uVar21 = *(uint *)(iVar6 + (uVar8 >> 3));
        iVar13 = iVar3 + (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                            (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << (uVar8 & 7)) >>
                         (iVar12 + 0x20U & 0xff));
        iVar3 = (int)*(short *)(iVar7 + iVar13 * 4);
        iVar13 = (int)*(short *)(iVar7 + iVar13 * 4 + 2);
        if (iVar13 < 0) {
          uVar8 = uVar8 - iVar12;
          uVar21 = *(uint *)(iVar6 + (uVar8 >> 3));
          iVar13 = iVar3 + (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                              (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << (uVar8 & 7)) >>
                           (iVar13 + 0x20U & 0xff));
          iVar3 = (int)*(short *)(iVar7 + iVar13 * 4);
          iVar13 = (int)*(short *)(iVar7 + iVar13 * 4 + 2);
        }
      }
      uVar8 = uVar8 + iVar13;
      param_2[2] = uVar8;
      uVar14 = 0;
      uVar18 = 0;
      if (iVar3 != 0) {
        uVar14 = uVar8 >> 3;
        uVar21 = uVar8 & 7;
        uVar8 = uVar8 + iVar3;
        uVar14 = *(uint *)(iVar6 + uVar14);
        uVar21 = (uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18) << uVar21;
        uVar14 = (int)~uVar21 >> 0x1f;
        uVar14 = ((uVar21 ^ uVar14) >> (0x20U - iVar3 & 0xff) ^ uVar14) - uVar14;
        uVar18 = (undefined2)uVar14;
      }
      uVar8 = uVar8 + 1;
      param_2[2] = uVar8;
      *puVar22 = uVar2;
      uVar21 = *(uint *)(param_1 + 0x19c0);
      uVar11 = uVar15 + 1;
      puVar22[1] = uVar14;
      *(undefined2 *)(param_1 + 0x19c4 + uVar15 * 4) = uVar16;
      *(undefined2 *)(param_1 + 0x19c6 + uVar15 * 4) = uVar18;
      if ((int)uVar21 <= (int)uVar11) break;
      puVar22 = puVar22 + 2;
      uVar15 = uVar11;
    }
    uVar2 = local_48[5];
    local_64 = local_48[1];
    uVar8 = local_48[2];
    local_6c = local_48[0];
    if (uVar11 != 4) {
      local_74 = local_48[4] + local_48[0];
      *(undefined2 *)(param_1 + uVar11 * 4 + 0x19c6) = 0;
      local_70 = local_48[1] + local_48[3];
      *(undefined2 *)(param_1 + (uVar15 + 0x671) * 4 + 4) = 0;
      if (uVar15 != 2) {
        iVar6 = uVar15 + 3;
        *(undefined2 *)(param_1 + (uVar15 + 2) * 4 + 0x19c6) = 0;
        *(undefined2 *)(param_1 + (uVar15 + 0x672) * 4 + 4) = 0;
        if (uVar15 != 1) goto LAB_00268622;
      }
      goto LAB_00268644;
    }
    local_74 = local_48[0] + local_48[4];
    local_70 = local_48[1] + local_48[3];
    if (iVar19 == 1) goto LAB_002687d8;
LAB_0026864c:
    uVar15 = 0;
    do {
      uVar15 = uVar15 + 1;
      local_78 = 1 << (uVar15 & 0xff);
    } while (local_78 < iVar19);
    local_60 = 0x10 << (uVar15 & 0xff);
    if (iVar10 != 1) goto LAB_0026866a;
LAB_002687ea:
    uVar14 = 0;
    local_4c = 0x10;
    iVar6 = iVar10;
  }
  if ((*(int *)(param_1 + 0x19fc) == 500) && (*(int *)(param_1 + 0x1a00) == 0x19d)) {
    iVar13 = iVar19 * iVar5 + local_6c + uVar8;
    local_58 = iVar10 * iVar5 + local_64 + uVar2;
  }
  else {
    iVar13 = local_6c + iVar19 * 2;
    iVar7 = iVar5 >> 1;
    local_6c = local_6c * iVar7;
    local_58 = iVar7 * (uVar2 + local_64 + iVar10 * 2);
    local_64 = local_64 * iVar7;
    iVar13 = iVar7 * (iVar13 + uVar8);
    local_70 = iVar7 * local_70;
    local_74 = iVar7 * local_74;
  }
  iVar3 = local_6c * iVar1 * (iVar19 - local_78) +
          (iVar13 * iVar1 + iVar19 * -0x10 << (uVar15 & 0xff));
  iVar7 = iVar19 >> 1;
  iVar13 = iVar7;
  if (iVar3 < 1) {
    iVar13 = -iVar7;
  }
  iVar13 = FUN_003e7d00(iVar3 + iVar13,iVar19);
  iVar3 = local_64 * iVar1;
  iVar12 = iVar3 * (iVar19 - local_78) + (local_70 * iVar1 << (uVar15 & 0xff));
  if (iVar12 < 1) {
    iVar7 = -iVar7;
  }
  iVar12 = FUN_003e7d00(iVar12 + iVar7,iVar19);
  iVar4 = (iVar10 - iVar6) * local_6c * iVar1 + (local_74 * iVar1 << (uVar14 & 0xff));
  iVar7 = iVar10 >> 1;
  iVar19 = iVar7;
  if (iVar4 < 1) {
    iVar19 = -iVar7;
  }
  iVar20 = (iVar10 - iVar6) * iVar3 + (local_58 * iVar1 + iVar10 * -0x10 << (uVar14 & 0xff));
  if (iVar20 < 1) {
    iVar7 = -iVar7;
  }
  switch(uVar21) {
  case 0:
    *(undefined4 *)(param_1 + 0x1630) = 0;
    *(undefined4 *)(param_1 + 0x162c) = 0;
    *(undefined4 *)(param_1 + 0x1628) = 0;
    *(undefined4 *)(param_1 + 0x163c) = 0;
    *(undefined4 *)(param_1 + 0x1638) = 0;
    *(int *)(param_1 + 0x1634) = iVar5;
    *(int *)(param_1 + 0x1640) = iVar5;
    *(undefined4 *)(param_1 + 0x19d8) = 0;
    *(undefined4 *)(param_1 + 0x19d4) = 0;
    uVar2 = uVar21;
    local_6c = uVar21;
    goto LAB_002689fa;
  case 1:
    uVar2 = local_6c & 1 | (int)local_6c >> 1;
    *(uint *)(param_1 + 0x162c) = uVar2;
    *(uint *)(param_1 + 0x1630) = local_64 & 1 | (int)local_64 >> 1;
    *(uint *)(param_1 + 0x1628) = local_64;
    *(int *)(param_1 + 0x1634) = iVar5;
    *(undefined4 *)(param_1 + 0x163c) = 0;
    *(undefined4 *)(param_1 + 0x1638) = 0;
    *(int *)(param_1 + 0x1640) = iVar5;
    *(undefined4 *)(param_1 + 0x19d8) = 0;
    *(undefined4 *)(param_1 + 0x19d4) = 0;
LAB_002689fa:
    uVar8 = 0;
    uVar14 = 0;
    iVar13 = iVar5;
    goto LAB_002689fe;
  case 2:
    iVar6 = iVar1 << (uVar15 & 0xff);
    iVar13 = (iVar13 + local_60) - iVar1 * local_6c;
    uVar14 = iVar9 + uVar15;
    iVar9 = iVar12 - iVar1 * local_64;
    *(int *)(param_1 + 0x1634) = iVar13;
    *(int *)(param_1 + 0x1638) = iVar3 - iVar12;
    *(int *)(param_1 + 0x163c) = iVar9;
    iVar1 = 1 << (uVar14 + 1 & 0xff);
    iVar7 = 1 << (uVar14 - 1 & 0xff);
    uVar11 = (local_6c << (uVar14 & 0xff)) + iVar7;
    uVar2 = ((iVar13 + (iVar3 - iVar12) + local_6c * iVar6 * 2) - local_60) + iVar1;
    *(uint *)(param_1 + 0x162c) = uVar2;
    *(uint *)(param_1 + 0x1630) = ((iVar13 + iVar9 + local_64 * iVar6 * 2) - local_60) + iVar1;
    *(uint *)(param_1 + 0x1624) = uVar11;
    uVar8 = uVar14 + 2;
    *(uint *)(param_1 + 0x1628) = (local_64 << (uVar14 & 0xff)) + iVar7;
    *(int *)(param_1 + 0x1640) = iVar13;
    *(uint *)(param_1 + 0x19d4) = uVar14;
    *(uint *)(param_1 + 0x19d8) = uVar8;
    break;
  case 3:
    uVar2 = uVar14;
    if ((int)uVar15 <= (int)uVar14) {
      uVar2 = uVar15;
    }
    iVar6 = iVar6 >> (uVar2 & 0xff);
    iVar17 = local_6c * -iVar1;
    uVar14 = (uVar14 + uVar15 + iVar9) - uVar2;
    iVar3 = local_64 * -iVar1;
    local_78 = local_78 >> (uVar2 & 0xff);
    iVar13 = iVar6 * (iVar13 + local_60 + iVar17);
    iVar9 = FUN_003e7d00(iVar4 + iVar19,iVar10);
    iVar19 = 1 << (uVar14 - 1 & 0xff);
    uVar11 = (local_6c << (uVar14 & 0xff)) + iVar19;
    *(uint *)(param_1 + 0x1624) = uVar11;
    iVar4 = local_78 * (iVar17 + iVar9);
    iVar9 = iVar6 * (iVar12 + iVar3);
    iVar7 = FUN_003e7d00(iVar20 + iVar7,iVar10);
    *(int *)(param_1 + 0x1634) = iVar13;
    iVar6 = iVar6 << (uVar15 & 0xff);
    local_78 = local_78 * (local_4c + iVar7 + iVar3);
    iVar7 = 1 << (uVar14 + 1 & 0xff);
    uVar2 = iVar13 + iVar4 + local_6c * iVar1 * iVar6 * 2 + iVar6 * -0x10 + iVar7;
    *(uint *)(param_1 + 0x1628) = (local_64 << (uVar14 & 0xff)) + iVar19;
    *(int *)(param_1 + 0x1638) = iVar4;
    *(int *)(param_1 + 0x163c) = iVar9;
    *(uint *)(param_1 + 0x162c) = uVar2;
    *(uint *)(param_1 + 0x1630) =
         iVar9 + local_78 + local_64 * iVar1 * iVar6 * 2 + iVar6 * -0x10 + iVar7;
    *(int *)(param_1 + 0x1640) = local_78;
    uVar8 = uVar14 + 2;
    *(uint *)(param_1 + 0x19d4) = uVar14;
    *(uint *)(param_1 + 0x19d8) = uVar8;
    break;
  default:
    iVar13 = *(int *)(param_1 + 0x1634);
    uVar14 = *(uint *)(param_1 + 0x19d4);
    uVar8 = *(uint *)(param_1 + 0x19d8);
    uVar11 = *(uint *)(param_1 + 0x1624);
    uVar2 = *(uint *)(param_1 + 0x162c);
    iVar9 = *(int *)(param_1 + 0x163c);
  }
  local_6c = uVar11;
  if (iVar5 << (uVar14 & 0xff) == iVar13) {
    if ((*(int *)(param_1 + 0x1638) == 0) && (iVar9 == 0)) {
LAB_002689fe:
      if (*(int *)(param_1 + 0x1640) == iVar13) {
        *(int *)(param_1 + 0x1624) = (int)local_6c >> (uVar14 & 0xff);
        *(int *)(param_1 + 0x162c) = (int)uVar2 >> (uVar8 & 0xff);
        *(int *)(param_1 + 0x1628) = *(int *)(param_1 + 0x1628) >> (uVar14 & 0xff);
        *(int *)(param_1 + 0x1634) = iVar5;
        *(int *)(param_1 + 0x1630) = *(int *)(param_1 + 0x1630) >> (uVar8 & 0xff);
        *(undefined4 *)(param_1 + 0x1638) = 0;
        *(undefined4 *)(param_1 + 0x163c) = 0;
        *(int *)(param_1 + 0x1640) = iVar5;
        *(undefined4 *)(param_1 + 0x19d4) = 0;
        *(undefined4 *)(param_1 + 0x19d8) = 0;
        *(undefined4 *)(param_1 + 0x1620) = 1;
        return 0;
      }
      iVar13 = *(int *)(param_1 + 0x1634);
      iVar9 = 0;
    }
    else {
      iVar13 = *(int *)(param_1 + 0x1634);
    }
  }
  uVar14 = 0x10 - uVar14;
  *(uint *)(param_1 + 0x1624) = local_6c << (uVar14 & 0xff);
  *(uint *)(param_1 + 0x162c) = uVar2 << (0x10 - uVar8 & 0xff);
  *(int *)(param_1 + 0x1634) = iVar13 << (uVar14 & 0xff);
  *(int *)(param_1 + 0x163c) = iVar9 << (uVar14 & 0xff);
  *(undefined4 *)(param_1 + 0x19d4) = 0x10;
  *(int *)(param_1 + 0x1630) = *(int *)(param_1 + 0x1630) << (0x10 - uVar8 & 0xff);
  *(int *)(param_1 + 0x1638) = *(int *)(param_1 + 0x1638) << (uVar14 & 0xff);
  *(int *)(param_1 + 0x1628) = *(int *)(param_1 + 0x1628) << (uVar14 & 0xff);
  *(int *)(param_1 + 0x1640) = *(int *)(param_1 + 0x1640) << (uVar14 & 0xff);
  *(undefined4 *)(param_1 + 0x19d8) = 0x10;
  *(uint *)(param_1 + 0x1620) = uVar21;
  return 0;
}
