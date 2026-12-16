// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0、FUN_00071724，操作全局量 LAB_00077502、LAB_00075996，根据条件分支处理，包含循环遍历。
// 名称：FUN_00075844
// 地址：0x75844
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00075844(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int *piVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  bool bVar42;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint *local_124;
  uint local_120;
  uint local_11c;
  int local_118;
  uint local_114;
  uint local_110;
  uint *local_10c;
  uint *local_108;
  uint *local_104;
  uint *local_100;
  uint *local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  int local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  int *local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int local_2c;

  piVar26 = (int *)*param_2;
  local_34 = (int *)param_2[1];
  iVar37 = param_2[2];
  iVar13 = piVar26[0x12];
  local_58 = piVar26;
  iVar4 = FUN_0007cfe0(iVar13 * param_3,param_4);
  local_40 = iVar4;
  local_30 = FUN_0007cfe0(iVar13 + iVar13 * param_3,param_4);
  iVar16 = local_34[8];
  if (local_30 <= iVar4) {
    return 0;
  }
  local_2c = *local_34;
  iVar7 = (iVar16 >> 2) * 2;
  local_9c = ((iVar16 >> 2) + 2) * 4;
  local_38 = *piVar26;
  local_94 = (iVar7 + 2) * 4;
  local_48 = local_9c + -4;
  iVar4 = piVar26[0x11];
  local_98 = local_9c + -8;
  local_a0 = (iVar7 + 1) * 4;
  local_90 = local_94 + -8;
  local_50 = 0x7f7f7f;
  while( true ) {
    uVar8 = piVar26[8] & 0xfffffffc;
    iVar6 = local_40 * piVar26[8];
    iVar10 = iVar6 + -8 + local_38;
    iVar7 = iVar10 - uVar8;
    local_124 = (uint *)(local_2c + iVar16 * local_40 * 3);
    iVar16 = iVar10 + uVar8;
    if (local_40 < 2) {
      iVar5 = iVar7;
      if (local_40 == 0) {
        iVar5 = iVar10;
        iVar7 = iVar10;
      }
    }
    else {
      iVar5 = iVar7 - uVar8;
    }
    if (local_40 < iVar13 + -2) {
      iVar25 = uVar8 + iVar16;
      iVar29 = iVar16;
    }
    else {
      iVar25 = iVar10;
      iVar29 = iVar10;
      if (iVar13 + -1 != local_40) {
        iVar25 = iVar16;
        iVar29 = iVar16;
      }
    }
    if (0 < iVar4) break;
LAB_00077502:
    local_40 = local_40 + 1;
    if (local_30 == local_40) {
      return 0;
    }
    iVar16 = local_34[8];
    iVar13 = local_58[0x12];
    piVar26 = local_58;
  }
  local_130 = *(uint *)(iVar10 + 8);
  iVar13 = 2;
  local_100 = (uint *)(local_38 + iVar6);
  local_10c = (uint *)(iVar5 + 8);
  local_a8 = *local_10c;
  local_118 = 0;
  local_fc = (uint *)(iVar7 + 8);
  local_11c = *local_fc;
  local_104 = (uint *)(iVar29 + 8);
  local_12c = *local_104;
  local_108 = (uint *)(iVar25 + 8);
  local_c8 = *local_108;
  do {
    iVar16 = iVar13;
    if (1 < local_118) {
      iVar16 = iVar13 + -1;
    }
    if (iVar4 + -1 == local_118) {
      iVar7 = 8;
      iVar6 = 3;
    }
    else {
      iVar7 = 0xc;
      iVar6 = 4;
    }
    local_120 = *(uint *)((int)local_100 + iVar7 + -8);
    if (iVar4 + -2 <= local_118) {
      iVar6 = iVar6 + -1;
    }
    local_110 = (uint)(local_130 != local_120);
    local_ac = local_fc[iVar6 + -2];
    local_114 = (uint)(local_130 != local_12c);
    local_c4 = local_100[iVar6 + -2];
    uVar8 = local_104[iVar6 + -2];
    local_b0 = *(uint *)((int)local_10c + iVar7 + -8);
    local_8c = local_10c[iVar13 + -2];
    local_e4 = *(uint *)((int)local_104 + iVar7 + -8);
    local_d0 = *(uint *)((int)local_fc + iVar7 + -8);
    local_88 = local_108[iVar13 + -2];
    uVar15 = *(uint *)((int)local_108 + iVar7 + -8);
    local_ec = local_fc[iVar13 + -2];
    local_84 = local_fc[iVar16 + -2];
    local_128 = local_100[iVar13 + -2];
    local_cc = local_100[iVar16 + -2];
    local_80 = local_104[iVar16 + -2];
    local_e8 = local_104[iVar13 + -2];
    *(uint *)((int)local_124 + local_94) = local_130;
    *(uint *)((int)local_124 + local_a0) = local_130;
    *(uint *)((int)local_124 + local_90) = local_130;
    *(uint *)((int)local_124 + local_9c) = local_130;
    *(uint *)((int)local_124 + local_48) = local_130;
    *(uint *)((int)local_124 + local_98) = local_130;
    local_124[1] = local_130;
    local_124[2] = local_130;
    *local_124 = local_130;
    if (local_130 != local_12c && local_130 != local_120) {
      local_f0 = *(uint *)(iVar37 + (local_120 & 0xffffff) * 4);
      uVar23 = *(uint *)(iVar37 + (uVar15 & 0xffffff) * 4);
      uVar24 = *(uint *)(iVar37 + (local_11c & 0xffffff) * 4);
      local_78 = *(uint *)(iVar37 + (local_d0 & 0xffffff) * 4);
      local_b8 = *(uint *)(iVar37 + (local_e4 & 0xffffff) * 4);
      local_60 = *(uint *)(iVar37 + (local_e8 & 0xffffff) * 4);
      local_d4 = *(uint *)(iVar37 + (local_130 & 0xffffff) * 4);
      local_d8 = *(uint *)(iVar37 + (local_12c & 0xffffff) * 4);
      local_dc = local_d8 & 0xff00;
      uVar15 = *(uint *)(iVar37 + (local_c8 & 0xffffff) * 4);
      uVar32 = *(uint *)(iVar37 + (local_128 & 0xffffff) * 4);
      local_f4 = local_f0 & 0xff00;
      local_b4 = local_d4 & 0xff00;
      uVar40 = local_b8 & 0xff00;
      local_68 = local_78 & 0xff00;
      local_e0 = local_d8 & 0xff0000;
      local_a4 = *(uint *)(iVar37 + (uVar8 & 0xffffff) * 4);
      local_d8 = local_d8 & 0xff;
      local_7c = *(uint *)(iVar37 + (local_c4 & 0xffffff) * 4);
      iVar4 = local_dc - (uVar23 & 0xff00);
      iVar13 = local_f4 - (uVar24 & 0xff00);
      local_64 = local_60 & 0xff00;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      local_f8 = local_f0 & 0xff0000;
      iVar16 = local_e0 - (uVar23 & 0xff0000);
      local_70 = local_d4 & 0xff0000;
      uVar8 = local_b8 & 0xff0000;
      iVar7 = local_f8 - (uVar24 & 0xff0000);
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      local_d4 = local_d4 & 0xff;
      iVar6 = local_b4 - local_68;
      local_6c = local_78 & 0xff0000;
      iVar5 = local_dc - (uVar32 & 0xff00);
      local_f0 = local_f0 & 0xff;
      iVar10 = uVar40 - (uVar15 & 0xff00);
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar25 = uVar8 - (uVar15 & 0xff0000);
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      local_78 = local_78 & 0xff;
      local_b8 = local_b8 & 0xff;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar25 < 0) {
        iVar25 = -iVar25;
      }
      iVar29 = local_e0 - (uVar32 & 0xff0000);
      local_3c = local_d8 - (uVar23 & 0xff);
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      local_44 = (iVar13 >> 8) + (iVar7 >> 0x10);
      iVar13 = local_f0 - (uVar24 & 0xff);
      if (local_3c < 0) {
        local_3c = -local_3c;
      }
      iVar12 = local_b8 - (uVar15 & 0xff);
      iVar7 = local_b4 - uVar40;
      iVar41 = local_70 - local_6c;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      if (iVar41 < 0) {
        iVar41 = -iVar41;
      }
      iVar33 = local_d8 - (uVar32 & 0xff);
      iVar28 = local_b4 - local_64;
      if (iVar28 < 0) {
        iVar28 = -iVar28;
      }
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      local_74 = local_60 & 0xff0000;
      local_60 = local_60 & 0xff;
      local_3c = (iVar4 >> 8) + (iVar16 >> 0x10) + local_3c;
      iVar4 = local_dc - local_f4;
      local_5c = local_44 + iVar13;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar33 < 0) {
        iVar33 = -iVar33;
      }
      iVar13 = local_70 - uVar8;
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      iVar16 = local_f4 - (local_a4 & 0xff00);
      iVar9 = local_70 - local_74;
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      iVar33 = iVar33 + (iVar5 >> 8) + (iVar29 >> 0x10);
      iVar5 = local_e0 - local_f8;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar29 = local_d4 - local_b8;
      local_4c = local_7c & 0xff00;
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      local_54 = (iVar7 >> 8) + (iVar13 >> 0x10) + iVar29;
      iVar13 = uVar40 - local_4c;
      iVar7 = local_f8 - (local_a4 & 0xff0000);
      local_bc = local_d4 - local_78;
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      iVar29 = local_f0 - (local_a4 & 0xff);
      if (local_bc < 0) {
        local_bc = -local_bc;
      }
      local_bc = (iVar6 >> 8) + (iVar41 >> 0x10) + local_bc;
      uVar8 = uVar8 - (local_7c & 0xff0000);
      local_c0 = local_7c & 0xff;
      uVar15 = (int)uVar8 >> 0x1f;
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      uVar23 = (int)(local_b8 - local_c0) >> 0x1f;
      iVar29 = (iVar16 >> 8) + (iVar7 >> 0x10) + iVar29;
      uVar24 = (int)(local_d4 - local_60) >> 0x1f;
      iVar7 = (iVar28 >> 8) + (iVar9 >> 0x10) + ((local_d4 - local_60 ^ uVar24) - uVar24);
      uVar24 = local_3c + local_5c + iVar33 + local_54 * 4 + iVar29;
      iVar16 = local_d8 - local_f0;
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      uVar8 = (iVar13 >> 8) + ((int)((uVar8 ^ uVar15) - uVar15) >> 0x10) +
              ((local_b8 - local_c0 ^ uVar23) - uVar23) +
              (iVar10 >> 8) + (iVar25 >> 0x10) + iVar12 + local_bc + iVar7 +
              ((iVar4 >> 8) + (iVar5 >> 0x10) + iVar16) * 4;
      if (uVar8 < uVar24) {
        if ((int)local_5c < 0x9b) {
LAB_00075996:
          if (0x9a < iVar33) {
            iVar4 = local_dc - local_64;
            iVar13 = local_e0 - local_74;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            iVar16 = local_d8 - local_60;
            if (iVar13 < 0) {
              iVar13 = -iVar13;
            }
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            if (0x9a < (iVar4 >> 8) + (iVar13 >> 0x10) + iVar16) goto LAB_00075a3a;
          }
          if ((int)local_54 < 0x9b) {
            iVar4 = local_f4 - local_4c;
            iVar13 = local_f8 - (local_7c & 0xff0000);
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            iVar16 = local_f0 - local_c0;
            if (iVar13 < 0) {
              iVar13 = -iVar13;
            }
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            iVar16 = (iVar4 >> 8) + (iVar13 >> 0x10) + iVar16;
            if (0x9a < iVar16) {
              iVar16 = iVar29;
            }
            if ((0x9a < iVar16) ||
               (uVar8 = FUN_00071724(local_12c,local_c8,iVar37), 0x9a < uVar8 && 0x9a < local_3c))
            goto LAB_00075a3a;
          }
          if (0x9a < local_bc) {
            local_bc = iVar7;
          }
          if (0x9a < local_bc) goto LAB_000772f8;
        }
        else {
          iVar4 = local_f4 - local_68;
          iVar13 = local_f8 - local_6c;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          iVar16 = local_f0 - local_78;
          if (iVar13 < 0) {
            iVar13 = -iVar13;
          }
          if (iVar16 < 0) {
            iVar16 = -iVar16;
          }
          if ((iVar4 >> 8) + (iVar13 >> 0x10) + iVar16 < 0x9b) goto LAB_00075996;
        }
LAB_00075a3a:
        iVar4 = local_f4 - local_64;
        iVar13 = local_dc - local_68;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar16 = local_f8 - local_74;
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        iVar7 = local_e0 - local_6c;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        iVar6 = local_f0 - local_60;
        iVar10 = local_d8 - local_78;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        uVar15 = (iVar4 >> 8) + (iVar16 >> 0x10) + iVar6;
        uVar8 = (iVar13 >> 8) + (iVar7 >> 0x10) + iVar10;
        if (uVar8 < uVar15 * 2) {
          bVar3 = false;
        }
        else if (local_130 == local_e8 || local_128 == local_e8) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        bVar42 = uVar15 < uVar8 * 2;
        if (bVar42) {
          bVar2 = false;
        }
        else {
          bVar2 = (bool)(bVar3 & (local_130 != local_d0 && local_d0 != local_11c));
        }
        iVar4 = local_b4 - local_dc;
        iVar13 = local_b4 - local_f4;
        iVar16 = local_70 - local_e0;
        iVar7 = local_70 - local_f8;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        iVar6 = local_d4 - local_f0;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        uVar8 = (int)(local_d4 - local_d8) >> 0x1f;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        uVar15 = local_120;
        if ((iVar4 >> 8) + (iVar16 >> 0x10) + ((local_d4 - local_d8 ^ uVar8) - uVar8) <
            (uint)((iVar13 >> 8) + (iVar7 >> 0x10) + iVar6)) {
          uVar15 = local_12c;
        }
        if (bVar2) {
          uVar8 = *(uint *)((int)local_124 + local_a0) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_a0) & 0xff00;
          *(uint *)((int)local_124 + local_a0) =
               uVar23 + (((uVar15 & 0xff00) - uVar23) * 3 >> 2) & 0xff00 |
               uVar8 + (((uVar15 & 0xff00ff) - uVar8) * 3 >> 2) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_90) & 0xff00ff;
          uVar8 = *(uint *)((int)local_124 + local_90) & 0xff00;
          *(uint *)((int)local_124 + local_90) =
               uVar23 + ((uVar15 & 0xff00ff) - uVar23 >> 2) & 0xff00ff |
               uVar8 + ((uVar15 & 0xff00) - uVar8 >> 2) & 0xff00;
          *(undefined4 *)((int)local_124 + local_9c) = *(undefined4 *)((int)local_124 + local_a0);
          local_124[2] = *(uint *)((int)local_124 + local_90);
          *(uint *)((int)local_124 + local_94) = uVar15;
        }
        else if (bVar3) {
          uVar32 = uVar15 & 0xff00ff;
          uVar24 = uVar15 & 0xff00;
          uVar8 = *(uint *)((int)local_124 + local_a0) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_a0) & 0xff00;
          *(uint *)((int)local_124 + local_a0) =
               uVar8 + ((uVar32 - uVar8) * 3 >> 2) & 0xff00ff |
               uVar23 + ((uVar24 - uVar23) * 3 >> 2) & 0xff00;
          uVar8 = *(uint *)((int)local_124 + local_9c) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_9c) & 0xff00;
          *(uint *)((int)local_124 + local_9c) =
               uVar8 + (uVar32 - uVar8 >> 2) & 0xff00ff | uVar23 + (uVar24 - uVar23 >> 2) & 0xff00;
          uVar23 = *(uint *)((int)local_124 + local_90) & 0xff00ff;
          uVar8 = *(uint *)((int)local_124 + local_90) & 0xff00;
          *(uint *)((int)local_124 + local_90) =
               uVar23 + (uVar32 - uVar23 >> 2) & 0xff00ff | uVar8 + (uVar24 - uVar8 >> 2) & 0xff00;
          *(uint *)((int)local_124 + local_94) = uVar15;
        }
        else if (bVar42 || (local_130 == local_d0 || local_d0 == local_11c)) {
          uVar24 = uVar15 & 0xff00ff;
          uVar15 = uVar15 & 0xff00;
          uVar8 = *(uint *)((int)local_124 + local_94) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_94) & 0xff00;
          *(uint *)((int)local_124 + local_94) =
               uVar8 + ((uVar24 - uVar8) * 7 >> 3) & 0xff00ff |
               uVar23 + ((uVar15 - uVar23) * 7 >> 3) & 0xff00;
          uVar8 = *(uint *)((int)local_124 + local_9c) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_9c) & 0xff00;
          *(uint *)((int)local_124 + local_9c) =
               uVar8 + (uVar24 - uVar8 >> 3) & 0xff00ff | uVar23 + (uVar15 - uVar23 >> 3) & 0xff00;
          uVar8 = *(uint *)((int)local_124 + local_a0) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_a0) & 0xff00;
          *(uint *)((int)local_124 + local_a0) =
               uVar23 + (uVar15 - uVar23 >> 3) & 0xff00 | uVar8 + (uVar24 - uVar8 >> 3) & 0xff00ff;
        }
        else {
          uVar32 = uVar15 & 0xff00ff;
          uVar24 = uVar15 & 0xff00;
          uVar8 = *(uint *)((int)local_124 + local_9c) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_9c) & 0xff00;
          *(uint *)((int)local_124 + local_9c) =
               uVar8 + ((uVar32 - uVar8) * 3 >> 2) & 0xff00ff |
               uVar23 + ((uVar24 - uVar23) * 3 >> 2) & 0xff00;
          uVar8 = *(uint *)((int)local_124 + local_a0) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_a0) & 0xff00;
          *(uint *)((int)local_124 + local_a0) =
               uVar8 + (uVar32 - uVar8 >> 2) & 0xff00ff | uVar23 + (uVar24 - uVar23 >> 2) & 0xff00;
          uVar23 = local_124[2] & 0xff00ff;
          uVar8 = local_124[2] & 0xff00;
          local_124[2] = uVar23 + (uVar32 - uVar23 >> 2) & 0xff00ff |
                         uVar8 + (uVar24 - uVar8 >> 2) & 0xff00;
          *(uint *)((int)local_124 + local_94) = uVar15;
        }
      }
      else {
        if (uVar8 != uVar24) goto LAB_00075bc2;
LAB_000772f8:
        iVar4 = local_b4 - local_dc;
        iVar13 = local_b4 - local_f4;
        iVar16 = local_70 - local_e0;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar7 = local_70 - local_f8;
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        iVar6 = local_d4 - local_d8;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        iVar10 = local_d4 - local_f0;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if ((uint)((iVar4 >> 8) + (iVar16 >> 0x10) + iVar6) <
            (uint)((iVar13 >> 8) + (iVar7 >> 0x10) + iVar10)) {
          uVar8 = local_12c;
        }
        else {
          uVar8 = local_120;
        }
        *(uint *)((int)local_124 + local_94) =
             (local_50 & *(uint *)((int)local_124 + local_94) >> 1) + (local_50 & uVar8 >> 1);
      }
    }
LAB_00075bc2:
    if ((local_110 & local_130 != local_11c) != 0) {
      uVar8 = *(uint *)(iVar37 + (local_11c & 0xffffff) * 4);
      uVar24 = *(uint *)(iVar37 + (local_120 & 0xffffff) * 4);
      uVar32 = *(uint *)(iVar37 + (local_12c & 0xffffff) * 4);
      uVar17 = uVar8 & 0xff00;
      uVar40 = *(uint *)(iVar37 + (local_130 & 0xffffff) * 4);
      uVar14 = *(uint *)(iVar37 + (local_b0 & 0xffffff) * 4);
      uVar34 = *(uint *)(iVar37 + (local_d0 & 0xffffff) * 4);
      uVar18 = uVar24 & 0xff00;
      local_68 = *(uint *)(iVar37 + (local_e4 & 0xffffff) * 4);
      local_54 = *(uint *)(iVar37 + (local_a8 & 0xffffff) * 4);
      uVar19 = uVar40 & 0xff00;
      uVar20 = uVar34 & 0xff00;
      uVar30 = *(uint *)(iVar37 + (local_128 & 0xffffff) * 4);
      local_7c = *(uint *)(iVar37 + (local_c4 & 0xffffff) * 4);
      local_6c = local_68 & 0xff00;
      local_5c = local_54 & 0xff00;
      uVar21 = *(uint *)(iVar37 + (local_ac & 0xffffff) * 4);
      uVar23 = *(uint *)(iVar37 + (local_ec & 0xffffff) * 4);
      uVar38 = uVar8 & 0xff0000;
      iVar13 = uVar18 - (uVar32 & 0xff00);
      uVar39 = uVar24 & 0xff0000;
      uVar27 = uVar40 & 0xff0000;
      uVar15 = uVar34 & 0xff0000;
      iVar7 = uVar38 - (uVar14 & 0xff0000);
      uVar34 = uVar34 & 0xff;
      iVar16 = uVar19 - local_6c;
      iVar4 = uVar17 - (uVar14 & 0xff00);
      local_70 = local_68 & 0xff0000;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      iVar6 = uVar20 - local_5c;
      local_60 = local_54 & 0xff0000;
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      iVar10 = uVar39 - (uVar32 & 0xff0000);
      iVar5 = uVar17 - (uVar30 & 0xff00);
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      local_74 = uVar23 & 0xff00;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      local_54 = local_54 & 0xff;
      uVar8 = uVar8 & 0xff;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      uVar24 = uVar24 & 0xff;
      iVar25 = uVar19 - uVar20;
      uVar40 = uVar40 & 0xff;
      if (iVar25 < 0) {
        iVar25 = -iVar25;
      }
      iVar41 = uVar38 - (uVar30 & 0xff0000);
      iVar29 = uVar27 - local_70;
      iVar28 = uVar24 - (uVar32 & 0xff);
      iVar12 = uVar8 - (uVar14 & 0xff);
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      local_68 = local_68 & 0xff;
      if (iVar41 < 0) {
        iVar41 = -iVar41;
      }
      iVar33 = uVar15 - local_60;
      if (iVar33 < 0) {
        iVar33 = -iVar33;
      }
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      iVar9 = uVar19 - local_74;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar28 < 0) {
        iVar28 = -iVar28;
      }
      iVar31 = uVar8 - (uVar30 & 0xff);
      local_78 = (iVar13 >> 8) + (iVar10 >> 0x10) + iVar28;
      uVar32 = uVar23 & 0xff0000;
      uVar23 = uVar23 & 0xff;
      iVar13 = uVar18 - uVar17;
      local_64 = (iVar4 >> 8) + (iVar7 >> 0x10) + iVar12;
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      iVar4 = uVar27 - uVar15;
      iVar7 = uVar18 - (uVar21 & 0xff00);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar31 < 0) {
        iVar31 = -iVar31;
      }
      iVar10 = uVar27 - uVar32;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      iVar12 = uVar39 - uVar38;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      iVar31 = (iVar5 >> 8) + (iVar41 >> 0x10) + iVar31;
      local_4c = local_64 + local_78;
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      local_44 = local_7c & 0xff00;
      iVar5 = uVar20 - local_44;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar41 = uVar40 - uVar34;
      if (iVar41 < 0) {
        iVar41 = -iVar41;
      }
      iVar28 = uVar39 - (uVar21 & 0xff0000);
      iVar41 = (iVar25 >> 8) + (iVar4 >> 0x10) + iVar41;
      if (iVar28 < 0) {
        iVar28 = -iVar28;
      }
      iVar4 = uVar40 - local_68;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      iVar4 = (iVar16 >> 8) + (iVar29 >> 0x10) + iVar4;
      iVar16 = uVar34 - local_54;
      iVar25 = uVar24 - (uVar21 & 0xff);
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      iVar29 = uVar15 - (local_7c & 0xff0000);
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      if (iVar25 < 0) {
        iVar25 = -iVar25;
      }
      iVar35 = uVar34 - (local_7c & 0xff);
      iVar22 = uVar40 - uVar23;
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      iVar22 = (iVar9 >> 8) + (iVar10 >> 0x10) + iVar22;
      iVar25 = (iVar7 >> 8) + (iVar28 >> 0x10) + iVar25;
      iVar7 = uVar24 - uVar8;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      uVar14 = local_4c + iVar31 + iVar41 * 4 + iVar25;
      uVar15 = (iVar5 >> 8) + (iVar29 >> 0x10) + iVar35 +
               (iVar6 >> 8) + (iVar33 >> 0x10) + iVar16 + iVar4 + iVar22 +
               ((iVar13 >> 8) + (iVar12 >> 0x10) + iVar7) * 4;
      if (uVar15 < uVar14) {
        if (iVar31 < 0x9b) {
LAB_00075fc2:
          if (0x9a < (int)local_78) {
            iVar13 = uVar18 - local_6c;
            iVar16 = uVar39 - local_70;
            if (iVar13 < 0) {
              iVar13 = -iVar13;
            }
            iVar7 = uVar24 - local_68;
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            if (0x9a < (iVar13 >> 8) + (iVar16 >> 0x10) + iVar7) goto LAB_00076084;
          }
          if (iVar41 < 0x9b) {
            iVar13 = uVar17 - local_5c;
            iVar16 = uVar38 - local_60;
            if (iVar13 < 0) {
              iVar13 = -iVar13;
            }
            iVar7 = uVar8 - local_54;
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            uVar15 = iVar7 + (iVar13 >> 8) + (iVar16 >> 0x10);
            if (0x9a < (int)uVar15) {
              uVar15 = local_64;
            }
            if ((int)uVar15 < 0x9b) {
              iVar13 = uVar18 - local_44;
              iVar16 = uVar39 - (local_7c & 0xff0000);
              if (iVar13 < 0) {
                iVar13 = -iVar13;
              }
              iVar7 = uVar24 - (local_7c & 0xff);
              if (iVar16 < 0) {
                iVar16 = -iVar16;
              }
              if (iVar7 < 0) {
                iVar7 = -iVar7;
              }
              iVar7 = (iVar13 >> 8) + (iVar16 >> 0x10) + iVar7;
              if (0x9a < iVar7) {
                iVar7 = iVar25;
              }
              if (iVar7 < 0x9b) goto LAB_00076076;
            }
          }
          else {
LAB_00076076:
            if (0x9a < iVar22) {
              iVar22 = iVar4;
            }
            if (0x9a < iVar22) goto LAB_0007737c;
          }
        }
        else {
          iVar13 = uVar17 - local_74;
          iVar16 = uVar38 - uVar32;
          if (iVar13 < 0) {
            iVar13 = -iVar13;
          }
          iVar7 = uVar8 - uVar23;
          if (iVar16 < 0) {
            iVar16 = -iVar16;
          }
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          if ((iVar13 >> 8) + (iVar16 >> 0x10) + iVar7 < 0x9b) goto LAB_00075fc2;
        }
LAB_00076084:
        iVar4 = uVar17 - local_6c;
        iVar13 = uVar18 - local_74;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar16 = uVar38 - local_70;
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        iVar7 = uVar39 - uVar32;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        iVar6 = uVar8 - local_68;
        iVar10 = uVar24 - uVar23;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        uVar15 = (iVar4 >> 8) + (iVar16 >> 0x10) + iVar6;
        uVar23 = (iVar13 >> 8) + (iVar7 >> 0x10) + iVar10;
        if (uVar23 < uVar15 * 2) {
          bVar3 = false;
        }
        else if (local_130 == local_e4 || local_e4 == local_12c) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        bVar42 = uVar15 < uVar23 * 2;
        if (bVar42) {
          bVar2 = false;
        }
        else {
          bVar2 = (bool)(bVar3 & (local_130 != local_ec && local_ec != local_128));
        }
        iVar4 = uVar19 - uVar18;
        iVar13 = uVar19 - uVar17;
        iVar16 = uVar27 - uVar39;
        iVar7 = uVar27 - uVar38;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        iVar6 = uVar40 - uVar8;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        uVar8 = (int)(uVar40 - uVar24) >> 0x1f;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        puVar1 = &local_11c;
        if ((iVar4 >> 8) + (iVar16 >> 0x10) + ((uVar40 - uVar24 ^ uVar8) - uVar8) <
            (uint)((iVar13 >> 8) + (iVar7 >> 0x10) + iVar6)) {
          puVar1 = &local_120;
        }
        uVar8 = *puVar1;
        if (bVar2) {
          uVar15 = *(uint *)((int)local_124 + local_9c) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_9c) & 0xff00;
          *(uint *)((int)local_124 + local_9c) =
               uVar23 + (((uVar8 & 0xff00) - uVar23) * 3 >> 2) & 0xff00 |
               uVar15 + (((uVar8 & 0xff00ff) - uVar15) * 3 >> 2) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_94) & 0xff00ff;
          uVar15 = *(uint *)((int)local_124 + local_94) & 0xff00;
          *(uint *)((int)local_124 + local_94) =
               uVar23 + ((uVar8 & 0xff00ff) - uVar23 >> 2) & 0xff00ff |
               uVar15 + ((uVar8 & 0xff00) - uVar15 >> 2) & 0xff00;
          local_124[1] = *(uint *)((int)local_124 + local_9c);
          uVar15 = *(uint *)((int)local_124 + local_94);
          local_124[2] = uVar8;
          *local_124 = uVar15;
        }
        else if (bVar3) {
          uVar32 = uVar8 & 0xff00ff;
          uVar24 = uVar8 & 0xff00;
          uVar15 = *(uint *)((int)local_124 + local_9c) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_9c) & 0xff00;
          *(uint *)((int)local_124 + local_9c) =
               uVar15 + ((uVar32 - uVar15) * 3 >> 2) & 0xff00ff |
               uVar23 + ((uVar24 - uVar23) * 3 >> 2) & 0xff00;
          uVar15 = local_124[1] & 0xff00ff;
          uVar23 = local_124[1] & 0xff00;
          local_124[1] = uVar15 + (uVar32 - uVar15 >> 2) & 0xff00ff |
                         uVar23 + (uVar24 - uVar23 >> 2) & 0xff00;
          uVar23 = *(uint *)((int)local_124 + local_94) & 0xff00ff;
          uVar15 = *(uint *)((int)local_124 + local_94) & 0xff00;
          *(uint *)((int)local_124 + local_94) =
               uVar23 + (uVar32 - uVar23 >> 2) & 0xff00ff | uVar15 + (uVar24 - uVar15 >> 2) & 0xff00
          ;
          local_124[2] = uVar8;
        }
        else if (bVar42 || (local_130 == local_ec || local_ec == local_128)) {
          uVar32 = uVar8 & 0xff00ff;
          uVar8 = uVar8 & 0xff00;
          uVar40 = local_124[2] & 0xff00ff;
          uVar23 = local_124[2] & 0xff00;
          uVar15 = local_124[1] & 0xff00ff;
          uVar24 = local_124[1] & 0xff00;
          local_124[1] = uVar15 + (uVar32 - uVar15 >> 3) & 0xff00ff |
                         uVar24 + (uVar8 - uVar24 >> 3) & 0xff00;
          local_124[2] = uVar40 + ((uVar32 - uVar40) * 7 >> 3) & 0xff00ff |
                         uVar23 + ((uVar8 - uVar23) * 7 >> 3) & 0xff00;
          uVar23 = *(uint *)((int)local_124 + local_9c) & 0xff00ff;
          uVar15 = *(uint *)((int)local_124 + local_9c) & 0xff00;
          *(uint *)((int)local_124 + local_9c) =
               uVar23 + (uVar32 - uVar23 >> 3) & 0xff00ff | uVar15 + (uVar8 - uVar15 >> 3) & 0xff00;
        }
        else {
          uVar32 = uVar8 & 0xff00ff;
          uVar24 = uVar8 & 0xff00;
          uVar15 = local_124[1] & 0xff00ff;
          uVar23 = local_124[1] & 0xff00;
          local_124[1] = uVar15 + ((uVar32 - uVar15) * 3 >> 2) & 0xff00ff |
                         uVar23 + ((uVar24 - uVar23) * 3 >> 2) & 0xff00;
          uVar15 = *(uint *)((int)local_124 + local_9c) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_9c) & 0xff00;
          *(uint *)((int)local_124 + local_9c) =
               uVar15 + (uVar32 - uVar15 >> 2) & 0xff00ff | uVar23 + (uVar24 - uVar23 >> 2) & 0xff00
          ;
          local_124[2] = uVar8;
          uVar8 = *local_124 & 0xff00ff;
          uVar15 = *local_124 & 0xff00;
          *local_124 = uVar8 + (uVar32 - uVar8 >> 2) & 0xff00ff |
                       uVar15 + (uVar24 - uVar15 >> 2) & 0xff00;
        }
      }
      else {
        if (uVar15 != uVar14) goto LAB_00076208;
LAB_0007737c:
        iVar4 = uVar19 - uVar18;
        iVar13 = uVar19 - uVar17;
        iVar16 = uVar27 - uVar39;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar7 = uVar27 - uVar38;
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        iVar6 = uVar40 - uVar24;
        iVar10 = uVar40 - uVar8;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if ((uint)((iVar4 >> 8) + (iVar16 >> 0x10) + iVar6) <
            (uint)((iVar13 >> 8) + (iVar7 >> 0x10) + iVar10)) {
          uVar8 = local_120;
        }
        else {
          uVar8 = local_11c;
        }
        local_124[2] = (local_50 & local_124[2] >> 1) + (local_50 & uVar8 >> 1);
      }
    }
LAB_00076208:
    if (local_130 != local_11c && local_130 != local_128) {
      uVar14 = *(uint *)(iVar37 + (local_ec & 0xffffff) * 4);
      local_6c = *(uint *)(iVar37 + (local_a8 & 0xffffff) * 4);
      uVar39 = *(uint *)(iVar37 + (local_8c & 0xffffff) * 4);
      uVar17 = *(uint *)(iVar37 + (local_12c & 0xffffff) * 4);
      local_74 = *(uint *)(iVar37 + (local_e8 & 0xffffff) * 4);
      local_70 = local_6c & 0xff00;
      uVar19 = *(uint *)(iVar37 + (local_130 & 0xffffff) * 4);
      uVar8 = *(uint *)(iVar37 + (local_128 & 0xffffff) * 4);
      uVar32 = *(uint *)(iVar37 + (local_84 & 0xffffff) * 4);
      uVar40 = *(uint *)(iVar37 + (local_cc & 0xffffff) * 4);
      uVar27 = uVar14 & 0xff00;
      uVar36 = *(uint *)(iVar37 + (local_11c & 0xffffff) * 4);
      uVar20 = uVar19 & 0xff00;
      local_78 = local_74 & 0xff00;
      uVar38 = uVar36 & 0xff00;
      uVar15 = uVar8 & 0xff00;
      iVar6 = uVar38 - (uVar39 & 0xff00);
      iVar16 = uVar38 - uVar15;
      iVar4 = uVar27 - local_70;
      uVar23 = uVar36 & 0xff0000;
      uVar18 = uVar14 & 0xff0000;
      uVar36 = uVar36 & 0xff;
      iVar13 = uVar20 - local_78;
      uVar24 = uVar8 & 0xff0000;
      local_7c = local_74 & 0xff0000;
      local_74 = local_74 & 0xff;
      local_54 = local_6c & 0xff0000;
      iVar7 = uVar20 - uVar27;
      local_6c = local_6c & 0xff;
      uVar30 = *(uint *)(iVar37 + (local_d0 & 0xffffff) * 4);
      uVar21 = uVar19 & 0xff0000;
      iVar10 = uVar15 - (uVar17 & 0xff00);
      uVar34 = *(uint *)(iVar37 + (local_120 & 0xffffff) * 4);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      iVar5 = uVar18 - local_54;
      iVar25 = uVar21 - local_7c;
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      iVar29 = uVar23 - (uVar39 & 0xff0000);
      uVar14 = uVar14 & 0xff;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      uVar19 = uVar19 & 0xff;
      uVar8 = uVar8 & 0xff;
      if (iVar25 < 0) {
        iVar25 = -iVar25;
      }
      iVar41 = uVar24 - (uVar17 & 0xff0000);
      iVar12 = uVar14 - local_6c;
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      iVar28 = uVar23 - uVar24;
      if (iVar41 < 0) {
        iVar41 = -iVar41;
      }
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      if (iVar28 < 0) {
        iVar28 = -iVar28;
      }
      iVar33 = uVar36 - (uVar39 & 0xff);
      local_5c = uVar40 & 0xff00;
      iVar9 = uVar27 - local_5c;
      if (iVar33 < 0) {
        iVar33 = -iVar33;
      }
      uVar27 = (int)(uVar21 - uVar18) >> 0x1f;
      iVar31 = uVar8 - (uVar17 & 0xff);
      local_64 = uVar15 - (uVar32 & 0xff00);
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar31 < 0) {
        iVar31 = -iVar31;
      }
      if ((int)local_64 < 0) {
        local_64 = -local_64;
      }
      local_60 = uVar40 & 0xff0000;
      iVar31 = (iVar10 >> 8) + (iVar41 >> 0x10) + iVar31;
      iVar33 = (iVar6 >> 8) + (iVar29 >> 0x10) + iVar33;
      iVar6 = uVar18 - local_60;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar10 = uVar19 - local_74;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      iVar10 = (iVar13 >> 8) + (iVar25 >> 0x10) + iVar10;
      iVar13 = uVar36 - uVar8;
      uVar17 = uVar30 & 0xff00;
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      iVar25 = uVar38 - (uVar34 & 0xff00);
      local_68 = (iVar16 >> 8) + (iVar28 >> 0x10) + iVar13;
      iVar13 = uVar24 - (uVar32 & 0xff0000);
      iVar16 = uVar19 - uVar14;
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      iVar29 = uVar8 - (uVar32 & 0xff);
      if (iVar25 < 0) {
        iVar25 = -iVar25;
      }
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      iVar16 = (iVar7 >> 8) + ((int)((uVar21 - uVar18 ^ uVar27) - uVar27) >> 0x10) + iVar16;
      iVar7 = uVar14 - (uVar40 & 0xff);
      uVar32 = uVar30 & 0xff0000;
      uVar30 = uVar30 & 0xff;
      iVar41 = uVar20 - uVar17;
      iVar28 = uVar23 - (uVar34 & 0xff0000);
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      iVar35 = uVar36 - (uVar34 & 0xff);
      if (iVar41 < 0) {
        iVar41 = -iVar41;
      }
      if (iVar28 < 0) {
        iVar28 = -iVar28;
      }
      iVar22 = uVar21 - uVar32;
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      iVar11 = uVar19 - uVar30;
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      if (iVar35 < 0) {
        iVar35 = -iVar35;
      }
      iVar29 = ((int)local_64 >> 8) + (iVar13 >> 0x10) + iVar29;
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      iVar11 = (iVar41 >> 8) + (iVar22 >> 0x10) + iVar11;
      iVar35 = (iVar25 >> 8) + (iVar28 >> 0x10) + iVar35;
      uVar14 = (iVar4 >> 8) + (iVar5 >> 0x10) + iVar12 + iVar10 + local_68 * 4 +
               (iVar9 >> 8) + (iVar6 >> 0x10) + iVar7 + iVar11;
      uVar18 = iVar31 + iVar33 + iVar16 * 4 + iVar29 + iVar35;
      if (uVar14 < uVar18) {
        if (iVar31 < 0x9b) {
LAB_000765ea:
          if (0x9a < iVar35) {
            iVar4 = uVar38 - uVar17;
            iVar13 = uVar23 - uVar32;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            iVar7 = uVar36 - uVar30;
            if (iVar13 < 0) {
              iVar13 = -iVar13;
            }
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            if (0x9a < (iVar4 >> 8) + (iVar13 >> 0x10) + iVar7) goto LAB_000766a4;
          }
          if (iVar16 < 0x9b) {
            iVar4 = uVar15 - local_5c;
            iVar13 = uVar24 - local_60;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            iVar16 = uVar8 - (uVar40 & 0xff);
            if (iVar13 < 0) {
              iVar13 = -iVar13;
            }
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            iVar16 = iVar16 + (iVar4 >> 8) + (iVar13 >> 0x10);
            if (0x9a < iVar16) {
              iVar16 = iVar29;
            }
            if (iVar16 < 0x9b) {
              iVar4 = uVar38 - local_70;
              iVar13 = uVar23 - local_54;
              if (iVar4 < 0) {
                iVar4 = -iVar4;
              }
              iVar16 = uVar36 - local_6c;
              if (iVar13 < 0) {
                iVar13 = -iVar13;
              }
              if (iVar16 < 0) {
                iVar16 = -iVar16;
              }
              iVar16 = iVar16 + (iVar4 >> 8) + (iVar13 >> 0x10);
              if (0x9a < iVar16) {
                iVar16 = iVar33;
              }
              if (iVar16 < 0x9b) goto LAB_00076698;
            }
          }
          else {
LAB_00076698:
            if (0x9a < iVar10) {
              iVar10 = iVar11;
            }
            if (0x9a < iVar10) goto LAB_000773f8;
          }
        }
        else {
          iVar4 = uVar15 - local_78;
          iVar13 = uVar24 - local_7c;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          iVar7 = uVar8 - local_74;
          if (iVar13 < 0) {
            iVar13 = -iVar13;
          }
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          if ((iVar4 >> 8) + (iVar13 >> 0x10) + iVar7 < 0x9b) goto LAB_000765ea;
        }
LAB_000766a4:
        iVar4 = uVar15 - uVar17;
        iVar13 = uVar38 - local_78;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        uVar40 = (int)(uVar24 - uVar32) >> 0x1f;
        iVar16 = uVar23 - local_7c;
        iVar7 = uVar8 - uVar30;
        iVar6 = uVar36 - local_74;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        uVar40 = (iVar4 >> 8) + ((int)((uVar24 - uVar32 ^ uVar40) - uVar40) >> 0x10) + iVar7;
        uVar32 = (iVar13 >> 8) + (iVar16 >> 0x10) + iVar6;
        if (uVar32 < uVar40 * 2) {
          bVar3 = false;
        }
        else if (local_130 == local_d0 || local_d0 == local_120) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        bVar42 = uVar40 < uVar32 * 2;
        if (bVar42) {
          bVar2 = false;
        }
        else {
          bVar2 = (bool)(bVar3 & (local_130 != local_e8 && local_e8 != local_12c));
        }
        iVar4 = uVar20 - uVar38;
        iVar13 = uVar20 - uVar15;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar16 = uVar21 - uVar23;
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        iVar7 = uVar21 - uVar24;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        iVar6 = uVar19 - uVar36;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar10 = uVar19 - uVar8;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        uVar8 = local_128;
        if ((uint)((iVar4 >> 8) + (iVar16 >> 0x10) + iVar6) <
            (uint)((iVar13 >> 8) + (iVar7 >> 0x10) + iVar10)) {
          uVar8 = local_11c;
        }
        if (bVar2) {
          uVar24 = local_124[1] & 0xff00ff;
          uVar23 = local_124[1] & 0xff00;
          uVar15 = local_124[2] & 0xff00ff;
          uVar32 = local_124[2] & 0xff00;
          uVar23 = uVar24 + (((uVar8 & 0xff00ff) - uVar24) * 3 >> 2) & 0xff00ff |
                   uVar23 + (((uVar8 & 0xff00) - uVar23) * 3 >> 2) & 0xff00;
          local_124[1] = uVar23;
          local_124[2] = uVar32 + ((uVar8 & 0xff00) - uVar32 >> 2) & 0xff00 |
                         uVar15 + ((uVar8 & 0xff00ff) - uVar15 >> 2) & 0xff00ff;
          *(uint *)((int)local_124 + local_98) = uVar23;
          *(uint *)((int)local_124 + local_90) = local_124[2];
          *local_124 = uVar8;
        }
        else if (bVar3) {
          uVar15 = uVar8 & 0xff00ff;
          uVar32 = uVar8 & 0xff00;
          uVar23 = local_124[1] & 0xff00ff;
          uVar24 = local_124[1] & 0xff00;
          local_124[1] = uVar23 + ((uVar15 - uVar23) * 3 >> 2) & 0xff00ff |
                         uVar24 + ((uVar32 - uVar24) * 3 >> 2) & 0xff00;
          uVar23 = *(uint *)((int)local_124 + local_98) & 0xff00ff;
          uVar24 = *(uint *)((int)local_124 + local_98) & 0xff00;
          *(uint *)((int)local_124 + local_98) =
               uVar23 + (uVar15 - uVar23 >> 2) & 0xff00ff | uVar24 + (uVar32 - uVar24 >> 2) & 0xff00
          ;
          *local_124 = uVar8;
          uVar8 = local_124[2] & 0xff00ff;
          uVar23 = local_124[2] & 0xff00;
          local_124[2] = uVar8 + (uVar15 - uVar8 >> 2) & 0xff00ff |
                         uVar23 + (uVar32 - uVar23 >> 2) & 0xff00;
        }
        else if (bVar42 || (local_130 == local_e8 || local_e8 == local_12c)) {
          uVar23 = uVar8 & 0xff00ff;
          uVar8 = uVar8 & 0xff00;
          uVar24 = *local_124 & 0xff00ff;
          uVar15 = *local_124 & 0xff00;
          *local_124 = uVar24 + ((uVar23 - uVar24) * 7 >> 3) & 0xff00ff |
                       uVar15 + ((uVar8 - uVar15) * 7 >> 3) & 0xff00;
          uVar15 = *(uint *)((int)local_124 + local_98) & 0xff00ff;
          uVar24 = *(uint *)((int)local_124 + local_98) & 0xff00;
          *(uint *)((int)local_124 + local_98) =
               uVar15 + (uVar23 - uVar15 >> 3) & 0xff00ff | uVar24 + (uVar8 - uVar24 >> 3) & 0xff00;
          uVar24 = local_124[1] & 0xff00ff;
          uVar15 = local_124[1] & 0xff00;
          local_124[1] = uVar24 + (uVar23 - uVar24 >> 3) & 0xff00ff |
                         uVar15 + (uVar8 - uVar15 >> 3) & 0xff00;
        }
        else {
          uVar15 = uVar8 & 0xff00ff;
          uVar32 = uVar8 & 0xff00;
          uVar23 = *(uint *)((int)local_124 + local_98) & 0xff00ff;
          uVar24 = *(uint *)((int)local_124 + local_98) & 0xff00;
          *(uint *)((int)local_124 + local_98) =
               uVar23 + ((uVar15 - uVar23) * 3 >> 2) & 0xff00ff |
               uVar24 + ((uVar32 - uVar24) * 3 >> 2) & 0xff00;
          uVar23 = local_124[1] & 0xff00ff;
          uVar24 = local_124[1] & 0xff00;
          local_124[1] = uVar23 + (uVar15 - uVar23 >> 2) & 0xff00ff |
                         uVar24 + (uVar32 - uVar24 >> 2) & 0xff00;
          uVar24 = *(uint *)((int)local_124 + local_90) & 0xff00ff;
          uVar23 = *(uint *)((int)local_124 + local_90) & 0xff00;
          *(uint *)((int)local_124 + local_90) =
               uVar24 + (uVar15 - uVar24 >> 2) & 0xff00ff | uVar23 + (uVar32 - uVar23 >> 2) & 0xff00
          ;
          *local_124 = uVar8;
        }
      }
      else {
        if (uVar14 != uVar18) goto LAB_0007682a;
LAB_000773f8:
        iVar4 = uVar20 - uVar38;
        iVar13 = uVar20 - uVar15;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar16 = uVar21 - uVar23;
        iVar7 = uVar21 - uVar24;
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        iVar6 = uVar19 - uVar36;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar10 = uVar19 - uVar8;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if ((uint)((iVar4 >> 8) + (iVar16 >> 0x10) + iVar6) <
            (uint)((iVar13 >> 8) + (iVar7 >> 0x10) + iVar10)) {
          uVar8 = local_11c;
        }
        else {
          uVar8 = local_128;
        }
        *local_124 = (local_50 & *local_124 >> 1) + (local_50 & uVar8 >> 1);
      }
    }
LAB_0007682a:
    if ((local_114 & local_130 != local_128) != 0) {
      uVar23 = *(uint *)(iVar37 + (local_e8 & 0xffffff) * 4);
      local_8c = *(uint *)(iVar37 + (local_c8 & 0xffffff) * 4);
      uVar15 = *(uint *)(iVar37 + (local_88 & 0xffffff) * 4);
      local_f4 = *(uint *)(iVar37 + (local_128 & 0xffffff) * 4);
      local_e8 = *(uint *)(iVar37 + (local_130 & 0xffffff) * 4);
      local_ac = *(uint *)(iVar37 + (local_ec & 0xffffff) * 4);
      uVar8 = *(uint *)(iVar37 + (local_80 & 0xffffff) * 4);
      uVar32 = uVar23 & 0xff00;
      local_a4 = local_8c & 0xff00;
      uVar24 = *(uint *)(iVar37 + (local_11c & 0xffffff) * 4);
      local_dc = local_f4 & 0xff00;
      local_110 = *(uint *)(iVar37 + (local_12c & 0xffffff) * 4);
      local_d4 = local_e8 & 0xff00;
      local_b0 = local_ac & 0xff00;
      local_e0 = local_110 & 0xff00;
      local_88 = *(uint *)(iVar37 + (local_cc & 0xffffff) * 4);
      iVar13 = local_dc - local_e0;
      local_114 = local_110 & 0xff0000;
      local_110 = local_110 & 0xff;
      local_b8 = *(uint *)(iVar37 + (local_e4 & 0xffffff) * 4);
      iVar4 = uVar32 - local_a4;
      uVar40 = uVar23 & 0xff0000;
      local_a8 = local_8c & 0xff0000;
      iVar16 = local_dc - (uVar24 & 0xff00);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      local_d0 = *(uint *)(iVar37 + (local_120 & 0xffffff) * 4);
      iVar7 = local_d4 - local_b0;
      local_f0 = local_e8 & 0xff0000;
      local_b4 = local_ac & 0xff0000;
      iVar6 = local_e0 - (uVar15 & 0xff00);
      local_f8 = local_f4 & 0xff0000;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      iVar10 = local_d4 - uVar32;
      uVar23 = uVar23 & 0xff;
      iVar5 = uVar40 - local_a8;
      local_8c = local_8c & 0xff;
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      local_e8 = local_e8 & 0xff;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      local_f4 = local_f4 & 0xff;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar25 = local_f8 - (uVar24 & 0xff0000);
      local_ac = local_ac & 0xff;
      if (iVar25 < 0) {
        iVar25 = -iVar25;
      }
      iVar12 = local_f4 - (uVar24 & 0xff);
      iVar41 = uVar23 - local_8c;
      iVar29 = local_114 - (uVar15 & 0xff0000);
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      if (iVar41 < 0) {
        iVar41 = -iVar41;
      }
      local_bc = local_110 - (uVar15 & 0xff);
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      if (local_bc < 0) {
        local_bc = -local_bc;
      }
      iVar12 = (iVar16 >> 8) + (iVar25 >> 0x10) + iVar12;
      iVar16 = local_f0 - local_b4;
      local_84 = iVar41 + (iVar4 >> 8) + (iVar5 >> 0x10);
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      iVar4 = local_f8 - local_114;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      iVar5 = local_e8 - local_ac;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      local_c0 = (iVar7 >> 8) + (iVar16 >> 0x10) + iVar5;
      iVar16 = uVar32 - (local_88 & 0xff00);
      uVar15 = (int)(local_f0 - uVar40) >> 0x1f;
      iVar7 = local_f4 - local_110;
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      iVar5 = local_dc - (uVar8 & 0xff00);
      local_d8 = local_b8 & 0xff00;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      local_c4 = uVar23 - (local_88 & 0xff);
      local_bc = (iVar6 >> 8) + (iVar29 >> 0x10) + local_bc;
      iVar25 = local_f8 - (uVar8 & 0xff0000);
      uVar24 = (int)(local_e8 - uVar23) >> 0x1f;
      local_c8 = (iVar10 >> 8) + ((int)((local_f0 - uVar40 ^ uVar15) - uVar15) >> 0x10) +
                 ((local_e8 - uVar23 ^ uVar24) - uVar24);
      iVar6 = uVar40 - (local_88 & 0xff0000);
      iVar29 = local_f4 - (uVar8 & 0xff);
      iVar10 = local_e0 - (local_d0 & 0xff00);
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar25 < 0) {
        iVar25 = -iVar25;
      }
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if ((int)local_c4 < 0) {
        local_c4 = -local_c4;
      }
      uVar8 = local_b8 & 0xff;
      uVar15 = local_b8 & 0xff0000;
      iVar41 = local_d4 - local_d8;
      iVar28 = local_114 - (local_d0 & 0xff0000);
      if (iVar41 < 0) {
        iVar41 = -iVar41;
      }
      if (iVar28 < 0) {
        iVar28 = -iVar28;
      }
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      iVar33 = local_f0 - uVar15;
      iVar9 = local_110 - (local_d0 & 0xff);
      iVar29 = (iVar5 >> 8) + (iVar25 >> 0x10) + iVar29;
      iVar5 = local_e8 - uVar8;
      if (iVar33 < 0) {
        iVar33 = -iVar33;
      }
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar5 = (iVar41 >> 8) + (iVar33 >> 0x10) + iVar5;
      iVar9 = (iVar10 >> 8) + (iVar28 >> 0x10) + iVar9;
      uVar24 = local_84 + local_c0 + ((iVar13 >> 8) + (iVar4 >> 0x10) + iVar7) * 4 +
               (iVar16 >> 8) + (iVar6 >> 0x10) + local_c4 + iVar5;
      uVar23 = local_bc + iVar12 + local_c8 * 4 + iVar29 + iVar9;
      if (uVar24 < uVar23) {
        if (iVar9 < 0x9b) {
LAB_00076be6:
          if (0x9a < iVar12) {
            iVar4 = local_dc - local_b0;
            iVar13 = local_f8 - local_b4;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            iVar16 = local_f4 - local_ac;
            if (iVar13 < 0) {
              iVar13 = -iVar13;
            }
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            if (0x9a < (iVar4 >> 8) + (iVar13 >> 0x10) + iVar16) goto LAB_00076c88;
          }
          if ((int)local_c8 < 0x9b) {
            iVar4 = local_e0 - local_a4;
            iVar13 = local_114 - local_a8;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            if (iVar13 < 0) {
              iVar13 = -iVar13;
            }
            iVar16 = local_110 - local_8c;
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            iVar16 = (iVar4 >> 8) + (iVar13 >> 0x10) + iVar16;
            if (0x9a < iVar16) {
              iVar16 = local_bc;
            }
            if ((0x9a < iVar16) ||
               (uVar23 = FUN_00071724(local_128,local_cc,iVar37), 0x9a < uVar23 && 0x9a < iVar29))
            goto LAB_00076c88;
          }
          if (0x9a < (int)local_c0) {
            local_c0 = iVar5;
          }
          if (0x9a < (int)local_c0) goto LAB_0007747e;
        }
        else {
          iVar4 = local_e0 - local_d8;
          iVar13 = local_114 - uVar15;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          iVar16 = local_110 - uVar8;
          if (iVar13 < 0) {
            iVar13 = -iVar13;
          }
          if (iVar16 < 0) {
            iVar16 = -iVar16;
          }
          if ((iVar4 >> 8) + (iVar13 >> 0x10) + iVar16 < 0x9b) goto LAB_00076be6;
        }
LAB_00076c88:
        iVar4 = local_e0 - local_b0;
        iVar13 = local_dc - local_d8;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar16 = local_114 - local_b4;
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        iVar7 = local_f8 - uVar15;
        iVar6 = local_110 - local_ac;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar10 = local_f4 - uVar8;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        uVar8 = (iVar4 >> 8) + (iVar16 >> 0x10) + iVar6;
        uVar15 = (iVar13 >> 8) + (iVar7 >> 0x10) + iVar10;
        if (uVar15 < uVar8 * 2) {
          bVar3 = false;
        }
        else if (local_130 == local_ec || local_ec == local_11c) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        if (uVar8 < uVar15 * 2) {
          bVar42 = false;
          bVar2 = false;
        }
        else if (local_130 == local_e4 || local_120 == local_e4) {
          bVar42 = false;
          bVar2 = bVar42;
        }
        else {
          bVar42 = bVar3;
          bVar2 = true;
        }
        iVar4 = local_d4 - local_dc;
        iVar13 = local_d4 - local_e0;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar16 = local_f0 - local_f8;
        iVar7 = local_f0 - local_114;
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        iVar6 = local_e8 - local_f4;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        iVar10 = local_e8 - local_110;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        puVar1 = &local_12c;
        if ((uint)((iVar4 >> 8) + (iVar16 >> 0x10) + iVar6) <
            (uint)((iVar13 >> 8) + (iVar7 >> 0x10) + iVar10)) {
          puVar1 = &local_128;
        }
        uVar8 = *puVar1;
        if (bVar42) {
          uVar23 = *(uint *)((int)local_124 + local_98) & 0xff00ff;
          uVar15 = *(uint *)((int)local_124 + local_98) & 0xff00;
          *(uint *)((int)local_124 + local_98) =
               uVar23 + (((uVar8 & 0xff00ff) - uVar23) * 3 >> 2) & 0xff00ff |
               uVar15 + (((uVar8 & 0xff00) - uVar15) * 3 >> 2) & 0xff00;
          uVar15 = *local_124 & 0xff00ff;
          uVar23 = *local_124 & 0xff00;
          *local_124 = uVar23 + ((uVar8 & 0xff00) - uVar23 >> 2) & 0xff00 |
                       uVar15 + ((uVar8 & 0xff00ff) - uVar15 >> 2) & 0xff00ff;
          *(undefined4 *)((int)local_124 + local_a0) = *(undefined4 *)((int)local_124 + local_98);
          *(uint *)((int)local_124 + local_94) = *local_124;
          *(uint *)((int)local_124 + local_90) = uVar8;
        }
        else if (bVar3) {
          uVar15 = uVar8 & 0xff00ff;
          uVar23 = uVar8 & 0xff00;
          uVar24 = *(uint *)((int)local_124 + local_98) & 0xff00ff;
          uVar32 = *(uint *)((int)local_124 + local_98) & 0xff00;
          *(uint *)((int)local_124 + local_98) =
               uVar24 + ((uVar15 - uVar24) * 3 >> 2) & 0xff00ff |
               uVar32 + ((uVar23 - uVar32) * 3 >> 2) & 0xff00;
          uVar24 = *(uint *)((int)local_124 + local_a0) & 0xff00ff;
          uVar32 = *(uint *)((int)local_124 + local_a0) & 0xff00;
          *(uint *)((int)local_124 + local_a0) =
               uVar24 + (uVar15 - uVar24 >> 2) & 0xff00ff | uVar32 + (uVar23 - uVar32 >> 2) & 0xff00
          ;
          uVar24 = *local_124 & 0xff00ff;
          uVar32 = *local_124 & 0xff00;
          *local_124 = uVar32 + (uVar23 - uVar32 >> 2) & 0xff00 |
                       uVar24 + (uVar15 - uVar24 >> 2) & 0xff00ff;
          *(uint *)((int)local_124 + local_90) = uVar8;
        }
        else if (bVar2) {
          uVar15 = uVar8 & 0xff00ff;
          uVar23 = uVar8 & 0xff00;
          uVar24 = *(uint *)((int)local_124 + local_a0) & 0xff00ff;
          uVar32 = *(uint *)((int)local_124 + local_a0) & 0xff00;
          *(uint *)((int)local_124 + local_a0) =
               uVar24 + ((uVar15 - uVar24) * 3 >> 2) & 0xff00ff |
               uVar32 + ((uVar23 - uVar32) * 3 >> 2) & 0xff00;
          uVar24 = *(uint *)((int)local_124 + local_98) & 0xff00ff;
          uVar32 = *(uint *)((int)local_124 + local_98) & 0xff00;
          *(uint *)((int)local_124 + local_98) =
               uVar24 + (uVar15 - uVar24 >> 2) & 0xff00ff | uVar32 + (uVar23 - uVar32 >> 2) & 0xff00
          ;
          uVar24 = *(uint *)((int)local_124 + local_94) & 0xff00ff;
          uVar32 = *(uint *)((int)local_124 + local_94) & 0xff00;
          *(uint *)((int)local_124 + local_94) =
               uVar32 + (uVar23 - uVar32 >> 2) & 0xff00 | uVar24 + (uVar15 - uVar24 >> 2) & 0xff00ff
          ;
          *(uint *)((int)local_124 + local_90) = uVar8;
        }
        else {
          uVar15 = uVar8 & 0xff00ff;
          uVar8 = uVar8 & 0xff00;
          uVar23 = *(uint *)((int)local_124 + local_90) & 0xff00ff;
          uVar24 = *(uint *)((int)local_124 + local_90) & 0xff00;
          *(uint *)((int)local_124 + local_90) =
               uVar23 + ((uVar15 - uVar23) * 7 >> 3) & 0xff00ff |
               uVar24 + ((uVar8 - uVar24) * 7 >> 3) & 0xff00;
          uVar23 = *(uint *)((int)local_124 + local_a0) & 0xff00ff;
          uVar24 = *(uint *)((int)local_124 + local_a0) & 0xff00;
          *(uint *)((int)local_124 + local_a0) =
               uVar23 + (uVar15 - uVar23 >> 3) & 0xff00ff | uVar24 + (uVar8 - uVar24 >> 3) & 0xff00;
          uVar23 = *(uint *)((int)local_124 + local_98) & 0xff00ff;
          uVar24 = *(uint *)((int)local_124 + local_98) & 0xff00;
          *(uint *)((int)local_124 + local_98) =
               uVar24 + (uVar8 - uVar24 >> 3) & 0xff00 | uVar23 + (uVar15 - uVar23 >> 3) & 0xff00ff;
        }
      }
      else {
        if (uVar24 != uVar23) goto LAB_00076e14;
LAB_0007747e:
        iVar4 = local_d4 - local_dc;
        iVar13 = local_d4 - local_e0;
        iVar16 = local_f0 - local_f8;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar7 = local_f0 - local_114;
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        iVar6 = local_e8 - local_f4;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        iVar10 = local_e8 - local_110;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if ((uint)((iVar4 >> 8) + (iVar16 >> 0x10) + iVar6) <
            (uint)((iVar13 >> 8) + (iVar7 >> 0x10) + iVar10)) {
          local_12c = local_128;
        }
        *(uint *)((int)local_124 + local_90) =
             (local_50 & local_12c >> 1) + (local_50 & *(uint *)((int)local_124 + local_90) >> 1);
      }
    }
LAB_00076e14:
    iVar4 = local_58[0x11];
    local_124 = local_124 + 3;
    local_118 = local_118 + 1;
    if (iVar4 <= local_118) goto LAB_00077502;
    iVar13 = 1;
    local_10c = local_10c + 1;
    local_a8 = *local_10c;
    local_fc = local_fc + 1;
    local_11c = *local_fc;
    local_100 = local_100 + 1;
    local_130 = *local_100;
    local_104 = local_104 + 1;
    local_12c = *local_104;
    local_108 = local_108 + 1;
    local_c8 = *local_108;
  } while( true );
}
