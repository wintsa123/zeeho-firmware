// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0，操作全局量 LAB_000750fc、LAB_00074ff0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00073698
// 地址：0x73698
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00073698(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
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
  uint uVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  int *piVar47;
  uint *puVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  int iVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  int iVar56;
  int iVar57;
  uint uVar58;
  int iVar59;
  uint uVar60;
  int iVar61;
  int iVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  bool bVar68;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  int local_128;
  uint *local_11c;
  uint *local_118;
  uint *local_114;
  uint *local_110;
  uint *local_10c;
  uint local_c0;
  uint local_bc;
  int *local_6c;
  int local_3c;
  int *local_34;

  piVar47 = (int *)*param_2;
  local_34 = (int *)param_2[1];
  iVar25 = param_2[2];
  iVar52 = piVar47[0x12];
  local_6c = piVar47;
  iVar5 = FUN_0007cfe0(iVar52 * param_3,param_4);
  local_3c = iVar5;
  iVar6 = FUN_0007cfe0(iVar52 + iVar52 * param_3,param_4);
  iVar21 = local_34[8];
  iVar14 = iVar21 >> 2;
  iVar11 = iVar14 * 2;
  iVar1 = iVar14 * 3;
  if (iVar6 <= iVar5) {
    return 0;
  }
  iVar15 = iVar14 + 3;
  iVar5 = iVar1 + 3;
  iVar28 = iVar11 + 3;
  iVar12 = iVar11 + 2;
  iVar16 = *local_34;
  iVar29 = piVar47[0x11];
  iVar17 = *piVar47;
  while( true ) {
    uVar65 = piVar47[8] & 0xfffffffc;
    iVar7 = local_3c * piVar47[8];
    puVar48 = (uint *)(iVar16 + iVar21 * local_3c * 4);
    iVar22 = iVar7 + -8 + iVar17;
    iVar21 = iVar22 - uVar65;
    iVar30 = iVar22 + uVar65;
    if (local_3c < 2) {
      iVar20 = iVar21;
      if (local_3c == 0) {
        iVar21 = iVar22;
        iVar20 = iVar22;
      }
    }
    else {
      iVar20 = iVar21 - uVar65;
    }
    if (local_3c < iVar52 + -2) {
      iVar56 = iVar30;
      iVar61 = iVar30 + uVar65;
    }
    else {
      iVar56 = iVar22;
      iVar61 = iVar22;
      if (iVar52 + -1 != local_3c) {
        iVar56 = iVar30;
        iVar61 = iVar30;
      }
    }
    if (0 < iVar29) break;
LAB_000750fc:
    local_3c = local_3c + 1;
    if (iVar6 == local_3c) {
      return 0;
    }
    iVar21 = local_34[8];
    iVar52 = local_6c[0x12];
    piVar47 = local_6c;
  }
  local_13c = *(uint *)(iVar22 + 8);
  iVar52 = 2;
  local_110 = (uint *)(iVar17 + iVar7);
  local_11c = (uint *)(iVar20 + 8);
  local_c0 = *local_11c;
  local_128 = 0;
  local_10c = (uint *)(iVar21 + 8);
  local_12c = *local_10c;
  local_114 = (uint *)(iVar56 + 8);
  local_138 = *local_114;
  local_118 = (uint *)(iVar61 + 8);
  local_bc = *local_118;
  do {
    iVar21 = iVar52;
    if (1 < local_128) {
      iVar21 = iVar52 + -1;
    }
    if (iVar29 + -1 == local_128) {
      iVar7 = 8;
      iVar22 = 3;
    }
    else {
      iVar7 = 0xc;
      iVar22 = 4;
    }
    local_134 = *(uint *)((int)local_110 + iVar7 + -8);
    if (iVar29 + -2 <= local_128) {
      iVar22 = iVar22 + -1;
    }
    uVar31 = local_10c[iVar22 + -2];
    uVar32 = local_110[iVar22 + -2];
    uVar18 = local_114[iVar22 + -2];
    uVar33 = *(uint *)((int)local_11c + iVar7 + -8);
    uVar36 = local_11c[iVar52 + -2];
    uVar37 = *(uint *)((int)local_10c + iVar7 + -8);
    uVar38 = *(uint *)((int)local_114 + iVar7 + -8);
    uVar26 = *(uint *)((int)local_118 + iVar7 + -8);
    uVar39 = local_118[iVar52 + -2];
    uVar40 = local_10c[iVar52 + -2];
    uVar13 = local_10c[iVar21 + -2];
    uVar41 = local_114[iVar52 + -2];
    local_130 = local_110[iVar52 + -2];
    uVar65 = local_110[iVar21 + -2];
    uVar49 = local_114[iVar21 + -2];
    puVar48[iVar5] = local_13c;
    puVar48[iVar1 + 2] = local_13c;
    puVar48[iVar1 + 1] = local_13c;
    puVar48[iVar1] = local_13c;
    puVar48[iVar28] = local_13c;
    puVar48[iVar12] = local_13c;
    puVar48[iVar11 + 1] = local_13c;
    puVar48[iVar11] = local_13c;
    puVar48[iVar15] = local_13c;
    puVar48[iVar14 + 2] = local_13c;
    puVar48[iVar14 + 1] = local_13c;
    puVar48[iVar14] = local_13c;
    puVar48[2] = local_13c;
    puVar48[3] = local_13c;
    *puVar48 = local_13c;
    puVar48[1] = local_13c;
    if (local_13c != local_138 && local_13c != local_134) {
      uVar50 = *(uint *)(iVar25 + (local_138 & 0xffffff) * 4);
      uVar60 = *(uint *)(iVar25 + (uVar26 & 0xffffff) * 4);
      uVar26 = *(uint *)(iVar25 + (local_12c & 0xffffff) * 4);
      uVar34 = *(uint *)(iVar25 + (local_134 & 0xffffff) * 4);
      uVar53 = uVar50 & 0xff00;
      uVar42 = *(uint *)(iVar25 + (local_13c & 0xffffff) * 4);
      uVar23 = *(uint *)(iVar25 + (local_bc & 0xffffff) * 4);
      uVar54 = uVar34 & 0xff00;
      uVar43 = *(uint *)(iVar25 + (uVar38 & 0xffffff) * 4);
      uVar55 = *(uint *)(iVar25 + (uVar37 & 0xffffff) * 4);
      uVar66 = uVar42 & 0xff00;
      uVar58 = *(uint *)(iVar25 + (local_130 & 0xffffff) * 4);
      uVar67 = uVar43 & 0xff00;
      uVar19 = *(uint *)(iVar25 + (uVar18 & 0xffffff) * 4);
      uVar18 = *(uint *)(iVar25 + (uVar41 & 0xffffff) * 4);
      iVar21 = uVar53 - (uVar60 & 0xff00);
      uVar63 = uVar50 & 0xff0000;
      uVar64 = uVar34 & 0xff0000;
      uVar44 = uVar42 & 0xff0000;
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      uVar45 = uVar43 & 0xff0000;
      iVar52 = uVar54 - (uVar26 & 0xff00);
      iVar29 = uVar67 - (uVar23 & 0xff00);
      uVar42 = uVar42 & 0xff;
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      uVar51 = *(uint *)(iVar25 + (uVar32 & 0xffffff) * 4);
      iVar7 = uVar66 - (uVar55 & 0xff00);
      iVar22 = uVar63 - (uVar60 & 0xff0000);
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      iVar30 = uVar64 - (uVar26 & 0xff0000);
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      iVar20 = uVar53 - (uVar58 & 0xff00);
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      uVar50 = uVar50 & 0xff;
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      uVar34 = uVar34 & 0xff;
      if (iVar20 < 0) {
        iVar20 = -iVar20;
      }
      uVar43 = uVar43 & 0xff;
      iVar56 = uVar45 - (uVar23 & 0xff0000);
      iVar61 = uVar50 - (uVar60 & 0xff);
      iVar8 = uVar34 - (uVar26 & 0xff);
      iVar35 = uVar63 - (uVar58 & 0xff0000);
      if (iVar56 < 0) {
        iVar56 = -iVar56;
      }
      if (iVar61 < 0) {
        iVar61 = -iVar61;
      }
      iVar59 = uVar50 - (uVar58 & 0xff);
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      iVar24 = uVar43 - (uVar23 & 0xff);
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar27 = uVar66 - uVar67;
      iVar8 = (iVar52 >> 8) + (iVar30 >> 0x10) + iVar8;
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      iVar52 = uVar44 - (uVar55 & 0xff0000);
      if (iVar27 < 0) {
        iVar27 = -iVar27;
      }
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      iVar61 = (iVar21 >> 8) + (iVar22 >> 0x10) + iVar61;
      iVar21 = uVar44 - uVar45;
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar22 = uVar66 - (uVar18 & 0xff00);
      iVar30 = uVar54 - (uVar19 & 0xff00);
      uVar26 = (int)(uVar53 - uVar54) >> 0x1f;
      if (iVar59 < 0) {
        iVar59 = -iVar59;
      }
      iVar9 = uVar42 - uVar43;
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      iVar9 = (iVar27 >> 8) + (iVar21 >> 0x10) + iVar9;
      iVar59 = (iVar20 >> 8) + (iVar35 >> 0x10) + iVar59;
      iVar21 = uVar64 - (uVar19 & 0xff0000);
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar35 = uVar34 - (uVar19 & 0xff);
      iVar20 = uVar67 - (uVar51 & 0xff00);
      iVar27 = uVar44 - (uVar18 & 0xff0000);
      if (iVar20 < 0) {
        iVar20 = -iVar20;
      }
      iVar62 = uVar42 - (uVar55 & 0xff);
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar35 = (iVar30 >> 8) + (iVar21 >> 0x10) + iVar35;
      if (iVar27 < 0) {
        iVar27 = -iVar27;
      }
      if (iVar62 < 0) {
        iVar62 = -iVar62;
      }
      iVar62 = (iVar7 >> 8) + (iVar52 >> 0x10) + iVar62;
      uVar19 = iVar8 + iVar61 + iVar59 + iVar9 * 4 + iVar35;
      iVar52 = uVar45 - (uVar51 & 0xff0000);
      iVar21 = uVar63 - uVar64;
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      iVar46 = uVar43 - (uVar51 & 0xff);
      iVar7 = uVar42 - (uVar18 & 0xff);
      iVar30 = uVar50 - uVar34;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      iVar7 = iVar7 + (iVar22 >> 8) + (iVar27 >> 0x10);
      if (iVar46 < 0) {
        iVar46 = -iVar46;
      }
      uVar26 = (iVar20 >> 8) + (iVar52 >> 0x10) + iVar46 +
               (iVar29 >> 8) + (iVar56 >> 0x10) + iVar24 + iVar62 + iVar7 +
               (((int)((uVar53 - uVar54 ^ uVar26) - uVar26) >> 8) + (iVar21 >> 0x10) + iVar30) * 4;
      if (uVar26 < uVar19) {
        if (0x9a < iVar59) {
          iVar59 = iVar8;
        }
        if ((iVar59 < 0x9b) && (iVar35 < 0x9b || (0x9a < iVar9 || iVar61 < 0x9b))) {
          if (0x9a < iVar7) {
            iVar7 = iVar62;
          }
          if (0x9a < iVar7) goto LAB_00074ff0;
        }
        iVar21 = uVar54 - (uVar18 & 0xff00);
        iVar52 = uVar53 - (uVar55 & 0xff00);
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar29 = uVar64 - (uVar18 & 0xff0000);
        if (iVar52 < 0) {
          iVar52 = -iVar52;
        }
        iVar7 = uVar63 - (uVar55 & 0xff0000);
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        iVar22 = uVar34 - (uVar18 & 0xff);
        iVar30 = uVar50 - (uVar55 & 0xff);
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        uVar18 = (iVar21 >> 8) + (iVar29 >> 0x10) + iVar22;
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        uVar26 = (iVar52 >> 8) + (iVar7 >> 0x10) + iVar30;
        if (uVar26 < uVar18 * 2) {
          bVar4 = false;
        }
        else if (local_13c == uVar41 || local_130 == uVar41) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        bVar68 = uVar18 < uVar26 * 2;
        if (bVar68) {
          bVar3 = false;
        }
        else {
          bVar3 = (bool)(bVar4 & (local_13c != uVar37 && uVar37 != local_12c));
        }
        iVar21 = uVar66 - uVar53;
        iVar52 = uVar66 - uVar54;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar29 = uVar44 - uVar63;
        if (iVar52 < 0) {
          iVar52 = -iVar52;
        }
        iVar7 = uVar44 - uVar64;
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        iVar22 = uVar42 - uVar50;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar30 = uVar42 - uVar34;
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        puVar2 = &local_134;
        if ((uint)((iVar21 >> 8) + (iVar29 >> 0x10) + iVar22) <
            (uint)((iVar52 >> 8) + (iVar7 >> 0x10) + iVar30)) {
          puVar2 = &local_138;
        }
        uVar18 = *puVar2;
        if (bVar3) {
          uVar26 = puVar48[iVar1 + 1] & 0xff00ff;
          uVar42 = puVar48[iVar1 + 1] & 0xff00;
          puVar48[iVar1 + 1] =
               uVar42 + (((uVar18 & 0xff00) - uVar42) * 3 >> 2) & 0xff00 |
               uVar26 + (((uVar18 & 0xff00ff) - uVar26) * 3 >> 2) & 0xff00ff;
          uVar42 = puVar48[iVar1] & 0xff00ff;
          uVar26 = puVar48[iVar1] & 0xff00;
          puVar48[iVar1] =
               uVar42 + ((uVar18 & 0xff00ff) - uVar42 >> 2) & 0xff00ff |
               uVar26 + ((uVar18 & 0xff00) - uVar26 >> 2) & 0xff00;
          puVar48[iVar28] = uVar18;
          puVar48[iVar1 + 2] = uVar18;
          puVar48[iVar5] = uVar18;
          uVar18 = puVar48[iVar1];
          puVar48[3] = uVar18;
          puVar48[iVar12] = uVar18;
          puVar48[iVar15] = puVar48[iVar1 + 1];
        }
        else if (bVar4) {
          uVar19 = uVar18 & 0xff00ff;
          uVar43 = uVar18 & 0xff00;
          uVar26 = puVar48[iVar28] & 0xff00ff;
          uVar42 = puVar48[iVar28] & 0xff00;
          puVar48[iVar28] =
               uVar26 + ((uVar19 - uVar26) * 3 >> 2) & 0xff00ff |
               uVar42 + ((uVar43 - uVar42) * 3 >> 2) & 0xff00;
          uVar26 = puVar48[iVar1 + 1] & 0xff00ff;
          uVar42 = puVar48[iVar1 + 1] & 0xff00;
          puVar48[iVar1 + 1] =
               uVar26 + ((uVar19 - uVar26) * 3 >> 2) & 0xff00ff |
               uVar42 + ((uVar43 - uVar42) * 3 >> 2) & 0xff00;
          uVar26 = puVar48[iVar12] & 0xff00ff;
          uVar42 = puVar48[iVar12] & 0xff00;
          puVar48[iVar12] =
               uVar26 + (uVar19 - uVar26 >> 2) & 0xff00ff | uVar42 + (uVar43 - uVar42 >> 2) & 0xff00
          ;
          uVar42 = puVar48[iVar1] & 0xff00ff;
          uVar26 = puVar48[iVar1] & 0xff00;
          puVar48[iVar1] =
               uVar42 + (uVar19 - uVar42 >> 2) & 0xff00ff | uVar26 + (uVar43 - uVar26 >> 2) & 0xff00
          ;
          puVar48[iVar1 + 2] = uVar18;
          puVar48[iVar5] = uVar18;
        }
        else if (bVar68 || (local_13c == uVar37 || uVar37 == local_12c)) {
          uVar26 = uVar18 >> 1 & 0x7f7f7f;
          puVar48[iVar28] = (puVar48[iVar28] >> 1 & 0x7f7f7f) + uVar26;
          puVar48[iVar1 + 2] = (puVar48[iVar1 + 2] >> 1 & 0x7f7f7f) + uVar26;
          puVar48[iVar5] = uVar18;
        }
        else {
          uVar43 = uVar18 & 0xff00ff;
          uVar19 = uVar18 & 0xff00;
          uVar42 = puVar48[iVar1 + 2] & 0xff00ff;
          uVar26 = puVar48[iVar1 + 2] & 0xff00;
          puVar48[iVar1 + 2] =
               uVar42 + ((uVar43 - uVar42) * 3 >> 2) & 0xff00ff |
               uVar26 + ((uVar19 - uVar26) * 3 >> 2) & 0xff00;
          uVar42 = puVar48[iVar15] & 0xff00ff;
          uVar26 = puVar48[iVar15] & 0xff00;
          puVar48[iVar15] =
               uVar42 + ((uVar43 - uVar42) * 3 >> 2) & 0xff00ff |
               uVar26 + ((uVar19 - uVar26) * 3 >> 2) & 0xff00;
          uVar26 = puVar48[iVar12] & 0xff00ff;
          uVar42 = puVar48[iVar12] & 0xff00;
          puVar48[iVar12] =
               uVar26 + (uVar43 - uVar26 >> 2) & 0xff00ff | uVar42 + (uVar19 - uVar42 >> 2) & 0xff00
          ;
          uVar26 = puVar48[3] & 0xff00ff;
          uVar42 = puVar48[3] & 0xff00;
          puVar48[3] = uVar26 + (uVar43 - uVar26 >> 2) & 0xff00ff |
                       uVar42 + (uVar19 - uVar42 >> 2) & 0xff00;
          puVar48[iVar28] = uVar18;
          puVar48[iVar5] = uVar18;
        }
      }
      else if (uVar26 == uVar19) {
LAB_00074ff0:
        iVar21 = uVar66 - uVar53;
        iVar52 = uVar66 - uVar54;
        iVar29 = uVar44 - uVar63;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar7 = uVar44 - uVar64;
        if (iVar52 < 0) {
          iVar52 = -iVar52;
        }
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        iVar22 = uVar42 - uVar50;
        iVar30 = uVar42 - uVar34;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if ((uint)((iVar21 >> 8) + (iVar29 >> 0x10) + iVar22) <
            (uint)((iVar52 >> 8) + (iVar7 >> 0x10) + iVar30)) {
          uVar18 = local_138;
        }
        else {
          uVar18 = local_134;
        }
        puVar48[iVar5] = (puVar48[iVar5] >> 1 & 0x7f7f7f) + (uVar18 >> 1 & 0x7f7f7f);
      }
    }
    if (local_13c != local_134 && local_13c != local_12c) {
      uVar19 = *(uint *)(iVar25 + (local_12c & 0xffffff) * 4);
      uVar18 = *(uint *)(iVar25 + (local_138 & 0xffffff) * 4);
      uVar23 = *(uint *)(iVar25 + (local_134 & 0xffffff) * 4);
      uVar26 = uVar19 & 0xff00;
      uVar42 = *(uint *)(iVar25 + (local_13c & 0xffffff) * 4);
      uVar55 = *(uint *)(iVar25 + (uVar33 & 0xffffff) * 4);
      uVar64 = uVar23 & 0xff00;
      uVar53 = *(uint *)(iVar25 + (uVar37 & 0xffffff) * 4);
      uVar33 = *(uint *)(iVar25 + (local_c0 & 0xffffff) * 4);
      uVar66 = *(uint *)(iVar25 + (uVar38 & 0xffffff) * 4);
      uVar58 = uVar42 & 0xff00;
      uVar60 = uVar53 & 0xff00;
      uVar32 = *(uint *)(iVar25 + (uVar32 & 0xffffff) * 4);
      uVar54 = *(uint *)(iVar25 + (local_130 & 0xffffff) * 4);
      uVar50 = *(uint *)(iVar25 + (uVar31 & 0xffffff) * 4);
      uVar63 = uVar19 & 0xff0000;
      uVar31 = *(uint *)(iVar25 + (uVar40 & 0xffffff) * 4);
      iVar52 = uVar64 - (uVar18 & 0xff00);
      uVar43 = uVar53 & 0xff0000;
      uVar34 = uVar23 & 0xff0000;
      iVar21 = uVar26 - (uVar55 & 0xff00);
      uVar44 = uVar42 & 0xff0000;
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      uVar53 = uVar53 & 0xff;
      iVar7 = uVar60 - (uVar33 & 0xff00);
      iVar29 = uVar58 - (uVar66 & 0xff00);
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      uVar19 = uVar19 & 0xff;
      iVar22 = uVar63 - (uVar55 & 0xff0000);
      iVar30 = uVar34 - (uVar18 & 0xff0000);
      uVar23 = uVar23 & 0xff;
      iVar20 = uVar26 - (uVar54 & 0xff00);
      uVar42 = uVar42 & 0xff;
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      iVar56 = uVar23 - (uVar18 & 0xff);
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      iVar61 = uVar43 - (uVar33 & 0xff0000);
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      if (iVar20 < 0) {
        iVar20 = -iVar20;
      }
      if (iVar61 < 0) {
        iVar61 = -iVar61;
      }
      iVar8 = uVar19 - (uVar55 & 0xff);
      iVar35 = uVar63 - (uVar54 & 0xff0000);
      iVar59 = uVar19 - (uVar54 & 0xff);
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      iVar24 = uVar53 - (uVar33 & 0xff);
      iVar27 = uVar58 - uVar60;
      if (iVar56 < 0) {
        iVar56 = -iVar56;
      }
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar9 = uVar44 - (uVar66 & 0xff0000);
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      iVar56 = (iVar52 >> 8) + (iVar30 >> 0x10) + iVar56;
      if (iVar27 < 0) {
        iVar27 = -iVar27;
      }
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      iVar8 = (iVar21 >> 8) + (iVar22 >> 0x10) + iVar8;
      iVar21 = uVar44 - uVar43;
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar52 = uVar58 - (uVar31 & 0xff00);
      iVar22 = uVar64 - (uVar50 & 0xff00);
      if (iVar59 < 0) {
        iVar59 = -iVar59;
      }
      uVar18 = (int)(uVar64 - uVar26) >> 0x1f;
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      iVar59 = (iVar20 >> 8) + (iVar35 >> 0x10) + iVar59;
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      iVar30 = uVar42 - uVar53;
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      iVar30 = (iVar27 >> 8) + (iVar21 >> 0x10) + iVar30;
      iVar21 = uVar34 - (uVar50 & 0xff0000);
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar35 = uVar23 - (uVar50 & 0xff);
      iVar20 = uVar60 - (uVar32 & 0xff00);
      if (iVar20 < 0) {
        iVar20 = -iVar20;
      }
      iVar27 = uVar44 - (uVar31 & 0xff0000);
      iVar62 = uVar42 - (uVar66 & 0xff);
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar35 = (iVar22 >> 8) + (iVar21 >> 0x10) + iVar35;
      if (iVar27 < 0) {
        iVar27 = -iVar27;
      }
      iVar21 = uVar43 - (uVar32 & 0xff0000);
      if (iVar62 < 0) {
        iVar62 = -iVar62;
      }
      iVar62 = (iVar29 >> 8) + (iVar9 >> 0x10) + iVar62;
      iVar29 = uVar34 - uVar63;
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar46 = uVar53 - (uVar32 & 0xff);
      iVar22 = uVar42 - (uVar31 & 0xff);
      iVar9 = uVar23 - uVar19;
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      iVar22 = iVar22 + (iVar52 >> 8) + (iVar27 >> 0x10);
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar46 < 0) {
        iVar46 = -iVar46;
      }
      uVar32 = iVar56 + iVar8 + iVar59 + iVar30 * 4 + iVar35;
      uVar18 = (iVar20 >> 8) + (iVar21 >> 0x10) + iVar46 +
               (iVar7 >> 8) + (iVar61 >> 0x10) + iVar24 + iVar62 + iVar22 +
               (((int)((uVar64 - uVar26 ^ uVar18) - uVar18) >> 8) + (iVar29 >> 0x10) + iVar9) * 4;
      if (uVar18 < uVar32) {
        if (0x9a < iVar59) {
          iVar59 = iVar56;
        }
        if ((iVar59 < 0x9b) && (iVar35 < 0x9b || (0x9a < iVar30 || iVar8 < 0x9b))) {
          if (0x9a < iVar22) {
            iVar22 = iVar62;
          }
          if (0x9a < iVar22) goto LAB_00074f6e;
        }
        iVar21 = uVar26 - (uVar66 & 0xff00);
        iVar52 = uVar64 - (uVar31 & 0xff00);
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar29 = uVar63 - (uVar66 & 0xff0000);
        if (iVar52 < 0) {
          iVar52 = -iVar52;
        }
        iVar7 = uVar34 - (uVar31 & 0xff0000);
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        iVar22 = uVar19 - (uVar66 & 0xff);
        iVar30 = uVar23 - (uVar31 & 0xff);
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        uVar18 = (iVar21 >> 8) + (iVar29 >> 0x10) + iVar22;
        uVar31 = (iVar52 >> 8) + (iVar7 >> 0x10) + iVar30;
        if (uVar31 < uVar18 * 2) {
          bVar4 = false;
        }
        else if (local_13c == uVar38 || uVar38 == local_138) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        bVar68 = uVar18 < uVar31 * 2;
        if (bVar68) {
          bVar3 = false;
        }
        else {
          bVar3 = (bool)(bVar4 & (local_13c != uVar40 && uVar40 != local_130));
        }
        iVar21 = uVar58 - uVar64;
        iVar52 = uVar58 - uVar26;
        iVar29 = uVar44 - uVar34;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar7 = uVar44 - uVar63;
        if (iVar52 < 0) {
          iVar52 = -iVar52;
        }
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar22 = uVar42 - uVar19;
        uVar18 = (int)(uVar42 - uVar23) >> 0x1f;
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        uVar26 = local_12c;
        if ((iVar21 >> 8) + (iVar29 >> 0x10) + ((uVar42 - uVar23 ^ uVar18) - uVar18) <
            (uint)((iVar52 >> 8) + (iVar7 >> 0x10) + iVar22)) {
          uVar26 = local_134;
        }
        if (bVar3) {
          uVar18 = puVar48[iVar28] & 0xff00ff;
          uVar31 = puVar48[iVar28] & 0xff00;
          puVar48[iVar28] =
               uVar31 + (((uVar26 & 0xff00) - uVar31) * 3 >> 2) & 0xff00 |
               uVar18 + (((uVar26 & 0xff00ff) - uVar18) * 3 >> 2) & 0xff00ff;
          uVar31 = puVar48[iVar5] & 0xff00ff;
          uVar18 = puVar48[iVar5] & 0xff00;
          puVar48[iVar5] =
               uVar31 + ((uVar26 & 0xff00ff) - uVar31 >> 2) & 0xff00ff |
               uVar18 + ((uVar26 & 0xff00) - uVar18 >> 2) & 0xff00;
          puVar48[2] = uVar26;
          puVar48[iVar15] = uVar26;
          puVar48[3] = uVar26;
          uVar18 = puVar48[iVar5];
          *puVar48 = uVar18;
          puVar48[iVar14 + 2] = uVar18;
          puVar48[1] = puVar48[iVar28];
        }
        else if (bVar4) {
          uVar33 = uVar26 & 0xff00ff;
          uVar32 = uVar26 & 0xff00;
          uVar18 = puVar48[2] & 0xff00ff;
          uVar31 = puVar48[2] & 0xff00;
          puVar48[2] = uVar18 + ((uVar33 - uVar18) * 3 >> 2) & 0xff00ff |
                       uVar31 + ((uVar32 - uVar31) * 3 >> 2) & 0xff00;
          uVar18 = puVar48[iVar28] & 0xff00ff;
          uVar31 = puVar48[iVar28] & 0xff00;
          puVar48[iVar28] =
               uVar18 + ((uVar33 - uVar18) * 3 >> 2) & 0xff00ff |
               uVar31 + ((uVar32 - uVar31) * 3 >> 2) & 0xff00;
          uVar18 = puVar48[iVar14 + 2] & 0xff00ff;
          uVar31 = puVar48[iVar14 + 2] & 0xff00;
          puVar48[iVar14 + 2] =
               uVar18 + (uVar33 - uVar18 >> 2) & 0xff00ff | uVar31 + (uVar32 - uVar31 >> 2) & 0xff00
          ;
          uVar31 = puVar48[iVar5] & 0xff00ff;
          uVar18 = puVar48[iVar5] & 0xff00;
          puVar48[iVar5] =
               uVar31 + (uVar33 - uVar31 >> 2) & 0xff00ff | uVar18 + (uVar32 - uVar18 >> 2) & 0xff00
          ;
          puVar48[iVar15] = uVar26;
          puVar48[3] = uVar26;
        }
        else if (bVar68 || (local_13c == uVar40 || uVar40 == local_130)) {
          uVar18 = uVar26 >> 1 & 0x7f7f7f;
          puVar48[2] = (puVar48[2] >> 1 & 0x7f7f7f) + uVar18;
          puVar48[iVar15] = (puVar48[iVar15] >> 1 & 0x7f7f7f) + uVar18;
          puVar48[3] = uVar26;
        }
        else {
          uVar18 = uVar26 & 0xff00ff;
          uVar33 = uVar26 & 0xff00;
          uVar31 = puVar48[iVar15] & 0xff00ff;
          uVar32 = puVar48[iVar15] & 0xff00;
          puVar48[iVar15] =
               uVar31 + ((uVar18 - uVar31) * 3 >> 2) & 0xff00ff |
               uVar32 + ((uVar33 - uVar32) * 3 >> 2) & 0xff00;
          uVar31 = puVar48[1] & 0xff00ff;
          uVar32 = puVar48[1] & 0xff00;
          puVar48[1] = uVar31 + ((uVar18 - uVar31) * 3 >> 2) & 0xff00ff |
                       uVar32 + ((uVar33 - uVar32) * 3 >> 2) & 0xff00;
          uVar31 = puVar48[iVar14 + 2] & 0xff00ff;
          uVar32 = puVar48[iVar14 + 2] & 0xff00;
          puVar48[iVar14 + 2] =
               uVar31 + (uVar18 - uVar31 >> 2) & 0xff00ff | uVar32 + (uVar33 - uVar32 >> 2) & 0xff00
          ;
          puVar48[2] = uVar26;
          uVar32 = *puVar48 & 0xff00ff;
          uVar31 = *puVar48 & 0xff00;
          puVar48[3] = uVar26;
          *puVar48 = uVar32 + (uVar18 - uVar32 >> 2) & 0xff00ff |
                     uVar31 + (uVar33 - uVar31 >> 2) & 0xff00;
        }
      }
      else if (uVar18 == uVar32) {
LAB_00074f6e:
        iVar21 = uVar58 - uVar64;
        iVar52 = uVar58 - uVar26;
        iVar29 = uVar44 - uVar34;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar7 = uVar44 - uVar63;
        if (iVar52 < 0) {
          iVar52 = -iVar52;
        }
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        iVar22 = uVar42 - uVar19;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        uVar18 = (int)(uVar42 - uVar23) >> 0x1f;
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        if ((iVar21 >> 8) + (iVar29 >> 0x10) + ((uVar42 - uVar23 ^ uVar18) - uVar18) <
            (uint)((iVar52 >> 8) + (iVar7 >> 0x10) + iVar22)) {
          uVar18 = local_134;
        }
        else {
          uVar18 = local_12c;
        }
        puVar48[3] = (puVar48[3] >> 1 & 0x7f7f7f) + (uVar18 >> 1 & 0x7f7f7f);
      }
    }
    if (local_13c != local_12c && local_13c != local_130) {
      uVar18 = *(uint *)(iVar25 + (local_c0 & 0xffffff) * 4);
      uVar33 = *(uint *)(iVar25 + (uVar40 & 0xffffff) * 4);
      uVar36 = *(uint *)(iVar25 + (uVar36 & 0xffffff) * 4);
      uVar26 = *(uint *)(iVar25 + (local_13c & 0xffffff) * 4);
      uVar44 = *(uint *)(iVar25 + (uVar41 & 0xffffff) * 4);
      uVar31 = *(uint *)(iVar25 + (local_138 & 0xffffff) * 4);
      uVar34 = *(uint *)(iVar25 + (local_12c & 0xffffff) * 4);
      uVar19 = uVar33 & 0xff00;
      uVar53 = *(uint *)(iVar25 + (local_130 & 0xffffff) * 4);
      uVar32 = *(uint *)(iVar25 + (uVar13 & 0xffffff) * 4);
      uVar42 = uVar34 & 0xff00;
      uVar13 = uVar26 & 0xff00;
      uVar43 = *(uint *)(iVar25 + (uVar65 & 0xffffff) * 4);
      uVar50 = uVar33 & 0xff0000;
      uVar23 = uVar53 & 0xff00;
      uVar33 = uVar33 & 0xff;
      iVar21 = uVar19 - (uVar18 & 0xff00);
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar7 = uVar42 - (uVar36 & 0xff00);
      iVar52 = uVar13 - (uVar44 & 0xff00);
      iVar29 = uVar42 - uVar23;
      uVar54 = uVar26 & 0xff0000;
      uVar55 = uVar34 & 0xff0000;
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      uVar58 = *(uint *)(iVar25 + (uVar37 & 0xffffff) * 4);
      iVar22 = uVar23 - (uVar31 & 0xff00);
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      uVar26 = uVar26 & 0xff;
      uVar60 = uVar53 & 0xff0000;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      uVar63 = *(uint *)(iVar25 + (local_134 & 0xffffff) * 4);
      uVar53 = uVar53 & 0xff;
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      iVar30 = uVar50 - (uVar18 & 0xff0000);
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      iVar20 = uVar13 - uVar19;
      uVar34 = uVar34 & 0xff;
      if (iVar20 < 0) {
        iVar20 = -iVar20;
      }
      iVar61 = uVar33 - (uVar18 & 0xff);
      iVar56 = uVar55 - (uVar36 & 0xff0000);
      iVar8 = uVar34 - (uVar36 & 0xff);
      if (iVar56 < 0) {
        iVar56 = -iVar56;
      }
      iVar35 = uVar60 - (uVar31 & 0xff0000);
      iVar59 = uVar53 - (uVar31 & 0xff);
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      if (iVar61 < 0) {
        iVar61 = -iVar61;
      }
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      iVar24 = uVar54 - (uVar44 & 0xff0000);
      iVar8 = iVar8 + (iVar7 >> 8) + (iVar56 >> 0x10);
      if (iVar59 < 0) {
        iVar59 = -iVar59;
      }
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      iVar7 = uVar55 - uVar60;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      iVar56 = uVar26 - (uVar44 & 0xff);
      if (iVar56 < 0) {
        iVar56 = -iVar56;
      }
      iVar27 = uVar19 - (uVar43 & 0xff00);
      iVar56 = (iVar52 >> 8) + (iVar24 >> 0x10) + iVar56;
      uVar18 = (int)(uVar54 - uVar50) >> 0x1f;
      iVar52 = uVar34 - uVar53;
      if (iVar27 < 0) {
        iVar27 = -iVar27;
      }
      iVar24 = uVar23 - (uVar32 & 0xff00);
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      uVar36 = uVar50 - (uVar43 & 0xff0000);
      uVar31 = (int)uVar36 >> 0x1f;
      iVar62 = uVar33 - (uVar43 & 0xff);
      iVar9 = uVar26 - uVar33;
      iVar59 = (iVar22 >> 8) + (iVar35 >> 0x10) + iVar59;
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      iVar9 = (iVar20 >> 8) + ((int)((uVar54 - uVar50 ^ uVar18) - uVar18) >> 0x10) + iVar9;
      iVar22 = uVar60 - (uVar32 & 0xff0000);
      iVar20 = uVar42 - (uVar63 & 0xff00);
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      if (iVar20 < 0) {
        iVar20 = -iVar20;
      }
      iVar35 = uVar53 - (uVar32 & 0xff);
      if (iVar62 < 0) {
        iVar62 = -iVar62;
      }
      iVar46 = uVar13 - (uVar58 & 0xff00);
      if (iVar46 < 0) {
        iVar46 = -iVar46;
      }
      iVar57 = uVar55 - (uVar63 & 0xff0000);
      if (iVar57 < 0) {
        iVar57 = -iVar57;
      }
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar35 = (iVar24 >> 8) + (iVar22 >> 0x10) + iVar35;
      iVar24 = uVar34 - (uVar63 & 0xff);
      iVar22 = uVar54 - (uVar58 & 0xff0000);
      iVar10 = uVar26 - (uVar58 & 0xff);
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      iVar10 = (iVar46 >> 8) + (iVar22 >> 0x10) + iVar10;
      iVar24 = (iVar20 >> 8) + (iVar57 >> 0x10) + iVar24;
      uVar31 = (iVar21 >> 8) + (iVar30 >> 0x10) + iVar61 + iVar56 +
               ((iVar29 >> 8) + (iVar7 >> 0x10) + iVar52) * 4 +
               (iVar27 >> 8) + ((int)((uVar36 ^ uVar31) - uVar31) >> 0x10) + iVar62 + iVar10;
      uVar18 = iVar8 + iVar59 + iVar9 * 4 + iVar35 + iVar24;
      if (uVar31 < uVar18) {
        if (0x9a < iVar24) {
          iVar24 = iVar59;
        }
        if ((iVar24 < 0x9b) && (iVar35 < 0x9b || (0x9a < iVar9 || iVar8 < 0x9b))) {
          if (0x9a < iVar56) {
            iVar56 = iVar10;
          }
          if (0x9a < iVar56) goto LAB_00074eea;
        }
        iVar21 = uVar23 - (uVar58 & 0xff00);
        iVar52 = uVar42 - (uVar44 & 0xff00);
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar29 = uVar60 - (uVar58 & 0xff0000);
        if (iVar52 < 0) {
          iVar52 = -iVar52;
        }
        iVar7 = uVar55 - (uVar44 & 0xff0000);
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        iVar22 = uVar53 - (uVar58 & 0xff);
        iVar30 = uVar34 - (uVar44 & 0xff);
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        uVar31 = (iVar21 >> 8) + (iVar29 >> 0x10) + iVar22;
        uVar18 = (iVar52 >> 8) + (iVar7 >> 0x10) + iVar30;
        if (uVar18 < uVar31 * 2) {
          bVar4 = false;
        }
        else if (local_13c == uVar37 || uVar37 == local_134) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        bVar68 = uVar31 < uVar18 * 2;
        if (bVar68) {
          bVar3 = false;
        }
        else {
          bVar3 = (bool)(bVar4 & (local_13c != uVar41 && uVar41 != local_138));
        }
        iVar21 = uVar13 - uVar42;
        iVar52 = uVar13 - uVar23;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar29 = uVar54 - uVar55;
        if (iVar52 < 0) {
          iVar52 = -iVar52;
        }
        iVar7 = uVar54 - uVar60;
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        iVar22 = uVar26 - uVar34;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar30 = uVar26 - uVar53;
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        puVar2 = &local_130;
        if ((uint)((iVar21 >> 8) + (iVar29 >> 0x10) + iVar22) <
            (uint)((iVar52 >> 8) + (iVar7 >> 0x10) + iVar30)) {
          puVar2 = &local_12c;
        }
        uVar13 = *puVar2;
        if (bVar3) {
          uVar18 = puVar48[2] & 0xff00ff;
          uVar31 = puVar48[2] & 0xff00;
          uVar26 = puVar48[3] & 0xff00ff;
          uVar32 = puVar48[3] & 0xff00;
          puVar48[2] = uVar18 + (((uVar13 & 0xff00ff) - uVar18) * 3 >> 2) & 0xff00ff |
                       uVar31 + (((uVar13 & 0xff00) - uVar31) * 3 >> 2) & 0xff00;
          puVar48[3] = uVar32 + ((uVar13 & 0xff00) - uVar32 >> 2) & 0xff00 |
                       uVar26 + ((uVar13 & 0xff00ff) - uVar26 >> 2) & 0xff00ff;
          puVar48[iVar14] = uVar13;
          uVar18 = puVar48[3];
          *puVar48 = uVar13;
          puVar48[1] = uVar13;
          puVar48[iVar1] = uVar18;
          puVar48[iVar14 + 1] = uVar18;
          puVar48[iVar11] = puVar48[2];
        }
        else if (bVar4) {
          uVar18 = uVar13 & 0xff00ff;
          uVar32 = uVar13 & 0xff00;
          uVar26 = puVar48[iVar14] & 0xff00ff;
          uVar31 = puVar48[iVar14] & 0xff00;
          puVar48[iVar14] =
               uVar26 + ((uVar18 - uVar26) * 3 >> 2) & 0xff00ff |
               uVar31 + ((uVar32 - uVar31) * 3 >> 2) & 0xff00;
          uVar26 = puVar48[2] & 0xff00ff;
          uVar31 = puVar48[2] & 0xff00;
          puVar48[2] = uVar26 + ((uVar18 - uVar26) * 3 >> 2) & 0xff00ff |
                       uVar31 + ((uVar32 - uVar31) * 3 >> 2) & 0xff00;
          uVar26 = puVar48[iVar14 + 1] & 0xff00ff;
          uVar31 = puVar48[iVar14 + 1] & 0xff00;
          puVar48[iVar14 + 1] =
               uVar26 + (uVar18 - uVar26 >> 2) & 0xff00ff | uVar31 + (uVar32 - uVar31 >> 2) & 0xff00
          ;
          puVar48[1] = uVar13;
          uVar31 = puVar48[3] & 0xff00ff;
          uVar26 = puVar48[3] & 0xff00;
          *puVar48 = uVar13;
          puVar48[3] = uVar31 + (uVar18 - uVar31 >> 2) & 0xff00ff |
                       uVar26 + (uVar32 - uVar26 >> 2) & 0xff00;
        }
        else if (bVar68 || (local_13c == uVar41 || uVar41 == local_138)) {
          uVar18 = uVar13 >> 1 & 0x7f7f7f;
          puVar48[iVar14] = (puVar48[iVar14] >> 1 & 0x7f7f7f) + uVar18;
          *puVar48 = uVar13;
          puVar48[1] = (puVar48[1] >> 1 & 0x7f7f7f) + uVar18;
        }
        else {
          uVar26 = uVar13 & 0xff00ff;
          uVar32 = uVar13 & 0xff00;
          uVar31 = puVar48[1] & 0xff00ff;
          uVar18 = puVar48[1] & 0xff00;
          puVar48[1] = uVar31 + ((uVar26 - uVar31) * 3 >> 2) & 0xff00ff |
                       uVar18 + ((uVar32 - uVar18) * 3 >> 2) & 0xff00;
          uVar31 = puVar48[iVar11] & 0xff00ff;
          uVar18 = puVar48[iVar11] & 0xff00;
          puVar48[iVar11] =
               uVar31 + ((uVar26 - uVar31) * 3 >> 2) & 0xff00ff |
               uVar18 + ((uVar32 - uVar18) * 3 >> 2) & 0xff00;
          uVar18 = puVar48[iVar14 + 1] & 0xff00ff;
          uVar31 = puVar48[iVar14 + 1] & 0xff00;
          puVar48[iVar14 + 1] =
               uVar18 + (uVar26 - uVar18 >> 2) & 0xff00ff | uVar31 + (uVar32 - uVar31 >> 2) & 0xff00
          ;
          uVar31 = puVar48[iVar1] & 0xff00ff;
          uVar18 = puVar48[iVar1] & 0xff00;
          puVar48[iVar1] =
               uVar31 + (uVar26 - uVar31 >> 2) & 0xff00ff | uVar18 + (uVar32 - uVar18 >> 2) & 0xff00
          ;
          puVar48[iVar14] = uVar13;
          *puVar48 = uVar13;
        }
      }
      else if (uVar31 == uVar18) {
LAB_00074eea:
        iVar21 = uVar13 - uVar42;
        iVar52 = uVar13 - uVar23;
        iVar29 = uVar54 - uVar55;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar7 = uVar54 - uVar60;
        if (iVar52 < 0) {
          iVar52 = -iVar52;
        }
        iVar22 = uVar26 - uVar34;
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        uVar13 = (int)(uVar26 - uVar53) >> 0x1f;
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        if ((uint)((iVar21 >> 8) + (iVar29 >> 0x10) + iVar22) <
            (iVar52 >> 8) + (iVar7 >> 0x10) + ((uVar26 - uVar53 ^ uVar13) - uVar13)) {
          uVar13 = local_12c;
        }
        else {
          uVar13 = local_130;
        }
        *puVar48 = (*puVar48 >> 1 & 0x7f7f7f) + (uVar13 >> 1 & 0x7f7f7f);
      }
    }
    if (local_13c != local_138 && local_13c != local_130) {
      uVar26 = *(uint *)(iVar25 + (uVar41 & 0xffffff) * 4);
      uVar13 = *(uint *)(iVar25 + (local_bc & 0xffffff) * 4);
      uVar41 = *(uint *)(iVar25 + (uVar39 & 0xffffff) * 4);
      uVar31 = *(uint *)(iVar25 + (local_13c & 0xffffff) * 4);
      uVar36 = *(uint *)(iVar25 + (uVar40 & 0xffffff) * 4);
      uVar42 = uVar26 & 0xff00;
      uVar23 = *(uint *)(iVar25 + (local_138 & 0xffffff) * 4);
      uVar39 = *(uint *)(iVar25 + (local_130 & 0xffffff) * 4);
      uVar43 = uVar31 & 0xff00;
      uVar18 = *(uint *)(iVar25 + (local_12c & 0xffffff) * 4);
      uVar19 = uVar23 & 0xff00;
      uVar32 = *(uint *)(iVar25 + (uVar49 & 0xffffff) * 4);
      uVar65 = *(uint *)(iVar25 + (uVar65 & 0xffffff) * 4);
      uVar33 = uVar39 & 0xff00;
      iVar21 = uVar42 - (uVar13 & 0xff00);
      uVar49 = uVar26 & 0xff0000;
      iVar52 = uVar43 - (uVar36 & 0xff00);
      uVar37 = uVar31 & 0xff0000;
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      iVar29 = uVar33 - uVar19;
      uVar34 = uVar39 & 0xff0000;
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      uVar39 = uVar39 & 0xff;
      uVar44 = *(uint *)(iVar25 + (uVar38 & 0xffffff) * 4);
      iVar7 = uVar33 - (uVar18 & 0xff00);
      iVar22 = uVar19 - (uVar41 & 0xff00);
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      uVar53 = *(uint *)(iVar25 + (local_134 & 0xffffff) * 4);
      iVar30 = uVar49 - (uVar13 & 0xff0000);
      uVar50 = uVar23 & 0xff0000;
      uVar26 = uVar26 & 0xff;
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      uVar23 = uVar23 & 0xff;
      uVar31 = uVar31 & 0xff;
      iVar20 = uVar43 - uVar42;
      iVar56 = uVar34 - (uVar18 & 0xff0000);
      iVar8 = uVar26 - (uVar13 & 0xff);
      iVar35 = uVar39 - (uVar18 & 0xff);
      iVar61 = uVar50 - (uVar41 & 0xff0000);
      if (iVar20 < 0) {
        iVar20 = -iVar20;
      }
      if (iVar56 < 0) {
        iVar56 = -iVar56;
      }
      if (iVar61 < 0) {
        iVar61 = -iVar61;
      }
      iVar59 = uVar23 - (uVar41 & 0xff);
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      iVar24 = uVar37 - (uVar36 & 0xff0000);
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar35 = iVar35 + (iVar7 >> 8) + (iVar56 >> 0x10);
      iVar7 = uVar34 - uVar50;
      if (iVar59 < 0) {
        iVar59 = -iVar59;
      }
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      iVar56 = uVar31 - (uVar36 & 0xff);
      if (iVar56 < 0) {
        iVar56 = -iVar56;
      }
      iVar27 = uVar42 - (uVar65 & 0xff00);
      iVar56 = (iVar52 >> 8) + (iVar24 >> 0x10) + iVar56;
      uVar13 = (int)(uVar37 - uVar49) >> 0x1f;
      if (iVar27 < 0) {
        iVar27 = -iVar27;
      }
      iVar52 = uVar39 - uVar23;
      if (iVar52 < 0) {
        iVar52 = -iVar52;
      }
      iVar24 = uVar33 - (uVar32 & 0xff00);
      uVar41 = uVar49 - (uVar65 & 0xff0000);
      uVar18 = (int)uVar41 >> 0x1f;
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      iVar62 = uVar26 - (uVar65 & 0xff);
      iVar9 = uVar31 - uVar26;
      iVar59 = (iVar22 >> 8) + (iVar61 >> 0x10) + iVar59;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      iVar9 = (iVar20 >> 8) + ((int)((uVar37 - uVar49 ^ uVar13) - uVar13) >> 0x10) + iVar9;
      iVar22 = uVar34 - (uVar32 & 0xff0000);
      iVar20 = uVar19 - (uVar53 & 0xff00);
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      if (iVar20 < 0) {
        iVar20 = -iVar20;
      }
      iVar46 = uVar39 - (uVar32 & 0xff);
      iVar61 = uVar43 - (uVar44 & 0xff00);
      if (iVar62 < 0) {
        iVar62 = -iVar62;
      }
      iVar57 = uVar50 - (uVar53 & 0xff0000);
      if (iVar61 < 0) {
        iVar61 = -iVar61;
      }
      if (iVar57 < 0) {
        iVar57 = -iVar57;
      }
      iVar10 = uVar23 - (uVar53 & 0xff);
      if (iVar46 < 0) {
        iVar46 = -iVar46;
      }
      iVar46 = (iVar24 >> 8) + (iVar22 >> 0x10) + iVar46;
      iVar22 = uVar37 - (uVar44 & 0xff0000);
      iVar24 = uVar31 - (uVar44 & 0xff);
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      iVar24 = (iVar61 >> 8) + (iVar22 >> 0x10) + iVar24;
      iVar10 = (iVar20 >> 8) + (iVar57 >> 0x10) + iVar10;
      uVar65 = (iVar21 >> 8) + (iVar30 >> 0x10) + iVar8 + iVar56 +
               ((iVar29 >> 8) + (iVar7 >> 0x10) + iVar52) * 4 +
               (iVar27 >> 8) + ((int)((uVar41 ^ uVar18) - uVar18) >> 0x10) + iVar62 + iVar24;
      uVar13 = iVar59 + iVar35 + iVar9 * 4 + iVar46 + iVar10;
      if (uVar65 < uVar13) {
        if (0x9a < iVar10) {
          iVar10 = iVar35;
        }
        if ((iVar10 < 0x9b) && (iVar46 < 0x9b || (0x9a < iVar9 || iVar59 < 0x9b))) {
          if (0x9a < iVar56) {
            iVar56 = iVar24;
          }
          if (0x9a < iVar56) goto LAB_0007507a;
        }
        iVar21 = uVar19 - (uVar36 & 0xff00);
        iVar52 = uVar33 - (uVar44 & 0xff00);
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar29 = uVar50 - (uVar36 & 0xff0000);
        if (iVar52 < 0) {
          iVar52 = -iVar52;
        }
        iVar7 = uVar34 - (uVar44 & 0xff0000);
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar22 = uVar23 - (uVar36 & 0xff);
        iVar30 = uVar39 - (uVar44 & 0xff);
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        uVar13 = (iVar21 >> 8) + (iVar29 >> 0x10) + iVar22;
        uVar65 = (iVar52 >> 8) + (iVar7 >> 0x10) + iVar30;
        if (uVar65 < uVar13 * 2) {
          bVar4 = false;
        }
        else if (local_13c == uVar40 || uVar40 == local_12c) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if (uVar13 < uVar65 * 2) {
          bVar68 = false;
          bVar3 = false;
        }
        else if (local_13c == uVar38 || local_134 == uVar38) {
          bVar68 = false;
          bVar3 = bVar68;
        }
        else {
          bVar68 = bVar4;
          bVar3 = true;
        }
        iVar21 = uVar43 - uVar33;
        iVar52 = uVar43 - uVar19;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar29 = uVar37 - uVar34;
        if (iVar52 < 0) {
          iVar52 = -iVar52;
        }
        iVar7 = uVar37 - uVar50;
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        iVar22 = uVar31 - uVar39;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar30 = uVar31 - uVar23;
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if ((uint)((iVar21 >> 8) + (iVar29 >> 0x10) + iVar22) <
            (uint)((iVar52 >> 8) + (iVar7 >> 0x10) + iVar30)) {
          local_138 = local_130;
        }
        if (bVar68) {
          uVar13 = puVar48[iVar14] & 0xff00ff;
          uVar65 = puVar48[iVar14] & 0xff00;
          puVar48[iVar14] =
               uVar65 + (((local_138 & 0xff00) - uVar65) * 3 >> 2) & 0xff00 |
               uVar13 + (((local_138 & 0xff00ff) - uVar13) * 3 >> 2) & 0xff00ff;
          uVar13 = *puVar48 & 0xff00ff;
          uVar65 = *puVar48 & 0xff00;
          *puVar48 = uVar13 + ((local_138 & 0xff00ff) - uVar13 >> 2) & 0xff00ff |
                     uVar65 + ((local_138 & 0xff00) - uVar65 >> 2) & 0xff00;
          puVar48[iVar1 + 1] = local_138;
          puVar48[iVar11] = local_138;
          puVar48[iVar1] = local_138;
          uVar65 = *puVar48;
          puVar48[iVar5] = uVar65;
          puVar48[iVar11 + 1] = uVar65;
          puVar48[iVar1 + 2] = puVar48[iVar14];
        }
        else if (bVar4) {
          uVar65 = local_138 & 0xff00ff;
          uVar26 = local_138 & 0xff00;
          uVar13 = puVar48[iVar1 + 1] & 0xff00ff;
          uVar18 = puVar48[iVar1 + 1] & 0xff00;
          puVar48[iVar1 + 1] =
               uVar13 + ((uVar65 - uVar13) * 3 >> 2) & 0xff00ff |
               uVar18 + ((uVar26 - uVar18) * 3 >> 2) & 0xff00;
          uVar13 = puVar48[iVar14] & 0xff00ff;
          uVar18 = puVar48[iVar14] & 0xff00;
          puVar48[iVar14] =
               uVar13 + ((uVar65 - uVar13) * 3 >> 2) & 0xff00ff |
               uVar18 + ((uVar26 - uVar18) * 3 >> 2) & 0xff00;
          uVar13 = puVar48[iVar11 + 1] & 0xff00ff;
          uVar18 = puVar48[iVar11 + 1] & 0xff00;
          puVar48[iVar11 + 1] =
               uVar13 + (uVar65 - uVar13 >> 2) & 0xff00ff | uVar18 + (uVar26 - uVar18 >> 2) & 0xff00
          ;
          uVar18 = *puVar48 & 0xff00ff;
          uVar13 = *puVar48 & 0xff00;
          *puVar48 = uVar18 + (uVar65 - uVar18 >> 2) & 0xff00ff |
                     uVar13 + (uVar26 - uVar13 >> 2) & 0xff00;
          puVar48[iVar11] = local_138;
          puVar48[iVar1] = local_138;
        }
        else if (bVar3) {
          uVar65 = local_138 & 0xff00ff;
          uVar26 = local_138 & 0xff00;
          uVar13 = puVar48[iVar11] & 0xff00ff;
          uVar18 = puVar48[iVar11] & 0xff00;
          puVar48[iVar11] =
               uVar13 + ((uVar65 - uVar13) * 3 >> 2) & 0xff00ff |
               uVar18 + ((uVar26 - uVar18) * 3 >> 2) & 0xff00;
          uVar13 = puVar48[iVar1 + 2] & 0xff00ff;
          uVar18 = puVar48[iVar1 + 2] & 0xff00;
          puVar48[iVar1 + 2] =
               uVar13 + ((uVar65 - uVar13) * 3 >> 2) & 0xff00ff |
               uVar18 + ((uVar26 - uVar18) * 3 >> 2) & 0xff00;
          uVar13 = puVar48[iVar11 + 1] & 0xff00ff;
          uVar18 = puVar48[iVar11 + 1] & 0xff00;
          puVar48[iVar11 + 1] =
               uVar13 + (uVar65 - uVar13 >> 2) & 0xff00ff | uVar18 + (uVar26 - uVar18 >> 2) & 0xff00
          ;
          uVar18 = puVar48[iVar5] & 0xff00ff;
          uVar13 = puVar48[iVar5] & 0xff00;
          puVar48[iVar5] =
               uVar18 + (uVar65 - uVar18 >> 2) & 0xff00ff | uVar13 + (uVar26 - uVar13 >> 2) & 0xff00
          ;
          puVar48[iVar1 + 1] = local_138;
          puVar48[iVar1] = local_138;
        }
        else {
          uVar65 = local_138 >> 1 & 0x7f7f7f;
          puVar48[iVar1 + 1] = (puVar48[iVar1 + 1] >> 1 & 0x7f7f7f) + uVar65;
          puVar48[iVar11] = (puVar48[iVar11] >> 1 & 0x7f7f7f) + uVar65;
          puVar48[iVar1] = local_138;
        }
      }
      else if (uVar65 == uVar13) {
LAB_0007507a:
        iVar21 = uVar43 - uVar33;
        iVar52 = uVar43 - uVar19;
        iVar29 = uVar37 - uVar34;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        iVar7 = uVar37 - uVar50;
        if (iVar52 < 0) {
          iVar52 = -iVar52;
        }
        iVar22 = uVar31 - uVar39;
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        uVar65 = (int)(uVar31 - uVar23) >> 0x1f;
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        if ((iVar52 >> 8) + (iVar7 >> 0x10) + ((uVar31 - uVar23 ^ uVar65) - uVar65) <=
            (uint)((iVar21 >> 8) + (iVar29 >> 0x10) + iVar22)) {
          local_130 = local_138;
        }
        puVar48[iVar1] = (puVar48[iVar1] >> 1 & 0x7f7f7f) + (local_130 >> 1 & 0x7f7f7f);
      }
    }
    puVar48 = puVar48 + 4;
    iVar29 = local_6c[0x11];
    local_128 = local_128 + 1;
    if (iVar29 <= local_128) goto LAB_000750fc;
    iVar52 = 1;
    local_11c = local_11c + 1;
    local_c0 = *local_11c;
    local_10c = local_10c + 1;
    local_12c = *local_10c;
    local_110 = local_110 + 1;
    local_13c = *local_110;
    local_114 = local_114 + 1;
    local_138 = *local_114;
    local_118 = local_118 + 1;
    local_bc = *local_118;
  } while( true );
}
