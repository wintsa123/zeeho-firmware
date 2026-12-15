// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_003409a8、FUN_0029a0a4、FUN_00299de8、FUN_0029b020，使用字符串 "Frame should have at least %d bytes, got %d i…"，并访问全局量 LAB_0029af54，按多分支选择处理路径。
// 名称：FUN_0029a2ec
// 地址：0x29a2ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0029a2ec(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  char cVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  uint *puVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  size_t sVar27;
  int iVar28;
  byte *pbVar29;
  undefined1 *puVar30;
  int iVar31;
  undefined1 *puVar32;
  int iVar33;
  undefined4 *puVar34;
  int *piVar35;
  void *__s;
  int iVar36;
  int *piVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  uint *puVar41;
  int iVar42;
  int *piVar43;
  byte *pbVar44;
  bool bVar45;
  undefined8 uVar46;
  int local_11c;
  int local_114;
  int *local_110;
  int local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  int local_fc;
  uint local_f8;
  int local_f4;
  int local_f0;
  char *local_ec;
  int local_e8;
  int local_e4;
  int local_d0;
  int local_a4;
  int local_84 [7];
  int local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar25 = *(int *)(param_4 + 0x1c);
  puVar41 = *(uint **)(param_4 + 0x18);
  iVar36 = *(int *)(param_1 + 0x3c);
  if (iVar25 < 0x1b) {
    av_log(param_1,0x10,"Frame should have at least %d bytes, got %d instead\n",0x1b,iVar25);
    return -0x41444e49;
  }
  uVar21 = *puVar41;
  iVar17 = (int)puVar41 + iVar25;
  if ((((uVar21 & 0xff) != 0 || (uVar21 >> 8 & 0xff) != 0) || (uVar21 >> 0x10 & 0xfc) != 0) ||
      (uVar21 >> 0x18 & 0xfffffffe) != 0) {
    av_log(param_1,0x10,"Invalid frame type %X\n");
    return -0x41444e49;
  }
  puVar18 = puVar41 + 3;
  uVar12 = (*(ushort *)((int)puVar41 + 10) & 0xff) << 8 |
           (uint)(*(ushort *)((int)puVar41 + 10) >> 8);
  local_108 = 0;
  if (iVar17 - (int)puVar18 < 2) {
    local_f8 = 0;
LAB_0029af54:
    local_100 = 0;
    uVar8 = uVar12;
  }
  else {
    puVar18 = (uint *)((int)puVar41 + 0xe);
    local_f8 = ((ushort)puVar41[3] & 0xff) << 8 | (uint)(ushort)((ushort)puVar41[3] >> 8);
    if (iVar17 - (int)puVar18 < 2) goto LAB_0029af54;
    puVar18 = puVar41 + 4;
    local_100 = (*(ushort *)((int)puVar41 + 0xe) & 0xff) << 8 |
                (uint)(*(ushort *)((int)puVar41 + 0xe) >> 8);
    if (iVar17 - (int)puVar18 < 2) {
      uVar8 = uVar12 + local_100;
    }
    else {
      puVar18 = (uint *)((int)puVar41 + 0x12);
      local_108 = ((ushort)puVar41[4] & 0xff) << 8 | (uint)(ushort)((ushort)puVar41[4] >> 8);
      uVar8 = uVar12 + local_100;
    }
  }
  if (((*(int *)(param_1 + 0x78) < (int)uVar8) ||
      (*(int *)(param_1 + 0x7c) < (int)(local_f8 + local_108))) ||
     (((local_100 | local_108) & 0xf) != 0)) {
    av_log(param_1,0x10,"Invalid frame dimensions %dx%d +%d,%d\n",local_100,local_108,uVar12,
           local_f8);
    return -0x41444e49;
  }
  uVar8 = iVar17 - (int)puVar18;
  if (3 < uVar8) {
    uVar8 = 4;
  }
  iVar13 = (int)puVar18 + uVar8;
  uVar19 = 0;
  if (iVar17 - iVar13 < 1) {
LAB_0029afba:
    av_log(param_1,0x10,"Invalid quality setting %d\n",uVar19);
    return -0x41444e49;
  }
  uVar19 = (uint)*(byte *)((int)puVar18 + uVar8);
  if (99 < uVar19 - 1) goto LAB_0029afba;
  uVar8 = iVar17 - (iVar13 + 1);
  if (uVar8 < 5) {
    iVar13 = iVar13 + 1 + uVar8;
  }
  else {
    iVar13 = iVar13 + 5;
  }
  if ((uVar21 >> 0x18 & 1) == 0) {
    if (iVar17 == iVar13) {
      av_log(param_1,0x10,"Keyframe without data found\n");
      return -0x41444e49;
    }
    *(undefined4 *)(iVar36 + 8) = 0;
    iVar13 = FUN_003409a8(param_1,*(undefined4 *)(iVar36 + 4));
    if (iVar13 < 0) {
      return iVar13;
    }
    iVar13 = *(int *)(iVar36 + 4);
    *(undefined4 *)(iVar13 + 0x54) = 1;
    *(undefined4 *)(iVar13 + 0x58) = 1;
  }
  else {
    if (*(int *)(iVar36 + 8) != 0) {
      return iVar25;
    }
    iVar38 = FUN_003409a8(param_1,*(undefined4 *)(iVar36 + 4));
    if (iVar38 < 0) {
      return iVar38;
    }
    iVar38 = *(int *)(iVar36 + 4);
    *(undefined4 *)(iVar38 + 0x54) = 0;
    *(undefined4 *)(iVar38 + 0x58) = 2;
    if (iVar17 == iVar13) goto LAB_0029a7e6;
  }
  pbVar29 = &__DT_SYMTAB[0x76].st_info + iVar36;
  puVar34 = (undefined4 *)(iVar36 + 0xe9c);
  local_104 = 0;
  iVar13 = iVar36;
  iVar38 = iVar36;
  puVar18 = (uint *)("av_grow_packet" + iVar36 + 7);
  local_114 = iVar36;
  local_110 = (int *)iVar36;
  local_10c = iVar36;
  do {
    *(undefined4 *)(iVar13 + 0x20) = 4;
    iVar26 = iVar13 + 0x24;
    do {
      iVar42 = iVar26 + 0x94;
      FUN_0029a0a4(iVar26);
      iVar26 = iVar42;
    } while (iVar42 != iVar13 + 0x308);
    *(undefined4 *)(local_114 + 0x8d8) = 0;
    FUN_0029a0a4(local_114 + 0x8dc);
    puVar22 = (undefined4 *)(iVar38 + 0xa9c);
    do {
      puVar22 = puVar22 + 1;
      *puVar22 = 1;
    } while (puVar22 != (undefined4 *)(iVar38 + 0xe98));
    *puVar34 = 1;
    puVar34[0x101] = 0;
    puVar34[0x147] = 0x100;
    puVar34[0x149] = 0;
    FUN_00299de8(iVar38 + 0xaa0);
    puVar22 = (undefined4 *)(iVar38 + 0x13c0);
    puVar34[0x147] = 0x83;
    puVar34[0x149] = 0x83;
    do {
      puVar22 = puVar22 + 1;
      *puVar22 = 1;
    } while (puVar22 != (undefined4 *)(iVar38 + 0x17bc));
    puVar34[0x249] = 1;
    puVar34[0x34a] = 0;
    puVar34[0x390] = 0x100;
    puVar34[0x392] = 0;
    FUN_00299de8(iVar38 + 0x13c4);
    puVar34[0x390] = 0x83;
    puVar34[0x392] = 0x83;
    FUN_0029a0a4(iVar38 + 0x1ce8);
    iVar26 = iVar38 + 0x1d7c;
    do {
      iVar42 = iVar26 + 0x94;
      FUN_0029a0a4(iVar26);
      iVar26 = iVar42;
    } while (iVar42 != iVar38 + 0x65c0);
    if (uVar19 != *(uint *)(pbVar29 + 0xc)) {
      *(uint *)(pbVar29 + 0xc) = uVar19;
      FUN_0029b020(local_10c + 0x11c10,uVar19,local_104 == 0);
    }
    memset(*(void **)pbVar29,0,*(int *)(pbVar29 + 8) * *(int *)(pbVar29 + 4) * 4);
    FUN_0029a0a4(local_10c + 0x11c90);
    puVar22 = (undefined4 *)((int)&__DT_SYMTAB[0x8a].st_value + local_10c);
    *(undefined4 *)(pbVar29 + 0x124) = 4;
    *(undefined4 *)(pbVar29 + 0x128) = 4;
    *(undefined4 *)(pbVar29 + 0x130) = 1;
    *(undefined4 *)(pbVar29 + 0x138) = 2;
    *(undefined4 *)(pbVar29 + 300) = 0x1000;
    *(undefined4 *)(pbVar29 + 0x134) = 0x2000;
    do {
      puVar22 = puVar22 + 1;
      *puVar22 = 1;
    } while ((byte *)puVar22 != pbVar29 + 0x534);
    *(undefined4 *)(pbVar29 + 0x538) = 1;
    *(undefined4 *)(pbVar29 + 0x93c) = 0;
    *(undefined4 *)(pbVar29 + 0xa54) = 0x100;
    *(undefined4 *)(pbVar29 + 0xa5c) = 0;
    FUN_00299de8(local_10c + 0x11d3c);
    *(undefined4 *)(pbVar29 + 0xa54) = 0x83;
    *(undefined4 *)(pbVar29 + 0xa5c) = 0x83;
    if (uVar19 != *puVar18) {
      *puVar18 = uVar19;
      puVar18[1] = 0x11 - (uVar19 * 7) / 0x32;
    }
    FUN_0029a0a4("avpriv_mjpeg_bits_ac_luminance" + (int)local_110 + 4);
    pcVar9 = "av_buffer_alloc" + (int)local_110;
    puVar23 = (uint *)("av_grow_packet" + (int)local_110 + 0xb);
    do {
      puVar23 = puVar23 + 1;
      *puVar23 = 1;
    } while (puVar18 + 0x100 != puVar23);
    puVar18[0x202] = 0;
    puVar18[0x248] = 0x100;
    puVar18[0x24a] = 0;
    local_104 = local_104 + 1;
    iVar13 = iVar13 + 0x2e8;
    puVar18[0x101] = 1;
    pbVar29 = pbVar29 + 0xa60;
    local_110 = (int *)((int)local_110 + 0x9c0);
    FUN_00299de8(pcVar9);
    puVar18[0x248] = 0x83;
    local_10c = local_10c + 0xa60;
    puVar18[0x24a] = 0x83;
    local_114 = local_114 + 0x98;
    iVar38 = iVar38 + 0x5b20;
    puVar34 = puVar34 + 0x16c8;
    puVar18 = puVar18 + 0x270;
  } while (local_104 != 3);
  *(undefined4 *)(iVar36 + 0x18) = 0;
  *(int *)(iVar36 + 0x10) = iVar17;
  *(int *)(iVar36 + 0xc) = (int)puVar41 + 0x1b;
  if (iVar25 != 0x1b) {
    *(uint **)(iVar36 + 0xc) = puVar41 + 7;
    bVar1 = *(byte *)((int)puVar41 + 0x1b);
    *(uint *)(iVar36 + 0x18) = (uint)bVar1;
    if (0x1c < iVar25) {
      *(int *)(iVar36 + 0xc) = (int)puVar41 + 0x1d;
      uVar2 = CONCAT11(bVar1,(char)puVar41[7]);
      *(uint *)(iVar36 + 0x18) = (uint)uVar2;
      if (iVar25 != 0x1d) {
        *(int *)(iVar36 + 0xc) = (int)puVar41 + 0x1e;
        uVar3 = CONCAT21(uVar2,*(undefined1 *)((int)puVar41 + 0x1d));
        *(uint *)(iVar36 + 0x18) = (uint)uVar3;
        if (0x1e < iVar25) {
          *(int *)(iVar36 + 0xc) = (int)puVar41 + 0x1f;
          *(uint *)(iVar36 + 0x18) = CONCAT31(uVar3,*(undefined1 *)((int)puVar41 + 0x1e));
        }
      }
    }
  }
  piVar14 = *(int **)(iVar36 + 4);
  iVar17 = (int)local_100 >> 4;
  *(undefined4 *)(iVar36 + 0x14) = 0xffffffff;
  iVar13 = piVar14[8];
  iVar26 = piVar14[9];
  iVar42 = piVar14[10];
  local_84[0] = *piVar14;
  *(undefined4 *)(iVar36 + 0x1c) = 0;
  local_84[0] = local_84[0] + local_f8 * iVar13 + uVar12;
  local_84[2] = piVar14[2] + iVar42 * ((int)local_f8 >> 1) + ((int)uVar12 >> 1);
  local_84[1] = piVar14[1] + iVar26 * ((int)local_f8 >> 1) + ((int)uVar12 >> 1);
  iVar38 = (int)local_108 >> 4;
  if (iVar38 != 0) {
    local_a4 = 0;
    iVar39 = iVar36 + 0xc;
    do {
      iVar6 = local_84[2];
      iVar5 = local_84[1];
      iVar4 = local_84[0];
      if (iVar17 != 0) {
        local_e4 = 0;
        do {
          local_100 = -0x400;
          sVar27 = 0x10;
          local_110 = (int *)0x10;
          local_11c = 8;
          local_108 = 0;
          local_f4 = 0x80;
          local_114 = 0x40;
          local_104 = 2;
          iVar13 = iVar36 + 0x11c90;
          local_10c = iVar36;
          local_fc = iVar36 + 0xaa0;
          local_f0 = iVar36 + 0x8dc;
          local_ec = "av_buffer_alloc" + iVar36;
          do {
            iVar26 = FUN_00299a5c(iVar39,*(int *)(local_10c + 0x20) * 0x94 + local_10c + 0x24);
            *(int *)(local_10c + 0x20) = iVar26;
            switch(iVar26) {
            case 0:
              iVar28 = local_84[local_108];
              iVar40 = *(int *)(*(int *)(iVar36 + 4) + (local_108 + 8) * 4);
              iVar42 = FUN_00299fb8(iVar39,local_f0);
              iVar42 = *(int *)(local_f0 + -4) + iVar42;
              *(int *)(local_f0 + -4) = iVar42;
              __s = (void *)(local_e4 * (int)local_110 + iVar28);
              while( true ) {
                iVar26 = iVar26 + 1;
                memset(__s,iVar42,sVar27);
                if (local_110 == (int *)iVar26) break;
                iVar42 = *(int *)(local_f0 + -4);
                __s = (void *)((int)__s + iVar40);
              }
              break;
            case 1:
              iVar42 = *(int *)(*(int *)(iVar36 + 4) + (local_108 + 8) * 4);
              puVar32 = (undefined1 *)(local_e4 * (int)local_110 + local_84[local_108]);
              iVar26 = FUN_00299a5c(iVar39,local_fc + 0x1248);
              if (iVar26 < -1) {
                iVar26 = 0;
LAB_0029ac8c:
                sVar27 = (4 - iVar26) * 4;
                if (3 < iVar26) {
                  sVar27 = 4;
                }
                memset(local_84 + 3 + iVar26,0,sVar27);
              }
              else {
                piVar14 = local_84 + 3;
                do {
                  iVar40 = FUN_00299ecc(iVar39,local_fc + 0x924);
                  piVar35 = piVar14 + 1;
                  *piVar14 = iVar40;
                  piVar14 = piVar35;
                } while (local_84 + iVar26 + 5 != piVar35);
                iVar26 = iVar26 + 2;
                if (iVar26 < 4) goto LAB_0029ac8c;
              }
              uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              iVar26 = 0;
              local_68 = 0;
              local_58 = 0;
              local_50 = 0;
              local_48 = 0;
              local_40 = 0;
              local_38 = 0;
              local_30 = 0;
              uStack_54 = uStack_64;
              uStack_4c = uStack_64;
              uStack_44 = uStack_64;
              uStack_3c = uStack_64;
              uStack_34 = uStack_64;
              uStack_2c = uStack_64;
              do {
                iVar10 = 0;
                iVar40 = 0;
                puVar30 = puVar32;
                iVar28 = local_68;
                piVar14 = local_84 + 7;
                while( true ) {
                  iVar10 = FUN_00299a5c(iVar39,(iVar40 * 0x19 + iVar10 + iVar28 * 5) * 0x94 + 0x12dc
                                               + local_fc);
                  *piVar14 = iVar10;
                  if (iVar10 < 4) {
                    *puVar30 = (char)local_84[iVar10 + 3];
                  }
                  else {
                    uVar7 = FUN_00299ecc(iVar39,local_fc);
                    *puVar30 = uVar7;
                  }
                  bVar45 = puVar32 + (int)local_110 + -1 == puVar30;
                  puVar30 = puVar30 + 1;
                  if (bVar45) break;
                  iVar40 = iVar28;
                  iVar28 = piVar14[1];
                  piVar14 = piVar14 + 1;
                }
                iVar26 = iVar26 + 1;
                puVar32 = puVar32 + iVar42;
              } while (local_110 != (int *)iVar26);
              break;
            case 2:
              piVar14 = (int *)("avpriv_split_xiph_headers" + iVar36 + 2);
              iVar26 = *(int *)(*(int *)(iVar36 + 4) + (local_108 + 8) * 4);
              local_d0 = local_e4 * (int)local_110 + local_84[local_108];
              local_e8 = local_104 * local_a4;
              do {
                local_100 = local_d0;
                local_110 = (int *)0x0;
                iVar42 = local_104 * local_e4;
                do {
                  piVar35 = local_110;
                  iVar10 = *(int *)(iVar13 + -0x8c) * local_e8 + iVar42;
                  memset(piVar14,0,0x100);
                  iVar28 = FUN_00299fb8(iVar39,iVar13);
                  iVar40 = iVar10;
                  if (local_e8 == 0) {
                    iVar20 = *(int *)(iVar13 + -0x90);
                    iVar40 = iVar42;
                    if (iVar42 != 0) {
                      iVar28 = iVar28 + *(int *)(iVar20 + iVar42 * 4 + -4);
                      iVar40 = iVar10;
                    }
                  }
                  else if (iVar42 == 0) {
                    iVar20 = *(int *)(iVar13 + -0x90);
                    iVar28 = iVar28 + *(int *)(iVar20 + (iVar10 - *(int *)(iVar13 + -0x8c)) * 4);
                  }
                  else {
                    iVar20 = *(int *)(iVar13 + -0x90);
                    iVar33 = *(int *)(iVar20 + (iVar10 + 0x3fffffff) * 4);
                    iVar24 = *(int *)(iVar20 + ((iVar10 + -1) - *(int *)(iVar13 + -0x8c)) * 4);
                    iVar31 = *(int *)(iVar20 + (iVar10 - *(int *)(iVar13 + -0x8c)) * 4);
                    iVar10 = iVar33 - iVar24;
                    iVar24 = iVar31 - iVar24;
                    if (iVar10 < 0) {
                      iVar10 = -iVar10;
                    }
                    if (iVar24 < 0) {
                      iVar24 = -iVar24;
                    }
                    if (iVar10 < iVar24) {
                      iVar28 = iVar28 + iVar31;
                    }
                    else {
                      iVar28 = iVar28 + iVar33;
                    }
                  }
                  uVar2 = *(ushort *)(iVar13 + -0x80);
                  iVar10 = 1;
                  *(int *)(iVar20 + iVar40 * 4) = iVar28;
                  *piVar14 = iVar28 * (uint)uVar2;
                  do {
                    uVar21 = FUN_00299ecc(iVar39,iVar13 + 0xac);
                    if (uVar21 == 0) goto LAB_0029ab40;
                    if (uVar21 == 0xf0) {
                      iVar10 = iVar10 + 0x10;
                    }
                    else {
                      uVar12 = uVar21 & 0xf;
                      if ((uVar12 == 0) || (iVar40 = ((int)uVar21 >> 4) + iVar10, 0x3f < iVar40))
                      goto LAB_0029adba;
                      uVar8 = *(uint *)(iVar36 + 0x18);
                      uVar19 = *(int *)(iVar13 + 0x9c) * (*(uint *)(iVar36 + 0x14) >> 0xd);
                      if (uVar8 < uVar19) {
                        *(uint *)(iVar36 + 0x14) = uVar19;
                        if (uVar19 < 0x1000000) {
                          uVar11 = uVar8;
                          uVar15 = uVar19;
                          goto LAB_0029a9b4;
                        }
LAB_0029aa02:
                        *(int *)(iVar13 + 0xa0) = *(int *)(iVar13 + 0xa0) + 1;
                      }
                      else {
                        uVar15 = *(uint *)(iVar36 + 0x14) - uVar19;
                        *(uint *)(iVar36 + 0x14) = uVar15;
                        *(uint *)(iVar36 + 0x18) = uVar8 - uVar19;
                        uVar11 = uVar8 - uVar19;
                        if (uVar15 < 0x1000000) {
LAB_0029a9b4:
                          pbVar29 = *(byte **)(iVar36 + 0xc);
                          do {
                            while( true ) {
                              uVar15 = uVar15 << 8;
                              uVar11 = uVar11 * 0x100;
                              pbVar44 = pbVar29 + 1;
                              *(uint *)(iVar36 + 0x14) = uVar15;
                              *(uint *)(iVar36 + 0x18) = uVar11;
                              if (*(byte **)(iVar36 + 0x10) <= pbVar29) break;
                              *(byte **)(iVar36 + 0xc) = pbVar44;
                              uVar11 = uVar11 | *pbVar29;
                              *(uint *)(iVar36 + 0x18) = uVar11;
LAB_0029a9ce:
                              pbVar29 = pbVar44;
                              if (0xffffff < uVar15) goto LAB_0029a9fe;
                            }
                            pbVar44 = pbVar29;
                            if (uVar11 != 0) goto LAB_0029a9ce;
                            uVar11 = 1;
                            *(undefined4 *)(iVar36 + 0x18) = 1;
                            *(undefined4 *)(iVar36 + 0x1c) = 1;
                          } while (uVar15 < 0x1000000);
LAB_0029a9fe:
                          if (uVar8 < uVar19) goto LAB_0029aa02;
                        }
                      }
                      iVar28 = *(int *)(iVar13 + 0x98) + -1;
                      *(int *)(iVar13 + 0x98) = iVar28;
                      if (iVar28 == 0) {
                        uVar15 = *(uint *)(iVar13 + 0xa0);
                        uVar11 = *(int *)(iVar13 + 0xa8) + *(int *)(iVar13 + 0x94);
                        *(uint *)(iVar13 + 0xa8) = uVar11;
                        if (0x2000 < uVar11) {
                          uVar11 = uVar11 + 1 >> 1;
                          uVar15 = uVar15 + 1 >> 1;
                          *(uint *)(iVar13 + 0xa8) = uVar11;
                          *(uint *)(iVar13 + 0xa0) = uVar15;
                          if (uVar11 == uVar15) {
                            uVar11 = uVar11 + 1;
                            *(uint *)(iVar13 + 0xa8) = uVar11;
                          }
                        }
                        iVar10 = *(int *)(iVar13 + 0x94) * 5;
                        iVar28 = iVar10 >> 2;
                        if (iVar10 < 0x104) {
                          *(int *)(iVar13 + 0x94) = iVar28;
                        }
                        else {
                          iVar28 = 0x40;
                          *(undefined4 *)(iVar13 + 0x94) = 0x40;
                        }
                        iVar10 = FUN_003e7a88(0x80000000);
                        *(int *)(iVar13 + 0x98) = iVar28;
                        *(uint *)(iVar13 + 0x9c) = uVar15 * iVar10 >> 0x12;
                        *(uint *)(iVar13 + 0xa4) = uVar11 * iVar10 >> 0x12;
                      }
                      if ((uVar21 & 0xe) != 0) {
                        uVar11 = *(uint *)(iVar36 + 0x14) >> (uVar12 - 1 & 0xff);
                        *(uint *)(iVar36 + 0x14) = uVar11;
                        uVar46 = FUN_003e7ce4(*(undefined4 *)(iVar36 + 0x18),uVar11);
                        uVar21 = (uint)((ulonglong)uVar46 >> 0x20);
                        *(uint *)(iVar36 + 0x18) = uVar21;
                        if (uVar11 < 0x1000000) {
                          pbVar29 = *(byte **)(iVar36 + 0xc);
                          do {
                            while( true ) {
                              uVar11 = uVar11 << 8;
                              uVar21 = uVar21 * 0x100;
                              pbVar44 = pbVar29 + 1;
                              *(uint *)(iVar36 + 0x14) = uVar11;
                              *(uint *)(iVar36 + 0x18) = uVar21;
                              if (*(byte **)(iVar36 + 0x10) <= pbVar29) break;
                              *(byte **)(iVar36 + 0xc) = pbVar44;
                              uVar21 = uVar21 | *pbVar29;
                              *(uint *)(iVar36 + 0x18) = uVar21;
LAB_0029aad8:
                              pbVar29 = pbVar44;
                              if (0xffffff < uVar11) goto LAB_0029ab08;
                            }
                            pbVar44 = pbVar29;
                            if (uVar21 != 0) goto LAB_0029aad8;
                            uVar21 = 1;
                            *(undefined4 *)(iVar36 + 0x18) = 1;
                            *(undefined4 *)(iVar36 + 0x1c) = 1;
                          } while (uVar11 < 0x1000000);
                        }
LAB_0029ab08:
                        uVar12 = (1 << (uVar12 - 1 & 0xff)) + (int)uVar46;
                      }
                      if (uVar8 < uVar19) {
                        uVar12 = -uVar12;
                      }
                      iVar10 = iVar40 + 1;
                      piVar14[(byte)(&DAT_0045d448)[iVar40]] =
                           uVar12 * *(ushort *)
                                     (iVar13 + -0x90 + ((byte)(&DAT_0045d448)[iVar40] + 8) * 2);
                    }
                  } while (iVar10 < 0x40);
                  if (iVar10 != 0x40) {
LAB_0029adba:
                    *(undefined4 *)(iVar36 + 0x1c) = 1;
                    goto LAB_0029adc2;
                  }
LAB_0029ab40:
                  iVar42 = iVar42 + 1;
                  FUN_0029b0b8(local_100,iVar26,piVar14);
                  local_100 = local_100 + 8;
                  local_110 = (int *)0x1;
                } while ((int)piVar35 + 1U < local_104);
                local_d0 = local_d0 + iVar26 * 8;
                local_e8 = local_e8 + 1;
              } while ((int)(local_e8 - local_104 * local_a4) < (int)local_104);
              break;
            case 3:
              iVar26 = *(int *)(*(int *)(iVar36 + 4) + (local_108 + 8) * 4);
              iVar40 = local_e4 * (int)local_110 + local_84[local_108];
              iVar42 = 0;
              piVar14 = (int *)("libavcodec.so.56" + iVar36 + 0xd);
              do {
                iVar28 = 0;
                piVar35 = piVar14;
                do {
                  iVar10 = iVar28;
                  if (iVar28 < iVar42) {
                    iVar10 = iVar42;
                  }
                  if (iVar10 < local_11c) {
                    iVar10 = FUN_00299ecc(iVar39,local_ec);
                  }
                  else {
                    iVar10 = FUN_00299fb8(iVar39,local_ec + 0x924);
                  }
                  *piVar35 = iVar10;
                  iVar28 = iVar28 + 1;
                  *piVar35 = iVar10 * *(int *)(local_ec + -4);
                  piVar35 = piVar35 + 1;
                } while (local_110 != (int *)iVar28);
                iVar42 = iVar42 + 1;
                piVar14 = (int *)((int)piVar14 + local_114);
              } while (local_110 != (int *)iVar42);
              iVar42 = 0;
              piVar14 = (int *)((int)("libavcodec.so.56" + iVar36 + 0xd) +
                               local_114 * (int)local_110 + local_100 + -4);
              do {
                iVar28 = 0;
                piVar43 = piVar14 + local_11c;
                piVar35 = piVar14 + local_f4;
                piVar37 = piVar14 + local_f4 + local_11c + 1;
                local_110 = piVar14;
                do {
                  piVar35 = piVar35 + 1;
                  local_110 = local_110 + 1;
                  piVar43 = piVar43 + 1;
                  iVar20 = *local_110 - *piVar43;
                  iVar24 = *piVar43 + *local_110;
                  iVar33 = *piVar35 - *piVar37;
                  iVar10 = *piVar37 + *piVar35;
                  uVar21 = iVar20 - iVar33;
                  bVar45 = (uVar21 & 0xffffff00) != 0;
                  if (bVar45) {
                    uVar21 = iVar33 - iVar20;
                  }
                  uVar12 = iVar20 + iVar33;
                  if (bVar45) {
                    uVar21 = (int)uVar21 >> 0x1f;
                  }
                  *(char *)(iVar40 + iVar28 * 2) = (char)uVar21;
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (int)-uVar12 >> 0x1f;
                  }
                  *(char *)(iVar26 + iVar40 + iVar28 * 2) = (char)uVar12;
                  bVar45 = (iVar24 - iVar10 & 0xffffff00U) != 0;
                  cVar16 = '\0';
                  if (bVar45) {
                    cVar16 = (char)((uint)(iVar10 - iVar24) >> 0x18);
                  }
                  uVar21 = iVar24 + iVar10;
                  if (bVar45) {
                    cVar16 = cVar16 >> 7;
                  }
                  else {
                    cVar16 = (char)(iVar24 - iVar10);
                  }
                  *(char *)(iVar40 + 1 + iVar28 * 2) = cVar16;
                  if ((uVar21 & 0xffffff00) != 0) {
                    uVar21 = (int)-uVar21 >> 0x1f;
                  }
                  *(char *)(iVar40 + iVar26 + 1 + iVar28 * 2) = (char)uVar21;
                  iVar28 = iVar28 + 1;
                  piVar37 = piVar37 + 1;
                } while (iVar28 < local_11c);
                iVar42 = iVar42 + 1;
                iVar40 = iVar40 + iVar26 * 2;
                piVar14 = (int *)((int)piVar14 + local_114);
              } while (iVar42 < local_11c);
            }
            if ((*(int *)(iVar36 + 8) != 0) || (*(int *)(iVar36 + 0x1c) != 0)) {
LAB_0029adc2:
              av_log(param_1,0x10,"Error decoding block %d,%d\n",local_e4,local_a4);
              *(undefined4 *)(iVar36 + 8) = 1;
              return -0x41444e49;
            }
            sVar27 = 8;
            local_f4 = 0x20;
            local_fc = local_fc + 0x5b20;
            local_108 = local_108 + 1;
            local_114 = 0x20;
            local_110 = (int *)0x8;
            local_10c = local_10c + 0x2e8;
            iVar13 = iVar13 + 0xa60;
            local_104 = 1;
            local_ec = local_ec + 0x9c0;
            local_f0 = local_f0 + 0x98;
            local_11c = 4;
            local_100 = -0x100;
          } while (local_108 != 3);
          local_e4 = local_e4 + 1;
        } while (iVar17 != local_e4);
        iVar42 = *(int *)(iVar36 + 4);
        iVar13 = *(int *)(iVar42 + 0x20);
        iVar26 = *(int *)(iVar42 + 0x24);
        iVar42 = *(int *)(iVar42 + 0x28);
      }
      local_84[0] = iVar4 + iVar13 * 0x10;
      local_84[1] = iVar5 + iVar26 * 8;
      local_84[2] = iVar6 + iVar42 * 8;
      local_a4 = local_a4 + 1;
    } while (iVar38 != local_a4);
  }
LAB_0029a7e6:
  iVar36 = av_frame_ref(param_2);
  if (iVar36 < 0) {
    return iVar36;
  }
  *param_3 = 1;
  return iVar25;
}
