// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_00223680、FUN_00223750、FUN_0010e578、FUN_002240ec，使用字符串 "cbpc damaged at %d %d "，并访问全局量 DAT_00ac3fe8，根据条件分支处理。
// 名称：FUN_002241e4
// 地址：0x2241e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002241e4(int param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  uint *puVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  bool bVar30;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  uint local_d8;
  int local_d4;
  int local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;

  iVar16 = DAT_00ac3fe8;
  iVar4 = DAT_00ac3fd8;
  iVar26 = DAT_007086fc;
  iVar17 = *(int *)(param_1 + 0x10b0);
  iVar14 = *(int *)(param_1 + 0x10ac);
  iVar8 = *(int *)(param_1 + 0x2cc) * iVar17 + iVar14;
  local_d8 = 0;
  if (*(int *)(param_1 + 0x7a8) == 2) {
    piVar20 = (int *)(param_1 + 0x1704);
    iVar26 = *(int *)(param_1 + 0x1704);
    puVar22 = (uint *)(param_1 + 0x170c);
    uVar10 = *(uint *)(param_1 + 0x170c);
    do {
      uVar9 = uVar10 + 1;
      bVar1 = *(byte *)(iVar26 + (uVar10 >> 3));
      *puVar22 = uVar9;
      if ((int)(((uint)bVar1 << (uVar10 & 7)) << 0x18) < 0) {
        *(undefined4 *)(param_1 + 0x10b8) = 0;
        *(undefined4 *)(param_1 + 0xdcc) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
        *(undefined4 *)(param_1 + 0xdc8) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar8 * 4) = 0x3808;
        *(undefined4 *)(param_1 + 0xdd0) = 0;
        *(undefined4 *)(param_1 + 0xdd4) = 0;
        *(uint *)(param_1 + 0x764) =
             (uint)(*(int *)(param_1 + 0x15f4) == 0 && *(int *)(param_1 + 0x15c4) == 0);
        goto LAB_002245ba;
      }
      uVar13 = *(uint *)(iVar26 + (uVar9 >> 3));
      uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                uVar13 >> 0x18) << (uVar9 & 7)) >> 0x19;
      uVar28 = (uint)*(short *)(iVar16 + uVar13 * 4);
      iVar4 = (int)*(short *)(iVar16 + uVar13 * 4 + 2);
      if (iVar4 < 0) {
        uVar9 = uVar10 + 8;
        uVar13 = *(uint *)(iVar26 + (uVar9 >> 3));
        iVar4 = (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                  uVar13 >> 0x18) << (uVar10 & 7)) >> (iVar4 + 0x20U & 0xff)) + uVar28;
        uVar28 = (uint)*(short *)(iVar16 + iVar4 * 4);
        iVar4 = (int)*(short *)(iVar16 + iVar4 * 4 + 2);
      }
      uVar10 = iVar4 + uVar9;
      *(uint *)(param_1 + 0x170c) = uVar10;
      if ((int)uVar28 < 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"cbpc damaged at %d %d\n",iVar14,iVar17);
        return 0xffffffff;
      }
    } while (uVar28 == 0x14);
    uVar10 = uVar28 & 8;
    (**(code **)(param_1 + 0x7ec))(*(undefined4 *)(param_1 + 0x17e4));
    bVar30 = (uVar28 & 4) != 0;
    *(uint *)(param_1 + 0x10b8) = (uint)bVar30;
    if (bVar30) {
      iVar26 = *piVar20;
      goto LAB_002244b6;
    }
    if (*(int *)(param_1 + 0x274) == 0) {
      iVar26 = *piVar20;
      uVar9 = *(uint *)(param_1 + 0x170c);
      uVar13 = 0;
    }
    else {
      iVar26 = *piVar20;
      uVar13 = *(uint *)(param_1 + 0x170c);
      uVar9 = uVar13 + 1;
      bVar1 = *(byte *)(iVar26 + (uVar13 >> 3));
      *(uint *)(param_1 + 0x170c) = uVar9;
      if ((int)(((uint)bVar1 << (uVar13 & 7)) << 0x18) < 0) {
        uVar13 = FUN_00223680(piVar20,*(int *)(param_1 + 0x274),&local_d8);
        uVar9 = *(uint *)(param_1 + 0x170c);
        iVar26 = *piVar20;
      }
      else {
        uVar13 = 0;
      }
    }
    uVar5 = *(uint *)(iVar26 + (uVar9 >> 3));
    uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar9 & 7)) >> 0x1a;
    uVar15 = (uint)*(short *)(DAT_00ac3ff8 + uVar5 * 4);
    *(uint *)(param_1 + 0x170c) = uVar9 + (int)*(short *)(DAT_00ac3ff8 + uVar5 * 4 + 2);
    if ((*(int *)(param_1 + 0x15ec) == 0) || ((uVar28 & 3) != 3)) {
      uVar15 = uVar15 ^ 0xf;
    }
    uVar9 = uVar28 & 3 | uVar15 << 2;
    if (uVar10 != 0) {
      FUN_00223750(param_1);
    }
    *(undefined4 *)(param_1 + 0xdc8) = 1;
    if ((uVar28 & 0x10) == 0) {
      piVar20 = (int *)(param_1 + 0x15e0);
      *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar8 * 4) = 0x3008;
      *(undefined4 *)(param_1 + 0xdcc) = 0;
      FUN_0010e578(param_1,0,0,&local_e8,&local_e4);
      if (*piVar20 == 0) {
        local_e0 = FUN_002240ec(param_1,local_e8,1);
      }
      else {
        local_e0 = FUN_002235ec(param_1,local_e8);
      }
      if (0xfffe < local_e0) {
        return 0xffffffff;
      }
      if (*piVar20 == 0) {
        local_dc = FUN_002240ec(param_1,local_e4,1);
      }
      else {
        local_dc = FUN_002235ec(param_1,local_e4);
      }
      if (0xfffe < local_dc) {
        return 0xffffffff;
      }
      *(int *)(param_1 + 0xdd4) = local_dc;
      *(int *)(param_1 + 0xdd0) = local_e0;
      if (((*piVar20 != 0) && (local_e0 - local_e8 == 1)) && (local_dc - local_e4 == 1)) {
        *(int *)(param_1 + 0x170c) = *(int *)(param_1 + 0x170c) + 1;
      }
    }
    else {
      piVar20 = (int *)(param_1 + 0x15e0);
      *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar8 * 4) = 0x3040;
      *(undefined4 *)(param_1 + 0xdcc) = 1;
      iVar26 = 0;
      iVar4 = param_1;
      do {
        puVar7 = (undefined2 *)FUN_0010e578(param_1,iVar26,0,&local_e8,&local_e4);
        if (*piVar20 == 0) {
          local_e0 = FUN_002240ec(param_1,local_e8,1);
        }
        else {
          local_e0 = FUN_002235ec(param_1,local_e8);
        }
        if (0xfffe < local_e0) {
          return 0xffffffff;
        }
        if (*piVar20 == 0) {
          local_dc = FUN_002240ec(param_1,local_e4,1);
        }
        else {
          local_dc = FUN_002235ec(param_1,local_e4);
        }
        if (0xfffe < local_dc) {
          return 0xffffffff;
        }
        *(int *)(iVar4 + 0xdd4) = local_dc;
        *(int *)(iVar4 + 0xdd0) = local_e0;
        if (((*piVar20 != 0) && (local_e0 - local_e8 == 1)) && (local_dc - local_e4 == 1)) {
          *puVar22 = *puVar22 + 1;
        }
        iVar26 = iVar26 + 1;
        iVar4 = iVar4 + 8;
        *puVar7 = (short)local_e0;
        puVar7[1] = (short)local_dc;
      } while (iVar26 != 4);
    }
  }
  else {
    if (*(int *)(param_1 + 0x7a8) == 3) {
      iVar16 = *(int *)(param_1 + 0x2d0);
      iVar24 = iVar16 + 1;
      iVar23 = *(int *)(param_1 + 0x664);
      iVar29 = iVar16 * iVar17 + iVar14;
      iVar16 = iVar16 * 2;
      iVar11 = iVar16 + 3;
      iVar21 = *(int *)(param_1 + 0x660);
      iVar4 = iVar11 * 2 + -4;
      iVar27 = iVar23 + iVar29 * 8;
      iVar18 = *(int *)(param_1 + 0x1704);
      iVar12 = iVar24 * 4 + -4;
      iVar19 = iVar29 * 8 + iVar21;
      uVar9 = *(uint *)(param_1 + 0x170c);
      *(undefined2 *)(iVar27 + iVar11 * 2) = 0;
      *(undefined2 *)(iVar27 + iVar4) = 0;
      *(undefined2 *)(iVar27 + 6) = 0;
      *(undefined2 *)(iVar27 + 2) = 0;
      *(undefined2 *)(iVar27 + iVar24 * 4) = 0;
      *(undefined2 *)(iVar27 + iVar12) = 0;
      *(undefined2 *)(iVar27 + 4) = 0;
      *(undefined2 *)(iVar23 + iVar29 * 8) = 0;
      *(undefined2 *)(iVar19 + iVar11 * 2) = 0;
      *(undefined2 *)(iVar19 + iVar4) = 0;
      *(undefined2 *)(iVar19 + 6) = 0;
      *(undefined2 *)(iVar19 + 2) = 0;
      *(undefined2 *)(iVar19 + iVar24 * 4) = 0;
      *(undefined2 *)(iVar19 + iVar12) = 0;
      *(undefined2 *)(iVar19 + 4) = 0;
      *(undefined2 *)(iVar21 + iVar29 * 8) = 0;
      do {
        uVar10 = *(uint *)(iVar18 + (uVar9 >> 3));
        uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18) << (uVar9 & 7)) >> 0x1a;
        iVar12 = (int)*(short *)(iVar26 + uVar10 * 4);
        iVar4 = (int)*(short *)(iVar26 + uVar10 * 4 + 2);
        if (iVar4 < 0) {
          uVar9 = uVar9 + 6;
          uVar10 = *(uint *)(iVar18 + (uVar9 >> 3));
          iVar4 = (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                    uVar10 >> 0x18) << (uVar9 & 7)) >> (iVar4 + 0x20U & 0xff)) + iVar12;
          iVar12 = (int)*(short *)(iVar26 + iVar4 * 4);
          iVar4 = (int)*(short *)(iVar26 + iVar4 * 4 + 2);
        }
        uVar9 = uVar9 + iVar4;
        *(uint *)(param_1 + 0x170c) = uVar9;
        if (iVar12 < 0) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"b mb_type damaged at %d %d\n",iVar14,iVar17)
          ;
          return 0xffffffff;
        }
        uVar10 = *(uint *)(&DAT_00458bb0 + iVar12 * 4);
      } while (uVar10 == 0);
      *(uint *)(param_1 + 0x10b8) = uVar10 & 7;
      uVar9 = 0;
      if ((uVar10 & 0x20000) != 0) {
        (**(code **)(param_1 + 0x7ec))(*(undefined4 *)(param_1 + 0x17e4));
        uVar13 = *(uint *)(param_1 + 0x170c);
        iVar26 = *(int *)(param_1 + 0x1704);
        uVar9 = *(uint *)(iVar26 + (uVar13 >> 3));
        uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18) << (uVar13 & 7)) >> 0x1d;
        uVar28 = (uint)*(short *)(DAT_0070884c + uVar9 * 4);
        uVar13 = uVar13 + (int)*(short *)(DAT_0070884c + uVar9 * 4 + 2);
        *(uint *)(param_1 + 0x170c) = uVar13;
        if (*(int *)(param_1 + 0x10b8) != 0) {
          uVar10 = uVar10 & 0x10000;
          goto LAB_002244b6;
        }
        uVar9 = *(uint *)(iVar26 + (uVar13 >> 3));
        uVar5 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18) << (uVar13 & 7)) >> 0x1a;
        uVar9 = (uint)*(short *)(DAT_00ac3ff8 + uVar5 * 4);
        *(uint *)(param_1 + 0x170c) = uVar13 + (int)*(short *)(DAT_00ac3ff8 + uVar5 * 4 + 2);
        if ((int)uVar9 < 0) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"b cbpy damaged at %d %d\n",
                 *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0));
          return 0xffffffff;
        }
        if ((*(int *)(param_1 + 0x15ec) == 0) || ((uVar28 & 3) != 3)) {
          uVar9 = uVar9 ^ 0xf;
        }
        uVar9 = uVar28 & 3 | uVar9 << 2;
      }
      if ((uVar10 & 0x10000) != 0) {
        FUN_00223750(param_1);
      }
      if ((uVar10 & 0x100) == 0) {
        *(undefined4 *)(param_1 + 0xdc8) = 0;
        *(undefined4 *)(param_1 + 0xdcc) = 0;
        if ((uVar10 & 0x3000) != 0) {
          puVar7 = (undefined2 *)FUN_0010e578(param_1,0,0,&local_e0,&local_dc);
          *(undefined4 *)(param_1 + 0xdc8) = 1;
          local_e0 = FUN_002240ec(param_1,local_e0,1);
          local_dc = FUN_002240ec(param_1,local_dc,1);
          *(int *)(param_1 + 0xdd0) = local_e0;
          uVar2 = (undefined2)local_e0;
          *(int *)(param_1 + 0xdd4) = local_dc;
          uVar3 = (undefined2)local_dc;
          puVar7[iVar24 * 2] = uVar2;
          puVar7[iVar24 * 2 + -2] = uVar2;
          puVar7[2] = uVar2;
          *puVar7 = uVar2;
          puVar7[iVar11] = uVar3;
          puVar7[iVar16 + 1] = uVar3;
          puVar7[3] = uVar3;
          puVar7[1] = uVar3;
        }
        if ((uVar10 & 0xc000) != 0) {
          puVar7 = (undefined2 *)FUN_0010e578(param_1,0,1,&local_e0,&local_dc);
          *(uint *)(param_1 + 0xdc8) = *(uint *)(param_1 + 0xdc8) | 2;
          local_e0 = FUN_002240ec(param_1,local_e0,1);
          local_dc = FUN_002240ec(param_1,local_dc,1);
          *(int *)(param_1 + 0xdf0) = local_e0;
          uVar2 = (undefined2)local_e0;
          *(int *)(param_1 + 0xdf4) = local_dc;
          uVar3 = (undefined2)local_dc;
          puVar7[iVar24 * 2] = uVar2;
          puVar7[iVar24 * 2 + -2] = uVar2;
          puVar7[2] = uVar2;
          *puVar7 = uVar2;
          puVar7[iVar11] = uVar3;
          puVar7[iVar16 + 1] = uVar3;
          puVar7[3] = uVar3;
          puVar7[1] = uVar3;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xdc8) = 7;
        uVar13 = FUN_002673d0(param_1,0);
        uVar10 = uVar10 | uVar13;
      }
      *(uint *)(*(int *)(param_1 + 0x66c) + iVar8 * 4) = uVar10;
      goto LAB_0022456a;
    }
    uVar10 = *(uint *)(param_1 + 0x170c);
    do {
      uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar10 >> 3));
      uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << (uVar10 & 7)) >> 0x1a;
      uVar28 = (uint)*(short *)(iVar4 + uVar9 * 4);
      iVar26 = (int)*(short *)(iVar4 + uVar9 * 4 + 2);
      if (iVar26 < 0) {
        uVar10 = uVar10 + 6;
        uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar10 >> 3));
        iVar26 = (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18) << (uVar10 & 7)) >> (iVar26 + 0x20U & 0xff)) + uVar28;
        uVar28 = (uint)*(short *)(iVar4 + iVar26 * 4);
        iVar26 = (int)*(short *)(iVar4 + iVar26 * 4 + 2);
      }
      uVar10 = uVar10 + iVar26;
      *(uint *)(param_1 + 0x170c) = uVar10;
      if ((int)uVar28 < 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"I cbpc damaged at %d %d\n",iVar14,iVar17);
        return 0xffffffff;
      }
    } while (uVar28 == 8);
    uVar10 = uVar28 & 4;
    (**(code **)(param_1 + 0x7ec))(*(undefined4 *)(param_1 + 0x17e4));
    iVar26 = *(int *)(param_1 + 0x1704);
    *(undefined4 *)(param_1 + 0x10b8) = 1;
LAB_002244b6:
    iVar4 = *(int *)(param_1 + 0x66c);
    *(undefined4 *)(iVar4 + iVar8 * 4) = 1;
    if (*(int *)(param_1 + 0x40) == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      uVar9 = *(uint *)(param_1 + 0x170c);
    }
    else {
      uVar13 = *(uint *)(param_1 + 0x170c);
      uVar9 = uVar13 + 1;
      bVar1 = *(byte *)(iVar26 + (uVar13 >> 3));
      *(uint *)(param_1 + 0x170c) = uVar9;
      iVar16 = -((int)(((uint)bVar1 << (uVar13 & 7)) << 0x18) >> 0x1f);
      *(int *)(param_1 + 0xc) = iVar16;
      if (iVar16 != 0) {
        *(undefined4 *)(iVar4 + iVar8 * 4) = 0x201;
        uVar13 = *(uint *)(param_1 + 0x170c);
        uVar9 = uVar13 + 1;
        bVar1 = *(byte *)(iVar26 + (uVar13 >> 3));
        *(uint *)(param_1 + 0x170c) = uVar9;
        *(uint *)(param_1 + 0x15e4) = ((uint)bVar1 << (uVar13 & 7) & 0xff) >> 7;
      }
    }
    uVar13 = 0;
    if (*(int *)(param_1 + 0x274) != 0) {
      uVar13 = uVar9 >> 3;
      uVar5 = uVar9 & 7;
      uVar9 = uVar9 + 1;
      bVar1 = *(byte *)(iVar26 + uVar13);
      *(uint *)(param_1 + 0x170c) = uVar9;
      uVar5 = (uint)bVar1 << uVar5;
      uVar13 = (uVar5 & 0xff) >> 7;
      if ((int)(uVar5 << 0x18) < 0) {
        uVar13 = FUN_00223680(param_1 + 0x1704,*(int *)(param_1 + 0x274),&local_d8);
        iVar26 = *(int *)(param_1 + 0x1704);
        uVar9 = *(uint *)(param_1 + 0x170c);
      }
    }
    uVar5 = *(uint *)(iVar26 + (uVar9 >> 3));
    uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar9 & 7)) >> 0x1a;
    iVar26 = (int)*(short *)(DAT_00ac3ff8 + uVar5 * 4);
    *(uint *)(param_1 + 0x170c) = uVar9 + (int)*(short *)(DAT_00ac3ff8 + uVar5 * 4 + 2);
    if (iVar26 < 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"I cbpy damaged at %d %d\n",
             *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0));
      return 0xffffffff;
    }
    uVar9 = uVar28 & 3 | iVar26 << 2;
    if (uVar10 != 0) {
      FUN_00223750(param_1);
    }
    if (*(int *)(param_1 + 0x274) != 0) {
      uVar13 = uVar13 + 1;
    }
  }
  for (; uVar13 != 0; uVar13 = uVar13 - 1) {
    FUN_002240ec(param_1,0,1);
    FUN_002240ec(param_1,0,1);
  }
LAB_0022456a:
  iVar26 = 0;
  do {
    iVar4 = FUN_00223804(param_1,param_2,iVar26,uVar9 & 0x20);
    iVar26 = iVar26 + 1;
    uVar9 = uVar9 << 1;
    param_2 = param_2 + 0x80;
    if (iVar4 < 0) {
      return 0xffffffff;
    }
  } while (iVar26 != 6);
  if (*(int *)(param_1 + 0x274) != 0) {
    local_d0 = *(int *)(param_1 + 0x10);
    uStack_cc = *(undefined4 *)(param_1 + 0x14);
    iVar26 = 0;
    uStack_c8 = *(undefined4 *)(param_1 + 0x18);
    uStack_c4 = *(undefined4 *)(param_1 + 0x1c);
    local_c0 = *(undefined4 *)(param_1 + 0x20);
    uStack_bc = *(undefined4 *)(param_1 + 0x24);
    uVar6 = *(undefined4 *)(param_1 + 0x10b8);
    *(undefined4 *)(param_1 + 0x10b8) = 0;
    uVar10 = local_d8;
    do {
      iVar4 = FUN_00223804(param_1,&uStack_b0,iVar26,uVar10 & 0x20);
      iVar26 = iVar26 + 1;
      uVar10 = uVar10 << 1;
      if (iVar4 < 0) {
        return 0xffffffff;
      }
    } while (iVar26 != 6);
    *(undefined4 *)(param_1 + 0x10b8) = uVar6;
    *(int *)(param_1 + 0x10) = local_d0;
    *(undefined4 *)(param_1 + 0x14) = uStack_cc;
    *(undefined4 *)(param_1 + 0x18) = uStack_c8;
    *(undefined4 *)(param_1 + 0x1c) = uStack_c4;
    *(undefined4 *)(param_1 + 0x20) = local_c0;
    *(undefined4 *)(param_1 + 0x24) = uStack_bc;
  }
  if ((((*(int *)(param_1 + 0x15c4) == 0) || (*(int *)(param_1 + 0x10b8) != 0)) ||
      (*(int *)(param_1 + 0x7a8) != 2)) ||
     ((iVar26 = *(int *)(param_1 + 0x10ac) + 1, *(int *)(param_1 + 0x2c4) <= iVar26 ||
      (*(int *)(param_1 + 0x158c) == 1)))) {
    iVar26 = *(int *)(param_1 + 0x1704);
  }
  else {
    local_b8 = *(undefined4 *)(param_1 + 0x1704);
    uStack_b4 = *(undefined4 *)(param_1 + 0x1708);
    uStack_b0 = *(undefined4 *)(param_1 + 0x170c);
    uStack_ac = *(undefined4 *)(param_1 + 0x1710);
    piVar20 = (int *)(param_1 + 0x10c0);
    local_a8 = *(undefined4 *)(param_1 + 0x1714);
    iVar4 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + iVar26;
    puVar22 = (uint *)(param_1 + 0x170c);
    *piVar20 = *piVar20 + 2;
    *(int *)(param_1 + 0x10ac) = iVar26;
    iVar16 = *(int *)(param_1 + 0x2d0) * 2;
    *(int *)(param_1 + 0x10c4) = *(int *)(param_1 + 0x10c4) + 2;
    *(int *)(param_1 + 0x10c8) = *(int *)(param_1 + 0x10c8) + 2;
    *(int *)(param_1 + 0x10cc) = *(int *)(param_1 + 0x10cc) + 2;
    *(int *)(param_1 + 0x10d0) = *(int *)(param_1 + 0x10d0) + 1;
    *(int *)(param_1 + 0x10d4) = *(int *)(param_1 + 0x10d4) + 1;
    iVar26 = DAT_00ac3fe8;
    uVar10 = *(uint *)(param_1 + 0x170c);
    iVar8 = *(int *)(param_1 + 0x1704);
    do {
      while( true ) {
        uVar9 = uVar10 + 1;
        bVar1 = *(byte *)(iVar8 + (uVar10 >> 3));
        *puVar22 = uVar9;
        if ((int)(((uint)bVar1 << (uVar10 & 7)) << 0x18) < 0) {
          iVar8 = *(int *)(param_1 + 0x660);
          iVar17 = *(int *)(param_1 + 0x66c);
          iVar26 = *piVar20;
          iVar14 = iVar8 + iVar26 * 4;
          *(undefined2 *)(iVar14 + (iVar16 + 2) * 2) = 0;
          *(undefined2 *)(iVar14 + (iVar16 + 2) * 2 + -4) = 0;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(undefined2 *)(iVar8 + iVar26 * 4) = 0;
          *(undefined2 *)(iVar14 + (iVar16 + 3) * 2) = 0;
          *(undefined2 *)(iVar14 + (iVar16 + 3) * 2 + -4) = 0;
          *(undefined2 *)(iVar14 + 6) = 0;
          *(undefined2 *)(iVar14 + 2) = 0;
          *(undefined4 *)(iVar17 + iVar4 * 4) = 0x3808;
          goto LAB_00224baa;
        }
        uVar13 = *(uint *)(iVar8 + (uVar9 >> 3));
        uVar28 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                  uVar13 >> 0x18) << (uVar9 & 7)) >> 0x19;
        uVar13 = (uint)*(short *)(iVar26 + uVar28 * 4);
        iVar14 = (int)*(short *)(iVar26 + uVar28 * 4 + 2);
        if (iVar14 < 0) break;
        uVar10 = uVar9 + iVar14;
        *(uint *)(param_1 + 0x170c) = uVar10;
        if (uVar13 != 0x14) goto LAB_00224b96;
      }
      uVar9 = *(uint *)(iVar8 + (uVar10 + 8 >> 3));
      iVar14 = (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18) << (uVar10 & 7)) >> (iVar14 + 0x20U & 0xff)) + uVar13;
      uVar13 = (uint)*(short *)(iVar26 + iVar14 * 4);
      uVar10 = (int)*(short *)(iVar26 + iVar14 * 4 + 2) + uVar10 + 8;
      *(uint *)(param_1 + 0x170c) = uVar10;
    } while (uVar13 == 0x14);
LAB_00224b96:
    if ((uVar13 & 4) == 0) {
      uVar9 = *(uint *)(iVar8 + (uVar10 >> 3));
      uVar10 = uVar10 + (int)*(short *)(DAT_00ac3ff8 +
                                        (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                           (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) <<
                                         (uVar10 & 7)) >> 0x1a) * 4 + 2);
      *(uint *)(param_1 + 0x170c) = uVar10;
      if ((int)(uVar13 << 0x1c) < 0) {
        if ((*(int *)(param_1 + 0x15f0) == 0) ||
           (((uint)*(byte *)(iVar8 + (uVar10 >> 3)) << (uVar10 & 7) & 0x80) != 0)) {
          *(uint *)(param_1 + 0x170c) = uVar10 + 2;
        }
        else {
          *(uint *)(param_1 + 0x170c) = uVar10 + 6;
        }
      }
      piVar25 = (int *)(param_1 + 0x15e0);
      if ((uVar13 & 0x10) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar4 * 4) = 0x3008;
        puVar7 = (undefined2 *)FUN_0010e578(param_1,0,0,&local_d4,&local_d0);
        if (*piVar25 == 0) {
          uVar2 = FUN_002240ec(param_1,local_d4,1);
        }
        else {
          uVar2 = FUN_002235ec(param_1,local_d4);
        }
        if (*piVar25 == 0) {
          uVar3 = FUN_002240ec(param_1,local_d0,1);
        }
        else {
          uVar3 = FUN_002235ec(param_1,local_d0);
        }
        puVar7[iVar16 + 2] = uVar2;
        puVar7[iVar16] = uVar2;
        puVar7[2] = uVar2;
        *puVar7 = uVar2;
        puVar7[iVar16 + 3] = uVar3;
        puVar7[iVar16 + 1] = uVar3;
        puVar7[3] = uVar3;
        puVar7[1] = uVar3;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar4 * 4) = 0x3040;
        iVar26 = 0;
        do {
          puVar7 = (undefined2 *)FUN_0010e578(param_1,iVar26,0,&local_d4,&local_d0);
          if (*piVar25 == 0) {
            iVar4 = FUN_002240ec(param_1,local_d4,1);
          }
          else {
            iVar4 = FUN_002235ec(param_1,local_d4);
          }
          if (*piVar25 == 0) {
            iVar16 = FUN_002240ec(param_1,local_d0,1);
          }
          else {
            iVar16 = FUN_002235ec(param_1,local_d0);
          }
          if (((*piVar25 != 0) && (iVar4 - local_d4 == 1)) && (iVar16 - local_d0 == 1)) {
            *puVar22 = *puVar22 + 1;
          }
          iVar26 = iVar26 + 1;
          *puVar7 = (short)iVar4;
          puVar7[1] = (short)iVar16;
        } while (iVar26 != 4);
      }
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar4 * 4) = 1;
    }
LAB_00224baa:
    *piVar20 = *piVar20 + -2;
    *(int *)(param_1 + 0x10c4) = *(int *)(param_1 + 0x10c4) + -2;
    *(int *)(param_1 + 0x10c8) = *(int *)(param_1 + 0x10c8) + -2;
    *(int *)(param_1 + 0x10cc) = *(int *)(param_1 + 0x10cc) + -2;
    *(int *)(param_1 + 0x10d0) = *(int *)(param_1 + 0x10d0) + -1;
    *(int *)(param_1 + 0x10d4) = *(int *)(param_1 + 0x10d4) + -1;
    *(int *)(param_1 + 0x10ac) = *(int *)(param_1 + 0x10ac) + -1;
    *(undefined4 *)(param_1 + 0x1704) = local_b8;
    *(undefined4 *)(param_1 + 0x1708) = uStack_b4;
    *(undefined4 *)(param_1 + 0x170c) = uStack_b0;
    *(undefined4 *)(param_1 + 0x1710) = uStack_ac;
    *(undefined4 *)(param_1 + 0x1714) = local_a8;
    iVar26 = *(int *)(param_1 + 0x1704);
  }
LAB_002245ba:
  uVar13 = *(uint *)(param_1 + 0x170c);
  uVar9 = *(int *)(param_1 + 0x1710) - uVar13;
  uVar10 = uVar9;
  if ((int)uVar9 < 0x10) {
    uVar10 = 0x10 - uVar9;
  }
  uVar28 = *(uint *)(iVar26 + (uVar13 >> 3));
  uVar13 = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
            uVar28 >> 0x18) << (uVar13 & 7)) >> 0x10;
  if ((int)uVar9 < 0x10) {
    uVar13 = (int)uVar13 >> (uVar10 & 0xff);
  }
  if (uVar13 == 0) {
    uVar6 = 0xfffffffe;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
