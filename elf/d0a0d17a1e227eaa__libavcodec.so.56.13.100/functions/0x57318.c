// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorSignedToFloat、memset、ABS、pow、SQRT，操作全局量 LAB_0005734c、LAB_00057952，根据条件分支处理，包含循环遍历。
// 名称：FUN_00057318
// 地址：0x57318
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00057318(float param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  uint extraout_r2;
  int iVar9;
  float *pfVar10;
  int *__s;
  undefined4 *puVar11;
  uint extraout_r3;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  void *__s_00;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint in_fpscr;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  float __x;
  float fVar32;
  double dVar33;
  double dVar34;
  float *local_4d8;
  float *local_4d4;
  int local_4d0;
  uint local_4c8;
  byte *local_4c0;
  int local_4bc;
  uint local_4b4;
  uint local_4b0;
  uint local_4ac;
  float *local_4a8;
  uint local_4a0;
  float *local_49c;
  undefined1 *local_48c;
  int local_484;
  float *local_480;
  int local_470;
  float afStack_468 [128];
  float afStack_268 [129];

  iVar13 = *(int *)(param_4 + 0x58);
  if (iVar13 < 2) {
    fVar28 = 147.84 / param_1;
    if (iVar13 != 1) goto LAB_0005734c;
    fVar23 = 0.0;
    iVar21 = 0;
    pfVar4 = (float *)(param_4 + 0x14c0);
    iVar20 = 0;
    iVar18 = 0;
    iVar16 = 0;
    iVar7 = 0;
    do {
      fVar26 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      uVar6 = (uint)*(byte *)(*(int *)(param_4 + 0x50) + iVar21);
      in_fpscr = in_fpscr & 0xfffffff;
      if ((int)uVar6 <= iVar16 - iVar7) {
        iVar21 = iVar21 + 1;
        iVar7 = iVar7 + uVar6;
      }
      if (fVar26 != 0.0) {
        fVar23 = fVar23 + fVar26 * fVar26;
        iVar20 = iVar21;
        iVar18 = iVar16;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 != 0x400);
    iVar18 = iVar18 + 1;
    fVar26 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
    fVar23 = fVar23 / fVar26;
    if (fVar23 == 0.0) goto LAB_00057952;
  }
  else {
    fVar28 = 85.8 / param_1;
LAB_0005734c:
    iVar21 = 0;
    fVar23 = 0.0;
    iVar20 = 0;
    iVar18 = 0;
    do {
      iVar7 = 0;
      pfVar4 = (float *)(param_4 + 0x14c0 + iVar21);
      iVar9 = 0;
      iVar16 = 0;
      do {
        fVar26 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        uVar6 = (uint)*(byte *)(*(int *)(param_4 + 0x50) + iVar7);
        in_fpscr = in_fpscr & 0xfffffff;
        if ((int)uVar6 <= iVar9 - iVar16) {
          iVar16 = iVar16 + uVar6;
          iVar7 = iVar7 + 1;
        }
        if (fVar26 != 0.0) {
          fVar23 = fVar23 + fVar26 * fVar26;
          if (iVar18 < iVar9) {
            iVar18 = iVar9;
          }
          if (iVar20 < iVar7) {
            iVar20 = iVar7;
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0x80);
      iVar21 = iVar21 + 0x200;
    } while (iVar21 != 0x1000);
    iVar18 = iVar18 + 1;
    fVar26 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
    fVar23 = fVar23 / fVar26;
    if (fVar23 == 0.0) {
LAB_00057952:
      puVar11 = (undefined4 *)(param_4 + 0x1220);
      do {
        puVar11 = puVar11 + 1;
        *puVar11 = 0x8c;
      } while ((undefined4 *)(param_4 + 0x1420) != puVar11);
      return;
    }
    if (iVar13 < 1) goto LAB_0005756c;
  }
  local_49c = (float *)(param_4 + 0x14c0);
  local_4d0 = *(int *)(param_4 + 0x54);
  local_4c0 = (byte *)0x0;
  do {
    if (local_4d0 < 1) {
      local_4c8 = (uint)*(byte *)(param_4 + (int)local_4c0 + 0x14);
    }
    else {
      iVar21 = 0;
      local_4c8 = (uint)*(byte *)(param_4 + (int)local_4c0 + 0x14);
      local_4d8 = afStack_468 + (int)local_4c0 * 0x10;
      pfVar4 = afStack_268 + (int)local_4c0 * 0x10;
      iVar13 = (int)local_4c0 << 7;
      do {
        fVar26 = 0.0;
        iVar16 = *(int *)(param_4 + 0x50);
        __s_00 = (void *)((int)local_49c + iVar13 * 4);
        *pfVar4 = 0.0;
        bVar1 = *(byte *)(iVar16 + iVar21);
        uVar6 = (uint)bVar1;
        iVar16 = iVar13 + uVar6;
        if (iVar20 < iVar21) {
          if (local_4c8 != 0) {
            iVar13 = 0;
            do {
              iVar13 = iVar13 + 1;
              memset(__s_00,0,(int)(short)(ushort)bVar1 << 2);
              local_4c8 = (uint)*(byte *)(param_4 + (int)local_4c0 + 0x14);
              __s_00 = (void *)((int)__s_00 + 0x200);
            } while (iVar13 < (int)local_4c8);
            local_4d0 = *(int *)(param_4 + 0x54);
          }
        }
        else {
          iVar7 = iVar13;
          if (local_4c8 == 0) {
            fVar26 = 0.0;
            iVar9 = *(int *)(param_4 + 0x58);
          }
          else {
            fVar22 = -1.0;
            iVar9 = *(int *)(param_4 + 0x58);
            pfVar8 = (float *)((int)__s_00 + uVar6 * 4);
            iVar14 = 0;
            do {
              if (uVar6 != 0) {
                fVar27 = *pfVar4;
                if (iVar9 == 1) {
                  pfVar10 = (float *)((int)__s_00 + iVar14 * 4);
                  uVar19 = 0;
                  do {
                    fVar29 = *pfVar10;
                    pfVar10 = pfVar10 + 1;
                    fVar24 = fVar29 * fVar29;
                    in_fpscr = in_fpscr & 0xfffffff;
                    if (fVar27 <= ABS(fVar29)) {
                      fVar27 = ABS(fVar29);
                    }
                    if (fVar22 < fVar24) {
                      iVar7 = uVar19 + iVar13;
                      fVar22 = fVar24;
                    }
                    uVar19 = uVar19 + 1;
                    fVar26 = fVar26 + fVar24;
                  } while (uVar6 != uVar19);
                }
                else {
                  pfVar10 = (float *)((int)__s_00 + iVar14 * 4);
                  do {
                    fVar24 = *pfVar10;
                    pfVar10 = pfVar10 + 1;
                    in_fpscr = in_fpscr & 0xfffffff;
                    if (fVar27 <= ABS(fVar24)) {
                      fVar27 = ABS(fVar24);
                    }
                    fVar26 = fVar26 + fVar24 * fVar24;
                  } while (pfVar8 != pfVar10);
                }
                *pfVar4 = fVar27;
              }
              iVar14 = iVar14 + 0x80;
              pfVar8 = pfVar8 + 0x80;
            } while (local_4c8 * 0x80 != iVar14);
          }
          dVar30 = 0.0;
          if (iVar9 == 1) {
            iVar9 = iVar7 + -2;
            if (iVar7 + -2 < iVar13) {
              iVar9 = iVar13;
            }
            if (iVar7 + 2 < iVar16) {
              uVar6 = (iVar7 + 3) - iVar9;
              dVar30 = (double)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
            }
            else {
              uVar6 = iVar16 - iVar9;
              dVar30 = (double)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
            }
          }
          dVar33 = (double)VectorSignedToFloat(iVar20 - iVar21,(byte)(in_fpscr >> 0x16) & 3);
          dVar34 = (double)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
          fVar22 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          dVar33 = pow((double)(fVar26 / (fVar22 * fVar23)),(dVar33 * 0.1) / dVar34 + 0.3);
          dVar34 = (double)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
          fVar26 = (float)(1.0 - dVar30 / dVar34);
          *local_4d8 = fVar28 / (fVar26 * fVar26 * fVar26 + (float)dVar33 * 1.4 + 0.075);
        }
        iVar21 = iVar21 + 1;
        local_4d8 = local_4d8 + 1;
        pfVar4 = pfVar4 + 1;
        iVar13 = iVar16;
      } while (iVar21 < local_4d0);
      iVar13 = *(int *)(param_4 + 0x58);
    }
    local_4c0 = (byte *)((int)local_4c0 + local_4c8);
  } while ((int)local_4c0 < iVar13);
LAB_0005756c:
  local_49c = (float *)(param_4 + 0x14c0);
  __s = (int *)(param_4 + 0x1224);
  memset(__s,0,0x200);
  pfVar8 = (float *)(param_3 + 0x2c0);
  pfVar4 = local_49c;
  do {
    fVar28 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    *pfVar8 = SQRT(ABS(fVar28) * SQRT(ABS(fVar28)));
    pfVar8 = pfVar8 + 1;
  } while ((float *)(param_4 + 0x24c0) != pfVar4);
  if (iVar13 < 1) {
    iVar13 = 0;
    iVar21 = 0x7fffffff;
  }
  else {
    local_470 = 0;
    iVar16 = *(int *)(param_4 + 0x54);
    iVar21 = param_4 * -3 + -0x3e6c;
    do {
      local_484 = local_470 << 7;
      if (0 < iVar16) {
        iVar13 = *(int *)(param_4 + 0x50);
        local_48c = (undefined1 *)(param_4 + local_470 * 0x10 + 0x1424);
        local_4c0 = (byte *)(iVar13 + -1);
        local_480 = afStack_268 + local_470 * 0x10;
        local_4a8 = afStack_468 + local_470 * 0x10;
        iVar18 = param_4 + local_470;
        do {
          fVar28 = *local_480;
          local_480 = local_480 + 1;
          local_4c0 = local_4c0 + 1;
          bVar1 = *local_4c0;
          in_fpscr = in_fpscr & 0xfffffff;
          if (21.544 <= fVar28) {
            *local_48c = 0;
            fVar23 = log2f(1.0 / fVar28);
            local_4ac = 0x100;
            local_4b0 = 0xffffffff;
            local_4a0 = (uint)(104.0 - (fVar23 * 16.0) / 3.0);
            if (0xd9 < (int)local_4a0) {
              local_4a0 = 0xda;
            }
            if ((int)local_4a0 < 0x3c) {
              local_4a0 = 0x3c;
            }
            uVar6 = (uint)*(byte *)(iVar18 + 0x14);
            local_4b4 = local_4a0;
            if (uVar6 == 0) goto LAB_00057b3c;
LAB_0005771e:
            iVar20 = 0;
            iVar16 = (0x130 - local_4b4) * 4;
            fVar27 = *(float *)(&DAT_00a5a980 + local_4b4 * 4);
            local_4d4 = local_49c + local_484;
            fVar24 = fVar27 * 165140.0;
            fVar23 = 0.0;
            local_4d8 = (float *)(param_3 + local_484 * 4);
            fVar26 = *(float *)(&DAT_00a5a800 + iVar16);
            fVar22 = *(float *)(&DAT_00a5a148 + iVar16);
            do {
              uVar19 = (uint)*local_4c0;
              if (uVar19 != 0) {
                puVar11 = (undefined4 *)(param_3 + 300);
                puVar5 = puVar11 + uVar19;
                pfVar4 = (float *)((int)local_4d8 + 0x2c0);
                do {
                  while( true ) {
                    fVar29 = *pfVar4;
                    pfVar4 = pfVar4 + 1;
                    fVar29 = fVar22 * fVar29 + 0.4054;
                    uVar6 = in_fpscr & 0xfffffff | (uint)(fVar29 < 16.0) << 0x1f |
                            (uint)(fVar29 == 16.0) << 0x1e;
                    in_fpscr = uVar6 | (uint)NAN(fVar29) << 0x1c;
                    bVar2 = (byte)(uVar6 >> 0x18);
                    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                    break;
                    puVar11 = puVar11 + 1;
                    *puVar11 = (int)(longlong)fVar29;
                    if (puVar11 == puVar5) goto LAB_000577ae;
                  }
                  puVar11 = puVar11 + 1;
                  *puVar11 = 0x10;
                } while (puVar5 != puVar11);
LAB_000577ae:
                iVar7 = 0;
                fVar29 = 0.0;
                iVar9 = 0;
                iVar16 = param_3;
                pfVar4 = local_4d4;
                do {
                  iVar14 = *(int *)(iVar16 + 0x130) * 0x11 + *(int *)(iVar16 + 0x134);
                  fVar31 = ABS(*pfVar4);
                  uVar15 = (uint)(byte)(&DAT_003f10e8)[iVar14];
                  fVar25 = *(float *)(&DAT_003ef3c0 + iVar14 * 8);
                  uVar6 = in_fpscr & 0xfffffff;
                  if (fVar25 == 64.0) {
                    uVar17 = uVar6 | (uint)(fVar24 == fVar31) << 0x1e;
                    uVar6 = uVar17 | (uint)(fVar31 <= fVar24) << 0x1d;
                    if (!(bool)((byte)(uVar6 >> 0x1d) & 1) || SUB41(uVar17 >> 0x1e,0)) {
                      fVar31 = fVar31 - fVar24;
                      uVar15 = uVar15 + 0x15;
                    }
                    else {
                      uVar17 = (uint)(longlong)
                                     (SQRT(fVar26 * fVar31 * SQRT(fVar26 * fVar31)) + 0.4054);
                      if (0x1ffe < (int)uVar17) {
                        uVar17 = 0x1fff;
                      }
                      uVar17 = uVar17 & ~((int)uVar17 >> 0x1f);
                      fVar32 = (float)VectorSignedToFloat(uVar17,(byte)(uVar6 >> 0x16) & 3);
                      uVar15 = uVar15 + (0x1d - LZCOUNT(uVar17 | 1)) * 2 + 1;
                      fVar25 = cbrtf(fVar32);
                      fVar31 = fVar31 - fVar32 * fVar25 * fVar27;
                    }
LAB_000578de:
                    uVar15 = uVar15 + 1;
                  }
                  else {
                    fVar31 = fVar31 - fVar27 * fVar25;
                    if (fVar25 != 0.0) goto LAB_000578de;
                  }
                  fVar25 = *(float *)(&DAT_003ef3c4 + iVar14 * 8);
                  uVar6 = uVar6 & 0xfffffff;
                  fVar32 = ABS(pfVar4[1]);
                  if (fVar25 == 64.0) {
                    uVar17 = uVar6 | (uint)(fVar24 == fVar32) << 0x1e;
                    uVar6 = uVar17 | (uint)(fVar32 <= fVar24) << 0x1d;
                    if ((bool)((byte)(uVar6 >> 0x1d) & 1) && !SUB41(uVar17 >> 0x1e,0)) {
                      uVar17 = (uint)(longlong)
                                     (SQRT(fVar26 * fVar32 * SQRT(fVar26 * fVar32)) + 0.4054);
                      if (0x1ffe < (int)uVar17) {
                        uVar17 = 0x1fff;
                      }
                      uVar17 = uVar17 & ~((int)uVar17 >> 0x1f);
                      __x = (float)VectorSignedToFloat(uVar17,(byte)(uVar6 >> 0x16) & 3);
                      uVar15 = uVar15 + (0x1d - LZCOUNT(uVar17 | 1)) * 2 + 1;
                      fVar25 = cbrtf(__x);
                      fVar32 = fVar32 - __x * fVar25 * fVar27;
                      goto LAB_000579ec;
                    }
                    fVar32 = fVar32 - fVar24;
                    uVar15 = uVar15 + 0x16;
                  }
                  else {
                    fVar32 = fVar32 - fVar27 * fVar25;
                    if (fVar25 != 0.0) {
LAB_000579ec:
                      uVar15 = uVar15 + 1;
                    }
                  }
                  iVar7 = iVar7 + uVar15;
                  fVar25 = (float)VectorSignedToFloat(uVar15,(byte)(uVar6 >> 0x16) & 3);
                  fVar29 = fVar29 + fVar25 + (fVar31 * fVar31 + fVar32 * fVar32) * param_1;
                  uVar6 = uVar6 & 0xfffffff | (uint)(fVar29 < 3.4028235e+38) << 0x1f |
                          (uint)(fVar29 == 3.4028235e+38) << 0x1e;
                  in_fpscr = uVar6 | (uint)NAN(fVar29) << 0x1c;
                  bVar2 = (byte)(uVar6 >> 0x18);
                  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                    fVar23 = fVar23 + INFINITY;
                    uVar6 = (uint)*(byte *)(iVar18 + 0x14);
                    goto LAB_00057a4e;
                  }
                  iVar9 = iVar9 + 2;
                  iVar16 = iVar16 + 8;
                  pfVar4 = pfVar4 + 2;
                } while (iVar9 < (int)uVar19);
                uVar6 = (uint)*(byte *)(iVar18 + 0x14);
                fVar25 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
                fVar23 = (fVar29 + fVar23) - fVar25;
              }
LAB_00057a4e:
              iVar20 = iVar20 + 1;
              local_4d4 = local_4d4 + 0x80;
              local_4d8 = (float *)((int)local_4d8 + 0x200);
            } while (iVar20 < (int)uVar6);
            do {
              fVar23 = fVar23 * (0.001953125 / param_1);
              if (0x1ffe < (int)(longlong)(SQRT(fVar28 * fVar26 * SQRT(fVar28 * fVar26)) + 0.4054))
              {
                *(uint *)(iVar21 + (int)local_48c * 4) = local_4a0;
                goto LAB_0005765c;
              }
              fVar22 = *local_4a8;
              fVar26 = ABS(fVar23 - fVar22);
              uVar6 = in_fpscr & 0xfffffff | (uint)(fVar26 == 1.0) << 0x1e;
              in_fpscr = uVar6 | (uint)(1.0 <= fVar26) << 0x1d;
              if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar6 >> 0x1e,0)) {
                fVar26 = log2f(fVar26);
                in_fpscr = in_fpscr & 0xfffffff;
                if (fVar23 <= fVar22) {
                  uVar6 = extraout_r3;
                  uVar19 = local_4b4;
                }
                else {
                  uVar6 = local_4b4;
                  uVar19 = extraout_r2;
                }
                if (fVar23 <= fVar22) {
                  uVar19 = (int)fVar26 + uVar19;
                }
                else {
                  uVar19 = uVar6 - (int)fVar26;
                }
                if ((uVar19 & 0xffffff00) == 0) goto LAB_00057b66;
                uVar19 = (uint)(byte)((int)-uVar19 >> 0x1f);
                uVar6 = uVar19 - local_4b4;
                if (2 < uVar6 + 1) goto LAB_00057af4;
LAB_00057b72:
                if (((int)local_4b0 <= (int)uVar19) &&
                   (local_4b0 = local_4ac, (int)uVar19 <= (int)local_4ac)) {
                  local_4b0 = uVar19;
                }
                *(uint *)(iVar21 + (int)local_48c * 4) = local_4b0;
                goto LAB_0005765c;
              }
              uVar19 = local_4b4;
LAB_00057b66:
              uVar19 = uVar19 & 0xff;
              uVar6 = uVar19 - local_4b4;
              if (uVar6 + 1 < 3) goto LAB_00057b72;
LAB_00057af4:
              if (((int)local_4ac <= (int)uVar19 && 0 < (int)uVar6) ||
                 (((uint)((int)uVar19 <= (int)local_4b0) & uVar6 >> 0x1f) != 0)) goto LAB_00057b72;
              if ((int)uVar6 < 1) {
                local_4ac = local_4b4;
              }
              else {
                local_4b0 = local_4b4;
              }
              local_4a0 = local_4b4;
              uVar6 = (uint)*(byte *)(iVar18 + 0x14);
              local_4b4 = uVar19;
              if (uVar6 != 0) goto LAB_0005771e;
LAB_00057b3c:
              fVar23 = 0.0;
              fVar26 = *(float *)(&DAT_00a5a800 + (0x130 - local_4b4) * 4);
            } while( true );
          }
          *local_48c = 1;
LAB_0005765c:
          local_484 = local_484 + (uint)bVar1;
          iVar16 = *(int *)(param_4 + 0x54);
          local_48c = local_48c + 1;
          local_4a8 = local_4a8 + 1;
        } while ((int)(local_4c0 + (1 - iVar13)) < iVar16);
        iVar13 = *(int *)(param_4 + 0x58);
      }
      local_4bc = param_4 + local_470;
      local_470 = local_470 + (uint)*(byte *)(local_4bc + 0x14);
    } while (local_470 < iVar13);
    iVar21 = *(int *)(param_4 + 0x1224);
    iVar13 = *(int *)(param_4 + 0x1228);
    if (iVar21 == 0) {
      iVar21 = 0x7fffffff;
    }
  }
  piVar12 = (int *)(param_4 + 0x1420);
  piVar3 = __s;
  while( true ) {
    if (iVar13 == 0) {
      piVar3[1] = *piVar3;
    }
    else if (iVar13 <= iVar21) {
      iVar21 = iVar13;
    }
    if (piVar12 == piVar3 + 1) break;
    iVar13 = piVar3[2];
    piVar3 = piVar3 + 1;
  }
  if (iVar21 == 0x7fffffff) {
    iVar13 = 0x3c;
    iVar21 = 0;
  }
  else {
    iVar13 = iVar21;
    if (0xc2 < iVar21) {
      iVar13 = 0xc3;
    }
    iVar13 = iVar13 + 0x3c;
    if (0xfe < iVar21) {
      iVar21 = 0xff;
    }
  }
  do {
    while( true ) {
      piVar3 = piVar12 + -1;
      iVar16 = *piVar3;
      if (iVar16 == 0) {
        iVar16 = *piVar12;
      }
      piVar12 = piVar3;
      if (iVar21 <= iVar16) break;
      *piVar3 = iVar21;
      if (__s == piVar3) {
        return;
      }
    }
    if (iVar13 <= iVar16) {
      iVar16 = iVar13;
    }
    *piVar3 = iVar16;
  } while (__s != piVar3);
  return;
}
