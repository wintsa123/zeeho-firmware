// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、FUN_00019e7c、FUN_0001a1b8、LZCOUNT、FUN_00036c28，操作全局量 LAB_00016232、LAB_00014b48，根据条件分支处理，包含循环遍历。
// 名称：FUN_000149dc
// 地址：0x149dc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint *******
FUN_000149dc(int *param_1,short *param_2,int param_3,undefined4 param_4,uint *******param_5,
            undefined1 *param_6)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  uint *******pppppppuVar4;
  int iVar5;
  int iVar6;
  uint *******pppppppuVar7;
  int iVar8;
  short *psVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint *******pppppppuVar15;
  int *piVar16;
  short *psVar17;
  short *psVar18;
  uint *****pppppuVar19;
  short *psVar20;
  short sVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  int extraout_r2;
  uint *******pppppppuVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  int *piVar29;
  short sVar30;
  undefined *puVar31;
  undefined1 *puVar32;
  int *piVar33;
  short *psVar34;
  int iVar35;
  undefined1 *puVar36;
  size_t sVar37;
  uint uVar38;
  int iVar39;
  uint ******ppppppuVar40;
  int iVar41;
  char *pcVar42;
  undefined4 uVar43;
  int iVar44;
  uint ******ppppppuVar45;
  int *piVar46;
  undefined1 *puVar47;
  uint ******ppppppuVar48;
  uint ******ppppppuVar49;
  bool bVar50;
  bool bVar51;
  bool bVar52;
  bool bVar53;
  undefined4 uVar54;
  undefined1 auStack_7ffffffe [2147483110];
  int aiStack_218 [18];
  uint ******local_1d0;
  int local_1cc;
  int local_1c8;
  undefined1 *local_1c4;
  uint ******local_1c0;
  uint *local_1bc;
  short *local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int *local_1a4;
  uint *******local_1a0;
  int local_19c;
  uint *******local_198;
  uint *******local_194;
  uint local_190;
  uint ******local_18c;
  int local_188;
  int local_184;
  undefined1 *local_180;
  uint local_17c;
  int local_178;
  undefined1 *local_174;
  size_t local_170;
  int local_16c;
  size_t local_168;
  int local_164;
  size_t local_160;
  undefined **local_15c;
  int *local_158;
  int local_154;
  uint *******local_150;
  short *local_14c;
  short *local_148;
  int *local_144;
  int local_140;
  int local_13c;
  undefined1 *local_138;
  uint ******local_134;
  undefined1 *local_130;
  int local_12c;
  uint *******local_128;
  uint *******local_124;
  undefined1 *local_120;
  uint ******local_11c;
  uint ******local_118;
  int local_114;
  short *local_110;
  undefined1 *local_10c;
  int *local_108;
  uint ******local_104;
  int *local_100;
  int *local_fc;
  uint *******local_f8;
  int local_f4;
  uint *******local_f0;
  uint *******local_ec;
  uint *******local_e8;
  uint ******local_e4;
  int *local_e0;
  short *local_dc;
  uint *******local_d8;
  uint *******local_d4;
  uint ******local_d0;
  uint ******local_cc;
  uint *******local_c8;
  uint *******local_c4;
  uint ******local_c0;
  uint *******local_bc;
  int *local_b8;
  uint *******local_b4;
  uint ******local_b0;
  uint *******local_ac;
  uint local_a4;
  int local_a0;
  undefined1 auStack_9c [48];
  uint *******local_6c [18];

  local_e0 = (int *)*param_1;
  local_d0 = (uint ******)param_1[1];
  local_110 = (short *)local_e0[6];
  local_f4 = local_e0[2];
  local_bc = (uint *******)param_1[2];
  bVar52 = param_2 == (short *)0x0;
  iVar41 = 0;
  if (!bVar52) {
    iVar41 = (int)param_5 + -1;
  }
  bVar53 = param_5 == (uint *******)0x1;
  bVar50 = iVar41 < 0;
  bVar51 = !bVar52 && SBORROW4((int)param_5,1);
  local_a4 = 0;
  local_d8 = (uint *******)param_1[8];
  local_c0 = (uint ******)(uint)((bVar52 || bVar53) || bVar50 != bVar51);
  iVar41 = local_e0[1];
  if ((!bVar52 && !bVar53) && bVar50 == bVar51) {
    local_c0 = (uint ******)0x0;
  }
  local_d4 = (uint *******)param_1[9];
  local_15c = &__DT_PLTGOT;
  if ((bVar52 || bVar53) || bVar50 != bVar51) {
    return (uint *******)0xffffffff;
  }
  iVar39 = param_1[7];
  pppppppuVar4 = (uint *******)(iVar39 * param_3);
  if (local_e0[7] < 0) {
    return (uint *******)0xffffffff;
  }
  local_e8 = (uint *******)local_e0[9];
  if (pppppppuVar4 == local_e8) {
    local_118 = (uint ******)0x1;
    local_134 = local_c0;
  }
  else {
    do {
      local_c0 = (uint ******)((int)local_c0 + 1);
      if (local_e0[7] < (int)local_c0) {
        return (uint *******)0xffffffff;
      }
    } while ((uint *******)((int)local_e8 << ((uint)local_c0 & 0xff)) != pppppppuVar4);
    local_118 = (uint ******)(1 << ((uint)local_c0 & 0xff));
    local_134 = (uint ******)(uint)(1 < (int)local_c0);
    local_e8 = pppppppuVar4;
  }
  local_14c = (short *)((int)local_d0 * 0x400);
  local_12c = local_f4 * (int)local_d0;
  local_108 = param_1 + 0x32;
  local_c8 = (uint *******)(local_108 + iVar41 * (int)local_d0);
  local_fc = local_108 + iVar41 * (int)local_d0 + (int)local_14c;
  local_160 = local_12c * 2;
  local_144 = (int *)((int)local_fc + local_160);
  local_dc = (short *)((int)local_144 + local_160);
  local_b8 = param_1;
  if (param_6 == (undefined1 *)0x0) {
    if (0x4fa < (int)param_5) {
      param_5 = (uint *******)0x4fb;
    }
    local_ec = param_5;
    local_f0 = param_5;
    if (param_1[0xb] == 0) {
      iVar35 = param_1[10];
      pppppppuVar4 = (uint *******)(iVar35 * (int)pppppppuVar4);
      local_124 = (uint *******)0x1;
      local_174 = (undefined1 *)0x0;
      goto LAB_00016232;
    }
    iVar35 = param_1[10];
    if (iVar35 != -1) {
      local_174 = param_6;
      local_124 = (uint *******)0x1;
      goto LAB_00014b48;
    }
    local_188 = 510000;
    local_174 = param_6;
    local_130 = param_6;
    local_124 = (uint *******)0x1;
    local_128 = param_5;
LAB_00016d6c:
    param_6 = auStack_9c;
    FUN_00019e7c(param_6,param_4,local_ec);
LAB_00014b8a:
    if ((int)local_130 < 1) {
LAB_00016970:
      iVar39 = local_b8[7];
    }
    else if (local_b8[0xd] == 0) {
      iVar39 = local_b8[7];
    }
    else {
      if (local_124 == (uint *******)0x1) {
        pppppppuVar4 = (uint *******)0x2;
      }
      else {
        pppppppuVar4 = (uint *******)0x0;
      }
      pppppppuVar15 = (uint *******)((int)local_130 * 2 - local_b8[0x29] >> 6);
      if ((int)pppppppuVar15 < (int)pppppppuVar4) {
        pppppppuVar15 = pppppppuVar4;
      }
      if ((int)local_f0 <= (int)pppppppuVar15) {
        pppppppuVar15 = local_f0;
      }
      if ((int)pppppppuVar15 < (int)local_f0) {
        local_ec = (uint *******)(local_174 + (int)pppppppuVar15);
        local_f0 = pppppppuVar15;
        FUN_0001a1b8(param_6);
        goto LAB_00016970;
      }
      iVar39 = local_b8[7];
    }
  }
  else {
    if (0x4fa < (int)param_5) {
      param_5 = (uint *******)0x4fb;
    }
    local_124 = (uint *******)
                (*(int *)(param_6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c))));
    local_174 = (undefined1 *)((int)(local_124 + 1) >> 3);
    local_f0 = (uint *******)((int)param_5 - (int)local_174);
    local_ec = param_5;
    if (param_1[0xb] == 0) {
      iVar35 = param_1[10];
      pppppppuVar4 = (uint *******)((int)pppppppuVar4 * iVar35);
      if (1 < (int)local_124) {
        pppppppuVar4 = (uint *******)((int)pppppppuVar4 + (int)local_124);
      }
LAB_00016232:
      if (iVar35 != -1) {
        local_130 = (undefined1 *)0x0;
        local_128 = (uint *******)FUN_00036c28(pppppppuVar4 + *local_e0,*local_e0 << 3);
        if (local_b8[0xc] != 0) {
          local_128 = (uint *******)((int)local_128 + -1);
        }
        if ((int)local_ec <= (int)local_128) {
          local_128 = local_ec;
        }
        if ((int)local_128 < 2) {
          local_128 = (uint *******)0x2;
        }
        local_ec = local_128;
        goto LAB_00014b64;
      }
      if (param_6 == (undefined1 *)0x0) {
        local_188 = 510000;
        local_130 = param_6;
        local_128 = local_ec;
        goto LAB_00016d6c;
      }
    }
    else {
      iVar35 = param_1[10];
      if (iVar35 != -1) {
LAB_00014b48:
        local_130 = (undefined1 *)
                    FUN_00036c28(iVar35 * (int)pppppppuVar4 + (*local_e0 >> 4),*local_e0 >> 3);
        local_128 = (uint *******)((int)local_130 >> 6);
LAB_00014b64:
        local_188 = iVar35 - ((400 >> ((uint)local_c0 & 0xff)) + -0x32) *
                             ((int)local_bc * 0x28 + 0x14);
        if (param_6 == (undefined1 *)0x0) goto LAB_00016d6c;
        goto LAB_00014b8a;
      }
    }
    local_188 = 510000;
    local_130 = (undefined1 *)0x0;
    local_128 = local_ec;
  }
  local_b4 = (uint *******)(iVar41 + (int)local_e8);
  local_c4 = (uint *******)local_e0[3];
  if ((int)local_d4 <= local_e0[3]) {
    local_c4 = local_d4;
  }
  local_f8 = (uint *******)((int)local_ec << 3);
  uVar38 = local_b8[0x2d];
  iVar35 = -((int)local_d0 * (int)local_b4 * 4 + 7U & 0xfffffff8);
  local_180 = (undefined1 *)aiStack_218;
  iVar5 = FUN_00036c28((int)local_bc * ((int)local_e8 - iVar41),iVar39);
  local_ac = (uint *******)((int)&local_1d0 + iVar35);
  if (iVar5 < 1) {
    uVar38 = uVar38 & ~((int)uVar38 >> 0x1f);
  }
  else {
    iVar13 = 0;
    iVar6 = 0;
    psVar17 = param_2;
    do {
      psVar9 = psVar17 + 1;
      iVar22 = (int)*psVar17;
      if (iVar13 < iVar22) {
        iVar13 = iVar22;
      }
      if (iVar22 <= iVar6) {
        iVar6 = iVar22;
      }
      psVar17 = psVar9;
    } while (param_2 + iVar5 != psVar9);
    iVar22 = -iVar6;
    if (-iVar6 < iVar13) {
      iVar22 = iVar13;
    }
    if ((int)uVar38 <= iVar22) {
      uVar23 = 0;
      uVar14 = uVar23;
      psVar17 = param_2;
      do {
        psVar9 = psVar17 + 1;
        uVar38 = (uint)*psVar17;
        if ((int)uVar23 < (int)uVar38) {
          uVar23 = uVar38;
        }
        if ((int)uVar38 <= (int)uVar14) {
          uVar14 = uVar38;
        }
        psVar17 = psVar9;
      } while (param_2 + iVar5 != psVar9);
      uVar38 = -uVar14;
      if ((int)-uVar14 < (int)uVar23) {
        uVar38 = uVar23;
      }
    }
  }
  iVar6 = FUN_00036c28(iVar41 * (int)local_bc,iVar39);
  if (iVar6 < 1) {
    uVar23 = 0;
  }
  else {
    uVar24 = 0;
    uVar14 = 0;
    psVar17 = param_2 + iVar5;
    do {
      psVar9 = psVar17 + 1;
      uVar23 = (uint)*psVar17;
      if ((int)uVar14 < (int)uVar23) {
        uVar14 = uVar23;
      }
      if ((int)uVar23 <= (int)uVar24) {
        uVar24 = uVar23;
      }
      psVar17 = psVar9;
    } while (param_2 + iVar6 + iVar5 != psVar9);
    uVar23 = -uVar24;
    if ((int)-uVar24 < (int)uVar14) {
      uVar23 = uVar14;
    }
  }
  local_b8[0x2d] = uVar23;
  if (local_124 == (uint *******)0x1) {
    if ((int)uVar38 < (int)uVar23) {
      uVar38 = uVar23;
    }
    FUN_00019fdc(param_6,uVar38 == 0,0xf);
    if (uVar38 != 0) {
      iVar39 = local_b8[7];
      goto LAB_00014c90;
    }
    if ((int)local_130 < 1) {
      local_cc = (uint ******)(uint)(3 < (int)local_f0);
    }
    else {
      pppppppuVar4 = local_ec;
      if ((int)(local_174 + 1) < (int)local_ec) {
        pppppppuVar4 = (uint *******)(local_174 + 2);
        local_f8 = (uint *******)((int)pppppppuVar4 * 8);
      }
      local_ec = pppppppuVar4;
      FUN_0001a1b8(param_6,pppppppuVar4);
      local_128 = pppppppuVar4;
      local_cc = (uint ******)0x0;
      local_f0 = (uint *******)0x2;
    }
    local_13c = 1;
    iVar39 = local_b8[7];
    *(int *)(param_6 + 0x14) = (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c))) + (int)local_f8;
    local_124 = local_f8;
  }
  else {
LAB_00014c90:
    local_cc = (uint ******)(uint)(3 < (int)local_f0);
    local_13c = 0;
  }
  pppppppuVar15 = local_b4;
  ppppppuVar40 = local_d0;
  pppppppuVar4 = local_e8;
  ppppppuVar48 = (uint ******)(local_ac + iVar41);
  iVar41 = 0;
  local_b0 = (uint ******)(local_e0 + 4);
  piVar16 = local_b8 + 0x25;
  while( true ) {
    *(int **)((int)aiStack_218 + iVar35 + 8) = piVar16;
    *(undefined4 *)((int)aiStack_218 + iVar35 + 0xc) = 0;
    ppppppuVar49 = local_b0;
    iVar41 = iVar41 + 1;
    *(int *)((int)aiStack_218 + iVar35) = iVar39;
    piVar16 = piVar16 + 1;
    *(uint *******)((int)aiStack_218 + iVar35 + 4) = ppppppuVar49;
    FUN_00014910(param_2,ppppppuVar48,pppppppuVar4,ppppppuVar40);
    ppppppuVar48 = ppppppuVar48 + (int)pppppppuVar15;
    param_2 = param_2 + 1;
    if ((int)ppppppuVar40 <= iVar41) break;
    iVar39 = local_b8[7];
  }
  if (local_b8[0x11] == 0) {
    local_cc = (uint ******)0x0;
  }
  if ((local_cc != (uint ******)0x0) || (bVar52 = false, (int)local_bc * 0xc < (int)local_f0)) {
    if (local_d8 == (uint *******)0x0 && local_13c == 0) {
      bVar52 = false;
      if ((local_b8[5] == 0) && (4 < local_b8[6])) {
        if (local_c0 == (uint ******)0x3 || local_b8[0x1d] == 0) {
          bVar52 = true;
        }
        else {
          bVar52 = local_b8[0x10] != 0x1392;
        }
      }
    }
    else {
      bVar52 = false;
    }
  }
  local_150 = (uint *******)local_6c;
  local_e4 = (uint ******)*local_b8;
  pppppppuVar7 = local_e8 + 0x100;
  local_114 = local_b8[0x19];
  local_cc = *(uint *******)((int)local_e4 + 4);
  local_140 = (int)pppppppuVar7 * (int)local_d0;
  iVar39 = (int)local_cc + (int)local_e8;
  local_104 = (uint ******)((int)local_cc * 4);
  local_100 = (int *)((int)pppppppuVar7 * 4 - 0x1000);
  iVar41 = -(local_140 * 4 + 7U & 0xfffffff8);
  pppppppuVar4 = (uint *******)((int)&local_1d0 + iVar41 + iVar35);
  iVar5 = 0;
  local_6c[1] = pppppppuVar4 + (int)pppppppuVar7;
  pppppppuVar15 = local_150;
  ppppppuVar40 = (uint ******)(local_ac + (int)local_cc);
  local_138 = (undefined1 *)((int)aiStack_218 + iVar35);
  local_11c = (uint ******)iVar39;
  local_6c[0] = pppppppuVar4;
  while( true ) {
    iVar6 = iVar5 * 0x400;
    iVar5 = iVar5 + 1;
    memcpy(pppppppuVar4,local_c8 + iVar6,0x1000);
    memcpy(*pppppppuVar15 + 0x400,ppppppuVar40,(size_t)local_100);
    piVar16 = local_b8;
    ppppppuVar48 = local_d0;
    pppppppuVar4 = local_150;
    if ((int)local_d0 <= iVar5) break;
    pppppppuVar4 = (uint *******)pppppppuVar15[1];
    pppppppuVar15 = pppppppuVar15 + 1;
    ppppppuVar40 = ppppppuVar40 + iVar39;
  }
  if (bVar52) {
    iVar5 = -(((uint)pppppppuVar7 & 0xfffffffe) + 7 & 0xfffffff8);
    iVar39 = (int)&local_1d0 + iVar5 + iVar41 + iVar35;
    *(int *)((int)aiStack_218 + iVar5 + iVar41 + iVar35) = local_b8[0x12];
    local_158 = &local_a0;
    FUN_0001b6f0(pppppppuVar4,iVar39,pppppppuVar7,ppppppuVar48);
    piVar33 = local_158;
    *(int *)((int)aiStack_218 + iVar5 + iVar41 + iVar35 + 4) = piVar16[0x12];
    *(int **)((int)aiStack_218 + iVar5 + iVar41 + iVar35) = piVar33;
    pppppppuVar4 = local_e8;
    FUN_0001bb7c((int)register0x00000054 + iVar5 + iVar41 + iVar35 + 0x230,iVar39,local_e8,0x3d3);
    local_a0 = 0x400 - local_a0;
    local_b8 = piVar16;
    *(int *)((int)aiStack_218 + iVar5 + iVar41 + iVar35 + 0xc) = piVar16[0x12];
    piVar16 = local_b8;
    *(int *)((int)aiStack_218 + iVar5 + iVar41 + iVar35 + 8) = (int)(short)local_b8[0x1b];
    iVar6 = piVar16[0x1a];
    *(int **)((int)aiStack_218 + iVar5 + iVar41 + iVar35) = local_158;
    *(int *)((int)aiStack_218 + iVar5 + iVar41 + iVar35 + 4) = iVar6;
    sVar21 = FUN_0001be44(iVar39,0x400,0xf,pppppppuVar4);
    if (0x3fe < local_a0) {
      local_a0 = 0x3fe;
    }
    iVar6 = sVar21 * 0xb334;
    iVar39 = iVar6 >> 0x10;
    iVar5 = local_b8[0xe];
    if (2 < iVar5) {
      if (iVar5 < 5) {
        iVar39 = iVar6 >> 0x11;
      }
      else if (iVar5 < 9) {
        iVar39 = iVar6 >> 0x12;
      }
      else {
        iVar39 = 0;
      }
    }
  }
  else {
    local_158 = &local_a0;
    local_a0 = 0xf;
    iVar39 = 0;
  }
  piVar16 = local_b8;
  iVar6 = 0x199a;
  iVar13 = local_b8[0x1a];
  iVar5 = local_a0 - iVar13;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (local_a0 < iVar5 * 10) {
    iVar6 = 0x3334;
  }
  if ((int)local_f0 < 0x19) {
    iVar6 = iVar6 + 0xccd;
  }
  else if (0x22 < (int)local_f0) goto LAB_00014e6c;
  iVar6 = (int)(short)((short)iVar6 + 0xccd);
LAB_00014e6c:
  iVar5 = (int)(short)local_b8[0x1b];
  if (0x3333 < iVar5) {
    if (iVar5 < 0x4667) {
      sVar21 = (short)iVar6 + -0xccd;
    }
    else {
      sVar21 = (short)iVar6 + -0x199a;
    }
    iVar6 = (int)sVar21;
  }
  if (iVar6 < 0x199a) {
    iVar6 = 0x199a;
  }
  if (iVar39 < iVar6) {
    local_120 = (undefined1 *)0x0;
    local_154 = 0;
    local_178 = 0;
    local_184 = 0;
  }
  else {
    if ((iVar39 - iVar5) + 0xcccU < 0x1999) {
      iVar39 = iVar5;
    }
    local_178 = 1;
    iVar39 = (iVar39 + 0x600 >> 10) / 3 + -1;
    local_154 = UnsignedSaturate(iVar39,3);
    UnsignedDoesSaturate(iVar39,3);
    sVar21 = (short)local_154 + 1;
    local_184 = (int)(short)(sVar21 * 0xc00);
    local_120 = (undefined1 *)(int)(short)(sVar21 * -0xc00);
  }
  iVar39 = 0;
  local_10c = (undefined1 *)((0x400 - (int)local_e8) * 4);
  do {
    sVar21 = (short)iVar5;
    if (iVar13 < 0xf) {
      iVar13 = 0xf;
    }
    iVar5 = *(int *)((int)local_e4 + 0x24) - (int)local_cc;
    local_b0 = (uint ******)((int)local_11c * iVar39);
    piVar16[0x1a] = iVar13;
    piVar33 = local_108 + iVar39 * (int)local_cc;
    memcpy(local_ac + (int)local_b0,piVar33,(size_t)local_104);
    if (iVar5 != 0) {
      iVar22 = piVar16[0x1c];
      iVar6 = (int)local_b0 + (int)local_cc;
      iVar44 = piVar16[0x12];
      ppppppuVar40 = (uint ******)local_6c[iVar39];
      *(int *)((int)aiStack_218 + iVar41 + iVar35 + 4) = (int)-sVar21;
      *(int *)((int)aiStack_218 + iVar41 + iVar35 + 8) = (int)-sVar21;
      *(int *)((int)aiStack_218 + iVar41 + iVar35 + 0x1c) = iVar44;
      pppppppuVar4 = local_ac;
      *(int *)((int)aiStack_218 + iVar41 + iVar35 + 0x10) = iVar22;
      *(int *)((int)aiStack_218 + iVar41 + iVar35 + 0xc) = iVar22;
      *(undefined4 *)((int)aiStack_218 + iVar41 + iVar35 + 0x14) = 0;
      *(undefined4 *)((int)aiStack_218 + iVar41 + iVar35 + 0x18) = 0;
      *(int *)((int)aiStack_218 + iVar41 + iVar35) = iVar5;
      FUN_00013dec(pppppppuVar4 + iVar6,ppppppuVar40 + 0x400,iVar13,iVar13);
      iVar13 = piVar16[0x1a];
      sVar21 = (short)piVar16[0x1b];
    }
    iVar6 = local_a0;
    local_148 = (short *)(iVar39 << 10);
    ppppppuVar48 = (uint ******)local_6c[iVar39];
    *(int *)((int)aiStack_218 + iVar41 + iVar35 + 0x1c) = piVar16[0x12];
    ppppppuVar40 = local_cc;
    *(uint *******)((int)aiStack_218 + iVar41 + iVar35 + 0x18) = local_cc;
    *(undefined4 *)((int)aiStack_218 + iVar41 + iVar35 + 0x14) =
         *(undefined4 *)((int)local_e4 + 0x34);
    *(int *)((int)aiStack_218 + iVar41 + iVar35 + 0x10) = local_114;
    ppppppuVar40 = (uint ******)(local_ac + iVar5 + (int)ppppppuVar40 + (int)local_b0);
    iVar22 = piVar16[0x1c];
    *(int *)((int)aiStack_218 + iVar41 + iVar35 + 4) = (int)-sVar21;
    *(int *)((int)aiStack_218 + iVar41 + iVar35 + 0xc) = iVar22;
    pppppppuVar4 = local_e8;
    *(undefined1 **)((int)aiStack_218 + iVar41 + iVar35 + 8) = local_120;
    *(int *)((int)aiStack_218 + iVar41 + iVar35) = (int)pppppppuVar4 - iVar5;
    FUN_00013dec(ppppppuVar40,ppppppuVar48 + iVar5 + 0x400,iVar13,iVar6);
    memcpy(piVar33,local_ac + (int)pppppppuVar4 + (int)local_b0,(size_t)local_104);
    if ((int)pppppppuVar4 < 0x401) {
      memmove(local_c8 + iVar39 * 0x400,local_c8 + (int)(pppppppuVar4 + iVar39 * 0x100),
              (size_t)local_10c);
      memcpy(local_c8 + ((iVar39 * 0x400 + 0x400) - (int)local_e8),local_6c[iVar39] + 0x400,
             (size_t)local_100);
      if ((int)local_d0 <= iVar39 + 1) break;
    }
    else {
      memcpy(local_c8 + iVar39 * 0x400,(void *)((int)local_6c[iVar39] + (int)local_100),0x1000);
      if ((int)local_d0 <= iVar39 + 1) break;
    }
    iVar39 = 1;
    iVar13 = piVar16[0x1a];
    iVar5 = (int)(short)piVar16[0x1b];
  } while( true );
  puVar47 = local_138;
  local_164 = local_a0;
  if (local_178 == 0) {
    if ((local_d8 == (uint *******)0x0) && ((int)local_124 + 0xf < (int)local_f8)) {
      FUN_00019fdc(param_6,0,1);
    }
  }
  else {
    iVar41 = local_a0 + 1;
    FUN_00019fdc(param_6,1);
    iVar39 = LZCOUNT(iVar41);
    uVar38 = 0x1b - iVar39;
    FUN_0001a10c(param_6,uVar38,6);
    FUN_0001a0a0(param_6,iVar41 - (0x10 << (uVar38 & 0xff)),0x1f - iVar39);
    FUN_0001a0a0(param_6,local_154,3);
    FUN_0001a030(param_6,local_114,&DAT_00037084,2);
  }
  if ((local_b8[6] < 1) || (local_11c = (uint ******)local_b8[0x11], local_11c != (uint ******)0x0))
  {
    local_16c = 0;
    local_b0 = (uint ******)0x0;
    local_cc = (uint ******)0x0;
  }
  else {
    local_120 = puVar47;
    iVar41 = (int)local_b4 / 2;
    iVar39 = -((int)local_b4 * 2 + 7U & 0xfffffff8);
    piVar16 = (int *)(puVar47 + iVar39 + 0x48);
    ppppppuVar40 = (uint ******)0x0;
    local_b0 = ppppppuVar40;
    if ((int)local_d0 < 1) {
      iVar41 = 0;
      local_cc = (uint ******)0x0;
    }
    else {
      local_100 = (int *)(((int)local_b4 - ((int)local_b4 >> 0x1f)) * 0x4000 >> 0x10);
      local_10c = (undefined1 *)((iVar41 + -0x11) * 6);
      iVar35 = 0;
      iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar43 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar33 = (int *)((int)local_b4 * 2 + (int)piVar16);
      local_104 = (uint ******)(iVar41 << 0x14);
      local_e4 = (uint ******)(iVar41 + -1);
      local_108 = (int *)(puVar47 + iVar39 + 0x58);
      local_cc = (uint ******)0x0;
      local_c8 = (uint *******)0x0;
      do {
        piVar29 = local_108;
        if ((int)local_b4 < 1) {
          *piVar16 = iVar35;
          *(int *)(puVar47 + iVar39 + 0x4c) = iVar5;
          *(undefined4 *)(puVar47 + iVar39 + 0x50) = uVar43;
          *(undefined4 *)(puVar47 + iVar39 + 0x54) = uVar54;
          *local_108 = iVar35;
          piVar29[1] = iVar5;
LAB_00016d42:
          iVar6 = 0;
          if (-1 < (int)local_e4) goto LAB_00016bc6;
          iVar13 = 0;
        }
        else {
          iVar13 = 0;
          iVar6 = 0;
          piVar11 = piVar16;
          ppppppuVar48 = (uint ******)(local_ac + (int)local_c8);
          do {
            iVar44 = (int)*ppppppuVar48 >> 0xc;
            iVar6 = iVar44 + iVar6;
            iVar22 = iVar6 + iVar13;
            iVar13 = iVar44 - (iVar6 >> 1);
            piVar10 = (int *)((int)piVar11 + 2);
            *(short *)piVar11 = (short)(iVar6 >> 2);
            iVar6 = iVar22 + iVar44 * -2;
            piVar11 = piVar10;
            ppppppuVar48 = ppppppuVar48 + 1;
          } while (piVar33 != piVar10);
          iVar22 = 0;
          *piVar16 = iVar35;
          *(int *)(puVar47 + iVar39 + 0x4c) = iVar5;
          *(undefined4 *)(puVar47 + iVar39 + 0x50) = uVar43;
          *(undefined4 *)(puVar47 + iVar39 + 0x54) = uVar54;
          iVar13 = 0;
          iVar6 = 0;
          *local_108 = iVar35;
          piVar29[1] = iVar5;
          piVar29 = (int *)(puVar47 + iVar39 + 0x4a);
          while( true ) {
            if (iVar6 < iVar22) {
              iVar6 = iVar22;
            }
            if (iVar22 <= iVar13) {
              iVar13 = iVar22;
            }
            if (piVar33 == piVar29) break;
            iVar22 = (int)(short)*piVar29;
            piVar29 = (int *)((int)piVar29 + 2);
          }
          if (iVar6 < -iVar13) {
            iVar6 = -iVar13;
          }
          uVar38 = 0xe - (0x1fU - LZCOUNT(iVar6 + 1) & 0xffff);
          if (uVar38 != 0) {
            sVar21 = 0;
            piVar11 = piVar16;
            while( true ) {
              piVar10 = (int *)((int)piVar11 + 2);
              *(short *)piVar11 = sVar21 << (uVar38 & 0xff);
              if (piVar29 == piVar10) break;
              sVar21 = *(short *)piVar10;
              piVar11 = piVar10;
            }
          }
          if (local_b4 == (uint *******)0x1) goto LAB_00016d42;
          psVar17 = (short *)(puVar47 + iVar39 + 0x46);
          iVar6 = 0;
          iVar13 = iVar6;
          iVar22 = iVar6;
          do {
            piVar29 = piVar16 + iVar22;
            sVar21 = (short)*(int *)((int)(puVar47 + iVar39 + 0x4a) + iVar22 * 4);
            iVar22 = iVar22 + 1;
            iVar44 = (int)(short)*piVar29 * (int)(short)*piVar29 + (int)sVar21 * (int)sVar21 +
                     0x8000 >> 0x10;
            iVar6 = iVar6 + iVar44;
            sVar21 = (short)iVar13 + (short)((iVar44 - iVar13) + 8 >> 4);
            iVar13 = (int)sVar21;
            psVar17 = psVar17 + 1;
            *psVar17 = sVar21;
          } while (iVar22 < iVar41);
LAB_00016bc6:
          iVar22 = 0;
          iVar13 = 0;
          ppppppuVar48 = local_e4;
          psVar17 = (short *)((int)piVar16 + (int)local_e4 * 2);
          do {
            sVar21 = (short)iVar22 + (short)((*psVar17 - iVar22) + 4 >> 3);
            iVar22 = (int)sVar21;
            *psVar17 = sVar21;
            if (iVar13 < iVar22) {
              iVar13 = iVar22;
            }
            bVar52 = ppppppuVar48 != (uint ******)0x0;
            ppppppuVar48 = (uint ******)((int)ppppppuVar48 + -1);
            psVar17 = psVar17 + -1;
          } while (bVar52);
        }
        sVar21 = FUN_0001ada4(iVar6);
        sVar30 = FUN_0001ada4((int)(short)iVar13 * (int)(short)local_100);
        iVar6 = FUN_00036c28(local_104,((int)sVar21 * (int)sVar30 >> 1) + 1);
        if (0xc < iVar41 + -5) {
          iVar22 = 0;
          iVar13 = 0xc;
          do {
            sVar21 = *(short *)((int)piVar16 + iVar13 * 2) + 1;
            iVar44 = (int)((ulonglong)((longlong)iVar6 * (longlong)sVar21) >> 0x10) * 2;
            if ((0x7f < iVar44) || (uVar38 = 0xff, -1 < iVar44)) {
              iVar44 = (int)((ulonglong)((longlong)iVar6 * (longlong)sVar21) >> 0x10) * 2;
              uVar38 = 2;
              if (iVar44 < 0x80) {
                uVar38 = (uint)(byte)(&DAT_00037088)[iVar44];
              }
            }
            iVar13 = iVar13 + 4;
            iVar22 = iVar22 + uVar38;
          } while (iVar13 < iVar41 + -5);
          iVar6 = FUN_00036c28(iVar22 * 0x100,local_10c);
          if ((int)local_cc < iVar6) {
            local_cc = (uint ******)iVar6;
            local_b0 = ppppppuVar40;
          }
        }
        ppppppuVar40 = (uint ******)((int)ppppppuVar40 + 1);
        local_c8 = (uint *******)((int)local_c8 + (int)local_b4);
      } while (local_d0 != ppppppuVar40);
      iVar41 = (int)local_cc * 0x1b;
      local_cc = (uint ******)(uint)(200 < (int)local_cc);
    }
    iVar39 = FUN_0001ada4(iVar41);
    if (iVar39 < 0x2a) {
      sVar21 = 0;
    }
    else {
      sVar21 = FUN_0001ada4(iVar41);
      sVar21 = sVar21 + -0x2a;
      if (0xa2 < sVar21) {
        sVar21 = 0xa3;
      }
    }
    if (0x239580f < sVar21 * 0x1c4000) {
      local_11c = (uint ******)(sVar21 * 0x1c4000 + -0x2395810);
    }
    sVar21 = FUN_0001ada4(local_11c);
    local_16c = (int)sVar21;
    puVar47 = local_120;
  }
  pppppppuVar4 = local_bc;
  ppppppuVar40 = local_c0;
  piVar16 = local_e0;
  if ((local_c0 == (uint ******)0x0) ||
     ((int)local_f8 <= LZCOUNT(*(undefined4 *)(param_6 + 0x1c)) + *(int *)(param_6 + 0x14) + -0x1e))
  {
    local_104 = (uint ******)0x1;
LAB_0001547c:
    local_11c = (uint ******)0x0;
    local_e4 = (uint ******)0x0;
    iVar41 = -((local_140 - (int)local_14c) * 4 + 7U & 0xfffffff8);
    local_10c = puVar47 + iVar41 + 0x48;
    iVar39 = -(local_12c * 4 + 7U & 0xfffffff8);
    local_100 = (int *)(puVar47 + iVar39 + iVar41 + 0x48);
    iVar35 = -(local_160 + 7 & 0xfffffff8);
    puVar36 = puVar47 + iVar35 + iVar39 + iVar41;
    local_108 = (int *)(puVar47 + iVar35 + iVar39 + iVar41 + 0x48);
LAB_00015136:
    local_140 = local_f4 * (int)local_bc;
    local_cc = (uint ******)0x0;
    local_170 = local_140 * 2;
    local_120 = (undefined1 *)(local_170 + 7);
    piVar46 = (int *)(puVar36 + -((uint)local_120 & 0xfffffff8));
    local_14c = (short *)(puVar36 + -((uint)local_120 & 0xfffffff8) + 0x48);
  }
  else {
    if (local_cc == (uint ******)0x0) {
      local_104 = local_cc;
      goto LAB_0001547c;
    }
    iVar41 = -((local_140 - (int)local_14c) * 4 + 7U & 0xfffffff8);
    puVar28 = puVar47 + iVar41 + 0x48;
    iVar39 = -(local_12c * 4 + 7U & 0xfffffff8);
    local_100 = (int *)(puVar47 + iVar39 + iVar41 + 0x48);
    iVar35 = -(local_160 + 7 & 0xfffffff8);
    puVar36 = puVar47 + iVar35 + iVar39 + iVar41;
    puVar27 = puVar47 + iVar35 + iVar39 + iVar41 + 0x48;
    local_10c = puVar28;
    local_108 = (int *)puVar27;
    if (local_118 == (uint ******)0x0) {
      local_e4 = local_cc;
      local_11c = local_118;
      local_104 = local_118;
      goto LAB_00015136;
    }
    if (local_b8[6] < 8) {
      local_e4 = local_cc;
      local_11c = local_118;
      local_104 = (uint ******)0x0;
      puVar36 = puVar47 + iVar35 + iVar39 + iVar41;
      goto LAB_00015136;
    }
    sVar37 = local_f4 * (int)local_bc * 2;
    uVar38 = sVar37 + 7;
    iVar5 = -(uVar38 & 0xfffffff8);
    piVar46 = (int *)(puVar47 + iVar5 + iVar35 + iVar39 + iVar41);
    *(int *)(puVar47 + iVar5 + iVar35 + iVar39 + iVar41 + 0x10) = local_b8[0x12];
    iVar6 = local_b8[7];
    *(uint *******)(puVar47 + iVar5 + iVar35 + iVar39 + iVar41 + 8) = local_c0;
    *(int *)(puVar47 + iVar5 + iVar35 + iVar39 + iVar41 + 0xc) = iVar6;
    *(uint *******)(puVar47 + iVar5 + iVar35 + iVar39 + iVar41 + 4) = local_d0;
    *(uint ********)(puVar47 + iVar5 + iVar35 + iVar39 + iVar41) = local_bc;
    local_170 = sVar37;
    local_14c = (short *)(puVar47 + iVar5 + iVar35 + iVar39 + iVar41 + 0x48);
    local_140 = local_f4 * (int)local_bc;
    local_120 = (undefined1 *)uVar38;
    FUN_00014778(local_e0,0,local_ac,puVar28);
    pppppppuVar15 = local_c4;
    piVar33 = local_100;
    *(uint ********)(puVar47 + iVar5 + iVar35 + iVar39 + iVar41) = pppppppuVar4;
    *(uint *******)(puVar47 + iVar5 + iVar35 + iVar39 + iVar41 + 4) = ppppppuVar40;
    FUN_00012438(piVar16,puVar28,local_100,local_c4);
    *(undefined1 **)(puVar47 + iVar5 + iVar35 + iVar39 + iVar41) =
         puVar47 + iVar5 + iVar35 + iVar39 + iVar41 + 0x48;
    *(uint ********)(puVar47 + iVar5 + iVar35 + iVar39 + iVar41 + 4) = pppppppuVar4;
    FUN_0001d5c4(piVar16,pppppppuVar15,local_d4,piVar33);
    if (0 < local_140) {
      psVar17 = local_14c;
      do {
        psVar9 = psVar17 + 1;
        *psVar17 = *psVar17 + (short)((((int)local_c0 << 0x1a) >> 0x1a) << 9);
        psVar17 = psVar9;
      } while ((short *)((int)local_14c + local_170) != psVar9);
    }
    local_11c = local_118;
    local_e4 = local_cc;
    local_104 = (uint ******)0x0;
  }
  pppppppuVar4 = local_bc;
  ppppppuVar48 = local_c0;
  ppppppuVar40 = local_d0;
  piVar16 = local_e0;
  puVar47 = local_10c;
  piVar46[4] = local_b8[0x12];
  iVar41 = local_b8[7];
  piVar46[2] = (int)local_c0;
  piVar46[3] = iVar41;
  piVar46[1] = (int)local_d0;
  *piVar46 = (int)local_bc;
  FUN_00014778(local_e0,local_11c,local_ac,local_10c);
  piVar46[1] = (int)ppppppuVar48;
  *piVar46 = (int)pppppppuVar4;
  if (ppppppuVar40 == (uint ******)0x2 && pppppppuVar4 == (uint *******)0x1) {
    local_b0 = (uint ******)0x0;
  }
  local_17c = (uint)(ppppppuVar40 == (uint ******)0x2 && pppppppuVar4 == (uint *******)0x1);
  FUN_00012438(piVar16,puVar47,local_100,local_c4);
  pppppppuVar4 = local_d4;
  if ((local_b8[0x11] != 0) && (2 < (int)local_d4)) {
    pppppppuVar15 = (uint *******)0x2;
    piVar16 = local_100 + 1;
    iVar41 = (int)((ulonglong)((longlong)*local_100 * 3) >> 0x10) * 2;
    do {
      piVar16 = piVar16 + 1;
      pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
      iVar39 = *piVar16;
      if (iVar41 <= *piVar16) {
        iVar39 = iVar41;
      }
      if (iVar39 < 1) {
        iVar39 = 1;
      }
      *piVar16 = iVar39;
    } while (local_d4 != pppppppuVar15);
  }
  piVar46[1] = (int)local_bc;
  *piVar46 = (int)local_108;
  FUN_0001d5c4(local_e0,local_c4,local_d4,local_100);
  local_168 = (int)pppppppuVar4 << 1;
  iVar41 = -((uint)local_120 & 0xfffffff8);
  local_148 = (short *)((int)piVar46 + iVar41 + 0x48);
  memset(local_148,0,local_168);
  if ((local_d8 == (uint *******)0x0) &&
     (local_138 = (undefined1 *)local_b8[0x30], local_138 != (undefined1 *)0x0)) {
    local_154 = local_b8[0x11];
    if (local_154 == 0) {
      local_190 = local_b8[0x17];
      if ((int)local_190 < 2) {
        local_190 = 2;
      }
      if ((int)local_bc < 1) {
        local_194 = (uint *******)(local_f4 << 1);
        local_198 = (uint *******)(local_190 << 1);
        iVar39 = 0;
        uVar38 = 0;
        iVar35 = 0;
      }
      else {
        local_194 = (uint *******)(local_f4 * 2);
        local_198 = (uint *******)(local_190 * 2);
        local_c8 = (uint *******)(1U - (int)(local_138 + local_190) & 0xffff);
        local_18c = (uint ******)(local_f4 * -2 & 0xffff);
        local_124 = local_d8;
        local_b4 = local_d8;
        iVar39 = 0;
        sVar21 = 0;
        iVar35 = 0;
        do {
          psVar17 = local_110;
          psVar9 = (short *)(local_138 + (int)local_b4 * 2);
          do {
            iVar6 = (int)*psVar9;
            iVar5 = 0xf800;
            if (-0x800 < iVar6) {
              iVar5 = iVar6;
              if (0xff < iVar6) {
                iVar5 = 0x100;
              }
              if (0 < iVar6) {
                iVar5 = iVar5 >> 1;
              }
            }
            psVar18 = psVar17 + 1;
            iVar39 = iVar39 + (int)(short)iVar5 *
                              (int)(short)((short)local_c8 + -2 + (short)(psVar9 + 1));
            sVar21 = sVar21 + (psVar17[1] - *psVar17);
            iVar35 = iVar35 + (int)(short)iVar5 * (int)(short)(psVar17[1] - *psVar17);
            psVar17 = psVar18;
            psVar9 = psVar9 + 1;
          } while (local_110 + local_190 != psVar18);
          local_c8 = (uint *******)((int)local_c8 + (int)local_18c & 0xffff);
          local_124 = (uint *******)((int)local_124 + 1);
          local_b4 = (uint *******)((int)local_b4 + local_f4);
        } while (local_bc != local_124);
        iVar5 = (int)local_bc * (local_190 + -1);
        iVar5 = FUN_00036c28(iVar39 * 6,local_190 * (local_190 * iVar5 + iVar5));
        iVar39 = (int)sVar21;
        uVar38 = iVar5 >> 1;
        if (0x1f < (int)uVar38) {
          uVar38 = 0x20;
        }
        if ((int)uVar38 < -0x20) {
          uVar38 = 0xffffffe0;
        }
      }
      sVar21 = FUN_00036c28(iVar35,iVar39);
      pppppppuVar4 = local_198;
      if ((int)local_110[1] < (int)local_110[local_190] / 2) {
        psVar17 = local_110 + 1;
        iVar39 = 0;
        do {
          psVar17 = psVar17 + 1;
          iVar39 = iVar39 + 1;
        } while ((int)*psVar17 < (int)local_110[local_190] / 2);
      }
      else {
        iVar39 = 0;
      }
      uVar23 = (sVar21 + 0xcd) - iVar39 * uVar38;
      uVar38 = uVar38 & 0xffff;
      iVar35 = 0;
      iVar39 = local_154;
      do {
        if (local_bc == (uint *******)0x2) {
          sVar30 = *(short *)(local_138 + iVar35 * 2);
          if (*(short *)(local_138 + iVar35 * 2) <
              *(short *)(local_138 + iVar35 * 2 + (int)local_194)) {
            sVar30 = *(short *)(local_138 + iVar35 * 2 + (int)local_194);
          }
        }
        else {
          sVar30 = *(short *)(local_138 + iVar35 * 2);
        }
        if (sVar30 < 1) {
          sVar30 = sVar30 - (short)uVar23;
        }
        else {
          sVar30 = -(short)uVar23;
        }
        uVar23 = uVar38 + (uVar23 & 0xffff);
        if (0x100 < sVar30) {
          iVar39 = iVar39 + 1;
          local_148[iVar35] = sVar30 + -0x100;
        }
        iVar35 = iVar35 + 1;
      } while (local_190 != iVar35);
      if (iVar39 < 3) {
        local_1a0 = (uint *******)(int)(short)(uVar38 << 6);
        local_198 = (uint *******)(int)(short)(sVar21 + 0x19a);
      }
      else if (sVar21 + 0x1cd < 1) {
        psVar17 = local_148;
        do {
          psVar9 = psVar17 + 1;
          sVar30 = 0;
          if (0xff < *psVar17) {
            sVar30 = *psVar17 + -0x100;
          }
          *psVar17 = sVar30;
          psVar17 = psVar9;
        } while ((short *)((int)local_198 + (int)local_148) != psVar9);
        local_1a0 = (uint *******)(int)(short)(uVar38 << 6);
        local_198 = (uint *******)(int)(short)(sVar21 + 0x29a);
      }
      else {
        local_198 = (uint *******)0xcd;
        memset(local_148,0,(size_t)pppppppuVar4);
        local_1a0 = (uint *******)0x0;
      }
      goto LAB_00015530;
    }
    local_198 = local_d8;
    local_1a0 = local_d8;
    local_194 = local_d8;
  }
  else {
    local_154 = local_b8[0x11];
    if (local_154 == 0) {
      local_1a0 = (uint *******)0x0;
      local_198 = (uint *******)0x0;
      local_154 = 0;
LAB_00015530:
      iVar39 = 0;
      if (local_11c != (uint ******)0x0) {
        iVar39 = (((int)local_c0 << 0x1a) >> 0x1a) << 9;
      }
      if ((int)local_d8 < (int)local_d4) {
        iVar35 = -0x2800;
        iVar5 = 0;
        psVar17 = (short *)((int)local_108 + (int)local_d8 * 2);
        pppppppuVar4 = local_d8;
        do {
          pppppppuVar4 = (uint *******)((int)pppppppuVar4 + 1);
          iVar6 = iVar35 + -0x400;
          if (iVar35 + -0x400 < *psVar17 - iVar39) {
            iVar6 = *psVar17 - iVar39;
          }
          iVar35 = (int)(short)iVar6;
          if (local_bc == (uint *******)0x2) {
            if (iVar35 < psVar17[local_f4] - iVar39) {
              iVar35 = psVar17[local_f4] - iVar39;
            }
            iVar35 = (int)(short)iVar35;
          }
          iVar5 = iVar5 + iVar35;
          psVar17 = psVar17 + 1;
        } while (local_d4 != pppppppuVar4);
        sVar21 = FUN_00036c28(iVar5,(int)local_d4 - (int)local_d8);
      }
      else {
        sVar21 = 0;
      }
      local_154 = 0;
      local_194 = (uint *******)(int)(short)(sVar21 - (short)local_b8[0x31]);
      if ((int)local_194 < -0x600) {
        local_194 = (uint *******)0xfffffa00;
      }
      if (0xbff < (int)local_194) {
        local_194 = (uint *******)0xc00;
      }
      *(short *)(local_b8 + 0x31) = (short)local_b8[0x31] + (short)((short)local_194 * 0x28f >> 0xf)
      ;
    }
    else {
      local_198 = (uint *******)0x0;
      local_1a0 = (uint *******)0x0;
      local_194 = (uint *******)0x0;
    }
  }
  if (local_cc == (uint ******)0x0) {
    memcpy(local_14c,local_108,local_170);
  }
  if (local_c0 == (uint ******)0x0) {
    local_134 = (uint ******)((uint)local_134 & (uint)local_e4);
    local_104 = (uint ******)((uint)local_104 | (uint)local_e4);
    local_190 = (uint)local_e4 & 1;
    local_154 = (int)local_d4 + -1;
  }
  else if (LZCOUNT(*(undefined4 *)(param_6 + 0x1c)) + *(int *)(param_6 + 0x14) + -0x1e <
           (int)local_f8) {
    if (local_e4 == (uint ******)0x0) {
      local_190 = (uint)(4 < local_b8[6]);
      if (local_154 != 0) {
        local_190 = 0;
      }
      if (local_190 == 0) {
        local_154 = (int)local_d4 + -1;
        local_134 = local_e4;
      }
      else {
        if (local_bc == (uint *******)0x1) {
          iVar39 = (int)local_d8 * 2;
          sVar21 = *(short *)((int)local_fc + (int)local_d8 * 2);
          *(short *)((int)local_6c + iVar39) = sVar21;
          if ((int)local_d8 + 1 < (int)local_d4) {
            psVar17 = (short *)((int)local_150 + iVar39);
            psVar9 = (short *)(iVar39 + 2 + (int)local_fc);
            do {
              psVar18 = psVar9 + 1;
              iVar39 = sVar21 + -0x400;
              if (sVar21 + -0x400 < (int)*psVar9) {
                iVar39 = (int)*psVar9;
              }
              sVar21 = (short)iVar39;
              psVar17 = psVar17 + 1;
              *psVar17 = sVar21;
              psVar9 = psVar18;
            } while ((short *)((int)local_fc + local_168) != psVar18);
          }
        }
        else {
          iVar5 = (int)local_d8 * 2;
          iVar39 = (int)*(short *)((int)local_fc + (local_f4 + (int)local_d8) * 2);
          iVar35 = (int)*(short *)((int)local_fc + (int)local_d8 * 2);
          if (iVar39 < iVar35) {
            iVar39 = iVar35;
          }
          *(short *)((int)local_6c + iVar5) = (short)iVar39;
          if ((int)local_d8 + 1 < (int)local_d4) {
            psVar17 = (short *)((int)local_150 + iVar5);
            psVar9 = (short *)(iVar5 + 2 + (int)local_fc);
            psVar18 = (short *)((int)local_fc + ((int)local_d8 + 1 + local_f4) * 2);
            do {
              psVar34 = psVar9 + 1;
              iVar35 = (int)*psVar18;
              if ((int)*psVar18 < (int)*psVar9) {
                iVar35 = (int)*psVar9;
              }
              if (iVar35 < iVar39 + -0x400) {
                iVar35 = iVar39 + -0x400;
              }
              iVar39 = (int)(short)iVar35;
              psVar17 = psVar17 + 1;
              *psVar17 = (short)iVar35;
              psVar9 = psVar34;
              psVar18 = psVar18 + 1;
            } while ((short *)((int)local_fc + local_168) != psVar34);
          }
        }
        if ((int)local_d8 <= (int)((int)local_d4 + -2)) {
          psVar17 = (short *)((local_168 - 2) + (int)local_150);
          do {
            sVar21 = *psVar17;
            psVar17 = psVar17 + -1;
            sVar30 = *psVar17;
            if ((int)*psVar17 < sVar21 + -0x3ff) {
              sVar30 = sVar21 + -0x400;
            }
            *psVar17 = sVar30;
          } while ((short *)((int)local_d8 * 2 + (int)local_150) != psVar17);
        }
        iVar39 = 0;
        iVar35 = 0;
        pppppppuVar4 = local_d8;
        if ((int)local_d8 < 2) {
          pppppppuVar4 = (uint *******)0x2;
        }
        psVar17 = (short *)((int)local_108 + (local_168 - 4));
        local_154 = (int)local_d4 + -1;
        do {
          if ((int)pppppppuVar4 < local_154) {
            psVar18 = psVar17 + (int)pppppppuVar4 + (int)local_d4 * 0x7fffffff + 1;
            psVar9 = (short *)((int)local_150 + (int)pppppppuVar4 * 2 + -2);
            do {
              psVar9 = psVar9 + 1;
              psVar18 = psVar18 + 1;
              uVar38 = (int)*psVar9 & ~((int)*psVar9 >> 0x1f);
              if (*psVar18 < 0) {
                iVar5 = -uVar38;
              }
              else {
                iVar5 = (int)*psVar18 - uVar38;
              }
              if (-1 < iVar5) {
                iVar39 = iVar39 + iVar5;
              }
            } while (psVar17 != psVar18);
          }
          iVar35 = iVar35 + 1;
          psVar17 = psVar17 + local_f4;
        } while (iVar35 < (int)local_bc);
        iVar39 = FUN_00036c28(iVar39,(int)local_bc * (local_154 - (int)pppppppuVar4));
        pppppppuVar4 = local_bc;
        ppppppuVar40 = local_c0;
        piVar16 = local_e0;
        puVar47 = local_10c;
        if (iVar39 < 0x401) {
          local_134 = (uint ******)0x0;
          local_190 = 0;
        }
        else {
          *(int *)((int)piVar46 + iVar41 + 0x10) = local_b8[0x12];
          iVar39 = local_b8[7];
          *(uint *******)((int)piVar46 + iVar41 + 8) = local_c0;
          *(int *)((int)piVar46 + iVar41 + 0xc) = iVar39;
          *(uint *******)((int)piVar46 + iVar41 + 4) = local_d0;
          *(uint ********)((int)piVar46 + iVar41) = local_bc;
          FUN_00014778(local_e0,local_118,local_ac,local_10c);
          pppppppuVar15 = local_c4;
          piVar33 = local_100;
          *(uint ********)((int)piVar46 + iVar41) = pppppppuVar4;
          *(uint *******)((int)piVar46 + iVar41 + 4) = ppppppuVar40;
          FUN_00012438(piVar16,puVar47,local_100,local_c4);
          *(uint ********)((int)piVar46 + iVar41 + 4) = pppppppuVar4;
          *(int **)((int)piVar46 + iVar41) = local_108;
          FUN_0001d5c4(piVar16,pppppppuVar15,local_d4,piVar33);
          if (0 < local_140) {
            psVar17 = local_14c;
            do {
              psVar9 = psVar17 + 1;
              *psVar17 = *psVar17 + (short)((((int)local_c0 << 0x1a) >> 0x1a) << 9);
              psVar17 = psVar9;
            } while ((short *)((int)local_14c + local_170) != psVar9);
          }
          local_104 = (uint ******)0x1;
          local_e4 = (uint ******)0x1;
          local_11c = local_118;
          local_16c = 0xccd;
          if ((int)local_f8 <=
              LZCOUNT(*(undefined4 *)(param_6 + 0x1c)) + *(int *)(param_6 + 0x14) + -0x1e)
          goto LAB_0001561c;
        }
      }
    }
    else {
      local_104 = local_e4;
      local_154 = (int)local_d4 + -1;
      local_190 = 1;
    }
    FUN_00019fdc(param_6,local_e4,3);
  }
  else {
    local_134 = (uint ******)((uint)local_134 & (uint)local_e4);
    local_104 = (uint ******)((uint)local_104 | (uint)local_e4);
    local_190 = (uint)local_e4 & 1;
    local_154 = (int)local_d4 + -1;
  }
LAB_0001561c:
  pppppppuVar4 = local_bc;
  iVar35 = -((int)local_e8 * (int)local_bc * 2 + 7U & 0xfffffff8);
  iVar39 = (int)piVar46 + iVar35 + iVar41 + 0x48;
  *(uint ********)((int)piVar46 + iVar35 + iVar41 + 4) = local_bc;
  *(uint *******)((int)piVar46 + iVar35 + iVar41 + 8) = local_118;
  *(uint ********)((int)piVar46 + iVar35 + iVar41) = local_c4;
  local_138 = (undefined1 *)iVar39;
  FUN_00012594(local_e0,local_10c,iVar39,local_100);
  uVar38 = local_f4 * 4 + 7;
  iVar5 = -(uVar38 & 0xfffffff8);
  iVar39 = (int)piVar46 + iVar5 + iVar35 + iVar41 + 0x48;
  bVar52 = local_128 == (uint *******)((int)pppppppuVar4 * 0xf);
  if ((int)pppppppuVar4 * 0xf <= (int)local_128) {
    bVar52 = local_d8 == (uint *******)0x0;
  }
  local_124 = (uint *******)uVar38;
  local_10c = (undefined1 *)iVar39;
  if (bVar52) {
    if (local_b8[6] < 2) {
      iVar39 = local_b8[0x11];
      goto LAB_00015690;
    }
    iVar39 = local_b8[0x11];
    if (iVar39 != 0) goto LAB_00015690;
    if ((int)local_128 < 0x28) {
      local_18c = (uint ******)0x18;
    }
    else if ((int)local_128 < 0x3c) {
      local_18c = (uint ******)0xc;
    }
    else if ((int)local_128 < 100) {
      local_18c = (uint ******)0x8;
    }
    else {
      local_18c = (uint ******)0x6;
    }
    local_1b4 = (int)local_c4 * 4;
    iVar6 = local_e0[6];
    local_1a8 = (int)local_c4 * 2;
    uVar38 = local_1b4 + 7U & 0xfffffff8;
    iVar39 = -uVar38;
    local_1a4 = (int *)((int)piVar46 + iVar39 + iVar5 + iVar35 + iVar41 + 0x48);
    iVar13 = 0x2000 - local_16c;
    if (iVar13 < -0x1000) {
      iVar13 = -0x1000;
    }
    uVar23 = ((int)*(short *)(iVar6 + (int)local_c4 * 2) - (int)*(short *)(iVar6 + local_1a8 + -2)
             << ((uint)local_c0 & 0xff)) * 2 + 7U & 0xfffffff8;
    psVar17 = (short *)((int)piVar46 + ((iVar39 + iVar5 + iVar35 + iVar41) - uVar23) + 0x48);
    local_1b8 = (short *)((int)piVar46 + uVar23 * -2 + iVar39 + iVar5 + iVar35 + iVar41 + 0x48);
    local_1bc = (uint *)((int)piVar46 + uVar23 * -2 + uVar38 * -2 + iVar5 + iVar35 + iVar41 + 0x48);
    local_1c0 = (uint ******)
                ((int)piVar46 + uVar23 * -2 + uVar38 * -3 + iVar5 + iVar35 + iVar41 + 0x48);
    uVar38 = (short)iVar13 * 0x51f >> 0xe;
    local_1c4 = (undefined1 *)((int)piVar46 + iVar5 + iVar35 + iVar41);
    if (0 < (int)local_c4) {
      ppppppuVar40 = (uint ******)0x0;
      if (local_e4 != (uint ******)0x0) {
        ppppppuVar40 = local_c0;
      }
      sVar21 = (short)ppppppuVar40;
      local_b4 = (uint *******)(uVar38 & 0xffff);
      if (local_e4 == (uint ******)0x0) {
        sVar21 = 0;
      }
      local_1ac = (int)local_e8 * (int)local_b0;
      local_1b0 = (int)(short)(sVar21 * (short)uVar38);
      local_1c8 = (int)local_c0 * -2;
      local_1d0 = (uint ******)((int)local_c0 + 1);
      local_c8 = (uint *******)0x0;
      local_1cc = 0;
      local_1c4 = (undefined1 *)((int)piVar46 + iVar5 + iVar35 + iVar41);
      do {
        local_19c = (int)local_c8 + 2;
        local_cc = (uint ******)
                   ((int)*(short *)(iVar6 + local_19c) - (int)*(short *)(iVar6 + (int)local_c8));
        iVar39 = (int)local_cc << ((uint)local_c0 & 0xff);
        sVar37 = iVar39 * 2;
        bVar52 = local_cc == (uint ******)0x1;
        memcpy(psVar17,(void *)((int)local_138 +
                               (((int)*(short *)(iVar6 + (int)local_c8) << ((uint)local_c0 & 0xff))
                               + local_1ac) * 2),sVar37);
        psVar9 = local_1b8;
        iVar41 = local_1cc;
        if (iVar39 < 1) {
          if (local_cc == (uint ******)0x1) {
            uVar38 = 0;
          }
          else {
            uVar38 = local_190 & 1;
          }
          if (uVar38 != 0) {
            memcpy(local_1b8,psVar17,sVar37);
            FUN_00012de0(psVar9,iVar39 >> ((uint)local_c0 & 0xff),local_118);
            iVar5 = 0;
            iVar35 = 0;
            goto LAB_00016f3e;
          }
LAB_00016838:
          uVar38 = 0;
          iVar35 = iVar41;
        }
        else {
          iVar41 = 0;
          psVar18 = psVar17;
          do {
            psVar34 = psVar18 + 1;
            uVar38 = (uint)*psVar18;
            if ((int)uVar38 < 0) {
              uVar38 = -uVar38;
            }
            iVar41 = iVar41 + (uVar38 & 0xffff);
            psVar18 = psVar34;
          } while (psVar17 + iVar39 != psVar34);
          if (local_cc == (uint ******)0x1) {
            uVar38 = 0;
          }
          else {
            uVar38 = local_190 & 1;
          }
          iVar41 = (int)((uint6)((int6)(iVar41 * 2) * (int6)(short)local_1b0 +
                                (int6)iVar41 * 0x10000) >> 0x10);
          if (uVar38 == 0) goto LAB_00016838;
          memcpy(local_1b8,psVar17,sVar37);
          FUN_00012de0(psVar9,iVar39 >> ((uint)local_c0 & 0xff),local_118);
          iVar35 = 0;
          psVar18 = psVar9;
          do {
            psVar34 = psVar18 + 1;
            uVar38 = (uint)*psVar18;
            if ((int)uVar38 < 0) {
              uVar38 = -uVar38;
            }
            iVar35 = iVar35 + (uVar38 & 0xffff);
            psVar18 = psVar34;
          } while (psVar9 + iVar39 != psVar34);
          iVar5 = iVar35 * 2;
LAB_00016f3e:
          iVar35 = (int)((uint6)((int6)iVar5 * (int6)(short)((short)local_1d0 * (short)local_b4) +
                                (int6)iVar35 * 0x10000) >> 0x10);
          if (iVar41 <= iVar35) goto LAB_00016838;
          uVar38 = 0xffffffff;
        }
        local_ac = (uint *******)((((uint)local_e4 | (uint)bVar52) ^ 1) + (int)local_c0);
        if (local_ac != (uint *******)0x0) {
          local_b0 = (uint ******)((int)local_c0 + -1);
          uVar23 = 0;
          do {
            sVar21 = (short)uVar23 + 1;
            if (local_e4 != (uint ******)0x0) {
              sVar21 = (short)local_b0 - (short)uVar23;
            }
            uVar14 = uVar23 + 1;
            FUN_00012de0(psVar17,iVar39 >> (uVar23 & 0xff),1 << (uVar23 & 0xff));
            if (iVar39 < 1) {
              iVar41 = 0;
              iVar5 = 0;
            }
            else {
              iVar5 = 0;
              psVar9 = psVar17;
              do {
                psVar18 = psVar9 + 1;
                uVar23 = (uint)*psVar9;
                if ((int)uVar23 < 0) {
                  uVar23 = -uVar23;
                }
                iVar5 = iVar5 + (uVar23 & 0xffff);
                psVar9 = psVar18;
              } while (psVar17 + iVar39 != psVar18);
              iVar41 = iVar5 * 2;
            }
            iVar41 = (int)((uint6)((int6)iVar41 * (int6)(short)(sVar21 * (short)local_b4) +
                                  (int6)iVar5 * 0x10000) >> 0x10);
            if (iVar41 < iVar35) {
              iVar35 = iVar41;
              uVar38 = uVar14;
            }
            uVar23 = uVar14;
          } while ((int)uVar14 < (int)local_ac);
        }
        iVar41 = uVar38 << 1;
        if (local_e4 == (uint ******)0x0) {
          iVar41 = uVar38 * -2;
        }
        *(int *)((int)local_1a4 + (int)local_c8 * 2) = iVar41;
        if ((local_cc == (uint ******)0x1) && ((iVar41 == 0 || (iVar41 == local_1c8)))) {
          *(int *)((int)local_1a4 + (int)local_c8 * 2) = iVar41 + -1;
        }
        if (local_1a8 == local_19c) break;
        local_c8 = (uint *******)local_19c;
        iVar6 = local_e0[6];
      } while( true );
    }
    local_c8 = (uint *******)((int)local_e4 * 2);
    local_ac = (uint *******)local_18c;
    if (local_e4 != (uint ******)0x0) {
      local_ac = (uint *******)0x0;
    }
    local_b4 = local_150;
    local_cc = (uint ******)local_15c[0x65];
    pcVar42 = (char *)((int)local_cc + (int)(local_c8 + (int)local_c0) * 2);
    local_b0 = (uint ******)0x0;
    while( true ) {
      ppppppuVar40 = (uint ******)local_ac;
      if ((int)local_c4 < 2) {
        ppppppuVar48 = (uint ******)0x0;
      }
      else {
        pppppppuVar4 = (uint *******)0x1;
        ppppppuVar48 = (uint ******)0x0;
        piVar16 = local_1a4;
        do {
          piVar16 = piVar16 + 1;
          ppppppuVar49 = (uint ******)((int)ppppppuVar40 + (int)local_18c);
          ppppppuVar45 = (uint ******)((int)ppppppuVar48 + (int)local_18c);
          pppppppuVar4 = (uint *******)((int)pppppppuVar4 + 1);
          iVar41 = *piVar16 + *pcVar42 * -2;
          iVar39 = *piVar16 + pcVar42[1] * -2;
          if (iVar41 < 0) {
            iVar41 = -iVar41;
          }
          if (iVar39 < 0) {
            iVar39 = -iVar39;
          }
          if ((int)ppppppuVar48 < (int)ppppppuVar49) {
            ppppppuVar49 = ppppppuVar48;
          }
          ppppppuVar48 = (uint ******)(iVar41 + (int)ppppppuVar49);
          if ((int)ppppppuVar40 < (int)ppppppuVar45) {
            ppppppuVar45 = ppppppuVar40;
          }
          ppppppuVar40 = (uint ******)(iVar39 + (int)ppppppuVar45);
        } while (local_c4 != pppppppuVar4);
      }
      pcVar42 = pcVar42 + 2;
      if ((int)ppppppuVar40 <= (int)ppppppuVar48) {
        ppppppuVar48 = ppppppuVar40;
      }
      pppppppuVar4 = local_b4 + 1;
      *local_b4 = ppppppuVar48;
      local_b4 = pppppppuVar4;
      if (local_b0 != (uint ******)0x0) break;
      local_b0 = (uint ******)0x1;
    }
    pppppppuVar4 = (uint *******)local_e4;
    if ((int)local_6c[1] < (int)local_6c[0]) {
      if (local_e4 == (uint ******)0x0) {
        ppppppuVar40 = local_18c;
      }
      else {
        ppppppuVar40 = (uint ******)0x0;
      }
    }
    else {
      ppppppuVar40 = (uint ******)0x0;
      pppppppuVar4 = (uint *******)(uint ******)0x0;
      if (local_e4 == (uint ******)0x0) {
        ppppppuVar40 = local_18c;
        pppppppuVar4 = (uint *******)local_e4;
      }
    }
    if ((int)local_c4 < 2) {
      puVar12 = (undefined4 *)(local_1b4 + (int)local_10c);
      puVar12[-1] = (uint)((int)ppppppuVar40 < 1);
    }
    else {
      local_ac = (uint *******)local_1c0;
      iVar41 = 0;
      cVar2 = *(char *)((int)local_cc + ((int)local_c8 + (int)pppppppuVar4) * 2 + (int)local_c0 * 8)
      ;
      uVar38 = 0;
      cVar1 = *(char *)((int)local_cc +
                       ((int)local_c8 + (int)pppppppuVar4) * 2 + (int)local_c0 * 8 + 1);
      pppppppuVar15 = (uint *******)0x1;
      iVar39 = 0;
      puVar25 = local_1bc;
      piVar16 = local_1a4;
      while( true ) {
        pppppppuVar7 = local_c4;
        pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
        piVar16 = piVar16 + 1;
        iVar35 = *piVar16;
        ppppppuVar49 = (uint ******)(iVar41 + (int)local_18c);
        puVar25 = puVar25 + 1;
        *puVar25 = uVar38;
        ppppppuVar48 = ppppppuVar40;
        if ((int)ppppppuVar49 < (int)ppppppuVar40) {
          ppppppuVar48 = ppppppuVar49;
        }
        ppppppuVar45 = (uint ******)(local_ac + 1);
        *ppppppuVar45 = (uint *****)(uint)((int)ppppppuVar40 <= (int)ppppppuVar49);
        iVar41 = iVar35 + cVar2 * -2;
        iVar35 = iVar35 + cVar1 * -2;
        if (iVar41 < 0) {
          iVar41 = -iVar41;
        }
        if (iVar35 < 0) {
          iVar35 = -iVar35;
        }
        iVar41 = iVar41 + iVar39;
        ppppppuVar40 = (uint ******)((int)ppppppuVar48 + iVar35);
        iVar39 = (int)local_18c + (int)ppppppuVar40;
        local_ac = (uint *******)ppppppuVar45;
        if (pppppppuVar7 == pppppppuVar15) break;
        uVar38 = (uint)(iVar39 <= iVar41);
        if (iVar41 < iVar39) {
          iVar39 = iVar41;
        }
      }
      puVar12 = (undefined4 *)((int)local_10c + local_1b4);
      puVar12[-1] = (uint)((int)ppppppuVar40 <= iVar41);
      psVar17 = (short *)((int)local_c4 + -2);
      puVar25 = (uint *)((int)local_10c + local_1b4 + -4);
      do {
        if (*puVar25 == 1) {
          pppppuVar19 = local_1c0[(int)psVar17 + 1];
        }
        else {
          pppppuVar19 = (uint *****)local_1bc[(int)psVar17 + 1];
        }
        bVar52 = psVar17 != (short *)0x0;
        psVar17 = (short *)((int)psVar17 + -1);
        puVar25[-1] = (uint)pppppuVar19;
        puVar25 = puVar25 + -1;
      } while (bVar52);
    }
    if ((int)local_c4 < (int)local_d4) {
      pppppppuVar15 = local_c4;
      do {
        pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
        *puVar12 = *(undefined4 *)((int)local_10c + ((int)local_c4 + -1) * 4);
        puVar12 = puVar12 + 1;
      } while (local_d4 != pppppppuVar15);
    }
    iVar39 = local_b8[0x11];
    puVar47 = local_1c4;
  }
  else {
    iVar39 = local_b8[0x11];
LAB_00015690:
    if (0 < (int)local_d4) {
      puVar25 = (uint *)((int)piVar46 + iVar5 + iVar35 + iVar41 + 0x44);
      pppppppuVar4 = (uint *******)0x0;
      do {
        pppppppuVar4 = (uint *******)((int)pppppppuVar4 + 1);
        puVar25 = puVar25 + 1;
        *puVar25 = (uint)local_e4;
      } while (local_d4 != pppppppuVar4);
    }
    pppppppuVar4 = (uint *******)0x0;
    puVar47 = (undefined1 *)((int)piVar46 + iVar5 + iVar35 + iVar41);
  }
  ppppppuVar40 = local_c0;
  pppppppuVar7 = local_d4;
  pppppppuVar15 = local_d8;
  iVar41 = -((uint)local_120 & 0xfffffff8);
  *(int *)(puVar47 + iVar41 + 0x30) = iVar39;
  *(int *)(puVar47 + iVar41 + 0x2c) = local_b8[0xe];
  iVar39 = local_b8[6];
  *(int **)(puVar47 + iVar41 + 0x24) = local_b8 + 0x15;
  *(uint *)(puVar47 + iVar41 + 0x28) = (uint)(3 < iVar39);
  iVar39 = local_b8[3];
  *(uint ********)(puVar47 + iVar41 + 0x1c) = local_f0;
  *(int *)(puVar47 + iVar41 + 0x20) = iVar39;
  *(uint *******)(puVar47 + iVar41 + 0x18) = local_c0;
  *(undefined1 **)(puVar47 + iVar41 + 0x10) = param_6;
  *(uint ********)(puVar47 + iVar41 + 0x14) = local_bc;
  *(uint ********)(puVar47 + iVar41 + 8) = local_f8;
  *(int **)(puVar47 + iVar41 + 4) = local_fc;
  *(int **)(puVar47 + iVar41) = local_108;
  *(undefined1 **)(puVar47 + iVar41 + 0xc) = puVar47 + iVar41 + 0x48;
  local_120 = puVar47 + iVar41 + 0x48;
  FUN_0001cd38(local_e0,local_d8,local_d4,local_c4);
  pppppppuVar26 = local_d4;
  puVar36 = local_10c;
  uVar43 = *(undefined4 *)(param_6 + 0x1c);
  iVar35 = *(int *)(param_6 + 0x14);
  iVar39 = extraout_r2;
  if (local_e4 != (uint ******)0x0) {
    iVar39 = 2;
  }
  iVar5 = iVar35 - (0x20 - LZCOUNT(uVar43));
  if (local_e4 == (uint ******)0x0) {
    iVar39 = 4;
  }
  uVar38 = *(int *)(param_6 + 4) * 8;
  if (ppppppuVar40 == (uint ******)0x0) {
    uVar23 = uVar38;
    ppppppuVar40 = local_c0;
    if ((int)pppppppuVar15 < (int)pppppppuVar7) goto LAB_00015782;
  }
  else {
    uVar14 = iVar5 + 1 + iVar39;
    ppppppuVar40 = (uint ******)(uint)(uVar14 <= uVar38);
    uVar23 = uVar38 - (int)ppppppuVar40;
    if ((int)local_d8 < (int)local_d4) {
LAB_00015782:
      uVar38 = 0;
      iVar6 = 5 - (int)local_e4;
      uVar14 = 0;
      pppppppuVar15 = local_d8;
      local_b0 = ppppppuVar40;
      local_ac = pppppppuVar4;
      do {
        while ((uint)(iVar39 + iVar5) <= uVar23) {
          FUN_00019fdc(param_6,uVar14 ^ *(uint *)((int)puVar36 + (int)pppppppuVar15 * 4));
          uVar43 = *(undefined4 *)(param_6 + 0x1c);
          uVar14 = *(uint *)((int)puVar36 + (int)pppppppuVar15 * 4);
          pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
          iVar35 = *(int *)(param_6 + 0x14);
          iVar5 = iVar35 - (0x20 - LZCOUNT(uVar43));
          uVar38 = uVar38 | uVar14;
          iVar39 = iVar6;
          if ((int)pppppppuVar26 <= (int)pppppppuVar15) goto LAB_000157f2;
        }
        *(uint *)((int)puVar36 + (int)pppppppuVar15 * 4) = uVar14;
        pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
        iVar39 = iVar6;
      } while ((int)pppppppuVar15 < (int)pppppppuVar26);
LAB_000157f2:
      pppppppuVar4 = local_ac;
      if (local_b0 != (uint ******)0x0) goto LAB_000157fe;
LAB_00016190:
      pppppppuVar4 = (uint *******)0x0;
    }
    else {
      if (uVar38 < uVar14) goto LAB_00015888;
      uVar38 = 0;
LAB_000157fe:
      iVar39 = (int)local_e4 * 4 + (int)local_c0 * 8;
      if (local_15c[0x65][uVar38 + iVar39] == local_15c[0x65][uVar38 + iVar39 + 2])
      goto LAB_00016190;
      FUN_00019fdc(param_6,pppppppuVar4,1);
      iVar35 = *(int *)(param_6 + 0x14);
      uVar43 = *(undefined4 *)(param_6 + 0x1c);
    }
    if ((int)local_d8 < (int)local_d4) {
      puVar31 = local_15c[0x65];
      piVar16 = (int *)((int)local_10c + (int)local_d8 * 4);
      do {
        piVar33 = piVar16 + 1;
        *piVar16 = (int)(char)puVar31[*piVar16 +
                                      ((int)pppppppuVar4 + (int)local_e4 * 2) * 2 +
                                      (int)local_c0 * 8];
        piVar16 = piVar33;
      } while ((int *)((int)local_10c + (int)local_d4 * 4) != piVar33);
    }
    iVar5 = iVar35 - (0x20 - LZCOUNT(uVar43));
  }
LAB_00015888:
  piVar16 = local_b8;
  if ((int)local_f8 <= iVar5 + 3) goto LAB_000158b6;
  if (local_b8[0x11] == 0) {
    if (local_11c == (uint ******)0x0) {
      iVar39 = local_b8[6];
      if (iVar39 < 3) goto LAB_000169d8;
      bVar52 = local_f0 == (uint *******)((int)local_bc * 10);
      if ((int)local_bc * 10 <= (int)local_f0) {
        bVar52 = local_d8 == (uint *******)0x0;
      }
      if (bVar52) {
        iVar39 = local_b8[0x14];
        *(uint *******)(puVar47 + iVar41 + 0x14) = local_118;
        *(uint ********)(puVar47 + iVar41 + 0x10) = local_bc;
        *(uint ********)(puVar47 + iVar41 + 0xc) = local_c4;
        *(int **)(puVar47 + iVar41 + 4) = local_b8 + 0x19;
        *(int *)(puVar47 + iVar41 + 8) = local_178;
        *(int **)(puVar47 + iVar41) = local_b8 + 0x18;
        iVar35 = FUN_00012b3c(local_e0,local_138,local_b8 + 0x16,iVar39);
        piVar16[0x14] = iVar35;
        goto LAB_000158a6;
      }
LAB_0001695a:
      iVar35 = 2;
    }
    else {
      iVar39 = local_b8[6];
LAB_000169d8:
      iVar35 = 0;
      if (iVar39 != 0) goto LAB_0001695a;
    }
    local_b8[0x14] = iVar35;
  }
  else {
    iVar35 = 2;
    local_b8[0x14] = 2;
    local_b8[0x19] = 0;
  }
LAB_000158a6:
  FUN_0001a030(param_6,iVar35,&DAT_00037108,5);
LAB_000158b6:
  piVar16 = local_b8;
  iVar39 = -((uint)local_124 & 0xfffffff8);
  *(short **)(puVar47 + iVar39 + iVar41 + 0x34) = local_148;
  iVar35 = local_b8[0x11];
  *(uint ********)(puVar47 + iVar39 + iVar41 + 0x2c) = local_150;
  *(int *)(puVar47 + iVar39 + iVar41 + 0x30) = iVar35;
  *(uint ********)(puVar47 + iVar39 + iVar41 + 0x28) = local_128;
  *(uint *******)(puVar47 + iVar39 + iVar41 + 0x24) = local_c0;
  *(short **)(puVar47 + iVar39 + iVar41 + 0x20) = local_110;
  *(int *)(puVar47 + iVar39 + iVar41 + 0x1c) = local_b8[0xd];
  iVar35 = local_b8[0xb];
  *(uint *******)(puVar47 + iVar39 + iVar41 + 0x14) = local_e4;
  *(int *)(puVar47 + iVar39 + iVar41 + 0x18) = iVar35;
  *(int *)(puVar47 + iVar39 + iVar41 + 0x10) = local_e0[0xc];
  iVar35 = local_b8[0xf];
  *(uint ********)(puVar47 + iVar39 + iVar41 + 4) = local_bc;
  *(uint ********)(puVar47 + iVar39 + iVar41) = local_d4;
  *(int *)(puVar47 + iVar39 + iVar41 + 0xc) = iVar35;
  *(undefined1 **)(puVar47 + iVar39 + iVar41 + 8) = puVar47 + iVar39 + iVar41 + 0x48;
  local_118 = (uint ******)(puVar47 + iVar39 + iVar41 + 0x48);
  local_148 = (short *)FUN_000141c4(local_108,local_14c,local_f4,local_d8);
  if (piVar16[0x11] != 0) {
    if ((int)local_128 < 0x1b) {
      iVar35 = (int)local_128 / 3;
    }
    else {
      iVar35 = 8;
    }
    *local_118 = (uint *****)iVar35;
  }
  iVar35 = -((uint)local_124 & 0xfffffff8);
  puVar36 = puVar47 + iVar35 + iVar39 + iVar41 + 0x48;
  local_cc = (uint ******)((int)local_f8 << 3);
  local_128 = (uint *******)puVar36;
  FUN_00014148(local_e0,puVar36,local_c0,local_bc);
  pppppppuVar4 = (uint *******)FUN_00019b70(param_6);
  if ((int)local_d8 < (int)local_d4) {
    pppppppuVar15 = (uint *******)0x0;
    local_c4 = (uint *******)(local_110 + (int)local_d8);
    local_f0 = (uint *******)(local_168 + (int)local_110);
    local_c8 = (uint *******)0x6;
    local_ac = (uint *******)(puVar36 + (int)local_d8 * 4);
    local_b4 = (uint *******)(local_118 + (int)local_d8);
    do {
      local_b0 = (uint ******)((int)local_cc - (int)pppppppuVar15);
      pppppppuVar7 = (uint *******)((int)local_c4 + 2);
      iVar5 = (int)local_bc * ((int)*(short *)pppppppuVar7 - (int)*(short *)local_c4) <<
              ((uint)local_c0 & 0xff);
      iVar6 = iVar5 * 8;
      if (iVar5 < 0x30) {
        iVar5 = 0x30;
      }
      if (iVar6 <= iVar5) {
        iVar5 = iVar6;
      }
      local_c4 = pppppppuVar7;
      if ((int)(pppppppuVar4 + (int)local_c8 * 2) < (int)local_b0) {
        iVar13 = 0;
        ppppppuVar40 = (uint ******)0x0;
        pppppppuVar7 = local_c8;
        iVar6 = (int)local_cc - (iVar5 + (int)pppppppuVar15);
        do {
          iVar22 = iVar6 - iVar5;
          if ((int)*local_ac <= (int)ppppppuVar40) {
LAB_00015a82:
            local_b0 = (uint ******)((int)local_cc - (int)pppppppuVar15);
            if (iVar13 == 0) goto LAB_00015a94;
            break;
          }
          ppppppuVar48 = *local_b4;
          local_b0 = (uint ******)iVar6;
          FUN_00019fdc(param_6,iVar13 < (int)ppppppuVar48,pppppppuVar7);
          pppppppuVar4 = (uint *******)FUN_00019b70(param_6);
          pppppppuVar7 = (uint *******)0x1;
          if ((int)ppppppuVar48 <= iVar13) goto LAB_00015a82;
          ppppppuVar40 = (uint ******)((int)ppppppuVar40 + iVar5);
          pppppppuVar15 = (uint *******)((int)pppppppuVar15 + iVar5);
          iVar13 = iVar13 + 1;
          iVar6 = iVar22;
        } while ((int)(pppppppuVar4 + 2) < iVar5 + iVar22);
        if ((int)local_c8 < 3) {
          local_c8 = (uint *******)0x3;
        }
        local_c8 = (uint *******)((int)local_c8 + -1);
      }
      else {
        ppppppuVar40 = (uint ******)0x0;
      }
LAB_00015a94:
      pppppppuVar7 = local_c4;
      pppppppuVar26 = local_b4 + 1;
      *local_b4 = ppppppuVar40;
      local_ac = local_ac + 1;
      local_b4 = pppppppuVar26;
    } while (local_f0 != pppppppuVar7);
    local_ac = pppppppuVar4;
  }
  else {
    pppppppuVar15 = (uint *******)0x0;
    local_b0 = local_cc;
    local_ac = pppppppuVar4;
  }
  piVar16 = local_b8;
  if (local_bc == (uint *******)0x2) {
    if (local_c0 != (uint ******)0x0) {
      iVar5 = 1;
      iVar6 = 1;
      local_c4 = (uint *******)local_e0[6];
      local_b4 = (uint *******)((int)local_c4 + 0x1a);
      pppppppuVar4 = local_c4;
      do {
        sVar21 = *(short *)pppppppuVar4;
        pppppppuVar4 = (uint *******)((int)pppppppuVar4 + 2);
        iVar13 = (int)sVar21 << ((uint)local_c0 & 0xff);
        iVar22 = (int)*(short *)pppppppuVar4 << ((uint)local_c0 & 0xff);
        if (iVar13 < iVar22) {
          psVar17 = (short *)((int)local_138 + ((int)local_e8 + iVar13 + 0x7fffffff) * 2);
          psVar9 = (short *)((int)local_138 + iVar13 * 2);
          do {
            psVar18 = psVar9 + 1;
            uVar38 = (uint)*psVar9;
            psVar17 = psVar17 + 1;
            uVar23 = (uint)*psVar17;
            iVar13 = uVar38 + uVar23;
            iVar44 = uVar38 - uVar23;
            if (iVar13 < 0) {
              iVar13 = -iVar13;
            }
            if (iVar44 < 0) {
              iVar44 = -iVar44;
            }
            iVar6 = iVar6 + ((uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f) & 0xffff) +
                            ((uVar38 ^ (int)uVar38 >> 0x1f) - ((int)uVar38 >> 0x1f) & 0xffff);
            iVar5 = iVar5 + iVar44 + iVar13;
            psVar9 = psVar18;
          } while ((short *)((int)local_138 + iVar22 * 2) != psVar18);
        }
      } while (local_b4 != pppppppuVar4);
      sVar21 = (short)((int)*(short *)((int)local_c4 + 0x1a) << ((int)local_c0 + 1U & 0xff));
      if (local_c0 == (uint ******)0x1) {
        sVar30 = 5;
      }
      else {
        sVar30 = 0xd;
      }
      local_a4 = (uint)((int)((ulonglong)((longlong)iVar6 * (longlong)sVar21) >> 0x10) * 2 <
                       (int)((ulonglong)
                             ((longlong)((int)((ulonglong)((longlong)iVar5 * 0x5a82) >> 0x10) << 1)
                             * (longlong)(short)(sVar30 + sVar21)) >> 0x10) * 2);
      local_c8 = pppppppuVar15;
    }
    *(int *)(puVar47 + iVar35 + iVar39 + iVar41) = local_b8[0x2f];
    pppppppuVar7 = (uint *******)
                   FUN_000123c8((int)(short)(local_188 / 1000),&DAT_00037138,&DAT_0003710c,0x15);
    pppppppuVar4 = local_d8;
    if ((int)local_d8 < (int)pppppppuVar7) {
      pppppppuVar4 = pppppppuVar7;
    }
    if ((int)local_d4 <= (int)pppppppuVar4) {
      pppppppuVar4 = local_d4;
    }
    piVar16[0x2f] = (int)pppppppuVar4;
  }
  if ((int)local_ac + 0x2f < (int)local_b0) {
    if (local_b8[0x11] == 0) {
      if (local_bc == (uint *******)0x2) {
        psVar18 = (short *)local_e0[6];
        psVar9 = psVar18 + 8;
        sVar21 = 0;
        psVar17 = psVar18;
        do {
          sVar30 = *psVar17;
          psVar17 = psVar17 + 1;
          iVar6 = (int)sVar30 << ((uint)local_c0 & 0xff);
          iVar5 = (int)*psVar17 - (int)sVar30 << ((uint)local_c0 & 0xff);
          iVar13 = iVar6 * 2;
          if (iVar5 < 1) {
            sVar30 = 0;
          }
          else {
            psVar20 = (short *)((iVar6 + (int)local_e8) * 2 + -2 + (int)local_138);
            psVar34 = (short *)(iVar13 + -2 + (int)local_138);
            iVar6 = 0;
            do {
              psVar34 = psVar34 + 1;
              psVar20 = psVar20 + 1;
              iVar6 = (int)*psVar34 * (int)*psVar20 + iVar6;
            } while ((short *)(iVar13 + (int)local_138 + -2 + iVar5 * 2) != psVar34);
            sVar30 = (short)(iVar6 >> 0x12);
          }
          sVar21 = sVar21 + sVar30;
        } while (psVar9 != psVar17);
        uVar38 = ((int)sVar21 << 0xd) >> 0x10;
        if ((int)uVar38 < 0) {
          uVar38 = -uVar38;
        }
        sVar21 = (short)uVar38;
        if (0x3ff < (uVar38 & 0xffff)) {
          sVar21 = 0x400;
        }
        uVar38 = (uint)sVar21;
        if (local_b8[0x2f] < 9) {
          local_b4 = (uint *******)0x0;
        }
        else {
          do {
            sVar30 = *psVar9;
            psVar9 = psVar9 + 1;
            iVar6 = (int)sVar30 << ((uint)local_c0 & 0xff);
            iVar5 = (int)*psVar9 - (int)sVar30 << ((uint)local_c0 & 0xff);
            iVar13 = iVar6 * 2;
            if (iVar5 < 1) {
              uVar23 = 0;
            }
            else {
              psVar17 = (short *)(iVar13 + -2 + (int)local_138);
              psVar34 = (short *)((iVar6 + (int)local_e8) * 2 + -2 + (int)local_138);
              iVar6 = 0;
              do {
                psVar17 = psVar17 + 1;
                psVar34 = psVar34 + 1;
                iVar6 = (int)*psVar17 * (int)*psVar34 + iVar6;
              } while ((short *)(iVar13 + (int)local_138 + -2 + iVar5 * 2) != psVar17);
              uVar23 = iVar6 >> 0x12;
              if ((int)uVar23 < 0) {
                uVar23 = -uVar23;
              }
              uVar23 = uVar23 & 0xffff;
            }
            if ((int)uVar23 <= (int)uVar38) {
              uVar38 = uVar23;
            }
            uVar38 = (uint)(short)uVar38;
          } while (psVar18 + local_b8[0x2f] != psVar9);
          local_c4 = (uint *******)0x0;
          local_b4 = pppppppuVar15;
        }
        uVar3 = (ushort)((int)uVar38 >> 0x1f);
        sVar30 = ((ushort)uVar38 ^ uVar3) - uVar3;
        iVar5 = 0x100419 - (int)sVar21 * (int)sVar21;
        if (iVar5 == 0) {
          iVar5 = -0x7fff;
        }
        else {
          uVar38 = 0x1fU - LZCOUNT(iVar5) & 0xffff;
          if (uVar38 < 0x10) {
            sVar21 = (short)(iVar5 << (0xf - uVar38 & 0xff));
          }
          else {
            sVar21 = (short)(iVar5 >> (uVar38 - 0xf & 0xff));
          }
          sVar21 = sVar21 + 0x4000;
          iVar5 = (int)(short)((short)((((int)sVar21 *
                                         (int)(short)((short)((int)sVar21 *
                                                              (int)(short)((short)((int)sVar21 *
                                                                                   (int)(short)((
                                                  short)(sVar21 * -0x579 >> 0xf) + 0x9f1) >> 0xf) +
                                                  -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) *
                                       0x10000 >> 0x14) + (0x12 - (short)LZCOUNT(iVar5)) * 0x400);
        }
        iVar13 = iVar5 >> 1;
        iVar6 = 0x100419 - (int)sVar30 * (int)sVar30;
        if (iVar6 != 0) {
          uVar38 = 0x1fU - LZCOUNT(iVar6) & 0xffff;
          if (uVar38 < 0x10) {
            sVar21 = (short)(iVar6 << (0xf - uVar38 & 0xff));
          }
          else {
            sVar21 = (short)(iVar6 >> (uVar38 - 0xf & 0xff));
          }
          sVar21 = sVar21 + 0x4000;
          if (iVar13 <= (short)((short)((((int)sVar21 *
                                          (int)(short)((short)((int)sVar21 *
                                                               (int)(short)((short)((int)sVar21 *
                                                                                    (int)(short)((
                                                  short)(sVar21 * -0x579 >> 0xf) + 0x9f1) >> 0xf) +
                                                  -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) *
                                        0x10000 >> 0x14) + (0x12 - (short)LZCOUNT(iVar6)) * 0x400))
          {
            iVar6 = 0x100419 - (int)sVar30 * (int)sVar30;
            if (iVar6 == 0) {
              iVar13 = -0x7fff;
            }
            else {
              uVar38 = 0x1fU - LZCOUNT(iVar6) & 0xffff;
              if (uVar38 < 0x10) {
                sVar21 = (short)(iVar6 << (0xf - uVar38 & 0xff));
              }
              else {
                sVar21 = (short)(iVar6 >> (uVar38 - 0xf & 0xff));
              }
              sVar21 = sVar21 + 0x4000;
              iVar13 = (int)(short)((short)((((int)sVar21 *
                                              (int)(short)((short)((int)sVar21 *
                                                                   (int)(short)((short)((int)sVar21
                                                                                        * (int)(
                                                  short)((short)(sVar21 * -0x579 >> 0xf) + 0x9f1) >>
                                                  0xf) + -0x1461) >> 0xf) + 0x3d82) >> 0xf) +
                                            -0x1a89) * 0x10000 >> 0x14) +
                                   (0x12 - (short)LZCOUNT(iVar6)) * 0x400);
            }
          }
        }
        iVar5 = (short)(iVar5 + -0x17fe >> 2) * 0x6000;
        uVar38 = iVar5 >> 0xf;
        if (-0x2000001 < iVar5) {
          uVar38 = uVar38 + 0x500;
        }
        iVar6 = -(iVar13 + -0x17fe >> 3);
        if (iVar5 < -0x2000000) {
          uVar38 = 0x100;
        }
        else {
          uVar38 = uVar38 & 0xffff;
        }
        iVar5 = (short)local_b8[0x2e] + 0x40;
        if (iVar5 <= iVar6) {
          iVar6 = iVar5;
        }
        *(short *)(local_b8 + 0x2e) = (short)iVar6;
      }
      else {
        uVar38 = 0x500;
      }
      iVar6 = 0;
      iVar5 = 0;
      do {
        if (0 < local_154) {
          iVar13 = local_e0[2] * iVar6 * 2;
          psVar17 = (short *)((int)local_108 + iVar13);
          do {
            psVar9 = psVar17 + 1;
            iVar5 = (int)*psVar17 *
                    ((int)psVar9 - (int)((undefined1 *)((int)local_108 + (int)local_d4) + iVar13)) +
                    iVar5;
            psVar17 = psVar9;
          } while ((short *)((int)local_108 + (local_154 + local_e0[2] * iVar6) * 2) != psVar9);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)local_bc);
      local_b0 = (uint ******)uVar38;
      local_ac = pppppppuVar15;
      iVar5 = FUN_00036c28(iVar5,local_154 * (int)local_bc);
      iVar5 = iVar5 + 0x400 >> 2;
      if (iVar5 < -0xc05) {
        sVar21 = -0x200;
      }
      else if (iVar5 < 0xc06) {
        sVar21 = (short)(iVar5 / 6);
      }
      else {
        sVar21 = 0x200;
      }
      uVar38 = (short)(((short)uVar38 - ((short)((int)local_1a0 >> 2) + (short)(local_16c >> 6) * 2)
                       ) - sVar21) + 0x80 >> 8;
      if (9 < (int)uVar38) {
        uVar38 = 10;
      }
      local_b0 = (uint ******)(uVar38 & ~((int)uVar38 >> 0x1f));
    }
    else {
      local_b0 = (uint ******)0x5;
    }
    FUN_0001a030(param_6,local_b0,&DAT_00037164,7);
    local_ac = (uint *******)FUN_00019b70(param_6);
  }
  else {
    local_b0 = (uint ******)0x5;
  }
  if (0 < (int)local_130) {
    local_c4 = (uint *******)local_b8[0xd];
    pppppppuVar4 = (uint *******)(0x4fb >> (3U - (int)local_c0 & 0xff));
    puVar36 = local_130 + ((int)local_bc * 0x28 + 0x14) * -8;
    local_c8 = local_ec;
    if ((int)pppppppuVar4 <= (int)local_ec) {
      local_c8 = pppppppuVar4;
    }
    local_f0 = (uint *******)(local_e0[7] - (int)local_c0);
    if (local_c4 != (uint *******)0x0) {
      puVar36 = puVar36 + (local_b8[0x2b] >> ((uint)local_f0 & 0xff));
    }
    local_ec = (uint *******)local_b8[0x10];
    iVar13 = local_e0[2];
    iVar6 = local_e0[6];
    iVar5 = local_b8[0x17];
    if (local_b8[0x17] == 0) {
      iVar5 = iVar13;
    }
    local_b4 = (uint *******)local_b8[0x11];
    iVar22 = local_b8[0x30];
    local_cc = (uint ******)((int)*(short *)(iVar6 + iVar5 * 2) << ((uint)local_c0 & 0xff));
    piVar16 = (int *)(uint)(iVar22 != 0);
    puVar28 = puVar36;
    pppppppuVar4 = local_6c[0];
    if (local_bc == (uint *******)0x2) {
      iVar44 = local_b8[0x2f];
      local_f8 = local_6c[0];
      if (iVar44 < iVar5) {
        iVar8 = (int)*(short *)(iVar6 + iVar44 * 2) << ((uint)local_c0 & 0xff);
      }
      else {
        iVar8 = (int)local_cc;
      }
      local_cc = (uint ******)((int)local_cc + iVar8);
      if (iVar5 <= iVar44) {
        iVar44 = iVar5;
      }
      sVar30 = (short)((int)*(short *)(iVar6 + iVar44 * 2) << ((uint)local_c0 & 0xff)) -
               (short)iVar44;
      local_108 = piVar16;
      sVar21 = FUN_00036c28(sVar30 * 0x6666,(int)(short)local_cc);
      iVar5 = (int)((ulonglong)((longlong)(int)puVar36 * (longlong)sVar21) >> 0x10);
      sVar21 = (short)local_b8[0x2e];
      if (0xff < sVar21) {
        sVar21 = 0x100;
      }
      iVar44 = (int)(short)(sVar21 + -0x1a) * (int)(short)(sVar30 * 8) >> 8;
      pppppppuVar4 = local_f8;
      piVar16 = local_108;
      if (iVar44 < iVar5 * 2) {
        puVar28 = puVar36 + -iVar44;
      }
      else {
        puVar28 = puVar36 + iVar5 * -2;
      }
    }
    if (local_b4 != (uint *******)0x0) {
      piVar16 = (int *)0x0;
    }
    sVar21 = 0x28f;
    if (local_ec == (uint *******)0x1392) {
      sVar21 = 0x148;
    }
    puVar27 = puVar28 + ((int)pppppppuVar4 - (0x10 << ((uint)local_c0 & 0xff))) +
              (int)((ulonglong)
                    ((longlong)
                     (int)(puVar28 + ((int)pppppppuVar4 - (0x10 << ((uint)local_c0 & 0xff)))) *
                    (longlong)(short)((short)local_16c - sVar21)) >> 0x10) * 4;
    puVar28 = puVar27;
    if (piVar16 != (int *)0x0) {
      puVar32 = (undefined1 *)((uint)(puVar27 + 3) & (int)puVar27 >> 0x20);
      if (puVar27 < (undefined1 *)0xfffffffd) {
        puVar32 = puVar27;
      }
      puVar28 = puVar27 + ((int)(short)local_198 * (int)(short)((int)local_cc << 3) >> 10);
      if ((int)(puVar27 + ((int)(short)local_198 * (int)(short)((int)local_cc << 3) >> 10)) <
          (int)puVar32 >> 2) {
        puVar28 = (undefined1 *)((int)puVar32 >> 2);
      }
    }
    puVar32 = (undefined1 *)
              ((int)(short)((short)local_bc *
                            (short)((int)*(short *)(iVar6 + (iVar13 + 0x7ffffffe) * 2) <<
                                   ((uint)local_c0 & 0xff)) * 8) * (int)(short)local_148 >> 10);
    puVar27 = (undefined1 *)((int)puVar28 >> 2);
    if ((int)puVar28 >> 2 < (int)puVar32) {
      puVar27 = puVar32;
    }
    if ((int)puVar27 <= (int)puVar28) {
      puVar28 = puVar27;
    }
    if (local_b4 != (uint *******)0x0 || iVar22 == 0) {
      bVar52 = local_188 == 64000;
      if (63999 < local_188) {
        bVar52 = local_c4 == (uint *******)0x0;
      }
      if (!bVar52) {
        if (local_188 < 64000) {
          iVar5 = local_188;
          if (local_188 < 32000) {
            iVar5 = 32000;
          }
          sVar21 = (short)iVar5 + -32000;
          if ((local_c4 != (uint *******)0x0) && (0x55c2 < sVar21)) {
            sVar21 = 0x55c3;
          }
        }
        else {
          sVar21 = 0x55c3;
        }
        puVar28 = puVar36 + (int)((ulonglong)
                                  ((longlong)((int)puVar28 - (int)puVar36) * (longlong)sVar21) >>
                                 0x10) * 2;
      }
      if (local_16c < 0xccd && iVar22 == 0) {
        iVar5 = 96000 - local_188;
        if (iVar5 < 0) {
          sVar21 = 0;
        }
        else {
          if (31999 < iVar5) {
            iVar5 = 32000;
          }
          sVar21 = (short)iVar5;
        }
        puVar28 = puVar28 + (int)((ulonglong)
                                  ((longlong)(int)puVar28 *
                                  (longlong)
                                  (short)((int)(short)local_194 *
                                          (int)(short)(sVar21 * 0xd01 >> 0xf) >> 10)) >> 0x10) * 2;
      }
    }
    if (local_13c == 0) {
      puVar36 = (undefined1 *)((int)puVar36 * 2);
      if ((int)puVar28 < (int)puVar36) {
        puVar36 = puVar28;
      }
      iVar6 = ((int)local_ac + (int)puVar36) - (int)local_130;
      iVar13 = (int)((undefined1 *)((int)local_ac + (int)puVar36) + 0x20) >> 6;
      iVar5 = (((int)local_ac + (int)pppppppuVar15 + 0x3f >> 6) - (int)local_174) + 2;
      if (iVar5 < iVar13) {
        iVar5 = iVar13;
      }
      if ((int)local_c8 < (int)(local_174 + iVar5)) {
        iVar5 = (int)local_c8 - (int)local_174;
      }
      else {
        iVar5 = (int)(local_174 + iVar5) - (int)local_174;
      }
      iVar13 = iVar5 << 6;
    }
    else {
      iVar13 = 0x80;
      iVar6 = 0;
      iVar5 = 2;
    }
    iVar22 = local_b8[0x2c];
    if (iVar22 < 0x3ca) {
      local_b8[0x2c] = iVar22 + 1;
      sVar21 = FUN_0001af2c((iVar22 + 0x15) * 0x10000);
      local_c4 = (uint *******)local_b8[0xd];
    }
    else {
      sVar21 = 0x21;
    }
    if (local_c4 != (uint *******)0x0) {
      iVar13 = (iVar13 - (int)local_130) + local_b8[0x29];
      local_b8[0x29] = iVar13;
      iVar6 = local_b8[0x2a] +
              (int)((ulonglong)
                    ((longlong)
                     (((iVar6 << ((uint)local_f0 & 0xff)) - local_b8[0x2b]) - local_b8[0x2a]) *
                    (longlong)sVar21) >> 0x10) * 2;
      local_b8[0x2a] = iVar6;
      local_b8[0x2b] = -iVar6;
      if (iVar13 < 0) {
        if (local_13c == 0) {
          iVar5 = iVar5 + (-iVar13 >> 6);
        }
        local_b8[0x29] = 0;
      }
    }
    local_ec = local_c8;
    if ((int)(local_174 + iVar5) <= (int)local_c8) {
      local_ec = (uint *******)(local_174 + iVar5);
    }
    local_f8 = (uint *******)((int)local_ec << 3);
    FUN_0001a1b8(param_6,local_ec);
  }
  uVar23 = (uint)local_124 & 0xfffffff8;
  iVar6 = (int)local_ec * 0x40;
  local_ac = (uint *******)(puVar47 + ((iVar35 + iVar39 + iVar41) - uVar23) + 0x48);
  uVar38 = FUN_00019b70(param_6);
  iVar5 = ~uVar38 + iVar6;
  if ((local_134 == (uint ******)0x0) || (iVar5 < ((int)local_c0 + 2) * 8)) {
    iVar13 = 0;
  }
  else {
    iVar5 = iVar5 + -8;
    iVar13 = 8;
  }
  iVar22 = local_154;
  if (local_b8[0x11] != 0) {
    iVar22 = 1;
  }
  *(int *)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x38) = iVar22;
  iVar22 = local_b8[0x17];
  *(undefined1 **)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x2c) = param_6;
  *(int *)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x34) = iVar22;
  *(uint *******)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x28) = local_c0;
  *(undefined1 **)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x20) =
       puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x48;
  *(uint ********)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x24) = local_bc;
  *(undefined1 **)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x18) =
       puVar47 + uVar23 * -2 + iVar35 + iVar39 + iVar41 + 0x48;
  *(uint ********)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x1c) = local_ac;
  *(int **)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x14) = local_158;
  *(int *)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x10) = iVar5;
  *(uint *******)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 4) = local_b0;
  *(undefined4 *)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x30) = 1;
  *(uint ********)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41) = local_128;
  *(int **)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 8) = local_b8 + 0x2f;
  *(uint **)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0xc) = &local_a4;
  iVar22 = FUN_0001d6dc(local_e0,local_d8,local_d4,local_118);
  iVar44 = local_b8[0x17];
  iVar5 = iVar22;
  if (iVar44 != 0) {
    iVar5 = iVar44 + -1;
    if (iVar44 + -1 < iVar22) {
      iVar5 = iVar22;
    }
    if (iVar44 + 1 <= iVar5) {
      iVar5 = iVar44 + 1;
    }
  }
  local_b8[0x17] = iVar5;
  *(uint ********)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0xc) = local_bc;
  *(undefined1 **)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 8) = param_6;
  *(uint ********)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 4) = local_ac;
  *(undefined1 **)(puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41) = local_120;
  FUN_0001d140(local_e0,local_d8,local_d4,local_fc);
  pppppppuVar4 = local_bc;
  if (local_bc == (uint *******)0x2) {
    pppppppuVar4 = local_e8;
  }
  iVar5 = -(local_140 + 7U & 0xfffffff8);
  if (local_bc == (uint *******)0x2) {
    iVar44 = (int)local_138 + (int)pppppppuVar4 * 2;
  }
  else {
    iVar44 = 0;
  }
  iVar8 = local_b8[0x12];
  *(int *)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x38) = iVar22;
  *(uint *******)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x34) = local_c0;
  *(int *)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x40) = iVar8;
  *(undefined1 **)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x30) = param_6;
  *(int **)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x3c) = local_b8 + 0x13;
  *(int *)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x28) = iVar6 - iVar13;
  *(int *)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x2c) = local_a0;
  *(undefined1 **)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x24) = local_10c;
  *(int *)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x20) = local_b8[0x2f];
  *(uint *)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x1c) = local_a4;
  *(int *)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x18) = local_b8[0x14];
  *(undefined1 **)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x10) =
       puVar47 + uVar23 * -2 + iVar35 + iVar39 + iVar41 + 0x48;
  *(uint *******)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x14) = local_11c;
  *(undefined1 **)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 8) =
       puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x48;
  *(int **)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0xc) = local_100;
  *(int *)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 4) = iVar44;
  *(undefined1 **)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41) = local_138;
  FUN_000132c0(1,local_e0,local_d8,local_d4);
  if (iVar13 != 0) {
    FUN_0001a0a0(param_6,local_b8[0x1d] < 2);
  }
  uVar43 = *(undefined4 *)(param_6 + 0x1c);
  *(uint ********)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x14) = local_bc;
  *(undefined1 **)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x10) = param_6;
  iVar6 = *(int *)(param_6 + 0x14);
  *(undefined1 **)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 8) =
       puVar47 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0x48;
  *(uint ********)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 4) = local_ac;
  *(int *)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41 + 0xc) =
       (int)local_f8 - (iVar6 - (0x20 - LZCOUNT(uVar43)));
  *(undefined1 **)(puVar47 + iVar5 + uVar23 * -3 + iVar35 + iVar39 + iVar41) = local_120;
  FUN_0001d1f4(local_e0,local_d8,local_d4,local_fc);
  if ((local_13c != 0) && (0 < local_140)) {
    piVar16 = local_fc;
    do {
      piVar33 = (int *)((int)piVar16 + 2);
      *(short *)piVar16 = -0x7000;
      piVar16 = piVar33;
    } while ((int *)(local_170 + (int)local_fc) != piVar33);
  }
  local_b8[0x1a] = local_164;
  local_b8[0x1c] = local_114;
  *(short *)(local_b8 + 0x1b) = (short)local_184;
  sVar37 = local_160;
  piVar16 = local_144;
  if (local_17c != 0) {
    memcpy((short *)((int)local_fc + local_f4 * 2),local_fc,local_f4 * 2);
    sVar37 = local_160;
    piVar16 = local_144;
  }
  local_160 = sVar37;
  local_144 = piVar16;
  if (local_e4 == (uint ******)0x0) {
    memcpy(local_dc,piVar16,sVar37);
    memcpy(piVar16,local_fc,sVar37);
  }
  else if (0 < local_12c) {
    psVar17 = (short *)((int)piVar16 + -2);
    piVar33 = local_fc;
    do {
      piVar29 = (int *)((int)piVar33 + 2);
      psVar17 = psVar17 + 1;
      sVar21 = *psVar17;
      if ((short)*piVar33 <= *psVar17) {
        sVar21 = (short)*piVar33;
      }
      *psVar17 = sVar21;
      piVar33 = piVar29;
    } while (piVar16 != piVar29);
  }
  iVar41 = 0;
  local_ac = (uint *******)((int)local_fc + -2);
  do {
    if (0 < (int)local_d8) {
      iVar39 = local_f4 * iVar41;
      psVar17 = local_dc + iVar39;
      psVar9 = (short *)(iVar39 * 2 + (int)local_144);
      psVar18 = (short *)((int)local_fc + iVar39 * 2);
      do {
        psVar34 = psVar18 + 1;
        *psVar18 = 0;
        *psVar17 = -0x7000;
        *psVar9 = -0x7000;
        psVar17 = psVar17 + 1;
        psVar9 = psVar9 + 1;
        psVar18 = psVar34;
      } while ((short *)((int)local_fc + (int)((int)local_d8 + iVar39) * 2) != psVar34);
    }
    if ((int)local_d4 < local_f4) {
      iVar39 = (int)local_d4 + local_f4 * iVar41 + 0x7fffffff;
      iVar35 = iVar39 * 2;
      psVar17 = (short *)((int)local_fc + iVar35);
      psVar9 = local_dc + iVar39;
      psVar18 = (short *)(iVar35 + (int)local_144);
      do {
        psVar17 = psVar17 + 1;
        *psVar17 = 0;
        psVar9 = psVar9 + 1;
        *psVar9 = -0x7000;
        psVar18 = psVar18 + 1;
        *psVar18 = -0x7000;
      } while ((short *)((int)local_ac + (local_f4 * iVar41 + local_f4) * 2) != psVar17);
    }
    bVar52 = iVar41 == 0;
    iVar41 = 1;
    if (bVar52) {
      iVar39 = 1;
    }
    else {
      iVar39 = 2;
    }
  } while (iVar39 < (int)local_d0);
  if (local_104 != (uint ******)0x0) {
    local_104 = (uint ******)(local_b8[0x1d] + 1);
  }
  local_b8[0x13] = *(int *)(param_6 + 0x1c);
  local_b8[0x1d] = (int)local_104;
  FUN_0001a1d4(param_6);
  if (*(int *)(param_6 + 0x2c) != 0) {
    local_ec = (uint *******)0xfffffffd;
  }
  return local_ec;
}
