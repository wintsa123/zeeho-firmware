// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000295a4、FUN_00029454、memcpy、FUN_00029fa0、memset，操作全局量 LAB_0002f28e、LAB_0002f270，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002efbc
// 地址：0x2efbc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4
FUN_0002efbc(short *param_1,int *param_2,short *param_3,undefined1 *param_4,int *param_5,int param_6
            ,int param_7,short param_8,int param_9,int param_10,int param_11,undefined4 param_12)

{
  char cVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  int iVar6;
  char *pcVar7;
  undefined2 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  uint *puVar12;
  short *psVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  char **ppcVar18;
  char **ppcVar19;
  undefined *puVar20;
  int *piVar21;
  int *piVar22;
  uint uVar23;
  uint *puVar24;
  char *pcVar25;
  int *piVar26;
  uint *puVar27;
  int iVar28;
  char *pcVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  char **ppcVar35;
  undefined1 *puVar36;
  short *psVar37;
  bool bVar38;
  undefined4 uStack_410;
  short sStack_40a;
  char *local_408 [4];
  int local_3f8;
  undefined1 *local_3f4;
  uint *local_3f0;
  undefined1 *local_3ec;
  undefined1 *local_3e8;
  short *local_3e4;
  int local_3e0;
  int *local_3dc;
  uint *local_3d8;
  short *local_3d4;
  undefined *local_3d0;
  short *local_3cc;
  size_t local_3c8;
  int *local_3c4;
  char **local_3c0;
  uint *local_3bc;
  undefined1 *local_3b8;
  undefined **local_3b4;
  int local_3b0;
  int local_3ac;
  char *local_3a8;
  short *local_3a4;
  uint *local_3a0;
  undefined *local_39c;
  uint local_394;
  uint local_390;
  longlong local_38c;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 local_37c;
  char *apcStack_378 [4];
  char acStack_368 [28];
  int iStack_34c;
  int local_348 [22];
  int local_2f0;
  int aiStack_2ec [20];
  uint auStack_29c [25];
  uint auStack_238 [64];
  undefined1 local_138 [4];
  short local_134 [133];
  uint local_2a;

  local_3ec = (undefined1 *)(param_11 * 4);
  local_3b4 = &__DT_PLTGOT;
  iVar11 = param_11 * 5 + 0x14;
  local_3e0 = param_9 * iVar11;
  local_3c8 = iVar11 * 0x10;
  iVar16 = iVar11 * -0x10;
  iVar28 = iVar11 * 4;
  local_3c4 = (int *)(iVar11 * 8);
  local_3c0 = local_408 + iVar11 * -4;
  local_3e8 = param_4;
  local_3e4 = param_3;
  local_3dc = param_2;
  local_3d4 = param_1;
  if (param_9 == 0x10) {
    local_38c = 0;
    FUN_000295a4(&local_38c,local_3c0,param_1,local_3e0);
  }
  else if (param_9 == 0xc) {
    apcStack_378[0] = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_384 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_380 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38c = ZEXT48(apcStack_378[0]) << 0x20;
    local_37c = 0;
    FUN_00029454(&local_38c,local_3c0,param_1,local_3e0);
  }
  else {
    memcpy(local_3c0,param_1,local_3c8);
  }
  iVar11 = -(int)local_3c4;
  psVar17 = (short *)((int)local_408 + iVar11 + iVar16);
  local_38c = 0;
  FUN_000295a4(&local_38c,psVar17,local_3c0);
  if (1 < iVar28) {
    psVar5 = psVar17 + iVar28 + 0x7fffffff;
    do {
      sVar3 = 0x7fff;
      psVar37 = psVar5 + -1;
      iVar15 = (int)*psVar5 + (int)*psVar37;
      if ((iVar15 < 0x8000) && (sVar3 = -0x8000, -0x8001 < iVar15)) {
        sVar3 = (short)iVar15;
      }
      *psVar5 = sVar3;
      psVar5 = psVar37;
    } while (psVar17 != psVar37);
  }
  local_3d8 = &local_390;
  local_3f0 = &local_394;
  FUN_00029fa0(local_3f0,local_3d8,psVar17,iVar28);
  if (0 < (int)local_390) {
    *local_3d8 = (int)local_390 >> 1;
    if (0 < iVar28) {
      psVar5 = (short *)((int)psVar17 + (int)local_3c4);
      do {
        psVar37 = psVar17 + 1;
        *psVar17 = (short)((int)*psVar17 >> ((int)local_390 >> 1 & 0xffU));
        psVar17 = psVar37;
      } while (psVar5 != psVar37);
    }
  }
  local_3cc = (short *)(param_11 * 0x108);
  iVar15 = param_11 >> 1;
  iVar28 = param_11 * -0x108;
  local_3a8 = acStack_368 + iVar11 + iVar16;
  local_3a4 = (short *)((int)local_408 + iVar28 + iVar11 + iVar16);
  memset(local_3a4,0,iVar15 * 0x82);
  if (iVar15 < 1) {
LAB_0002f28e:
    psVar17 = local_3a4 + 0x41;
    sVar3 = -0x480;
    do {
      psVar17 = psVar17 + -1;
      sVar4 = sVar3 + 0x10;
      *psVar17 = (short)((uint6)((int6)((int)*psVar17 << 1) * (int6)sVar3 +
                                (int6)((int)*psVar17 << 1) * 0x10000) >> 0x10);
      sVar3 = sVar4;
    } while (sVar4 != -0x70);
  }
  else {
    local_3b0 = iVar15 * 0x41;
    local_3a0 = auStack_238;
    local_3bc = (uint *)local_138;
    local_3ac = 0;
    local_3b8 = (undefined1 *)0x27100;
    do {
      *(undefined4 *)((int)local_408 + iVar28 + iVar11 + iVar16 + -8) = 0x41;
      puVar27 = local_3a0;
      pcVar7 = local_3a8;
      pcVar29 = local_3a8 + -0x10;
      celt_pitch_xcorr_neon(local_3a8,local_3a8 + -0x90,local_3a0,0x28);
      uVar23 = puVar27[0x40];
      iVar15 = FUN_0002ff04(pcVar7,pcVar7,0x28,param_12);
      iVar6 = FUN_0002ff04(pcVar29,pcVar29,0x28,param_12);
      uVar34 = iVar6 + iVar15 + (int)local_3b8;
      uVar30 = LZCOUNT((uVar34 ^ (int)uVar34 >> 0x1f) - ((int)uVar34 >> 0x1f)) - 1;
      iVar33 = uVar34 << (uVar30 & 0xff);
      iVar15 = LZCOUNT((uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f));
      iVar6 = uVar23 << (iVar15 - 1U & 0xff);
      sVar3 = FUN_00036c28(0x1fffffff,iVar33 >> 0x10);
      iVar31 = (iVar15 + 0x1c) - uVar30;
      iVar15 = (int)((ulonglong)((longlong)iVar6 * (longlong)sVar3) >> 0x10);
      uVar23 = iVar31 - 0xe;
      iVar15 = (int)((uint6)((int6)(iVar6 + (int)((ulonglong)((longlong)iVar33 * (longlong)iVar15)
                                                 >> 0x20) * -8) * (int6)sVar3 +
                            (int6)iVar15 * 0x10000) >> 0x10);
      if ((int)uVar23 < 0) {
        uVar23 = 0xe - iVar31;
        iVar31 = -0x80000000 >> (uVar23 & 0xff);
        iVar6 = 0x7fffffff >> (uVar23 & 0xff);
        if (iVar6 < iVar31) {
          if (iVar31 < iVar15) {
            iVar15 = iVar31;
          }
          else if (iVar15 < iVar6) {
            iVar15 = iVar6;
          }
        }
        else if (iVar6 < iVar15) {
          iVar15 = iVar6;
        }
        else if (iVar15 < iVar31) {
          iVar15 = iVar31;
        }
        sVar3 = (short)(iVar15 << (uVar23 & 0xff));
      }
      else if ((int)uVar23 < 0x20) {
        sVar3 = (short)(iVar15 >> (uVar23 & 0xff));
      }
      else {
        sVar3 = 0;
      }
      psVar17 = (short *)(local_3a8 + 0x40);
      psVar5 = local_3a4 + local_3ac;
      local_3a4[local_3ac] = sVar3;
      puVar27 = local_3bc;
      do {
        while( true ) {
          psVar37 = psVar17 + -0x29;
          psVar17 = psVar17 + -1;
          puVar27 = puVar27 + -1;
          uVar23 = *puVar27;
          uVar34 = uVar34 + ((int)*psVar37 * (int)*psVar37 - (int)*psVar17 * (int)*psVar17);
          local_39c = (undefined *)
                      (LZCOUNT((uVar34 ^ (int)uVar34 >> 0x1f) - ((int)uVar34 >> 0x1f)) - 1);
          iVar33 = uVar34 << ((uint)local_39c & 0xff);
          iVar15 = LZCOUNT((uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f));
          iVar31 = uVar23 << (iVar15 - 1U & 0xff);
          sVar3 = FUN_00036c28(0x1fffffff,iVar33 >> 0x10);
          iVar6 = (iVar15 + 0x1c) - (int)local_39c;
          iVar15 = (int)((ulonglong)((longlong)iVar31 * (longlong)sVar3) >> 0x10);
          iVar15 = (int)((uint6)((int6)(iVar31 + (int)((ulonglong)
                                                       ((longlong)iVar33 * (longlong)iVar15) >> 0x20
                                                      ) * -8) * (int6)sVar3 + (int6)iVar15 * 0x10000
                                ) >> 0x10);
          uVar23 = iVar6 - 0xe;
          if (-1 < (int)uVar23) break;
          uVar23 = 0xe - iVar6;
          iVar6 = -0x80000000 >> (uVar23 & 0xff);
          iVar31 = 0x7fffffff >> (uVar23 & 0xff);
          if (iVar31 < iVar6) {
            if (iVar6 < iVar15) {
              iVar15 = iVar6;
            }
            else if (iVar15 < iVar31) {
              iVar15 = iVar31;
            }
          }
          else if (iVar31 < iVar15) {
            iVar15 = iVar31;
          }
          else if (iVar15 < iVar6) {
            iVar15 = iVar6;
          }
          psVar5 = psVar5 + 1;
          *psVar5 = (short)(iVar15 << (uVar23 & 0xff));
          if (local_3a0 == puVar27) goto LAB_0002f270;
        }
        if ((int)uVar23 < 0x20) {
          sVar3 = (short)(iVar15 >> (uVar23 & 0xff));
        }
        else {
          sVar3 = 0;
        }
        psVar5 = psVar5 + 1;
        *psVar5 = sVar3;
      } while (local_3a0 != puVar27);
LAB_0002f270:
      local_3a8 = local_3a8 + 0x50;
      local_3ac = local_3ac + 0x41;
    } while (local_3b0 != local_3ac);
    if (param_11 != 4) goto LAB_0002f28e;
    psVar17 = local_3a4 + 0x41;
    sVar3 = -0x480;
    do {
      psVar5 = psVar17 + -1;
      sVar4 = sVar3 + 0x10;
      *psVar5 = (short)((uint6)((int6)((int)*psVar5 + (int)psVar17[0x40]) * (int6)sVar3 +
                               (int6)((int)*psVar5 + (int)psVar17[0x40]) * 0x10000) >> 0x10);
      psVar17 = psVar5;
      sVar3 = sVar4;
    } while (sVar4 != -0x70);
  }
  psVar17 = local_3a4;
  iVar15 = param_10 * 2 + 4;
  FUN_00029e70(local_3a4,auStack_29c + 1,0x41,iVar15);
  puVar27 = local_3d8;
  sVar3 = *psVar17;
  iVar6 = (int)sVar3;
  if (iVar6 < 0xccd) {
LAB_0002fc88:
    memset(local_3dc,0,(size_t)local_3ec);
    *param_5 = 0;
    *local_3e4 = 0;
    *local_3e8 = 0;
    return 1;
  }
  if (0 < iVar15) {
    puVar12 = auStack_29c;
    iVar31 = 0;
    psVar17 = local_3a4;
    while ((int)((ulonglong)((longlong)param_7 * (longlong)sVar3) >> 0x10) < iVar6) {
      puVar12 = puVar12 + 1;
      iVar31 = iVar31 + 1;
      *puVar12 = (*puVar12 + 8) * 2;
      if (iVar31 == iVar15) goto LAB_0002f30e;
      psVar17 = psVar17 + 1;
      iVar6 = (int)*psVar17;
    }
    iVar15 = iVar31;
  }
LAB_0002f30e:
  puVar12 = (uint *)(local_138 + 2);
  local_3bc = puVar12;
  do {
    puVar12 = (uint *)((int)puVar12 + 2);
    *(short *)puVar12 = 0;
  } while (&local_2a != puVar12);
  if (0 < iVar15) {
    puVar12 = auStack_29c;
    puVar24 = puVar12 + iVar15;
    do {
      puVar12 = puVar12 + 1;
      local_134[*puVar12 - 0xd] = 1;
    } while (puVar24 != puVar12);
  }
  psVar17 = local_134 + 0x84;
  do {
    psVar5 = psVar17 + -1;
    psVar17[1] = psVar17[1] + *psVar17 + *psVar5;
    psVar17 = psVar5;
  } while (local_134 + 1 != psVar5);
  psVar17 = local_134 + 3;
  ppcVar35 = (char **)0x0;
  uVar23 = 0x10;
  do {
    psVar17 = psVar17 + 1;
    if (0 < *psVar17) {
      (auStack_29c + 1)[(int)ppcVar35] = uVar23;
      ppcVar35 = (char **)((int)ppcVar35 + 1);
    }
    uVar23 = uVar23 + 1;
  } while (local_134 + 0x83 != psVar17);
  psVar17 = local_134 + 0x83;
  do {
    psVar5 = psVar17;
    psVar5[2] = psVar5[2] + psVar5[1] + *psVar5 + psVar5[-1];
    psVar17 = psVar5 + -1;
  } while (local_134 != psVar5 + -1);
  psVar17 = local_134 + 2;
  uVar23 = 0;
  sVar3 = 0x10;
  do {
    psVar17 = psVar17 + 1;
    sVar4 = sVar3 + -2;
    sVar3 = sVar3 + 1;
    if (0 < *psVar17) {
      local_134[uVar23] = sVar4;
      uVar23 = uVar23 + 1;
    }
  } while (psVar5 + 0x84 != psVar17);
  FUN_00029fa0(local_3f0,local_3d8,local_3c0,local_3c4);
  if (0 < (int)*puVar27) {
    uVar30 = (int)*puVar27 >> 1;
    *local_3d8 = uVar30;
    if (0 < (int)local_3c4) {
      ppcVar18 = local_3c0;
      do {
        ppcVar19 = (char **)((int)ppcVar18 + 2);
        *(short *)ppcVar18 = (short)((int)*(short *)ppcVar18 >> (uVar30 & 0xff));
        ppcVar18 = ppcVar19;
      } while ((char **)(local_3c8 + (int)local_3c0) != ppcVar19);
    }
  }
  ppcVar18 = local_3c0 + 0x50;
  memset(local_3a4,0,(size_t)local_3cc);
  if (0 < param_11) {
    local_3b0 = 0;
    local_3a0 = (uint *)(psVar5 + (uVar23 - 2));
    local_3c0 = ppcVar35;
    local_3b8 = (undefined1 *)uVar23;
    do {
      iVar15 = FUN_0002ff04(ppcVar18,ppcVar18,0x28,param_12);
      local_3ac = iVar15 + 1;
      if (local_3b8 != (undefined1 *)0x0) {
        local_39c = (undefined *)(local_3b0 * 0x84);
        puVar27 = local_3bc;
        do {
          while( true ) {
            puVar27 = (uint *)((int)puVar27 + 2);
            iVar6 = (int)*(short *)puVar27;
            psVar17 = (short *)((int)ppcVar18 + iVar6 * -2);
            iVar15 = FUN_0002ff04(ppcVar18,psVar17,0x28,param_12);
            if (iVar15 < 1) break;
            iVar31 = FUN_0002ff04(psVar17,psVar17,0x28,param_12);
            iVar33 = iVar15 << (LZCOUNT(iVar15) - 1U & 0xff);
            uVar23 = local_3ac + iVar31;
            local_3a8 = (char *)(LZCOUNT((uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f)) - 1
                                );
            iVar32 = uVar23 << ((uint)local_3a8 & 0xff);
            sVar3 = FUN_00036c28(0x1fffffff,iVar32 >> 0x10);
            iVar31 = (LZCOUNT(iVar15) + 0x1c) - (int)local_3a8;
            iVar15 = (int)((ulonglong)((longlong)iVar33 * (longlong)sVar3) >> 0x10);
            uVar23 = iVar31 - 0xe;
            iVar15 = (int)((uint6)((int6)(iVar33 + (int)((ulonglong)
                                                         ((longlong)iVar32 * (longlong)iVar15) >>
                                                        0x20) * -8) * (int6)sVar3 +
                                  (int6)iVar15 * 0x10000) >> 0x10);
            if ((int)uVar23 < 0) {
              uVar23 = 0xe - iVar31;
              iVar31 = -0x80000000 >> (uVar23 & 0xff);
              iVar33 = 0x7fffffff >> (uVar23 & 0xff);
              if (iVar33 < iVar31) {
                if (iVar31 < iVar15) {
                  iVar15 = iVar31;
                }
                else if (iVar15 < iVar33) {
                  iVar15 = iVar33;
                }
              }
              else if (iVar33 < iVar15) {
                iVar15 = iVar33;
              }
              else if (iVar15 < iVar31) {
                iVar15 = iVar31;
              }
              sVar3 = (short)(iVar15 << (uVar23 & 0xff));
            }
            else if ((int)uVar23 < 0x20) {
              sVar3 = (short)(iVar15 >> (uVar23 & 0xff));
            }
            else {
              sVar3 = 0;
            }
            local_3a4[(int)(local_39c + iVar6 + -0xe)] = sVar3;
            if (local_3a0 == puVar27) goto LAB_0002f504;
          }
          local_3a4[(int)(local_39c + iVar6 + -0xe)] = 0;
        } while (local_3a0 != puVar27);
      }
LAB_0002f504:
      ppcVar18 = ppcVar18 + 0x14;
      local_3b0 = local_3b0 + 1;
    } while (param_11 != local_3b0);
    ppcVar35 = local_3c0;
  }
  if (param_6 < 1) {
    local_3c8 = 0;
  }
  else {
    if (param_9 == 0xc) {
      param_6 = (param_6 << 1) / 3;
    }
    else if (param_9 == 0x10) {
      param_6 = param_6 >> 1;
    }
    local_3c8 = FUN_000286a0(param_6);
  }
  psVar17 = local_3a4;
  if (param_11 == 4) {
    if (param_10 < 1 || param_9 != 8) {
      iVar15 = 0xb;
      psVar5 = (short *)0x3;
      local_39c = local_3b4[0x37];
    }
    else {
      iVar15 = 0xb;
      psVar5 = (short *)0xb;
      local_39c = local_3b4[0x37];
    }
  }
  else {
    iVar15 = 3;
    psVar5 = (short *)0x3;
    local_39c = local_3b4[0x54];
  }
  if (ppcVar35 == (char **)0x0) goto LAB_0002fc88;
  local_3ac = param_11 * 0x666;
  local_3c4 = (int *)0x0;
  local_3c0 = apcStack_378;
  local_3a0 = auStack_29c;
  local_3bc = local_3a0 + (int)ppcVar35;
  local_3b0 = -0x80000000;
  local_3cc = (short *)0x80000000;
  local_3b8 = (undefined1 *)0xffffffff;
  local_3d0 = (undefined *)((int)(short)param_11 * (int)param_8);
  do {
    local_3a0 = local_3a0 + 1;
    uVar23 = *local_3a0;
    ppcVar35 = local_3c0;
    psVar37 = (short *)0x0;
    while( true ) {
      ppcVar35 = ppcVar35 + 1;
      *ppcVar35 = (char *)0x0;
      if (0 < param_11) {
        iVar6 = 0;
        pcVar7 = (char *)0x0;
        pcVar29 = local_39c + (int)psVar37;
        do {
          cVar1 = *pcVar29;
          iVar31 = uVar23 + iVar6;
          iVar6 = iVar6 + 0x84;
          pcVar29 = pcVar29 + iVar15;
          pcVar7 = pcVar7 + psVar17[iVar31 + cVar1 + -0xe];
        } while (param_11 * 0x84 != iVar6);
        *ppcVar35 = pcVar7;
      }
      if (psVar5 == (short *)((int)psVar37 + 1)) break;
      psVar37 = (short *)((int)psVar37 + 1);
    }
    local_3a4 = (short *)0x0;
    pcVar7 = (char *)0x80000000;
    psVar13 = (short *)0x0;
    ppcVar35 = local_3c0;
    do {
      ppcVar35 = ppcVar35 + 1;
      psVar2 = psVar13;
      pcVar29 = *ppcVar35;
      if ((int)*ppcVar35 <= (int)pcVar7) {
        psVar2 = local_3a4;
        pcVar29 = pcVar7;
      }
      pcVar7 = pcVar29;
      local_3a4 = psVar2;
      bVar38 = psVar37 != psVar13;
      psVar13 = (short *)((int)psVar13 + 1);
    } while (bVar38);
    local_3a8 = pcVar7;
    sVar3 = FUN_000286a0(uVar23);
    iVar6 = (int)local_3a8 - ((int)(short)local_3ac * (int)sVar3 >> 7);
    if (0 < param_6) {
      sVar3 = sVar3 - (short)local_3c8;
      iVar31 = (int)sVar3 * (int)sVar3 >> 7;
      iVar31 = FUN_00036c28(iVar31 * ((int)(short)local_3ac * (int)(short)*param_5 >> 0xf),
                            iVar31 + 0x40);
      iVar6 = iVar6 - iVar31;
    }
    if ((local_3b0 < iVar6) && ((int)local_3d0 < (int)pcVar7)) {
      if ((char)local_3b4[0x37][(int)local_3a4] < '\x11') {
        local_3c4 = (int *)local_3a4;
        local_3b8 = (undefined1 *)uVar23;
        local_3b0 = iVar6;
        local_3cc = (short *)pcVar7;
      }
    }
  } while (local_3bc != local_3a0);
  if (local_3b8 == (undefined1 *)0xffffffff) goto LAB_0002fc88;
  iVar6 = FUN_00036c28(local_3cc,param_11);
  psVar17 = local_3d4;
  puVar27 = local_3d8;
  *param_5 = iVar6 << 2;
  if (param_9 < 9) {
    if (0 < param_11) {
      pcVar7 = local_39c + (int)local_3c4;
      piVar26 = local_3dc;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + iVar15;
        iVar16 = (int)cVar1 + (int)local_3b8;
        if (iVar16 < 0x10) {
          iVar16 = 0x10;
        }
        if (0x8f < iVar16) {
          iVar16 = 0x90;
        }
        piVar22 = piVar26 + 1;
        *piVar26 = iVar16;
        piVar26 = piVar22;
      } while ((int *)((int)local_3ec + (int)local_3dc) != piVar22);
    }
    *local_3e4 = (short)local_3b8 + -0x10;
    *local_3e8 = (char)local_3c4;
    return 0;
  }
  FUN_00029fa0(local_3f0,local_3d8,local_3d4,local_3e0);
  if ((int)*puVar27 < 1) {
    local_3cc = psVar17;
    puVar36 = (undefined1 *)((int)local_408 + iVar28 + iVar11 + iVar16 + -8);
  }
  else {
    uVar23 = (int)*puVar27 >> 1;
    *local_3d8 = uVar23;
    iVar15 = -(local_3e0 * 2 + 7U & 0xfffffff8);
    local_3cc = (short *)((int)local_408 + iVar15 + iVar28 + iVar11 + iVar16);
    puVar36 = (undefined1 *)((int)local_408 + iVar15 + iVar28 + iVar11 + iVar16 + -8);
    if (0 < local_3e0) {
      puVar8 = (undefined2 *)((int)local_408 + iVar15 + iVar28 + iVar11 + iVar16 + -2);
      psVar17 = local_3d4;
      do {
        psVar5 = psVar17 + 1;
        puVar8 = puVar8 + 1;
        *puVar8 = (short)((int)*psVar17 >> (uVar23 & 0xff));
        psVar17 = psVar5;
        puVar36 = (undefined1 *)((int)local_408 + iVar15 + iVar28 + iVar11 + iVar16 + -8);
      } while (local_3d4 + local_3e0 != psVar5);
    }
  }
  if (param_9 == 0xc) {
    local_3a0 = (uint *)((short)local_3b8 * 3 >> 1);
LAB_0002fd5a:
    local_3d8 = (uint *)(param_9 << 1);
    local_3c8 = param_9 * 0x12 + -1;
LAB_0002fd72:
    if ((int)local_3c8 < (int)local_3a0) {
      local_3a0 = (uint *)local_3c8;
    }
    else if ((int)local_3a0 < (int)local_3d8) {
      local_3a0 = local_3d8;
    }
  }
  else {
    if (param_9 == 0x10) {
      local_3a0 = (uint *)((int)local_3b8 << 1);
      goto LAB_0002fd5a;
    }
    local_3a0 = (uint *)((short)local_3b8 * 3);
    local_3c8 = param_9 * 0x12 + -1;
    local_3d8 = (uint *)(param_9 * 2);
    if (param_9 * 2 <= (int)local_3c8) goto LAB_0002fd72;
    if ((int)local_3d8 < (int)local_3a0) {
      local_3a0 = local_3d8;
    }
    else if ((int)local_3a0 < (int)local_3c8) {
      local_3a0 = (uint *)local_3c8;
    }
  }
  local_3f8 = param_9 * 0x12;
  local_3ac = (int)local_3a0 + -2;
  if ((int)local_3a0 + -2 < (int)local_3d8) {
    local_3ac = (int)local_3d8;
  }
  local_3e0 = (int)local_3a0 + 2;
  if ((int)local_3c8 <= (int)local_3a0 + 2) {
    local_3e0 = local_3c8;
  }
  if (param_11 < 1) {
LAB_0002f8d4:
    local_3a8 = (char *)(param_9 * 5);
    local_3a4 = local_3cc + param_9 * 0x14;
    iVar15 = param_11 * -0x1e0;
    local_3ec = puVar36 + param_11 * -0xf0 + 8;
    ppcVar35 = (char **)(puVar36 + param_11 * -0x1e0 + 8);
    if (0 < param_11) {
      local_3d4 = (short *)0xc;
      local_39c = (undefined *)0xc;
      local_3d0 = local_3b4[0x48];
      puVar20 = local_3b4[0x28];
      goto LAB_0002f91c;
    }
    local_408[3] = (undefined1 *)((int)local_408 + iVar28 + iVar11 + iVar16 + -8);
    local_3cc = (short *)FUN_00036c28(0x666,local_3a0);
    iVar16 = FUN_0002ff04(local_3a4,local_3a4,(int)local_3a8 * param_11,param_12);
    local_3c4 = (int *)(iVar16 + 1);
    if (local_3e0 < local_3ac) {
      local_3a8._0_1_ = 0;
      goto LAB_0002fdc0;
    }
    local_3d4 = (short *)0xc;
    local_39c = (undefined *)0xc;
    local_3d0 = local_3b4[0x48];
LAB_0002fb0e:
    puVar36 = local_3ec;
    bVar38 = false;
    iVar16 = (int)local_39c * 0x14;
    local_3a8 = (char *)0x0;
    local_3c0 = (char **)0x0;
    piVar26 = (int *)*local_3f0;
    local_3a4 = (short *)0x80000000;
    do {
      if (0 < (int)local_39c) {
        iVar11 = 0;
        do {
          piVar26 = local_3c4;
          if (param_11 < 1) {
            iVar28 = 0;
          }
          else {
            iVar6 = 0;
            iVar28 = 0;
            iVar15 = (iVar11 * 5 + (int)local_3c0) * 4;
            do {
              iVar28 = iVar28 + 1;
              piVar22 = (int *)((int)ppcVar35 + iVar15);
              piVar21 = (int *)(puVar36 + iVar15);
              iVar15 = iVar15 + iVar16;
              iVar6 = iVar6 + *piVar22;
              piVar26 = (int *)((int)piVar26 + *piVar21);
            } while (param_11 != iVar28);
            if (iVar6 < 1) {
              iVar28 = 0;
            }
            else {
              local_3bc = (uint *)(LZCOUNT(((uint)piVar26 ^ (int)piVar26 >> 0x1f) -
                                           ((int)piVar26 >> 0x1f)) - 1);
              local_3b8 = (undefined1 *)((int)piVar26 << ((uint)local_3bc & 0xff));
              local_3b0 = LZCOUNT(iVar6);
              iVar6 = iVar6 << (local_3b0 - 1U & 0xff);
              sVar3 = FUN_00036c28(0x1fffffff,(int)local_3b8 >> 0x10);
              iVar15 = (local_3b0 + 0x1c) - (int)local_3bc;
              iVar28 = (int)((ulonglong)((longlong)iVar6 * (longlong)sVar3) >> 0x10);
              uVar23 = iVar15 - 0xe;
              iVar28 = (int)((uint6)((int6)(iVar6 + (int)((ulonglong)
                                                          ((longlong)(int)local_3b8 *
                                                          (longlong)iVar28) >> 0x20) * -8) *
                                     (int6)sVar3 + (int6)iVar28 * 0x10000) >> 0x10);
              if ((int)uVar23 < 0) {
                uVar23 = 0xe - iVar15;
                iVar6 = -0x80000000 >> (uVar23 & 0xff);
                iVar15 = 0x7fffffff >> (uVar23 & 0xff);
                if (iVar15 < iVar6) {
                  if (iVar6 < iVar28) {
                    iVar28 = iVar6;
                  }
                  else if (iVar28 < iVar15) {
                    iVar28 = iVar15;
                  }
                }
                else if (iVar15 < iVar28) {
                  iVar28 = iVar15;
                }
                else if (iVar28 < iVar6) {
                  iVar28 = iVar6;
                }
                iVar28 = iVar28 << (uVar23 & 0xff);
              }
              else if ((int)uVar23 < 0x20) {
                iVar28 = iVar28 >> (uVar23 & 0xff);
              }
              else {
                iVar28 = 0;
              }
              iVar28 = (int)((ulonglong)
                             ((longlong)iVar28 *
                             (longlong)(short)(0x7fff - (short)iVar11 * (short)local_3cc)) >> 0x10);
            }
          }
          if ((int)local_3a4 < iVar28) {
            if ((char)local_3b4[0x5a][iVar11] + local_3ac <= (int)local_3c8) {
              local_3a0 = (uint *)local_3ac;
              local_3a4 = (short *)iVar28;
            }
            if ((char)local_3b4[0x5a][iVar11] + local_3ac <= (int)local_3c8) {
              local_3a8 = (char *)iVar11;
            }
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)local_39c);
        bVar38 = true;
      }
      local_3c0 = (char **)((int)local_3c0 + 1);
      local_3ac = local_3ac + 1;
    } while (local_3ac <= local_3e0);
    if (bVar38) {
      *local_3f0 = (uint)piVar26;
    }
    if (param_11 < 1) goto LAB_0002fdc0;
  }
  else {
    piVar26 = local_3dc;
    pcVar7 = (char *)((int)local_3c4 + (int)local_3b4[0x37]);
    do {
      piVar22 = piVar26 + 1;
      *piVar26 = (short)*pcVar7 * 2 + (int)local_3a0;
      piVar26 = piVar22;
      pcVar7 = pcVar7 + 0xb;
    } while ((int *)((int)local_3ec + (int)local_3dc) != piVar22);
    if (param_11 != 4) goto LAB_0002f8d4;
    local_3a4 = local_3cc + param_9 * 0x14;
    local_3d4 = (short *)0x22;
    local_3d0 = local_3b4[0x5a];
    local_39c = (undefined *)(int)(char)local_3b4[0x5f][param_10];
    puVar20 = local_3b4[0x40] + param_10 * 8;
    iVar15 = (int)local_39c * -0xa0;
    local_3ec = puVar36 + (int)local_39c * -0x50 + 8;
    ppcVar35 = (char **)(puVar36 + (int)local_39c * -0xa0 + 8);
LAB_0002f91c:
    local_3a8 = (char *)(param_9 * 5);
    pcVar7 = puVar20 + 1;
    pcVar29 = local_3d0 + (int)local_39c;
    local_3b0 = 0;
    local_3b8 = (undefined1 *)0x0;
    local_3c0 = (char **)0x0;
    local_3bc = (uint *)(param_9 * 10);
    local_3f4 = (undefined1 *)((int)ppcVar35 + 0x10);
    piVar26 = &local_2f0;
    psVar17 = local_3a4;
    local_408[0] = pcVar29;
    local_408[1] = (char *)ppcVar35;
    local_408[2] = pcVar7;
    local_408[3] = (undefined1 *)((int)local_408 + iVar28 + iVar11 + iVar16 + -8);
    do {
      pcVar9 = local_3a8;
      iVar28 = (int)*pcVar7;
      cVar1 = pcVar7[-1];
      iVar16 = local_3ac + iVar28;
      iVar11 = (iVar28 - cVar1) + 1;
      local_3c4 = piVar26;
      *(int *)(puVar36 + iVar15) = iVar11;
      celt_pitch_xcorr_neon(psVar17,psVar17 + -iVar16,piVar26,pcVar9);
      piVar26 = local_3c4;
      if (cVar1 <= iVar28) {
        piVar21 = &iStack_34c;
        piVar22 = local_3c4 + iVar11;
        do {
          piVar22 = piVar22 + -1;
          piVar21 = piVar21 + 1;
          *piVar21 = *piVar22;
        } while (local_3c4 != piVar22);
      }
      cVar1 = pcVar7[-1];
      if (0 < (int)local_39c) {
        piVar22 = (int *)(local_3f4 + local_3b0 * 0x14);
        pcVar9 = local_3d0 + (int)local_3b8;
        do {
          pcVar25 = pcVar9 + 1;
          piVar21 = piVar22 + -5;
          piVar14 = local_348 + ((int)*pcVar9 - (int)cVar1);
          do {
            piVar21 = piVar21 + 1;
            *piVar21 = *piVar14;
            piVar14 = piVar14 + 1;
          } while (piVar22 != piVar21);
          piVar22 = piVar22 + 5;
          pcVar9 = pcVar25;
        } while (pcVar29 != pcVar25);
      }
      pcVar7 = pcVar7 + 2;
      psVar17 = (short *)((int)psVar17 + (int)local_3bc);
      local_3b8 = (undefined1 *)((int)local_3b8 + (int)local_3d4);
      pcVar29 = pcVar29 + (int)local_3d4;
      local_3c0 = (char **)((int)local_3c0 + 1);
      local_3b0 = local_3b0 + (int)local_39c;
    } while ((int)local_3c0 < param_11);
    iVar16 = 0;
    iVar11 = 0;
    local_3b0 = 0;
    local_3b8 = local_3ec + 0x10;
    local_3c0 = (char **)local_408[1];
    pcVar7 = local_408[2];
    pcVar29 = local_408[0];
    do {
      psVar17 = local_3a4 + -(pcVar7[-1] + local_3ac);
      iVar28 = FUN_0002ff04(psVar17,psVar17,local_3a8,param_12);
      cVar1 = pcVar7[-1];
      iVar15 = (int)*pcVar7 - (int)cVar1;
      *piVar26 = iVar28;
      if (0 < iVar15) {
        psVar5 = (short *)((int)psVar17 + (int)local_3bc);
        psVar37 = psVar17 + -iVar15;
        piVar22 = aiStack_2ec;
        do {
          psVar17 = psVar17 + -1;
          psVar5 = psVar5 + -1;
          iVar28 = SignedSaturate((iVar28 - (int)*psVar5 * (int)*psVar5) +
                                  (int)*psVar17 * (int)*psVar17,0x20);
          SignedDoesSaturate(iVar28,0x20);
          *piVar22 = iVar28;
          piVar22 = piVar22 + 1;
        } while (psVar37 != psVar17);
      }
      if (0 < (int)local_39c) {
        piVar22 = (int *)(local_3b8 + iVar16 * 0x14);
        pcVar9 = local_3d0 + iVar11;
        do {
          pcVar25 = pcVar9 + 1;
          piVar21 = piVar22 + -5;
          piVar14 = piVar26 + ((int)*pcVar9 - (int)cVar1);
          do {
            piVar21 = piVar21 + 1;
            *piVar21 = *piVar14;
            piVar14 = piVar14 + 1;
          } while (piVar22 != piVar21);
          piVar22 = piVar22 + 5;
          pcVar9 = pcVar25;
        } while (pcVar29 != pcVar25);
      }
      pcVar7 = pcVar7 + 2;
      local_3a4 = (short *)((int)local_3a4 + (int)local_3bc);
      local_3b0 = local_3b0 + 1;
      pcVar29 = pcVar29 + (int)local_3d4;
      iVar11 = iVar11 + (int)local_3d4;
      iVar16 = iVar16 + (int)local_39c;
    } while (local_3b0 < param_11);
    uVar10 = FUN_00036c28(0x666,local_3a0);
    ppcVar35 = local_3c0;
    psVar17 = local_3cc + param_9 * 0x14;
    local_3cc = (short *)uVar10;
    iVar16 = FUN_0002ff04(psVar17,psVar17,(int)local_3a8 * param_11,param_12);
    local_3c4 = (int *)(iVar16 + 1);
    if (local_3ac <= local_3e0) goto LAB_0002fb0e;
    local_3a8._0_1_ = 0;
    local_3a8 = (char *)0x0;
  }
  pcVar7 = local_3d0 + (int)local_3a8;
  iVar16 = 0;
  local_3dc = local_3dc + -1;
  do {
    iVar11 = (int)*pcVar7 + (int)local_3a0;
    if (local_3f8 < (int)local_3d8) {
      puVar27 = local_3d8;
      if ((iVar11 <= (int)local_3d8) && (puVar27 = (uint *)iVar11, iVar11 < local_3f8)) {
        puVar27 = (uint *)local_3f8;
      }
    }
    else {
      puVar27 = (uint *)local_3f8;
      if ((iVar11 <= local_3f8) && (puVar27 = (uint *)iVar11, iVar11 < (int)local_3d8)) {
        puVar27 = local_3d8;
      }
    }
    iVar16 = iVar16 + 1;
    local_3dc = local_3dc + 1;
    *local_3dc = (int)puVar27;
    pcVar7 = pcVar7 + (int)local_3d4;
  } while (iVar16 < param_11);
LAB_0002fdc0:
  *local_3e4 = (short)local_3a0 - (short)local_3d8;
  *local_3e8 = local_3a8._0_1_;
  return 0;
}
