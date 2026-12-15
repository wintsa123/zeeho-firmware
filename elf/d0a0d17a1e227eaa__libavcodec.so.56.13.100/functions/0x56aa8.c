// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ABS、NAN、memset、log2f、VectorSignedToFloat，操作全局量 LAB_000571e0、LAB_00056dbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00056aa8
// 地址：0x56aa8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00056aa8(float param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  undefined1 uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float *pfVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  byte *pbVar19;
  int iVar20;
  bool bVar21;
  uint in_fpscr;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 uStack00000198;
  int local_e968;
  int local_e964;
  code *local_e960;
  uint local_e954;
  int local_e948;
  int local_e944;
  int *local_e940;
  float *local_e93c;
  int local_e934;
  uint local_e92c;
  int local_e91c;
  int local_e918;
  undefined1 *local_e914;
  undefined1 *local_e908;
  int local_e8ec;
  float afStack_e8dc [121];
  float local_e6f8 [244];
  undefined4 auStack_e328 [14519];

  pfVar10 = (float *)(param_4 + 0x14c0);
  iVar16 = 0;
  fVar31 = 0.0;
  fVar23 = 3.4028235e+38;
  pfVar5 = pfVar10;
  fVar32 = fVar31;
  do {
    fVar24 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar26 = ABS(fVar24);
    uVar27 = in_fpscr & 0xfffffff;
    uVar28 = uVar27 | (uint)(fVar26 < 0.0) << 0x1f | (uint)(fVar26 == 0.0) << 0x1e;
    in_fpscr = uVar28 | (uint)NAN(fVar26) << 0x1c;
    bVar1 = (byte)(uVar28 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar32 = fVar32 + fVar24 * fVar24;
      iVar16 = iVar16 + 1;
      if (fVar26 < fVar23) {
        fVar23 = fVar26;
      }
      in_fpscr = uVar27;
      if (fVar31 <= fVar26) {
        fVar31 = fVar26;
      }
    }
  } while ((float *)(param_4 + 0x24c0) != pfVar5);
  if (iVar16 == 0) {
    memset((void *)(param_4 + 0x1224),0,0x200);
    memset((void *)(param_4 + 0x1424),1,0x80);
    return;
  }
  fVar23 = log2f(fVar23);
  uVar27 = (uint)(((fVar23 * 4.0 - 69.0) + 140.0) - 36.0);
  if ((uVar27 & 0xffffff00) != 0) {
    uVar27 = (int)-uVar27 >> 0x1f;
  }
  uVar27 = uVar27 & 0xff;
  fVar23 = log2f(fVar31);
  uVar28 = (uint)((fVar23 * 4.0 + 6.0 + 140.0) - 36.0);
  if ((uVar28 & 0xffffff00) != 0) {
    uVar28 = (int)-uVar28 >> 0x1f;
  }
  uVar28 = uVar28 & 0xff;
  uVar29 = uVar28;
  local_e92c = uVar27;
  if (0x3c < (int)(uVar28 - uVar27)) {
    fVar23 = (float)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
    fVar23 = log2f(SQRT(fVar32 / fVar23));
    uVar29 = (uint)(((fVar23 * 4.0 - 31.0) + 140.0) - 36.0);
    if ((uVar29 & 0xffffff00) != 0) {
      uVar29 = (int)-uVar29 >> 0x1f;
    }
    local_e92c = (uVar29 & 0xff) - 0x1e;
    uVar29 = (uVar29 & 0xff) + 0x1e;
    if ((int)local_e92c < (int)uVar27) {
      uVar29 = (uVar27 - local_e92c) + uVar29;
      local_e92c = uVar27;
    }
    else if (uVar28 < uVar29) {
      local_e92c = local_e92c - (uVar29 - uVar28);
      uVar29 = uVar28;
    }
  }
  pfVar5 = local_e6f8;
  do {
    *pfVar5 = 0.0;
    pfVar7 = pfVar5 + 2;
    pfVar5[1] = -NAN;
    pfVar5 = pfVar7;
  } while (local_e6f8 + 0x7a != pfVar7);
  puVar6 = auStack_e328;
  do {
    puVar14 = puVar6 + -0x7a;
    do {
      *puVar14 = 0x7f800000;
      puVar11 = puVar14 + 2;
      puVar14[1] = 0xfffffffe;
      puVar14 = puVar11;
    } while (puVar6 != puVar11);
    puVar6 = puVar6 + 0x7a;
  } while (&uStack00000198 != puVar6);
  pfVar12 = (float *)(param_3 + 0x2c0);
  pfVar5 = pfVar12;
  pfVar7 = pfVar10;
  do {
    fVar23 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    *pfVar5 = SQRT(ABS(fVar23) * SQRT(ABS(fVar23)));
    pfVar5 = pfVar5 + 1;
  } while ((float *)(param_4 + 0x24c0) != pfVar7);
  iVar16 = *(int *)(param_4 + 0x58);
  if (iVar16 < 1) {
    local_e91c = 0;
  }
  else {
    local_e968 = *(int *)(param_4 + 0x54);
    fVar23 = (float)(uVar29 - local_e92c);
    local_e91c = 1;
    local_e8ec = 0;
    do {
      iVar18 = local_e91c;
      local_e918 = local_e8ec << 7;
      if (0 < local_e968) {
        local_e944 = local_e8ec * 0x10;
        iVar20 = *(int *)(param_4 + 0x50);
        local_e914 = (undefined1 *)(param_4 + local_e944 + 0x1424);
        iVar16 = local_e944 - local_e91c;
        local_e93c = afStack_e8dc + local_e91c * 0x7a + -1;
        iVar13 = param_4 + local_e8ec;
        local_e948 = 0;
        local_e940 = (int *)(param_4 + (local_e944 + 0x489) * 4);
        local_e908 = local_e914;
        do {
          uVar27 = (uint)*(byte *)(iVar13 + 0x14);
          pfVar5 = pfVar10 + local_e918;
          afStack_e8dc[local_e91c] = (float)(iVar16 + local_e91c);
          if (uVar27 == 0) {
            pbVar19 = (byte *)((local_e91c - iVar18) + iVar20);
LAB_000571e0:
            if (0 < (int)fVar23) {
              fVar32 = 0.0;
              pfVar5 = local_e93c + 0x7a;
              do {
                pfVar5[1] = fVar32;
                fVar32 = (float)((int)fVar32 + 1);
                *pfVar5 = pfVar5[-0x7a] + 1.0;
                pfVar5 = pfVar5 + 2;
              } while (fVar32 != fVar23);
            }
            uVar9 = 1;
          }
          else {
            fVar31 = 0.0;
            fVar32 = 2.1474836e+09;
            bVar21 = false;
            pbVar19 = (byte *)(iVar20 + local_e948);
            uVar28 = 0;
            iVar4 = *(int *)(param_3 + 0xd8) + *(int *)(param_3 + 0x104) * 0xa04 + local_e944 * 0x14
            ;
            do {
              while( true ) {
                fVar24 = *(float *)(iVar4 + 8);
                in_fpscr = in_fpscr & 0xfffffff;
                uVar29 = in_fpscr | (uint)(*(float *)(iVar4 + 4) == fVar24) << 0x1e;
                uVar22 = uVar29 | (uint)(fVar24 <= *(float *)(iVar4 + 4)) << 0x1d;
                if ((!(bool)((byte)(uVar22 >> 0x1d) & 1) || SUB41(uVar29 >> 0x1e,0)) ||
                   (uVar22 = in_fpscr, fVar24 == 0.0)) break;
                local_e914[uVar28 * 0x10] = 0;
                if (*pbVar19 != 0) {
                  pfVar7 = pfVar5 + uVar28 * 0x80;
                  do {
                    fVar24 = *pfVar7;
                    pfVar7 = pfVar7 + 1;
                    fVar24 = ABS(fVar24);
                    uVar29 = in_fpscr | (uint)(fVar24 < 0.0) << 0x1f | (uint)(fVar24 == 0.0) << 0x1e
                    ;
                    uVar22 = uVar29 | (uint)NAN(fVar24) << 0x1c;
                    bVar1 = (byte)(uVar29 >> 0x18);
                    if ((!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) &&
                       (uVar22 = in_fpscr, fVar24 < fVar32)) {
                      fVar32 = fVar24;
                    }
                    in_fpscr = uVar22 & 0xfffffff;
                    if (fVar31 <= fVar24) {
                      fVar31 = fVar24;
                    }
                  } while (pfVar5 + (uint)*pbVar19 + uVar28 * 0x80 != pfVar7);
                }
                uVar28 = uVar28 + 1;
                iVar4 = iVar4 + 0x140;
                bVar21 = true;
                if (uVar28 == uVar27) goto LAB_00056dbc;
              }
              in_fpscr = uVar22;
              iVar3 = uVar28 * 0x10;
              uVar28 = uVar28 + 1;
              iVar4 = iVar4 + 0x140;
              local_e914[iVar3] = 1;
            } while (uVar28 != uVar27);
LAB_00056dbc:
            if (!bVar21) goto LAB_000571e0;
            fVar24 = log2f(fVar32);
            fVar32 = 0.0;
            uVar28 = (uint)(((fVar24 * 4.0 - 69.0) + 140.0) - 36.0);
            if ((uVar28 & 0xffffff00) != 0) {
              uVar28 = (int)-uVar28 >> 0x1f;
            }
            fVar31 = log2f(fVar31);
            uVar22 = (uint)*pbVar19;
            uVar29 = (uint)((fVar31 * 4.0 + 6.0 + 140.0) - 36.0);
            bVar21 = (uVar29 & 0xffffff00) != 0;
            local_e954 = (uVar28 & 0xff) - local_e92c;
            if (bVar21) {
              uVar29 = -uVar29;
            }
            iVar4 = 0;
            if (bVar21) {
              uVar29 = (int)uVar29 >> 0x1f;
            }
            uVar28 = (uVar29 & 0xff) - local_e92c;
            if (0x3b < (int)local_e954) {
              local_e954 = 0x3c;
            }
            local_e954 = local_e954 & ~((int)local_e954 >> 0x1f);
            if (0x3c < (int)uVar28) {
              uVar28 = 0x3d;
            }
            uVar28 = uVar28 & ~((int)uVar28 >> 0x1f);
            pfVar7 = pfVar12 + local_e918 + uVar22;
            do {
              pfVar8 = pfVar7 + -uVar22;
              if (uVar22 != 0) {
                do {
                  fVar31 = *pfVar8;
                  pfVar8 = pfVar8 + 1;
                  uVar29 = in_fpscr & 0xfffffff | (uint)(fVar32 < fVar31) << 0x1f |
                           (uint)(fVar32 == fVar31) << 0x1e;
                  in_fpscr = uVar29 | (uint)(NAN(fVar32) || NAN(fVar31)) << 0x1c;
                  bVar1 = (byte)(uVar29 >> 0x18);
                  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                    fVar32 = fVar31;
                  }
                } while (pfVar7 != pfVar8);
              }
              iVar4 = iVar4 + 0x80;
              pfVar7 = pfVar7 + 0x80;
            } while (uVar27 * 0x80 != iVar4);
            if ((int)local_e954 < (int)uVar28) {
              pfVar7 = local_e6f8 + (local_e91c * 0x3d + local_e954) * 2 + 1;
              do {
                local_e964 = (int)(SQRT(*(float *)(&DAT_00a5a800 + (0x130 - *local_e940) * 4) *
                                        SQRT(*(float *)(&DAT_00a5a800 + (0x130 - *local_e940) * 4)))
                                   * fVar32 + 0.4054);
                if (local_e964 == 0) {
                  local_e960 = (code *)&LAB_00054a20_1;
                }
                else if (local_e964 == 1) {
                  local_e960 = FUN_00057cfc + 1;
                }
                else if (local_e964 == 2) {
                  local_e960 = FUN_00058358 + 1;
                  local_e964 = 3;
                }
                else if (local_e964 < 5) {
                  local_e960 = FUN_00058060 + 1;
                  local_e964 = 5;
                }
                else if (local_e964 < 8) {
                  local_e960 = FUN_000587c0 + 1;
                  local_e964 = 7;
                }
                else if (local_e964 < 0xd) {
                  local_e960 = FUN_000587c0 + 1;
                  local_e964 = 9;
                }
                else {
                  local_e960 = FUN_00058ce0 + 1;
                  local_e964 = 0xb;
                }
                fVar31 = 0.0;
                if (*(char *)(iVar13 + 0x14) != '\0') {
                  iVar3 = 0;
                  iVar4 = local_e944;
                  pfVar8 = pfVar12 + local_e918;
                  pfVar17 = pfVar5;
                  while( true ) {
                    iVar3 = iVar3 + 1;
                    iVar2 = iVar4 * 0x14;
                    iVar4 = iVar4 + 0x10;
                    fVar24 = (float)(*local_e960)(param_1 / *(float *)(iVar2 + *(int *)(param_3 +
                                                                                       0x104) *
                                                                               0xa04 + *(int *)(
                                                  param_3 + 0xd8) + 8),0x7f800000,param_3,0,pfVar17,
                                                  pfVar8,*(undefined1 *)(iVar20 + local_e948),
                                                  local_e954 + local_e92c,local_e964,0);
                    fVar31 = fVar31 + fVar24;
                    if ((int)(uint)*(byte *)(iVar13 + 0x14) <= iVar3) break;
                    iVar20 = *(int *)(param_4 + 0x50);
                    pfVar8 = pfVar8 + 0x80;
                    pfVar17 = pfVar17 + 0x80;
                  }
                  iVar20 = *(int *)(param_4 + 0x50);
                }
                if (0 < (int)fVar23) {
                  fVar24 = 0.0;
                  pbVar19 = &DAT_003f1fdd + local_e954;
                  pfVar8 = local_e93c;
                  do {
                    fVar25 = *pfVar8;
                    pfVar8 = pfVar8 + 2;
                    pbVar19 = pbVar19 + -1;
                    fVar26 = pfVar7[-1];
                    fVar30 = (float)VectorSignedToFloat((uint)*pbVar19,(byte)(in_fpscr >> 0x16) & 3)
                    ;
                    fVar30 = fVar31 + fVar25 + fVar30;
                    uVar27 = in_fpscr & 0xfffffff | (uint)(fVar26 < fVar30) << 0x1f |
                             (uint)(fVar26 == fVar30) << 0x1e;
                    in_fpscr = uVar27 | (uint)(NAN(fVar26) || NAN(fVar30)) << 0x1c;
                    bVar1 = (byte)(uVar27 >> 0x18);
                    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                      *pfVar7 = fVar24;
                      pfVar7[-1] = fVar30;
                    }
                    fVar24 = (float)((int)fVar24 + 1);
                  } while (fVar24 != fVar23);
                }
                pfVar7 = pfVar7 + 2;
                local_e954 = local_e954 + 1;
              } while (uVar28 != local_e954);
              pbVar19 = (byte *)(iVar20 + local_e948);
              local_e968 = *(int *)(param_4 + 0x54);
              uVar9 = 0;
            }
            else {
              uVar9 = 0;
            }
          }
          local_e93c = local_e93c + 0x7a;
          local_e91c = local_e91c + 1;
          *local_e908 = uVar9;
          local_e914 = local_e914 + 1;
          local_e918 = local_e918 + (uint)*pbVar19;
          local_e940 = local_e940 + 1;
          local_e948 = local_e948 + 1;
          local_e944 = local_e944 + 1;
          local_e908 = local_e908 + 1;
        } while (local_e948 < local_e968);
        iVar16 = *(int *)(param_4 + 0x58);
      }
      local_e934 = param_4 + local_e8ec;
      local_e8ec = local_e8ec + (uint)*(byte *)(local_e934 + 0x14);
    } while (local_e8ec < iVar16);
    local_e91c = local_e91c + -1;
  }
  fVar32 = 0.0;
  pfVar5 = local_e6f8 + local_e91c * 0x7a;
  fVar23 = 1.4013e-45;
  fVar31 = *pfVar5;
  do {
    pfVar5 = pfVar5 + 2;
    if (*pfVar5 < fVar31) {
      fVar31 = *pfVar5;
      fVar32 = fVar23;
    }
    fVar23 = (float)((int)fVar23 + 1);
  } while (fVar23 != 8.54792e-44);
  if (local_e91c != 0) {
    pfVar5 = afStack_e8dc + local_e91c + 1;
    do {
      iVar18 = local_e91c * 0x3d;
      pfVar5 = pfVar5 + -1;
      local_e91c = local_e91c + -1;
      *(uint *)(param_4 + ((int)*pfVar5 + 0x488) * 4 + 4) = (int)fVar32 + local_e92c;
      fVar32 = local_e6f8[(iVar18 + (int)fVar32) * 2 + 1];
    } while (local_e91c != 0);
  }
  if ((0 < iVar16) && (iVar18 = *(int *)(param_4 + 0x54), 0 < iVar18)) {
    iVar13 = 0;
    do {
      bVar1 = *(byte *)(param_4 + iVar13 + 0x14);
      if (1 < bVar1) {
        puVar6 = (undefined4 *)(param_4 + iVar13 * 0x40 + 0x1220);
        puVar14 = (undefined4 *)(param_4 + iVar13 * 0x40 + 0x1260);
        do {
          puVar6 = puVar6 + 1;
          uVar15 = *puVar6;
          puVar14[1] = uVar15;
          if ((bVar1 != 2) && (puVar14[0x11] = uVar15, bVar1 != 3)) {
            uVar15 = *puVar6;
            puVar14[0x21] = uVar15;
            if ((bVar1 != 4) && (puVar14[0x31] = uVar15, bVar1 != 5)) {
              uVar15 = *puVar6;
              puVar14[0x41] = uVar15;
              if ((bVar1 != 6) && (puVar14[0x51] = uVar15, bVar1 != 7)) {
                uVar15 = *puVar6;
                puVar14[0x61] = uVar15;
                if (bVar1 != 8) {
                  puVar14[0x71] = uVar15;
                }
              }
            }
          }
          puVar14 = puVar14 + 1;
        } while ((undefined4 *)(param_4 + 0x1220 + (iVar18 + iVar13 * 0x10) * 4) != puVar6);
      }
      iVar13 = iVar13 + (uint)*(byte *)(param_4 + iVar13 + 0x14);
    } while (iVar13 < iVar16);
  }
  return;
}
