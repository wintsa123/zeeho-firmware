// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0，操作全局量 LAB_000732ec、LAB_000731e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000719dc
// 地址：0x719dc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_000719dc(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  int *piVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  int iVar47;
  uint uVar48;
  uint uVar49;
  int iVar50;
  uint uVar51;
  int iVar52;
  uint uVar53;
  int iVar54;
  uint uVar55;
  int iVar56;
  int iVar57;
  uint uVar58;
  uint uVar59;
  int iVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  bool bVar64;
  uint local_110;
  uint local_10c;
  uint *local_108;
  uint local_100;
  uint local_fc;
  int local_f8;
  uint *local_ec;
  uint *local_e8;
  uint *local_e4;
  uint *local_e0;
  uint *local_dc;
  uint local_8c;
  uint local_88;
  int *local_58;
  int local_3c;
  int *local_34;

  piVar43 = (int *)*param_2;
  local_34 = (int *)param_2[1];
  iVar27 = param_2[2];
  iVar47 = piVar43[0x12];
  local_58 = piVar43;
  iVar4 = FUN_0007cfe0(iVar47 * param_3,param_4);
  local_3c = iVar4;
  iVar5 = FUN_0007cfe0(iVar47 + iVar47 * param_3,param_4);
  iVar18 = local_34[8];
  if (iVar5 <= iVar4) {
    return 0;
  }
  iVar4 = *local_34;
  iVar22 = iVar18 >> 2;
  iVar30 = piVar43[0x11];
  iVar23 = iVar22 + 1;
  iVar13 = *piVar43;
  while( true ) {
    uVar61 = piVar43[8] & 0xfffffffc;
    iVar6 = local_3c * piVar43[8];
    local_108 = (uint *)(iVar4 + local_3c * iVar18 * 2);
    iVar24 = iVar6 + -8 + iVar13;
    iVar18 = iVar24 - uVar61;
    iVar31 = iVar24 + uVar61;
    if (local_3c < 2) {
      iVar21 = iVar18;
      if (local_3c == 0) {
        iVar18 = iVar24;
        iVar21 = iVar24;
      }
    }
    else {
      iVar21 = iVar18 - uVar61;
    }
    if (local_3c < iVar47 + -2) {
      iVar50 = iVar31;
      iVar56 = iVar31 + uVar61;
    }
    else {
      iVar50 = iVar24;
      iVar56 = iVar24;
      if (iVar47 + -1 != local_3c) {
        iVar50 = iVar31;
        iVar56 = iVar31;
      }
    }
    if (0 < iVar30) break;
LAB_000732ec:
    local_3c = local_3c + 1;
    if (iVar5 == local_3c) {
      return 0;
    }
    iVar18 = local_34[8];
    iVar47 = local_58[0x12];
    piVar43 = local_58;
  }
  local_110 = *(uint *)(iVar24 + 8);
  iVar47 = 2;
  local_e0 = (uint *)(iVar13 + iVar6);
  local_ec = (uint *)(iVar21 + 8);
  local_8c = *local_ec;
  local_f8 = 0;
  local_dc = (uint *)(iVar18 + 8);
  local_fc = *local_dc;
  local_e4 = (uint *)(iVar50 + 8);
  local_10c = *local_e4;
  local_e8 = (uint *)(iVar56 + 8);
  local_88 = *local_e8;
  do {
    iVar18 = iVar47;
    if (1 < local_f8) {
      iVar18 = iVar47 + -1;
    }
    if (iVar30 + -1 == local_f8) {
      iVar6 = 8;
      iVar24 = 3;
    }
    else {
      iVar6 = 0xc;
      iVar24 = 4;
    }
    uVar61 = *(uint *)((int)local_e0 + iVar6 + -8);
    if (iVar30 + -2 <= local_f8) {
      iVar24 = iVar24 + -1;
    }
    uVar32 = local_dc[iVar24 + -2];
    uVar33 = local_e0[iVar24 + -2];
    uVar19 = local_e4[iVar24 + -2];
    uVar34 = *(uint *)((int)local_ec + iVar6 + -8);
    uVar36 = local_ec[iVar47 + -2];
    uVar37 = *(uint *)((int)local_dc + iVar6 + -8);
    uVar38 = *(uint *)((int)local_e4 + iVar6 + -8);
    uVar28 = *(uint *)((int)local_e8 + iVar6 + -8);
    uVar39 = local_e8[iVar47 + -2];
    uVar40 = local_dc[iVar47 + -2];
    uVar14 = local_dc[iVar18 + -2];
    uVar41 = local_e4[iVar47 + -2];
    local_100 = local_e0[iVar47 + -2];
    uVar7 = local_e0[iVar18 + -2];
    uVar44 = local_e4[iVar18 + -2];
    local_108[iVar23] = local_110;
    local_108[iVar22] = local_110;
    local_108[1] = local_110;
    *local_108 = local_110;
    if (local_110 != local_10c && local_110 != uVar61) {
      uVar45 = *(uint *)(iVar27 + (local_10c & 0xffffff) * 4);
      uVar8 = *(uint *)(iVar27 + (local_fc & 0xffffff) * 4);
      uVar53 = *(uint *)(iVar27 + (uVar61 & 0xffffff) * 4);
      uVar55 = *(uint *)(iVar27 + (uVar28 & 0xffffff) * 4);
      uVar48 = uVar53 & 0xff00;
      uVar28 = uVar45 & 0xff00;
      uVar9 = *(uint *)(iVar27 + (local_110 & 0xffffff) * 4);
      uVar42 = *(uint *)(iVar27 + (uVar38 & 0xffffff) * 4);
      uVar51 = *(uint *)(iVar27 + (local_100 & 0xffffff) * 4);
      uVar25 = *(uint *)(iVar27 + (local_88 & 0xffffff) * 4);
      uVar49 = *(uint *)(iVar27 + (uVar37 & 0xffffff) * 4);
      uVar62 = uVar9 & 0xff00;
      uVar63 = uVar42 & 0xff00;
      uVar15 = *(uint *)(iVar27 + (uVar41 & 0xffffff) * 4);
      uVar20 = *(uint *)(iVar27 + (uVar19 & 0xffffff) * 4);
      uVar19 = uVar9 & 0xff0000;
      uVar10 = uVar42 & 0xff0000;
      uVar58 = uVar45 & 0xff0000;
      uVar45 = uVar45 & 0xff;
      iVar47 = uVar63 - (uVar25 & 0xff00);
      uVar59 = uVar53 & 0xff0000;
      uVar46 = *(uint *)(iVar27 + (uVar33 & 0xffffff) * 4);
      iVar18 = uVar28 - (uVar55 & 0xff00);
      uVar53 = uVar53 & 0xff;
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      iVar30 = uVar48 - (uVar8 & 0xff00);
      iVar6 = uVar62 - (uVar49 & 0xff00);
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      iVar24 = uVar58 - (uVar55 & 0xff0000);
      iVar31 = uVar59 - (uVar8 & 0xff0000);
      uVar9 = uVar9 & 0xff;
      uVar42 = uVar42 & 0xff;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar21 = uVar28 - (uVar51 & 0xff00);
      if (iVar47 < 0) {
        iVar47 = -iVar47;
      }
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      if (iVar31 < 0) {
        iVar31 = -iVar31;
      }
      iVar50 = uVar10 - (uVar25 & 0xff0000);
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar56 = uVar45 - (uVar55 & 0xff);
      if (iVar50 < 0) {
        iVar50 = -iVar50;
      }
      iVar11 = uVar53 - (uVar8 & 0xff);
      iVar35 = uVar58 - (uVar51 & 0xff0000);
      if (iVar56 < 0) {
        iVar56 = -iVar56;
      }
      iVar26 = uVar42 - (uVar25 & 0xff);
      iVar29 = uVar62 - uVar63;
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar16 = uVar19 - (uVar49 & 0xff0000);
      if (iVar26 < 0) {
        iVar26 = -iVar26;
      }
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      iVar11 = (iVar30 >> 8) + (iVar31 >> 0x10) + iVar11;
      iVar56 = (iVar18 >> 8) + (iVar24 >> 0x10) + iVar56;
      iVar18 = uVar19 - uVar10;
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      iVar24 = uVar62 - (uVar15 & 0xff00);
      iVar30 = uVar45 - (uVar51 & 0xff);
      iVar31 = uVar48 - (uVar20 & 0xff00);
      iVar54 = uVar28 - uVar48;
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      iVar12 = uVar9 - uVar42;
      if (iVar31 < 0) {
        iVar31 = -iVar31;
      }
      if (iVar54 < 0) {
        iVar54 = -iVar54;
      }
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      iVar12 = (iVar29 >> 8) + (iVar18 >> 0x10) + iVar12;
      iVar18 = uVar59 - (uVar20 & 0xff0000);
      iVar29 = uVar53 - (uVar20 & 0xff);
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      iVar30 = (iVar21 >> 8) + (iVar35 >> 0x10) + iVar30;
      iVar21 = uVar63 - (uVar46 & 0xff00);
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar35 = uVar19 - (uVar15 & 0xff0000);
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      iVar29 = (iVar31 >> 8) + (iVar18 >> 0x10) + iVar29;
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar18 = uVar9 - (uVar49 & 0xff);
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      iVar31 = uVar58 - uVar59;
      iVar18 = (iVar6 >> 8) + (iVar16 >> 0x10) + iVar18;
      iVar6 = uVar10 - (uVar46 & 0xff0000);
      if (iVar31 < 0) {
        iVar31 = -iVar31;
      }
      iVar16 = uVar42 - (uVar46 & 0xff);
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar52 = uVar9 - (uVar15 & 0xff);
      iVar17 = uVar45 - uVar53;
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      iVar52 = iVar52 + (iVar24 >> 8) + (iVar35 >> 0x10);
      if (iVar17 < 0) {
        iVar17 = -iVar17;
      }
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      uVar10 = iVar11 + iVar56 + iVar30 + iVar12 * 4 + iVar29;
      uVar8 = (iVar21 >> 8) + (iVar6 >> 0x10) + iVar16 +
              (iVar47 >> 8) + (iVar50 >> 0x10) + iVar26 + iVar18 + iVar52 +
              ((iVar54 >> 8) + (iVar31 >> 0x10) + iVar17) * 4;
      if (uVar8 < uVar10) {
        if (0x9a < iVar30) {
          iVar30 = iVar11;
        }
        if ((iVar30 < 0x9b) && (iVar29 < 0x9b || (0x9a < iVar12 || iVar56 < 0x9b))) {
          if (0x9a < iVar52) {
            iVar52 = iVar18;
          }
          if (0x9a < iVar52) goto LAB_000731e0;
        }
        iVar18 = uVar48 - (uVar15 & 0xff00);
        iVar47 = uVar28 - (uVar49 & 0xff00);
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar30 = uVar59 - (uVar15 & 0xff0000);
        if (iVar47 < 0) {
          iVar47 = -iVar47;
        }
        iVar6 = uVar58 - (uVar49 & 0xff0000);
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        iVar24 = uVar53 - (uVar15 & 0xff);
        iVar31 = uVar45 - (uVar49 & 0xff);
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        uVar10 = (iVar18 >> 8) + (iVar30 >> 0x10) + iVar24;
        uVar8 = (iVar47 >> 8) + (iVar6 >> 0x10) + iVar31;
        if (uVar8 < uVar10 * 2) {
          bVar3 = false;
        }
        else if (local_110 == uVar41 || local_100 == uVar41) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        bVar64 = uVar10 < uVar8 * 2;
        if (bVar64) {
          bVar2 = false;
        }
        else {
          bVar2 = (bool)((local_110 != uVar37 && uVar37 != local_fc) & bVar3);
        }
        iVar18 = uVar62 - uVar28;
        iVar47 = uVar62 - uVar48;
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar30 = uVar19 - uVar58;
        if (iVar47 < 0) {
          iVar47 = -iVar47;
        }
        iVar6 = uVar19 - uVar59;
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        iVar24 = uVar9 - uVar45;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        iVar31 = uVar9 - uVar53;
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        uVar19 = uVar61;
        if ((uint)((iVar18 >> 8) + (iVar30 >> 0x10) + iVar24) <
            (uint)((iVar47 >> 8) + (iVar6 >> 0x10) + iVar31)) {
          uVar19 = local_10c;
        }
        if (bVar2) {
          uVar8 = local_108[iVar23] & 0xff00ff;
          uVar28 = local_108[iVar23] & 0xff00;
          local_108[iVar23] =
               uVar8 + (((uVar19 & 0xff00ff) - uVar8) * 7 >> 3) & 0xff00ff |
               uVar28 + (((uVar19 & 0xff00) - uVar28) * 7 >> 3) & 0xff00;
          uVar8 = local_108[iVar22] & 0xff00ff;
          uVar28 = local_108[iVar22] & 0xff00;
          uVar19 = uVar8 + ((uVar19 & 0xff00ff) - uVar8 >> 2) & 0xff00ff |
                   uVar28 + ((uVar19 & 0xff00) - uVar28 >> 2) & 0xff00;
          local_108[iVar22] = uVar19;
          local_108[1] = uVar19;
        }
        else if (bVar3) {
          uVar8 = local_108[iVar23] & 0xff00ff;
          uVar28 = local_108[iVar23] & 0xff00;
          local_108[iVar23] =
               uVar8 + (((uVar19 & 0xff00ff) - uVar8) * 3 >> 2) & 0xff00ff |
               uVar28 + (((uVar19 & 0xff00) - uVar28) * 3 >> 2) & 0xff00;
          uVar8 = local_108[iVar22] & 0xff00ff;
          uVar28 = local_108[iVar22] & 0xff00;
          local_108[iVar22] =
               uVar8 + ((uVar19 & 0xff00ff) - uVar8 >> 2) & 0xff00ff |
               uVar28 + ((uVar19 & 0xff00) - uVar28 >> 2) & 0xff00;
        }
        else if (bVar64 || (local_110 == uVar37 || uVar37 == local_fc)) {
          local_108[iVar23] = (uVar19 >> 1 & 0x7f7f7f) + (local_108[iVar23] >> 1 & 0x7f7f7f);
        }
        else {
          uVar8 = local_108[iVar23] & 0xff00ff;
          uVar28 = local_108[iVar23] & 0xff00;
          local_108[iVar23] =
               uVar8 + (((uVar19 & 0xff00ff) - uVar8) * 3 >> 2) & 0xff00ff |
               uVar28 + (((uVar19 & 0xff00) - uVar28) * 3 >> 2) & 0xff00;
          uVar8 = local_108[1] & 0xff00ff;
          uVar28 = local_108[1] & 0xff00;
          local_108[1] = uVar8 + ((uVar19 & 0xff00ff) - uVar8 >> 2) & 0xff00ff |
                         uVar28 + ((uVar19 & 0xff00) - uVar28 >> 2) & 0xff00;
        }
      }
      else if (uVar8 == uVar10) {
LAB_000731e0:
        iVar18 = uVar62 - uVar28;
        iVar47 = uVar62 - uVar48;
        iVar30 = uVar19 - uVar58;
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar6 = uVar19 - uVar59;
        if (iVar47 < 0) {
          iVar47 = -iVar47;
        }
        iVar24 = uVar9 - uVar45;
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        iVar31 = uVar9 - uVar53;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        if ((uint)((iVar18 >> 8) + (iVar30 >> 0x10) + iVar24) <
            (uint)((iVar47 >> 8) + (iVar6 >> 0x10) + iVar31)) {
          uVar19 = local_10c;
        }
        else {
          uVar19 = uVar61;
        }
        local_108[iVar23] = (local_108[iVar23] >> 1 & 0x7f7f7f) + (uVar19 >> 1 & 0x7f7f7f);
      }
    }
    if (local_110 != uVar61 && local_110 != local_fc) {
      uVar15 = *(uint *)(iVar27 + (local_fc & 0xffffff) * 4);
      uVar19 = *(uint *)(iVar27 + (local_10c & 0xffffff) * 4);
      uVar20 = *(uint *)(iVar27 + (uVar61 & 0xffffff) * 4);
      uVar28 = uVar15 & 0xff00;
      uVar8 = *(uint *)(iVar27 + (local_110 & 0xffffff) * 4);
      uVar49 = *(uint *)(iVar27 + (uVar34 & 0xffffff) * 4);
      uVar34 = *(uint *)(iVar27 + (local_8c & 0xffffff) * 4);
      uVar55 = uVar20 & 0xff00;
      uVar58 = *(uint *)(iVar27 + (uVar38 & 0xffffff) * 4);
      uVar51 = uVar8 & 0xff00;
      uVar42 = *(uint *)(iVar27 + (uVar37 & 0xffffff) * 4);
      uVar48 = uVar42 & 0xff00;
      uVar46 = *(uint *)(iVar27 + (local_100 & 0xffffff) * 4);
      uVar45 = *(uint *)(iVar27 + (uVar32 & 0xffffff) * 4);
      uVar25 = uVar20 & 0xff0000;
      uVar33 = *(uint *)(iVar27 + (uVar33 & 0xffffff) * 4);
      uVar32 = *(uint *)(iVar27 + (uVar40 & 0xffffff) * 4);
      uVar53 = uVar15 & 0xff0000;
      uVar9 = uVar8 & 0xff0000;
      uVar10 = uVar42 & 0xff0000;
      uVar42 = uVar42 & 0xff;
      iVar47 = uVar51 - (uVar58 & 0xff00);
      uVar15 = uVar15 & 0xff;
      iVar18 = uVar28 - (uVar49 & 0xff00);
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      iVar30 = uVar55 - (uVar19 & 0xff00);
      iVar6 = uVar48 - (uVar34 & 0xff00);
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      uVar20 = uVar20 & 0xff;
      iVar24 = uVar53 - (uVar49 & 0xff0000);
      if (iVar47 < 0) {
        iVar47 = -iVar47;
      }
      iVar31 = uVar28 - (uVar46 & 0xff00);
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar21 = uVar25 - (uVar19 & 0xff0000);
      uVar8 = uVar8 & 0xff;
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      iVar50 = uVar10 - (uVar34 & 0xff0000);
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar11 = uVar20 - (uVar19 & 0xff);
      iVar56 = uVar15 - (uVar49 & 0xff);
      if (iVar31 < 0) {
        iVar31 = -iVar31;
      }
      iVar35 = uVar53 - (uVar46 & 0xff0000);
      if (iVar50 < 0) {
        iVar50 = -iVar50;
      }
      iVar26 = uVar15 - (uVar46 & 0xff);
      if (iVar56 < 0) {
        iVar56 = -iVar56;
      }
      iVar29 = uVar42 - (uVar34 & 0xff);
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      iVar16 = uVar51 - uVar48;
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar54 = uVar9 - (uVar58 & 0xff0000);
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      iVar11 = (iVar30 >> 8) + (iVar21 >> 0x10) + iVar11;
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      if (iVar54 < 0) {
        iVar54 = -iVar54;
      }
      iVar30 = uVar9 - uVar10;
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      iVar21 = uVar51 - (uVar32 & 0xff00);
      iVar56 = (iVar18 >> 8) + (iVar24 >> 0x10) + iVar56;
      iVar18 = uVar55 - (uVar45 & 0xff00);
      iVar24 = uVar55 - uVar28;
      if (iVar26 < 0) {
        iVar26 = -iVar26;
      }
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      iVar12 = uVar8 - uVar42;
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      iVar26 = (iVar31 >> 8) + (iVar35 >> 0x10) + iVar26;
      iVar12 = (iVar16 >> 8) + (iVar30 >> 0x10) + iVar12;
      iVar30 = uVar25 - (uVar45 & 0xff0000);
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      iVar35 = uVar20 - (uVar45 & 0xff);
      iVar31 = uVar48 - (uVar33 & 0xff00);
      iVar16 = uVar9 - (uVar32 & 0xff0000);
      if (iVar31 < 0) {
        iVar31 = -iVar31;
      }
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar35 = (iVar18 >> 8) + (iVar30 >> 0x10) + iVar35;
      uVar19 = iVar56 + iVar11 + iVar26 + iVar12 * 4 + iVar35;
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      iVar18 = uVar8 - (uVar58 & 0xff);
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      iVar30 = uVar10 - (uVar33 & 0xff0000);
      iVar18 = (iVar47 >> 8) + (iVar54 >> 0x10) + iVar18;
      iVar54 = uVar42 - (uVar33 & 0xff);
      iVar47 = uVar25 - uVar53;
      if (iVar47 < 0) {
        iVar47 = -iVar47;
      }
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      iVar52 = uVar8 - (uVar32 & 0xff);
      iVar17 = uVar20 - uVar15;
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      iVar52 = (iVar21 >> 8) + (iVar16 >> 0x10) + iVar52;
      if (iVar17 < 0) {
        iVar17 = -iVar17;
      }
      if (iVar54 < 0) {
        iVar54 = -iVar54;
      }
      uVar33 = (iVar31 >> 8) + (iVar30 >> 0x10) + iVar54 +
               (iVar6 >> 8) + (iVar50 >> 0x10) + iVar29 + iVar18 + iVar52 +
               ((iVar24 >> 8) + (iVar47 >> 0x10) + iVar17) * 4;
      if (uVar33 < uVar19) {
        if (0x9a < iVar26) {
          iVar26 = iVar11;
        }
        if ((iVar26 < 0x9b) && (iVar35 < 0x9b || (iVar56 < 0x9b || 0x9a < iVar12))) {
          if (0x9a < iVar52) {
            iVar52 = iVar18;
          }
          if (0x9a < iVar52) goto LAB_0007315c;
        }
        iVar18 = uVar28 - (uVar58 & 0xff00);
        iVar47 = uVar55 - (uVar32 & 0xff00);
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar30 = uVar53 - (uVar58 & 0xff0000);
        if (iVar47 < 0) {
          iVar47 = -iVar47;
        }
        iVar6 = uVar25 - (uVar32 & 0xff0000);
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        iVar24 = uVar15 - (uVar58 & 0xff);
        iVar31 = uVar20 - (uVar32 & 0xff);
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        uVar19 = (iVar18 >> 8) + (iVar30 >> 0x10) + iVar24;
        uVar32 = (iVar47 >> 8) + (iVar6 >> 0x10) + iVar31;
        if (uVar32 < uVar19 * 2) {
          bVar3 = false;
        }
        else if (local_110 == uVar38 || uVar38 == local_10c) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        bVar64 = uVar19 < uVar32 * 2;
        if (bVar64) {
          bVar2 = false;
        }
        else {
          bVar2 = (bool)(bVar3 & (local_110 != uVar40 && uVar40 != local_100));
        }
        iVar18 = uVar51 - uVar55;
        iVar47 = uVar51 - uVar28;
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar30 = uVar9 - uVar25;
        if (iVar47 < 0) {
          iVar47 = -iVar47;
        }
        iVar6 = uVar9 - uVar53;
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        iVar24 = uVar8 - uVar20;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        iVar31 = uVar8 - uVar15;
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        uVar19 = local_fc;
        if ((uint)((iVar18 >> 8) + (iVar30 >> 0x10) + iVar24) <
            (uint)((iVar47 >> 8) + (iVar6 >> 0x10) + iVar31)) {
          uVar19 = uVar61;
        }
        if (bVar2) {
          uVar32 = local_108[1] & 0xff00ff;
          uVar28 = local_108[1] & 0xff00;
          local_108[1] = uVar28 + (((uVar19 & 0xff00) - uVar28) * 7 >> 3) & 0xff00 |
                         uVar32 + (((uVar19 & 0xff00ff) - uVar32) * 7 >> 3) & 0xff00ff;
          uVar28 = local_108[iVar23] & 0xff00ff;
          uVar32 = local_108[iVar23] & 0xff00;
          uVar19 = uVar28 + ((uVar19 & 0xff00ff) - uVar28 >> 2) & 0xff00ff |
                   uVar32 + ((uVar19 & 0xff00) - uVar32 >> 2) & 0xff00;
          local_108[iVar23] = uVar19;
          *local_108 = uVar19;
        }
        else if (bVar3) {
          uVar32 = local_108[1] & 0xff00ff;
          uVar28 = local_108[1] & 0xff00;
          local_108[1] = uVar32 + (((uVar19 & 0xff00ff) - uVar32) * 3 >> 2) & 0xff00ff |
                         uVar28 + (((uVar19 & 0xff00) - uVar28) * 3 >> 2) & 0xff00;
          uVar32 = local_108[iVar23] & 0xff00ff;
          uVar28 = local_108[iVar23] & 0xff00;
          local_108[iVar23] =
               uVar32 + ((uVar19 & 0xff00ff) - uVar32 >> 2) & 0xff00ff |
               uVar28 + ((uVar19 & 0xff00) - uVar28 >> 2) & 0xff00;
        }
        else {
          uVar28 = local_108[1];
          if (bVar64 || (local_110 == uVar40 || uVar40 == local_100)) {
            local_108[1] = (uVar28 >> 1 & 0x7f7f7f) + (uVar19 >> 1 & 0x7f7f7f);
          }
          else {
            uVar32 = *local_108 & 0xff00ff;
            uVar33 = *local_108 & 0xff00;
            *local_108 = uVar33 + ((uVar19 & 0xff00) - uVar33 >> 2) & 0xff00 |
                         uVar32 + ((uVar19 & 0xff00ff) - uVar32 >> 2) & 0xff00ff;
            local_108[1] = (uVar28 & 0xff00ff) +
                           (((uVar19 & 0xff00ff) - (uVar28 & 0xff00ff)) * 3 >> 2) & 0xff00ff |
                           (uVar28 & 0xff00) + (((uVar19 & 0xff00) - (uVar28 & 0xff00)) * 3 >> 2) &
                           0xff00;
          }
        }
      }
      else if (uVar33 == uVar19) {
LAB_0007315c:
        iVar18 = uVar51 - uVar55;
        iVar47 = uVar51 - uVar28;
        iVar30 = uVar9 - uVar25;
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar6 = uVar9 - uVar53;
        if (iVar47 < 0) {
          iVar47 = -iVar47;
        }
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        iVar24 = uVar8 - uVar20;
        iVar31 = uVar8 - uVar15;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        if ((uint)((iVar18 >> 8) + (iVar30 >> 0x10) + iVar24) <
            (uint)((iVar47 >> 8) + (iVar6 >> 0x10) + iVar31)) {
          uVar19 = uVar61;
        }
        else {
          uVar19 = local_fc;
        }
        local_108[1] = (local_108[1] >> 1 & 0x7f7f7f) + (uVar19 >> 1 & 0x7f7f7f);
      }
    }
    if (local_110 != local_fc && local_110 != local_100) {
      uVar19 = *(uint *)(iVar27 + (local_8c & 0xffffff) * 4);
      uVar34 = *(uint *)(iVar27 + (uVar40 & 0xffffff) * 4);
      uVar36 = *(uint *)(iVar27 + (uVar36 & 0xffffff) * 4);
      uVar45 = uVar34 & 0xff0000;
      uVar28 = *(uint *)(iVar27 + (local_110 & 0xffffff) * 4);
      uVar25 = *(uint *)(iVar27 + (uVar41 & 0xffffff) * 4);
      uVar32 = *(uint *)(iVar27 + (local_10c & 0xffffff) * 4);
      uVar20 = *(uint *)(iVar27 + (local_fc & 0xffffff) * 4);
      uVar10 = uVar34 & 0xff00;
      uVar42 = *(uint *)(iVar27 + (local_100 & 0xffffff) * 4);
      uVar34 = uVar34 & 0xff;
      uVar33 = *(uint *)(iVar27 + (uVar14 & 0xffffff) * 4);
      uVar8 = uVar20 & 0xff00;
      uVar14 = uVar28 & 0xff00;
      uVar9 = *(uint *)(iVar27 + (uVar7 & 0xffffff) * 4);
      uVar15 = uVar42 & 0xff00;
      iVar18 = uVar10 - (uVar19 & 0xff00);
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      iVar6 = uVar8 - (uVar36 & 0xff00);
      iVar30 = uVar8 - uVar15;
      iVar47 = uVar14 - (uVar25 & 0xff00);
      uVar46 = uVar28 & 0xff0000;
      uVar48 = uVar20 & 0xff0000;
      iVar24 = uVar15 - (uVar32 & 0xff00);
      if (iVar47 < 0) {
        iVar47 = -iVar47;
      }
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      uVar49 = *(uint *)(iVar27 + (uVar37 & 0xffffff) * 4);
      uVar51 = uVar42 & 0xff0000;
      uVar28 = uVar28 & 0xff;
      iVar31 = uVar45 - (uVar19 & 0xff0000);
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      if (iVar31 < 0) {
        iVar31 = -iVar31;
      }
      uVar20 = uVar20 & 0xff;
      uVar53 = *(uint *)(iVar27 + (uVar61 & 0xffffff) * 4);
      uVar42 = uVar42 & 0xff;
      iVar56 = uVar34 - (uVar19 & 0xff);
      iVar21 = uVar14 - uVar10;
      iVar50 = uVar48 - (uVar36 & 0xff0000);
      iVar11 = uVar20 - (uVar36 & 0xff);
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar35 = uVar51 - (uVar32 & 0xff0000);
      if (iVar50 < 0) {
        iVar50 = -iVar50;
      }
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      if (iVar56 < 0) {
        iVar56 = -iVar56;
      }
      iVar26 = uVar42 - (uVar32 & 0xff);
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      iVar11 = (iVar6 >> 8) + (iVar50 >> 0x10) + iVar11;
      iVar6 = uVar46 - (uVar25 & 0xff0000);
      if (iVar26 < 0) {
        iVar26 = -iVar26;
      }
      iVar50 = uVar28 - (uVar25 & 0xff);
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar29 = uVar48 - uVar51;
      iVar16 = uVar10 - (uVar9 & 0xff00);
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      if (iVar50 < 0) {
        iVar50 = -iVar50;
      }
      iVar50 = (iVar47 >> 8) + (iVar6 >> 0x10) + iVar50;
      uVar19 = (int)(uVar46 - uVar45) >> 0x1f;
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      iVar47 = uVar20 - uVar42;
      if (iVar47 < 0) {
        iVar47 = -iVar47;
      }
      iVar6 = uVar15 - (uVar33 & 0xff00);
      uVar36 = uVar45 - (uVar9 & 0xff0000);
      uVar32 = (int)uVar36 >> 0x1f;
      iVar12 = uVar34 - (uVar9 & 0xff);
      iVar54 = uVar28 - uVar34;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar26 = (iVar24 >> 8) + (iVar35 >> 0x10) + iVar26;
      if (iVar54 < 0) {
        iVar54 = -iVar54;
      }
      iVar54 = (iVar21 >> 8) + ((int)((uVar46 - uVar45 ^ uVar19) - uVar19) >> 0x10) + iVar54;
      iVar21 = uVar8 - (uVar53 & 0xff00);
      iVar35 = uVar42 - (uVar33 & 0xff);
      iVar24 = uVar51 - (uVar33 & 0xff0000);
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      iVar52 = uVar14 - (uVar49 & 0xff00);
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar17 = uVar48 - (uVar53 & 0xff0000);
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      iVar57 = uVar20 - (uVar53 & 0xff);
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      if (iVar17 < 0) {
        iVar17 = -iVar17;
      }
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar60 = uVar46 - (uVar49 & 0xff0000);
      iVar35 = (iVar6 >> 8) + (iVar24 >> 0x10) + iVar35;
      iVar6 = uVar28 - (uVar49 & 0xff);
      if (iVar60 < 0) {
        iVar60 = -iVar60;
      }
      if (iVar57 < 0) {
        iVar57 = -iVar57;
      }
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar6 = (iVar52 >> 8) + (iVar60 >> 0x10) + iVar6;
      iVar57 = (iVar21 >> 8) + (iVar17 >> 0x10) + iVar57;
      uVar32 = (iVar18 >> 8) + (iVar31 >> 0x10) + iVar56 + iVar50 +
               ((iVar30 >> 8) + (iVar29 >> 0x10) + iVar47) * 4 +
               (iVar16 >> 8) + ((int)((uVar36 ^ uVar32) - uVar32) >> 0x10) + iVar12 + iVar6;
      uVar19 = iVar11 + iVar26 + iVar54 * 4 + iVar35 + iVar57;
      if (uVar32 < uVar19) {
        if (0x9a < iVar57) {
          iVar57 = iVar26;
        }
        if ((iVar57 < 0x9b) && (iVar35 < 0x9b || (0x9a < iVar54 || iVar11 < 0x9b))) {
          if (0x9a < iVar50) {
            iVar50 = iVar6;
          }
          if (0x9a < iVar50) goto LAB_000730d6;
        }
        iVar18 = uVar15 - (uVar49 & 0xff00);
        iVar47 = uVar8 - (uVar25 & 0xff00);
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar30 = uVar51 - (uVar49 & 0xff0000);
        if (iVar47 < 0) {
          iVar47 = -iVar47;
        }
        iVar6 = uVar48 - (uVar25 & 0xff0000);
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        iVar24 = uVar42 - (uVar49 & 0xff);
        iVar31 = uVar20 - (uVar25 & 0xff);
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        uVar32 = (iVar18 >> 8) + (iVar30 >> 0x10) + iVar24;
        uVar19 = (iVar47 >> 8) + (iVar6 >> 0x10) + iVar31;
        if (uVar19 < uVar32 * 2) {
          bVar3 = false;
        }
        else if (local_110 == uVar37 || uVar37 == uVar61) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        bVar64 = uVar32 < uVar19 * 2;
        if (bVar64) {
          bVar2 = false;
        }
        else {
          bVar2 = (bool)(bVar3 & (local_110 != uVar41 && uVar41 != local_10c));
        }
        iVar18 = uVar14 - uVar8;
        iVar47 = uVar14 - uVar15;
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar30 = uVar46 - uVar48;
        if (iVar47 < 0) {
          iVar47 = -iVar47;
        }
        iVar6 = uVar46 - uVar51;
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        iVar24 = uVar28 - uVar20;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        iVar31 = uVar28 - uVar42;
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        puVar1 = &local_100;
        if ((uint)((iVar18 >> 8) + (iVar30 >> 0x10) + iVar24) <
            (uint)((iVar47 >> 8) + (iVar6 >> 0x10) + iVar31)) {
          puVar1 = &local_fc;
        }
        uVar14 = *puVar1;
        if (bVar2) {
          uVar28 = *local_108 & 0xff00ff;
          uVar32 = *local_108 & 0xff00;
          uVar19 = local_108[1] & 0xff00ff;
          uVar33 = local_108[1] & 0xff00;
          uVar19 = uVar33 + ((uVar14 & 0xff00) - uVar33 >> 2) & 0xff00 |
                   uVar19 + ((uVar14 & 0xff00ff) - uVar19 >> 2) & 0xff00ff;
          *local_108 = uVar28 + (((uVar14 & 0xff00ff) - uVar28) * 7 >> 3) & 0xff00ff |
                       uVar32 + (((uVar14 & 0xff00) - uVar32) * 7 >> 3) & 0xff00;
          local_108[1] = uVar19;
          local_108[iVar22] = uVar19;
        }
        else if (bVar3) {
          uVar19 = *local_108 & 0xff00ff;
          uVar32 = *local_108 & 0xff00;
          uVar28 = local_108[1] & 0xff00ff;
          uVar33 = local_108[1] & 0xff00;
          *local_108 = uVar19 + (((uVar14 & 0xff00ff) - uVar19) * 3 >> 2) & 0xff00ff |
                       uVar32 + (((uVar14 & 0xff00) - uVar32) * 3 >> 2) & 0xff00;
          local_108[1] = uVar28 + ((uVar14 & 0xff00ff) - uVar28 >> 2) & 0xff00ff |
                         uVar33 + ((uVar14 & 0xff00) - uVar33 >> 2) & 0xff00;
        }
        else if (bVar64 || (local_110 == uVar41 || uVar41 == local_10c)) {
          *local_108 = (uVar14 >> 1 & 0x7f7f7f) + (*local_108 >> 1 & 0x7f7f7f);
        }
        else {
          uVar28 = *local_108 & 0xff00ff;
          uVar19 = *local_108 & 0xff00;
          *local_108 = uVar28 + (((uVar14 & 0xff00ff) - uVar28) * 3 >> 2) & 0xff00ff |
                       uVar19 + (((uVar14 & 0xff00) - uVar19) * 3 >> 2) & 0xff00;
          uVar28 = local_108[iVar22] & 0xff00ff;
          uVar19 = local_108[iVar22] & 0xff00;
          local_108[iVar22] =
               uVar28 + ((uVar14 & 0xff00ff) - uVar28 >> 2) & 0xff00ff |
               uVar19 + ((uVar14 & 0xff00) - uVar19 >> 2) & 0xff00;
        }
      }
      else if (uVar32 == uVar19) {
LAB_000730d6:
        iVar18 = uVar14 - uVar8;
        iVar47 = uVar14 - uVar15;
        iVar30 = uVar46 - uVar48;
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar6 = uVar46 - uVar51;
        if (iVar47 < 0) {
          iVar47 = -iVar47;
        }
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        iVar24 = uVar28 - uVar20;
        iVar31 = uVar28 - uVar42;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        if ((uint)((iVar18 >> 8) + (iVar30 >> 0x10) + iVar24) <
            (uint)((iVar47 >> 8) + (iVar6 >> 0x10) + iVar31)) {
          uVar14 = local_fc;
        }
        else {
          uVar14 = local_100;
        }
        *local_108 = (*local_108 >> 1 & 0x7f7f7f) + (uVar14 >> 1 & 0x7f7f7f);
      }
    }
    if (local_110 != local_10c && local_110 != local_100) {
      uVar28 = *(uint *)(iVar27 + (uVar41 & 0xffffff) * 4);
      uVar14 = *(uint *)(iVar27 + (local_88 & 0xffffff) * 4);
      uVar39 = *(uint *)(iVar27 + (uVar39 & 0xffffff) * 4);
      uVar32 = *(uint *)(iVar27 + (local_110 & 0xffffff) * 4);
      uVar36 = *(uint *)(iVar27 + (uVar40 & 0xffffff) * 4);
      uVar8 = uVar28 & 0xff00;
      uVar15 = *(uint *)(iVar27 + (local_10c & 0xffffff) * 4);
      uVar37 = *(uint *)(iVar27 + (local_100 & 0xffffff) * 4);
      uVar9 = uVar32 & 0xff00;
      uVar19 = *(uint *)(iVar27 + (local_fc & 0xffffff) * 4);
      uVar10 = uVar15 & 0xff00;
      uVar33 = *(uint *)(iVar27 + (uVar44 & 0xffffff) * 4);
      uVar7 = *(uint *)(iVar27 + (uVar7 & 0xffffff) * 4);
      uVar34 = uVar37 & 0xff00;
      iVar18 = uVar8 - (uVar14 & 0xff00);
      uVar41 = uVar28 & 0xff0000;
      iVar47 = uVar9 - (uVar36 & 0xff00);
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      uVar44 = uVar32 & 0xff0000;
      if (iVar47 < 0) {
        iVar47 = -iVar47;
      }
      iVar6 = uVar41 - (uVar14 & 0xff0000);
      iVar30 = uVar34 - uVar10;
      uVar20 = uVar37 & 0xff0000;
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      uVar37 = uVar37 & 0xff;
      uVar25 = *(uint *)(iVar27 + (uVar38 & 0xffffff) * 4);
      iVar24 = uVar34 - (uVar19 & 0xff00);
      iVar31 = uVar10 - (uVar39 & 0xff00);
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      if (iVar31 < 0) {
        iVar31 = -iVar31;
      }
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      uVar42 = *(uint *)(iVar27 + (uVar61 & 0xffffff) * 4);
      uVar45 = uVar15 & 0xff0000;
      uVar15 = uVar15 & 0xff;
      uVar28 = uVar28 & 0xff;
      uVar32 = uVar32 & 0xff;
      iVar50 = uVar20 - (uVar19 & 0xff0000);
      iVar21 = uVar9 - uVar8;
      iVar11 = uVar37 - (uVar19 & 0xff);
      iVar56 = uVar28 - (uVar14 & 0xff);
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar35 = uVar45 - (uVar39 & 0xff0000);
      if (iVar50 < 0) {
        iVar50 = -iVar50;
      }
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar26 = uVar15 - (uVar39 & 0xff);
      if (iVar56 < 0) {
        iVar56 = -iVar56;
      }
      iVar29 = uVar44 - (uVar36 & 0xff0000);
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      iVar16 = uVar20 - uVar45;
      if (iVar26 < 0) {
        iVar26 = -iVar26;
      }
      iVar11 = iVar11 + (iVar24 >> 8) + (iVar50 >> 0x10);
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      iVar24 = uVar32 - (uVar36 & 0xff);
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      iVar50 = uVar8 - (uVar7 & 0xff00);
      iVar24 = (iVar47 >> 8) + (iVar29 >> 0x10) + iVar24;
      uVar14 = (int)(uVar44 - uVar41) >> 0x1f;
      if (iVar50 < 0) {
        iVar50 = -iVar50;
      }
      iVar47 = uVar37 - uVar15;
      if (iVar47 < 0) {
        iVar47 = -iVar47;
      }
      iVar29 = uVar34 - (uVar33 & 0xff00);
      uVar39 = uVar41 - (uVar7 & 0xff0000);
      uVar19 = (int)uVar39 >> 0x1f;
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      iVar12 = uVar28 - (uVar7 & 0xff);
      iVar54 = uVar32 - uVar28;
      iVar26 = (iVar31 >> 8) + (iVar35 >> 0x10) + iVar26;
      if (iVar54 < 0) {
        iVar54 = -iVar54;
      }
      iVar54 = (iVar21 >> 8) + ((int)((uVar44 - uVar41 ^ uVar14) - uVar14) >> 0x10) + iVar54;
      iVar31 = uVar20 - (uVar33 & 0xff0000);
      iVar21 = uVar10 - (uVar42 & 0xff00);
      if (iVar31 < 0) {
        iVar31 = -iVar31;
      }
      iVar35 = uVar37 - (uVar33 & 0xff);
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar52 = uVar9 - (uVar25 & 0xff00);
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      iVar17 = uVar45 - (uVar42 & 0xff0000);
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      if (iVar17 < 0) {
        iVar17 = -iVar17;
      }
      iVar57 = uVar15 - (uVar42 & 0xff);
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar35 = (iVar29 >> 8) + (iVar31 >> 0x10) + iVar35;
      iVar31 = uVar44 - (uVar25 & 0xff0000);
      uVar7 = uVar32 - (uVar25 & 0xff);
      if (iVar31 < 0) {
        iVar31 = -iVar31;
      }
      uVar14 = (int)uVar7 >> 0x1f;
      if (iVar57 < 0) {
        iVar57 = -iVar57;
      }
      iVar31 = (iVar52 >> 8) + (iVar31 >> 0x10) + ((uVar7 ^ uVar14) - uVar14);
      iVar57 = (iVar21 >> 8) + (iVar17 >> 0x10) + iVar57;
      uVar7 = (iVar18 >> 8) + (iVar6 >> 0x10) + iVar56 + iVar24 +
              ((iVar30 >> 8) + (iVar16 >> 0x10) + iVar47) * 4 +
              (iVar50 >> 8) + ((int)((uVar39 ^ uVar19) - uVar19) >> 0x10) + iVar12 + iVar31;
      uVar14 = iVar26 + iVar11 + iVar54 * 4 + iVar35 + iVar57;
      if (uVar7 < uVar14) {
        if (0x9a < iVar57) {
          iVar57 = iVar11;
        }
        if ((iVar57 < 0x9b) && (iVar35 < 0x9b || (0x9a < iVar54 || iVar26 < 0x9b))) {
          if (0x9a < iVar24) {
            iVar24 = iVar31;
          }
          if (0x9a < iVar24) goto LAB_00073268;
        }
        iVar18 = uVar10 - (uVar36 & 0xff00);
        iVar47 = uVar34 - (uVar25 & 0xff00);
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar30 = uVar45 - (uVar36 & 0xff0000);
        if (iVar47 < 0) {
          iVar47 = -iVar47;
        }
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        iVar6 = uVar20 - (uVar25 & 0xff0000);
        iVar24 = uVar15 - (uVar36 & 0xff);
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        iVar31 = uVar37 - (uVar25 & 0xff);
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        uVar14 = (iVar18 >> 8) + (iVar30 >> 0x10) + iVar24;
        uVar7 = (iVar47 >> 8) + (iVar6 >> 0x10) + iVar31;
        if (uVar7 < uVar14 * 2) {
          bVar3 = false;
        }
        else if (local_110 == uVar40 || uVar40 == local_fc) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        if (uVar14 < uVar7 * 2) {
          bVar64 = false;
          bVar2 = false;
        }
        else if (local_110 == uVar38 || uVar61 == uVar38) {
          bVar64 = false;
          bVar2 = bVar64;
        }
        else {
          bVar64 = bVar3;
          bVar2 = true;
        }
        iVar18 = uVar9 - uVar34;
        iVar47 = uVar9 - uVar10;
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar30 = uVar44 - uVar20;
        if (iVar47 < 0) {
          iVar47 = -iVar47;
        }
        iVar6 = uVar44 - uVar45;
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        iVar24 = uVar32 - uVar37;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        iVar31 = uVar32 - uVar15;
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        if ((uint)((iVar18 >> 8) + (iVar30 >> 0x10) + iVar24) <
            (uint)((iVar47 >> 8) + (iVar6 >> 0x10) + iVar31)) {
          local_10c = local_100;
        }
        if (bVar64) {
          uVar7 = local_108[iVar22] & 0xff00ff;
          uVar61 = local_108[iVar22] & 0xff00;
          local_108[iVar22] =
               uVar61 + (((local_10c & 0xff00) - uVar61) * 7 >> 3) & 0xff00 |
               uVar7 + (((local_10c & 0xff00ff) - uVar7) * 7 >> 3) & 0xff00ff;
          uVar7 = *local_108 & 0xff00ff;
          uVar61 = *local_108 & 0xff00;
          uVar61 = uVar7 + ((local_10c & 0xff00ff) - uVar7 >> 2) & 0xff00ff |
                   uVar61 + ((local_10c & 0xff00) - uVar61 >> 2) & 0xff00;
          *local_108 = uVar61;
          local_108[iVar23] = uVar61;
        }
        else if (bVar3) {
          uVar7 = local_108[iVar22] & 0xff00ff;
          uVar61 = local_108[iVar22] & 0xff00;
          local_108[iVar22] =
               uVar7 + (((local_10c & 0xff00ff) - uVar7) * 3 >> 2) & 0xff00ff |
               uVar61 + (((local_10c & 0xff00) - uVar61) * 3 >> 2) & 0xff00;
          uVar7 = *local_108 & 0xff00ff;
          uVar61 = *local_108 & 0xff00;
          *local_108 = uVar7 + ((local_10c & 0xff00ff) - uVar7 >> 2) & 0xff00ff |
                       uVar61 + ((local_10c & 0xff00) - uVar61 >> 2) & 0xff00;
        }
        else if (bVar2) {
          uVar7 = local_108[iVar22] & 0xff00ff;
          uVar61 = local_108[iVar22] & 0xff00;
          local_108[iVar22] =
               uVar7 + (((local_10c & 0xff00ff) - uVar7) * 3 >> 2) & 0xff00ff |
               uVar61 + (((local_10c & 0xff00) - uVar61) * 3 >> 2) & 0xff00;
          uVar7 = local_108[iVar23] & 0xff00ff;
          uVar61 = local_108[iVar23] & 0xff00;
          local_108[iVar23] =
               uVar7 + ((local_10c & 0xff00ff) - uVar7 >> 2) & 0xff00ff |
               uVar61 + ((local_10c & 0xff00) - uVar61 >> 2) & 0xff00;
        }
        else {
          local_108[iVar22] = (local_108[iVar22] >> 1 & 0x7f7f7f) + (local_10c >> 1 & 0x7f7f7f);
        }
      }
      else if (uVar7 == uVar14) {
LAB_00073268:
        iVar18 = uVar9 - uVar34;
        iVar47 = uVar9 - uVar10;
        iVar30 = uVar44 - uVar20;
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        iVar6 = uVar44 - uVar45;
        if (iVar47 < 0) {
          iVar47 = -iVar47;
        }
        iVar24 = uVar32 - uVar37;
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        iVar31 = uVar32 - uVar15;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        if ((uint)((iVar47 >> 8) + (iVar6 >> 0x10) + iVar31) <=
            (uint)((iVar18 >> 8) + (iVar30 >> 0x10) + iVar24)) {
          local_100 = local_10c;
        }
        local_108[iVar22] = (local_108[iVar22] >> 1 & 0x7f7f7f) + (local_100 >> 1 & 0x7f7f7f);
      }
    }
    iVar30 = local_58[0x11];
    local_108 = local_108 + 2;
    local_f8 = local_f8 + 1;
    if (iVar30 <= local_f8) goto LAB_000732ec;
    iVar47 = 1;
    local_ec = local_ec + 1;
    local_8c = *local_ec;
    local_dc = local_dc + 1;
    local_fc = *local_dc;
    local_e0 = local_e0 + 1;
    local_110 = *local_e0;
    local_e4 = local_e4 + 1;
    local_10c = *local_e4;
    local_e8 = local_e8 + 1;
    local_88 = *local_e8;
  } while( true );
}
