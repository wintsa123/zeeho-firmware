// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_00340694、av_log、memset、FUN_000b11ac，使用字符串 "subpacket[%i] size %i js %i %i block_align %i…"，并访问全局量 LAB_000b221c，根据条件分支处理。
// 名称：FUN_000b18c0
// 地址：0xb18c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000b1f58) */

int FUN_000b18c0(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;
  undefined4 *__s;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  size_t sVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 *puVar21;
  undefined4 *puVar20;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int *piVar29;
  uint uVar30;
  undefined4 *__s_00;
  int iVar31;
  uint uVar32;
  uint uVar33;
  bool bVar34;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_9c;
  uint auStack_78 [21];

  iVar22 = *(int *)(param_1 + 0x1b0);
  iVar15 = *(int *)(param_4 + 0x1c);
  if (iVar22 <= iVar15) {
    iVar15 = *(int *)(param_4 + 0x18);
    iVar31 = *(int *)(param_1 + 0x3c);
    if (*(int *)(iVar31 + 0x144) < 2) {
      local_9c = 0;
    }
    else {
      *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(iVar31 + 0x3c);
      iVar22 = FUN_00340694(param_1,param_2,0);
      if (iVar22 < 0) {
        return iVar22;
      }
      local_9c = *(int *)(param_2 + 0x40);
      iVar22 = *(int *)(param_1 + 0x1b0);
    }
    iVar12 = *(int *)(iVar31 + 0x53e4);
    *(int *)(iVar31 + 0x53ec) = iVar22;
    if (iVar12 < 2) {
      if (iVar12 != 1) {
LAB_000b221c:
        if (*(int *)(iVar31 + 0x144) < 2) {
          *(int *)(iVar31 + 0x144) = *(int *)(iVar31 + 0x144) + 1;
          *param_3 = 0;
        }
        else {
          *param_3 = 1;
        }
        return *(int *)(param_1 + 0x1b0);
      }
      iVar16 = iVar22;
      goto LAB_000b1a0e;
    }
    iVar3 = iVar22 - iVar12;
    iVar25 = iVar15 + iVar3;
    iVar16 = (uint)*(byte *)(iVar25 + 1) * 2;
    *(int *)(iVar31 + 0x74d8) = iVar16;
    iVar16 = iVar22 - (iVar16 + 1);
    *(int *)(iVar31 + 0x53ec) = iVar16;
    if (-1 < iVar16) {
      if (iVar12 == 2) goto LAB_000b1a0e;
      iVar27 = (uint)*(byte *)(iVar25 + 2) * 2;
      *(int *)(iVar31 + 0x95c4) = iVar27;
      iVar16 = iVar16 - (iVar27 + 1);
      *(int *)(iVar31 + 0x53ec) = iVar16;
      if (-1 < iVar16) {
        if (iVar12 == 3) goto LAB_000b1a0e;
        iVar27 = (uint)*(byte *)(iVar25 + 3) * 2;
        *(int *)(iVar31 + 0xb6b0) = iVar27;
        iVar16 = iVar16 - (iVar27 + 1);
        *(int *)(iVar31 + 0x53ec) = iVar16;
        if (-1 < iVar16) {
          if (iVar12 == 4) goto LAB_000b1a0e;
          iVar27 = (uint)*(byte *)(iVar25 + 4) * 2;
          *(int *)(iVar31 + 0xd79c) = iVar27;
          iVar16 = iVar16 - (iVar27 + 1);
          *(int *)(iVar31 + 0x53ec) = iVar16;
          if (-1 < iVar16) {
            if (iVar12 == 5) {
LAB_000b1a0e:
              piVar10 = (int *)(iVar31 + 0x743c);
              iVar12 = iVar31 + 0x5434;
              __s = (undefined4 *)(iVar31 + 0x2340);
              local_b4 = 0;
              local_b8 = 0;
              local_b0 = 0;
              do {
                *(int *)(iVar12 + -0x4c) = local_b4;
                *(int *)(iVar12 + -0x10) = (iVar16 << 3) >> (*(uint *)(iVar12 + -0xc) & 0xff);
                uVar26 = iVar15 + local_b8;
                iVar25 = iVar12 + -0x4c;
                uVar23 = uVar26 & 3;
                iVar16 = iVar12 + 0x2000;
                av_log(param_1,0x30,"subpacket[%i] size %i js %i %i block_align %i\n",local_b0,
                       *(undefined4 *)(iVar12 + -0x48),*(undefined4 *)(iVar12 + -0x14),local_b8,
                       iVar22);
                iVar22 = *(int *)(iVar12 + -0x48);
                memset(__s,0,0x1000);
                uVar6 = *(uint *)(iVar12 + -0x10);
                iVar3 = *(int *)(iVar31 + 0x32c);
                uVar19 = uVar6 + 7 & (int)uVar6 >> 0x20;
                if (uVar6 < 0xfffffff9) {
                  uVar19 = uVar6;
                }
                uVar17 = uVar23 + 3 + ((int)uVar19 >> 3);
                uVar33 = *(uint *)(&DAT_0041196c + uVar23 * 4);
                uVar19 = uVar17 + 3 & (int)uVar17 >> 0x20;
                if (uVar17 < 0xfffffffd) {
                  uVar19 = uVar17;
                }
                if (3 < (int)uVar17) {
                  puVar7 = (uint *)(iVar3 + -4);
                  puVar18 = (uint *)((uVar26 - uVar23) + -4);
                  iVar27 = 0;
                  do {
                    iVar27 = iVar27 + 1;
                    puVar18 = puVar18 + 1;
                    puVar7 = puVar7 + 1;
                    *puVar7 = *puVar18 ^ uVar33;
                  } while (iVar27 < (int)uVar19 >> 2);
                  uVar6 = *(uint *)(iVar12 + -0x10);
                }
                iVar3 = iVar3 + uVar23;
                if (uVar6 < 0x7ffffff8 && iVar3 != 0) {
                  uVar17 = uVar6 + 8;
                  iVar27 = piVar10[-2];
                  *(int *)(iVar31 + 0x24) = iVar3;
                  *(uint *)(iVar31 + 0x30) = uVar6;
                  *(undefined4 *)(iVar31 + 0x2c) = 0;
                  *(uint *)(iVar31 + 0x34) = uVar17;
                  *(int *)(iVar31 + 0x28) = iVar3 + ((int)(uVar6 + 7) >> 3);
                  uVar19 = 0;
                  uVar23 = 0;
                  if (uVar6 == 0) goto LAB_000b1c62;
                  while( true ) {
                    uVar33 = uVar19 & 7;
                    bVar1 = *(byte *)(iVar3 + (uVar19 >> 3));
                    if ((int)uVar19 < (int)uVar17) {
                      uVar19 = uVar19 + 1;
                    }
                    *(uint *)(iVar31 + 0x2c) = uVar19;
                    if (-1 < (int)(((uint)bVar1 << uVar33) << 0x18)) break;
                    if (uVar23 + 1 == uVar6) goto LAB_000b1b72;
                    uVar23 = uVar23 + 1;
                  }
                  if (uVar23 == 0) goto LAB_000b1c62;
                  uVar23 = uVar23 - 1;
LAB_000b1b72:
                  uVar6 = 0;
                  while( true ) {
                    uVar30 = *(uint *)(iVar3 + (uVar19 >> 3));
                    uVar33 = uVar19 + 3;
                    if (uVar17 <= uVar19 + 3) {
                      uVar33 = uVar17;
                    }
                    *(uint *)(iVar31 + 0x2c) = uVar33;
                    uVar32 = uVar33 & 7;
                    bVar1 = *(byte *)(iVar3 + (uVar33 >> 3));
                    if ((int)uVar33 < (int)uVar17) {
                      uVar33 = uVar33 + 1;
                    }
                    *(uint *)(iVar31 + 0x2c) = uVar33;
                    uVar19 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                               (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar19 & 7)) >>
                             0x1d;
                    if ((int)(((uint)bVar1 << uVar32) << 0x18) < 0) {
                      uVar32 = *(uint *)(iVar3 + (uVar33 >> 3));
                      uVar30 = uVar33 + 4;
                      if (uVar17 <= uVar33 + 4) {
                        uVar30 = uVar17;
                      }
                      *(uint *)(iVar31 + 0x2c) = uVar30;
                      iVar8 = (((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 |
                                 (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18) << (uVar33 & 7)) >>
                              0x1c) - 7;
                    }
                    else {
                      iVar8 = -1;
                    }
                    if (uVar6 <= uVar19) {
                      *(int *)(iVar27 + uVar6 * 4) = iVar8;
                      if (uVar6 + 1 <= uVar19) {
                        iVar28 = uVar6 * 4 + iVar27;
                        *(int *)(iVar28 + 4) = iVar8;
                        if ((((uVar6 + 2 <= uVar19) &&
                             (*(int *)(iVar28 + 8) = iVar8, uVar6 + 3 <= uVar19)) &&
                            (*(int *)(iVar28 + 0xc) = iVar8, uVar6 + 4 <= uVar19)) &&
                           (*(int *)(iVar28 + 0x10) = iVar8, uVar6 + 5 <= uVar19)) {
                          *(int *)(iVar28 + 0x14) = iVar8;
                          if (uVar6 + 6 <= uVar19) {
                            *(int *)(iVar28 + 0x18) = iVar8;
                            if (uVar6 + 6 == 6) {
                              uVar6 = 7;
                            }
                            else {
                              uVar6 = 8;
                            }
                            if (uVar6 <= uVar19) {
                              *(int *)(iVar27 + 0x1c) = iVar8;
                            }
                          }
                        }
                      }
                      uVar6 = uVar19 + 1;
                    }
                    bVar34 = uVar23 == 0;
                    uVar23 = uVar23 - 1;
                    if (bVar34) break;
                    uVar19 = *(uint *)(iVar31 + 0x2c);
                    uVar17 = *(uint *)(iVar31 + 0x34);
                  }
                }
                else {
                  iVar27 = piVar10[-2];
                  iVar3 = 0;
                  *(undefined4 *)(iVar31 + 0x30) = 0;
                  *(undefined4 *)(iVar31 + 0x24) = 0;
                  *(undefined4 *)(iVar31 + 0x28) = 0;
                  *(undefined4 *)(iVar31 + 0x2c) = 0;
                  *(undefined4 *)(iVar31 + 0x34) = 8;
LAB_000b1c62:
                  uVar6 = 0;
                }
                sVar13 = (9 - uVar6) * 4;
                if (8 < uVar6) {
                  sVar13 = 4;
                }
                memset((void *)(iVar27 + uVar6 * 4),0,sVar13);
                piVar10[-2] = piVar10[-1];
                piVar10[-1] = iVar27;
                if (*(int *)(iVar12 + -0x14) == 0) {
                  iVar3 = FUN_000b11ac(iVar31,iVar25,__s);
                  if (iVar3 < 0) {
                    return iVar3;
                  }
                  if (*(int *)(iVar12 + -0x44) == 2) {
                    uVar17 = *(uint *)(iVar12 + -0x10);
                    uVar26 = uVar26 + iVar22 / 2;
                    uVar23 = uVar26 & 3;
                    iVar22 = *(int *)(iVar31 + 0x32c);
                    uVar6 = uVar23 + 3 + ((int)(uVar17 + 7 & (int)uVar17 >> 0x20) >> 3);
                    uVar19 = uVar6 + 3 & (int)uVar6 >> 0x20;
                    if (uVar6 < 0xfffffffd) {
                      uVar19 = uVar6;
                    }
                    uVar33 = *(uint *)(&DAT_0041196c + uVar23 * 4);
                    if (3 < (int)uVar6) {
                      puVar7 = (uint *)(iVar22 + -4);
                      puVar18 = (uint *)((uVar26 - uVar23) + -4);
                      iVar3 = 0;
                      do {
                        iVar3 = iVar3 + 1;
                        puVar18 = puVar18 + 1;
                        puVar7 = puVar7 + 1;
                        *puVar7 = *puVar18 ^ uVar33;
                      } while (iVar3 < (int)uVar19 >> 2);
                      uVar17 = *(uint *)(iVar12 + -0x10);
                    }
                    iVar22 = iVar22 + uVar23;
                    uVar19 = 0;
                    if (uVar17 < 0x7ffffff8 && iVar22 != 0) {
                      uVar23 = uVar17 + 8;
                      iVar3 = *piVar10;
                      *(int *)(iVar31 + 0x24) = iVar22;
                      *(uint *)(iVar31 + 0x30) = uVar17;
                      *(undefined4 *)(iVar31 + 0x2c) = 0;
                      *(uint *)(iVar31 + 0x34) = uVar23;
                      *(int *)(iVar31 + 0x28) = iVar22 + ((int)(uVar17 + 7) >> 3);
                      uVar6 = 0;
                      uVar26 = 0;
                      if (uVar17 != 0) {
                        while( true ) {
                          uVar33 = uVar6 & 7;
                          bVar1 = *(byte *)(iVar22 + (uVar6 >> 3));
                          if ((int)uVar6 < (int)uVar23) {
                            uVar6 = uVar6 + 1;
                          }
                          *(uint *)(iVar31 + 0x2c) = uVar6;
                          if (-1 < (int)(((uint)bVar1 << uVar33) << 0x18)) break;
                          if (uVar26 + 1 == uVar17) goto LAB_000b2164;
                          uVar26 = uVar26 + 1;
                        }
                        if (uVar26 == 0) goto LAB_000b21e0;
                        uVar26 = uVar26 - 1;
LAB_000b2164:
                        while( true ) {
                          uVar33 = *(uint *)(iVar22 + (uVar6 >> 3));
                          uVar17 = uVar6 + 3;
                          if (uVar23 <= uVar6 + 3) {
                            uVar17 = uVar23;
                          }
                          *(uint *)(iVar31 + 0x2c) = uVar17;
                          uVar30 = uVar17 & 7;
                          bVar1 = *(byte *)(iVar22 + (uVar17 >> 3));
                          if ((int)uVar17 < (int)uVar23) {
                            uVar17 = uVar17 + 1;
                          }
                          *(uint *)(iVar31 + 0x2c) = uVar17;
                          uVar6 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                                    (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << (uVar6 & 7))
                                  >> 0x1d;
                          if ((int)(((uint)bVar1 << uVar30) << 0x18) < 0) {
                            uVar30 = *(uint *)(iVar22 + (uVar17 >> 3));
                            uVar33 = uVar17 + 4;
                            if (uVar23 <= uVar17 + 4) {
                              uVar33 = uVar23;
                            }
                            *(uint *)(iVar31 + 0x2c) = uVar33;
                            iVar27 = (((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                                        (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) <<
                                      (uVar17 & 7)) >> 0x1c) - 7;
                          }
                          else {
                            iVar27 = -1;
                          }
                          if (uVar19 <= uVar6) {
                            *(int *)(iVar3 + uVar19 * 4) = iVar27;
                            if (uVar19 + 1 <= uVar6) {
                              iVar8 = uVar19 * 4 + iVar3;
                              *(int *)(iVar8 + 4) = iVar27;
                              if (((uVar19 + 2 <= uVar6) &&
                                  (*(int *)(iVar8 + 8) = iVar27, uVar19 + 3 <= uVar6)) &&
                                 ((*(int *)(iVar8 + 0xc) = iVar27, uVar19 + 4 <= uVar6 &&
                                  (*(int *)(iVar8 + 0x10) = iVar27, uVar19 + 5 <= uVar6)))) {
                                *(int *)(iVar8 + 0x14) = iVar27;
                                if (uVar19 + 6 <= uVar6) {
                                  *(int *)(iVar8 + 0x18) = iVar27;
                                  if (uVar19 + 6 == 6) {
                                    uVar19 = 7;
                                  }
                                  else {
                                    uVar19 = 8;
                                  }
                                  if (uVar19 <= uVar6) {
                                    *(int *)(iVar3 + 0x1c) = iVar27;
                                  }
                                }
                              }
                            }
                            uVar19 = uVar6 + 1;
                          }
                          bVar34 = uVar26 == 0;
                          uVar26 = uVar26 - 1;
                          if (bVar34) break;
                          uVar6 = *(uint *)(iVar31 + 0x2c);
                          uVar23 = *(uint *)(iVar31 + 0x34);
                        }
                      }
                    }
                    else {
                      iVar3 = *piVar10;
                      *(undefined4 *)(iVar31 + 0x24) = 0;
                      *(undefined4 *)(iVar31 + 0x30) = 0;
                      *(undefined4 *)(iVar31 + 0x28) = 0;
                      *(undefined4 *)(iVar31 + 0x2c) = 0;
                      *(undefined4 *)(iVar31 + 0x34) = 8;
                    }
LAB_000b21e0:
                    sVar13 = (9 - uVar19) * 4;
                    if (8 < uVar19) {
                      sVar13 = 4;
                    }
                    memset((void *)(iVar3 + uVar19 * 4),0,sVar13);
                    iVar22 = piVar10[1];
                    piVar10[1] = iVar3;
                    *piVar10 = iVar22;
                    iVar22 = FUN_000b11ac(iVar31,iVar25,iVar31 + 0x3340);
                    if (iVar22 < 0) {
                      return iVar22;
                    }
                  }
                }
                else {
                  __s_00 = (undefined4 *)(iVar31 + 0x4340);
                  memset(auStack_78,0,0x50);
                  memset(__s_00,0,0x1090);
                  memset(__s,0,0x1000);
                  memset((void *)(iVar31 + 0x3340),0,0x1000);
                  uVar6 = *(uint *)(iVar31 + 0x2c);
                  iVar22 = *(int *)(iVar12 + -0x3c);
                  iVar27 = *(int *)(iVar12 + -0x38);
                  uVar26 = *(uint *)(iVar31 + 0x34);
                  bVar1 = *(byte *)(iVar3 + (uVar6 >> 3));
                  uVar19 = uVar6;
                  if ((int)uVar6 < (int)uVar26) {
                    uVar19 = uVar6 + 1;
                  }
                  *(uint *)(iVar31 + 0x2c) = uVar19;
                  iVar27 = *(int *)(&DAT_0041197c + iVar27 * 4);
                  if (iVar27 <= *(int *)(&DAT_00411978 + iVar22 * 4)) {
                    iVar22 = *(int *)(&DAT_00411978 + iVar22 * 4) - iVar27;
                    uVar23 = (uint)bVar1 << (uVar6 & 7);
                    uVar6 = (uVar23 & 0xff) >> 7;
                    if ((uVar23 & 0x80) == 0) {
                      uVar23 = *(uint *)(iVar12 + -0x34);
                      puVar18 = auStack_78 + iVar27 + 0x3fffffff;
                      do {
                        uVar30 = uVar19 & 7;
                        uVar33 = uVar19 + uVar23;
                        uVar6 = uVar6 + 1;
                        uVar17 = *(uint *)(iVar3 + (uVar19 >> 3));
                        uVar19 = uVar33;
                        if (uVar26 <= uVar33) {
                          uVar19 = uVar26;
                        }
                        *(uint *)(iVar31 + 0x2c) = uVar19;
                        uVar17 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                                   (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << uVar30) >>
                                 (0x20 - uVar23 & 0xff);
                        if (uVar17 == (1 << (uVar23 & 0xff)) - 1U) {
                          av_log(*(undefined4 *)(iVar31 + 0x14),0x10,"decouple value too large\n");
                          return -0x41444e49;
                        }
                        puVar18 = puVar18 + 1;
                        *puVar18 = uVar17;
                      } while (uVar6 != iVar22 + 1U);
                    }
                    else {
                      iVar8 = *(int *)(iVar12 + -0x24);
                      iVar28 = *(int *)(iVar12 + -0x20);
                      puVar7 = auStack_78 + iVar22 + iVar27;
                      puVar18 = auStack_78 + iVar27 + 0x3fffffff;
                      do {
                        while( true ) {
                          uVar6 = uVar19 + iVar8;
                          uVar23 = *(uint *)(iVar3 + (uVar19 >> 3));
                          uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                     (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar19 & 7))
                                   >> (0x20U - iVar8 & 0xff);
                          uVar17 = (uint)*(short *)(iVar28 + uVar23 * 4);
                          iVar22 = (int)*(short *)(iVar28 + uVar23 * 4 + 2);
                          uVar19 = uVar19 + iVar22;
                          if (iVar22 < 0) break;
                          puVar18 = puVar18 + 1;
                          *puVar18 = uVar17;
                          if (uVar26 <= uVar19) {
                            uVar19 = uVar26;
                          }
                          *(uint *)(iVar31 + 0x2c) = uVar19;
                          if (puVar7 == puVar18) goto LAB_000b1d88;
                        }
                        if (uVar26 <= uVar6) {
                          uVar6 = uVar26;
                        }
                        uVar19 = *(uint *)(iVar3 + (uVar6 >> 3));
                        iVar22 = (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                                    (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18) << (uVar6 & 7))
                                 >> (iVar22 + 0x20U & 0xff)) + uVar17;
                        sVar2 = *(short *)(iVar28 + iVar22 * 4 + 2);
                        puVar18 = puVar18 + 1;
                        *puVar18 = (int)*(short *)(iVar28 + iVar22 * 4);
                        uVar19 = (int)sVar2 + uVar6;
                        if (uVar26 <= uVar19) {
                          uVar19 = uVar26;
                        }
                        *(uint *)(iVar31 + 0x2c) = uVar19;
                      } while (puVar18 != puVar7);
                    }
                  }
LAB_000b1d88:
                  iVar22 = FUN_000b11ac(iVar31,iVar25,__s_00);
                  if (iVar22 < 0) {
                    return iVar22;
                  }
                  iVar22 = *(int *)(iVar12 + -0x38);
                  if (0 < iVar22) {
                    iVar3 = 0;
                    puVar11 = __s_00;
                    puVar14 = __s;
                    do {
                      puVar9 = puVar14;
                      puVar20 = puVar11;
                      puVar24 = puVar14 + 0x400;
                      do {
                        puVar21 = puVar20 + 1;
                        *puVar9 = *puVar20;
                        *puVar24 = puVar20[0x14];
                        puVar9 = puVar9 + 1;
                        puVar20 = puVar21;
                        puVar24 = puVar24 + 1;
                      } while (puVar21 != puVar11 + 0x14);
                      iVar22 = *(int *)(iVar12 + -0x38);
                      iVar3 = iVar3 + 1;
                      puVar11 = puVar11 + 0x28;
                      puVar14 = puVar14 + 0x14;
                    } while (iVar3 < iVar22);
                  }
                  uVar19 = *(uint *)(iVar12 + -0x34);
                  if (iVar22 < *(int *)(iVar12 + -0x3c)) {
                    piVar29 = (int *)(&DAT_00411978 + iVar22 * 4);
                    do {
                      piVar29 = piVar29 + 1;
                      iVar3 = iVar22 + 1;
                      iVar27 = *(int *)(iVar31 + (uVar19 + 0x14f2) * 4);
                      (**(code **)(iVar31 + 4))
                                (*(undefined4 *)(iVar27 + auStack_78[*piVar29] * 4 + 4),
                                 *(undefined4 *)
                                  (iVar27 + (((1 << (uVar19 & 0xff)) + -1) - auStack_78[*piVar29]) *
                                            4),iVar31,iVar25,iVar22,__s_00,__s,
                                 (void *)(iVar31 + 0x3340));
                      uVar19 = *(uint *)(iVar12 + -0x34);
                      iVar22 = iVar3;
                    } while (iVar3 < *(int *)(iVar12 + -0x3c));
                  }
                }
                if (local_9c == 0) {
                  FUN_000b1134(iVar31,__s,iVar16,iVar12);
                }
                else {
                  iVar22 = *(int *)(local_9c + *(int *)(iVar12 + -0x4c) * 4);
                  FUN_000b1134(iVar31,__s,iVar16,iVar12);
                  if (iVar22 != 0) {
                    (**(code **)(iVar31 + 0x10))(iVar31,iVar22);
                  }
                }
                iVar22 = *(int *)(iVar12 + -0x44);
                if (iVar22 == 2) {
                  if (*(int *)(iVar12 + -0x14) == 0) {
                    iVar16 = iVar12 + 0x2008;
                    if (local_9c != 0) {
                      iVar22 = *(int *)(iVar12 + -0x4c);
                      goto LAB_000b204a;
                    }
                    FUN_000b1134(iVar31,iVar31 + 0x3340,iVar16,iVar12 + 0x1000);
                    iVar22 = *(int *)(iVar12 + -0x44);
                  }
                  else if (local_9c == 0) {
                    FUN_000b1134(iVar31,iVar31 + 0x3340,iVar16,iVar12 + 0x1000);
                    iVar22 = *(int *)(iVar12 + -0x44);
                  }
                  else {
                    iVar22 = *(int *)(iVar12 + -0x4c);
LAB_000b204a:
                    iVar22 = *(int *)(local_9c + (iVar22 + 1) * 4);
                    FUN_000b1134(iVar31,iVar31 + 0x3340,iVar16,iVar12 + 0x1000);
                    if (iVar22 != 0) {
                      (**(code **)(iVar31 + 0x10))(iVar31,iVar22);
                    }
                    iVar22 = *(int *)(iVar12 + -0x44);
                  }
                }
                local_b4 = local_b4 + iVar22;
                local_b8 = local_b8 + *(int *)(iVar12 + -0x48);
                av_log(param_1,0x30,"subpacket[%i] %i %i\n",local_b0,*(int *)(iVar12 + -0x48) << 3,
                       *(undefined4 *)(iVar31 + 0x2c));
                iVar12 = iVar12 + 0x20ec;
                if (*(int *)(iVar31 + 0x53e4) <= local_b0 + 1) goto LAB_000b221c;
                iVar16 = piVar10[0x27];
                piVar10 = piVar10 + 0x83b;
                iVar22 = *(int *)(param_1 + 0x1b0);
                local_b0 = local_b0 + 1;
              } while( true );
            }
            iVar25 = (uint)*(byte *)(iVar25 + 5) * 2;
            *(int *)(iVar31 + 0xf888) = iVar25;
            iVar16 = iVar16 - (iVar25 + 1);
            *(int *)(iVar31 + 0x53ec) = iVar16;
            if (-1 < iVar16) {
              if (iVar12 != 6) {
                piVar10 = (int *)((int)&__DT_SYMTAB[0x4e].st_name + iVar31);
                pbVar5 = (byte *)(iVar15 + iVar3 + 6);
                do {
                  pbVar4 = pbVar5 + 1;
                  bVar1 = *pbVar5;
                  *piVar10 = (uint)bVar1 * 2;
                  piVar10 = piVar10 + 0x83b;
                  iVar16 = iVar16 - ((uint)bVar1 * 2 + 1);
                  *(int *)(iVar31 + 0x53ec) = iVar16;
                  if (iVar16 < 0) goto LAB_000b19ce;
                  pbVar5 = pbVar4;
                } while ((byte *)(iVar12 + iVar15 + iVar3) != pbVar4);
              }
              goto LAB_000b1a0e;
            }
          }
        }
      }
    }
LAB_000b19ce:
    av_log(param_1,0x30,"frame subpacket size total > avctx->block_align!\n");
    iVar15 = -0x41444e49;
  }
  return iVar15;
}
