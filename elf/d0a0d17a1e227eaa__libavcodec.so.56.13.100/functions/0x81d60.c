// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memset、FUN_00080e84、FUN_00080fcc、LZCOUNT，使用字符串 "Invalid channel data. "，并访问全局量 LAB_00082968，根据条件分支处理。
// 名称：FUN_00081d60
// 地址：0x81d60
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00081d60(int *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  void **ppvVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  void *pvVar14;
  size_t sVar15;
  int iVar16;
  void *pvVar17;
  void *pvVar18;
  uint uVar19;
  void **ppvVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  void *pvVar28;
  uint local_170;
  int local_160;
  uint local_150;
  void **local_14c;
  int local_148;
  uint local_144;
  int local_134;
  void *local_130;
  uint uStack_12c;
  int local_128;
  int iStack_124;
  int local_120;
  int iStack_11c;
  int local_118;
  int iStack_114;
  int local_110;
  int iStack_10c;
  undefined4 local_108;
  int iStack_104;
  void *local_100;
  int iStack_fc;
  void *local_f8;
  void *pvStack_f4;
  uint uStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  void *pvStack_c4;
  int iStack_c0;
  void *apvStack_bc [38];

  iVar12 = 0;
  iVar2 = *param_1;
  if (param_1[7] == 1) {
    uVar7 = param_2 & 1;
  }
  else {
    uVar7 = 0;
  }
  local_134 = 0;
  if (uVar7 != 0) {
    iVar16 = param_1[0x19];
    if (-0x21 < iVar16) {
      if (param_1[0x1b] - iVar16 < 0x21) {
        iVar12 = iVar16 + (param_1[0x1b] - iVar16);
      }
      else {
        iVar12 = iVar16 + 0x20;
      }
    }
    param_1[0x19] = iVar12;
  }
  if (param_1[0x10] != 0) {
    if (param_1[0xf] == 0) {
      local_150 = param_1[0x23];
    }
    else {
      uVar7 = param_1[0x19];
      uVar22 = param_1[0x1b];
      uVar19 = uVar7 & 7;
      bVar1 = *(byte *)(param_1[0x17] + (uVar7 >> 3));
      if ((int)uVar7 < (int)uVar22) {
        uVar7 = uVar7 + 1;
      }
      param_1[0x19] = uVar7;
      local_150 = ((uint)bVar1 << uVar19 & 0xff) >> 7;
      param_1[0x23] = local_150;
      if ((-uVar7 & 7) != 0) {
        uVar7 = (-uVar7 & 7) + uVar7;
        if (uVar22 <= uVar7) {
          uVar7 = uVar22;
        }
        param_1[0x19] = uVar7;
      }
    }
    if (local_150 == 0) {
      uStack_12c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_128 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      iStack_124 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar12 = *(int *)(iVar2 + 0x1a0);
      local_100 = (void *)0x0;
      local_130 = (void *)0x0;
      local_120 = 0;
      local_118 = 0;
      local_110 = 0;
      local_108 = 0;
      iStack_fc = 0;
      sVar15 = 0;
      iStack_11c = uStack_12c;
      iStack_114 = uStack_12c;
      iStack_10c = uStack_12c;
      iStack_104 = uStack_12c;
      local_f8 = (void *)uStack_12c;
      if (iVar12 != 0) {
        puVar8 = (uint *)(param_1[0x37] + -4);
        iVar16 = 0;
        do {
          puVar8 = puVar8 + 1;
          iVar16 = iVar16 + 1;
          if (*puVar8 < (uint)param_1[0x38]) {
            av_log(iVar2,0x10,"Invalid channel data.\n");
            return -0x41444e49;
          }
        } while (iVar12 != iVar16);
        sVar15 = iVar12 << 2;
      }
      pvVar18 = (void *)param_1[0x39];
      memset(pvVar18,0,sVar15);
      iStack_fc = param_1[0x3a];
      uStack_12c = param_2;
      FUN_00080e84(param_1,apvStack_bc + 1,&local_134);
      if (param_1[0x25] != 0) {
        local_14c = apvStack_bc;
        local_148 = 0;
        local_144 = 0;
        do {
          local_14c = local_14c + 1;
          local_130 = *local_14c;
          if (local_130 == (void *)0x0) {
            av_log(*param_1,0x18,"Invalid block length %u in channel data!\n");
          }
          else {
            if (*(int *)(iVar2 + 0x1a0) == 0) {
LAB_00082968:
              sVar15 = 0;
            }
            else {
              local_170 = 0;
LAB_0008229c:
              do {
                iStack_11c = local_170 * 4;
                local_128 = param_1[0x2a] + iStack_11c;
                local_118 = param_1[0x2d] + iStack_11c;
                local_110 = param_1[0x2f] + iStack_11c;
                iStack_114 = param_1[0x2e] + iStack_11c;
                iStack_10c = *(int *)(param_1[0x30] + local_170 * 4);
                uVar7 = 0;
                iStack_104 = *(int *)(param_1[0x34] + local_170 * 4);
                local_108 = *(undefined4 *)(param_1[0x32] + local_170 * 4);
                local_f8 = (void *)0x0;
                local_100 = (void *)(*(int *)(param_1[0x3b] + local_170 * 4) + local_148 * 4);
                local_120 = param_1[0x2b] + iStack_11c;
                iStack_11c = param_1[0x2c] + iStack_11c;
                iVar12 = FUN_00080fcc(param_1,&local_130);
                if (iVar12 < 0) {
                  return iVar12;
                }
                iVar12 = *param_1;
                uVar22 = *(uint *)(iVar12 + 0x1a0);
                if (uVar22 == 0) {
LAB_00082520:
                  av_log(iVar12,0x10,"Damaged channel data.\n");
                  return -0x41444e49;
                }
                iVar16 = param_1[0x17];
                uVar19 = param_1[0x1b];
                iVar12 = LZCOUNT((uVar22 - 1) * 2 | 1);
                iVar21 = 0x1f - iVar12;
                piVar13 = *(int **)(param_1[0x37] + local_170 * 4);
                while( true ) {
                  uVar10 = param_1[0x19];
                  uVar25 = uVar10 & 7;
                  uVar4 = uVar10 >> 3;
                  if ((int)uVar10 < (int)uVar19) {
                    uVar10 = uVar10 + 1;
                  }
                  bVar1 = *(byte *)(iVar16 + uVar4);
                  param_1[0x19] = uVar10;
                  iVar5 = -((int)(((uint)bVar1 << uVar25) << 0x18) >> 0x1f);
                  *piVar13 = iVar5;
                  if (iVar5 != 0) break;
                  if (iVar21 == 0) {
                    piVar13[1] = 0;
                    uVar4 = 0;
                  }
                  else {
                    if (iVar21 < 0x1a) {
                      uVar25 = *(uint *)(iVar16 + (uVar10 >> 3));
                      uVar4 = uVar10 + iVar21;
                      if (uVar19 <= uVar10 + iVar21) {
                        uVar4 = uVar19;
                      }
                      param_1[0x19] = uVar4;
                      uVar4 = ((uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 |
                                (uVar25 >> 0x10 & 0xff) << 8 | uVar25 >> 0x18) << (uVar10 & 7)) >>
                              iVar12 + 1;
                      piVar13[1] = uVar4;
                    }
                    else {
                      uVar25 = *(uint *)(iVar16 + (uVar10 >> 3));
                      uVar4 = uVar10 + 0x10;
                      if (uVar19 <= uVar10 + 0x10) {
                        uVar4 = uVar19;
                      }
                      param_1[0x19] = uVar4;
                      uVar26 = *(uint *)(iVar16 + (uVar4 >> 3));
                      uVar23 = uVar4 + (0xfU - iVar12);
                      uVar4 = (((uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 |
                                 (uVar25 >> 0x10 & 0xff) << 8 | uVar25 >> 0x18) << (uVar10 & 7)) >>
                              0x10) << (0xfU - iVar12 & 0xff) |
                              ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar4 & 7)) >>
                              iVar12 + 0x11;
                      if (uVar19 <= uVar23) {
                        uVar23 = uVar19;
                      }
                      param_1[0x19] = uVar23;
                      piVar13[1] = uVar4;
                    }
                    if (uVar22 <= uVar4) {
                      av_log(*param_1,0x10,"Invalid master channel.\n");
                      return -0x41444e49;
                    }
                  }
                  if (uVar4 != local_170) {
                    uVar4 = param_1[0x19];
                    uVar25 = uVar4 & 7;
                    uVar10 = uVar4 >> 3;
                    if ((int)uVar4 < (int)uVar19) {
                      uVar4 = uVar4 + 1;
                    }
                    bVar1 = *(byte *)(iVar16 + uVar10);
                    param_1[0x19] = uVar4;
                    piVar13[2] = ((uint)bVar1 << uVar25 & 0xff) >> 7;
                    uVar4 = param_1[0x19];
                    uVar10 = (param_1[0x1a] - uVar4) - 1;
                    if ((int)uVar10 < 1) {
                      uVar23 = uVar4 >> 3;
                      uVar25 = uVar4 & 7;
                      uVar26 = 0;
                    }
                    else {
                      uVar23 = uVar4 >> 3;
                      uVar25 = uVar4 & 7;
                      uVar26 = 0;
                      uVar24 = uVar4;
                      do {
                        bVar1 = *(byte *)(iVar16 + uVar23);
                        uVar4 = uVar24;
                        if ((int)uVar24 < (int)uVar19) {
                          uVar4 = uVar24 + 1;
                        }
                        param_1[0x19] = uVar4;
                        iVar5 = (uint)bVar1 << uVar25;
                        if ((int)uVar24 < (int)uVar19) {
                          uVar23 = uVar4 >> 3;
                        }
                        if ((int)uVar24 < (int)uVar19) {
                          uVar25 = uVar4 & 7;
                        }
                      } while ((iVar5 << 0x18 < 0) &&
                              (uVar26 = uVar26 + 1, uVar24 = uVar4, uVar10 != uVar26));
                    }
                    bVar1 = *(byte *)(iVar16 + uVar23);
                    if ((int)uVar4 < (int)uVar19) {
                      uVar4 = uVar4 + 1;
                    }
                    param_1[0x19] = uVar4;
                    if (-1 < (int)(((uint)bVar1 << uVar25) << 0x18)) {
                      uVar26 = ~uVar26;
                    }
                    iVar16 = UnsignedSaturate(uVar26 + 0x10,5);
                    UnsignedDoesSaturate(uVar26 + 0x10,5);
                    piVar13[5] = (int)*(short *)(&DAT_003f4c00 + iVar16 * 2);
                    iVar6 = FUN_00080d00(param_1 + 0x17);
                    iVar16 = param_1[0x17];
                    iVar5 = UnsignedSaturate(iVar6 + 0xe,5);
                    UnsignedDoesSaturate(iVar6 + 0xe,5);
                    uVar25 = 0;
                    piVar13[6] = (int)*(short *)(&DAT_003f4c00 + iVar5 * 2);
                    uVar4 = param_1[0x19];
                    iVar5 = param_1[0x1a];
                    uVar19 = param_1[0x1b];
                    uVar24 = uVar4 >> 3;
                    uVar23 = (iVar5 - uVar4) - 1;
                    uVar26 = uVar4 & 7;
                    uVar10 = uVar4;
                    if (0 < (int)uVar23) {
                      do {
                        bVar1 = *(byte *)(iVar16 + uVar24);
                        uVar4 = uVar10;
                        if ((int)uVar10 < (int)uVar19) {
                          uVar4 = uVar10 + 1;
                        }
                        param_1[0x19] = uVar4;
                        iVar6 = (uint)bVar1 << uVar26;
                        if ((int)uVar10 < (int)uVar19) {
                          uVar24 = uVar4 >> 3;
                        }
                        if ((int)uVar10 < (int)uVar19) {
                          uVar26 = uVar4 & 7;
                        }
                      } while ((iVar6 << 0x18 < 0) &&
                              (uVar25 = uVar25 + 1, uVar10 = uVar4, uVar23 != uVar25));
                    }
                    bVar1 = *(byte *)(iVar16 + uVar24);
                    if ((int)uVar4 < (int)uVar19) {
                      uVar4 = uVar4 + 1;
                    }
                    param_1[0x19] = uVar4;
                    if (-1 < (int)(((uint)bVar1 << uVar26) << 0x18)) {
                      uVar25 = ~uVar25;
                    }
                    iVar6 = UnsignedSaturate(uVar25 + 0x10,5);
                    UnsignedDoesSaturate(uVar25 + 0x10,5);
                    piVar13[7] = (int)*(short *)(&DAT_003f4c00 + iVar6 * 2);
                    if (piVar13[2] != 0) {
                      uVar4 = param_1[0x19];
                      uVar10 = (iVar5 - uVar4) - 1;
                      if ((int)uVar10 < 1) {
                        uVar23 = uVar4 >> 3;
                        uVar25 = uVar4 & 7;
                        uVar26 = 0;
                      }
                      else {
                        uVar23 = uVar4 >> 3;
                        uVar25 = uVar4 & 7;
                        uVar26 = 0;
                        uVar24 = uVar4;
                        do {
                          bVar1 = *(byte *)(iVar16 + uVar23);
                          uVar4 = uVar24;
                          if ((int)uVar24 < (int)uVar19) {
                            uVar4 = uVar24 + 1;
                          }
                          param_1[0x19] = uVar4;
                          iVar6 = (uint)bVar1 << uVar25;
                          if ((int)uVar24 < (int)uVar19) {
                            uVar23 = uVar4 >> 3;
                          }
                          if ((int)uVar24 < (int)uVar19) {
                            uVar25 = uVar4 & 7;
                          }
                        } while ((iVar6 << 0x18 < 0) &&
                                (uVar26 = uVar26 + 1, uVar24 = uVar4, uVar10 != uVar26));
                      }
                      bVar1 = *(byte *)(iVar16 + uVar23);
                      if ((int)uVar4 < (int)uVar19) {
                        uVar4 = uVar4 + 1;
                      }
                      param_1[0x19] = uVar4;
                      if (-1 < (int)(((uint)bVar1 << uVar25) << 0x18)) {
                        uVar26 = ~uVar26;
                      }
                      iVar6 = UnsignedSaturate(uVar26 + 0x10,5);
                      UnsignedDoesSaturate(uVar26 + 0x10,5);
                      piVar13[8] = (int)*(short *)(&DAT_003f4c00 + iVar6 * 2);
                      uVar4 = param_1[0x19];
                      uVar10 = (iVar5 - uVar4) - 1;
                      if ((int)uVar10 < 1) {
                        uVar23 = uVar4 >> 3;
                        uVar25 = uVar4 & 7;
                        uVar26 = 0;
                      }
                      else {
                        uVar23 = uVar4 >> 3;
                        uVar25 = uVar4 & 7;
                        uVar26 = 0;
                        uVar24 = uVar4;
                        do {
                          bVar1 = *(byte *)(iVar16 + uVar23);
                          uVar4 = uVar24;
                          if ((int)uVar24 < (int)uVar19) {
                            uVar4 = uVar24 + 1;
                          }
                          param_1[0x19] = uVar4;
                          iVar6 = (uint)bVar1 << uVar25;
                          if ((int)uVar24 < (int)uVar19) {
                            uVar23 = uVar4 >> 3;
                          }
                          if ((int)uVar24 < (int)uVar19) {
                            uVar25 = uVar4 & 7;
                          }
                        } while ((iVar6 << 0x18 < 0) &&
                                (uVar26 = uVar26 + 1, uVar24 = uVar4, uVar10 != uVar26));
                      }
                      bVar1 = *(byte *)(iVar16 + uVar23);
                      if ((int)uVar4 < (int)uVar19) {
                        uVar4 = uVar4 + 1;
                      }
                      param_1[0x19] = uVar4;
                      if (-1 < (int)(((uint)bVar1 << uVar25) << 0x18)) {
                        uVar26 = ~uVar26;
                      }
                      iVar6 = UnsignedSaturate(uVar26 + 0x10,5);
                      UnsignedDoesSaturate(uVar26 + 0x10,5);
                      piVar13[9] = (int)*(short *)(&DAT_003f4c00 + iVar6 * 2);
                      uVar4 = param_1[0x19];
                      uVar10 = (iVar5 - uVar4) - 1;
                      if ((int)uVar10 < 1) {
                        uVar25 = uVar4 >> 3;
                        uVar23 = uVar4 & 7;
                        uVar24 = 0;
                        uVar26 = uVar4;
                      }
                      else {
                        uVar25 = uVar4 >> 3;
                        uVar23 = uVar4 & 7;
                        uVar24 = 0;
                        uVar11 = uVar4;
                        do {
                          bVar1 = *(byte *)(iVar16 + uVar25);
                          uVar4 = uVar11;
                          if ((int)uVar11 < (int)uVar19) {
                            uVar4 = uVar11 + 1;
                          }
                          param_1[0x19] = uVar4;
                          iVar5 = (uint)bVar1 << uVar23;
                          if ((int)uVar11 < (int)uVar19) {
                            uVar25 = uVar4 >> 3;
                          }
                          uVar26 = uVar11;
                          if ((int)uVar11 < (int)uVar19) {
                            uVar23 = uVar4 & 7;
                            uVar26 = uVar4;
                          }
                        } while ((iVar5 << 0x18 < 0) &&
                                (uVar24 = uVar24 + 1, uVar11 = uVar4, uVar10 != uVar24));
                      }
                      if ((int)uVar4 < (int)uVar19) {
                        uVar26 = uVar4 + 1;
                      }
                      iVar5 = (uint)*(byte *)(iVar16 + uVar25) << uVar23;
                      uVar10 = uVar4;
                      if ((int)uVar4 < (int)uVar19) {
                        uVar10 = uVar26;
                      }
                      if ((int)uVar4 < (int)uVar19) {
                        uVar23 = uVar26 & 7;
                        uVar25 = uVar26 >> 3;
                      }
                      puVar8 = (uint *)(uVar25 + iVar16);
                      param_1[0x19] = uVar10;
                      if (-1 < iVar5 << 0x18) {
                        uVar24 = ~uVar24;
                      }
                      iVar5 = UnsignedSaturate(uVar24 + 0x10,5);
                      UnsignedDoesSaturate(uVar24 + 0x10,5);
                      if ((int)uVar10 < (int)uVar19) {
                        uVar26 = uVar26 + 1;
                      }
                      uVar4 = uVar10;
                      if ((int)uVar10 < (int)uVar19) {
                        uVar4 = uVar26;
                      }
                      piVar13[10] = (int)*(short *)(&DAT_003f4c00 + iVar5 * 2);
                      uVar25 = *puVar8;
                      if ((int)uVar10 < (int)uVar19) {
                        puVar8 = (uint *)(iVar16 + (uVar26 >> 3));
                      }
                      param_1[0x19] = uVar4;
                      uVar4 = (uint)(byte)uVar25 << uVar23;
                      if ((int)uVar10 < (int)uVar19) {
                        uVar23 = uVar26 & 7;
                      }
                      piVar13[3] = (uVar4 & 0xff) >> 7;
                      uVar4 = *puVar8;
                      uVar26 = param_1[0x29] + -3 + uVar26;
                      if (uVar19 <= uVar26) {
                        uVar26 = uVar19;
                      }
                      param_1[0x19] = uVar26;
                      piVar13[4] = (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                      (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << uVar23) >>
                                   (0x20U - (param_1[0x29] + -3) & 0xff)) + 3;
                    }
                  }
                  uVar7 = uVar7 + 1;
                  piVar13 = piVar13 + 0xb;
                  if (uVar22 == uVar7) goto LAB_0008251c;
                }
                if (uVar22 == uVar7) {
LAB_0008251c:
                  iVar12 = *param_1;
                  goto LAB_00082520;
                }
                uVar7 = -param_1[0x19] & 7;
                if (uVar7 != 0) {
                  uVar7 = uVar7 + param_1[0x19];
                  local_170 = local_170 + 1;
                  if ((uint)param_1[0x1b] <= uVar7) {
                    uVar7 = param_1[0x1b];
                  }
                  param_1[0x19] = uVar7;
                  uVar7 = *(uint *)(iVar2 + 0x1a0);
                  if (uVar7 <= local_170) break;
                  goto LAB_0008229c;
                }
                uVar7 = *(uint *)(iVar2 + 0x1a0);
                local_170 = local_170 + 1;
              } while (local_170 < uVar7);
              if (uVar7 == 0) goto LAB_00082968;
              uVar7 = 0;
              do {
                iVar12 = FUN_00080794(param_1,&local_130,param_1[0x37],pvVar18,local_148,uVar7);
                uVar7 = uVar7 + 1;
                if (iVar12 < 0) {
                  return iVar12;
                }
              } while (uVar7 < *(uint *)(iVar2 + 0x1a0));
              if (*(uint *)(iVar2 + 0x1a0) == 0) goto LAB_00082968;
              uVar7 = 0;
              do {
                iStack_11c = uVar7 * 4;
                local_128 = param_1[0x2a] + iStack_11c;
                local_118 = param_1[0x2d] + iStack_11c;
                iStack_114 = param_1[0x2e] + iStack_11c;
                local_110 = param_1[0x2f] + iStack_11c;
                iStack_10c = *(int *)(param_1[0x30] + uVar7 * 4);
                iStack_104 = *(int *)(param_1[0x34] + uVar7 * 4);
                local_108 = *(undefined4 *)(param_1[0x32] + uVar7 * 4);
                iVar12 = uVar7 * 4;
                uVar7 = uVar7 + 1;
                local_100 = (void *)(*(int *)(param_1[0x3b] + iVar12) + local_148 * 4);
                local_120 = param_1[0x2b] + iStack_11c;
                iStack_11c = param_1[0x2c] + iStack_11c;
                iVar12 = FUN_000809bc(param_1,&local_130);
                if (iVar12 < 0) {
                  return iVar12;
                }
              } while (uVar7 < *(uint *)(iVar2 + 0x1a0));
              sVar15 = *(uint *)(iVar2 + 0x1a0) << 2;
            }
            memset(pvVar18,0,sVar15);
            uStack_12c = 0;
            local_148 = local_148 + (int)*local_14c;
          }
          local_144 = local_144 + 1;
        } while (local_144 < (uint)param_1[0x25]);
      }
      uVar7 = 0;
      if (*(int *)(iVar2 + 0x1a0) == 0) {
        return 0;
      }
      do {
        iVar16 = param_1[0xb];
        iVar12 = *(int *)(param_1[0x3b] + uVar7 * 4);
        uVar7 = uVar7 + 1;
        memmove((void *)(iVar12 + iVar16 * -4),(void *)(iVar12 + (param_1[5] - iVar16) * 4),
                iVar16 * 4);
      } while (uVar7 < *(uint *)(iVar2 + 0x1a0));
      return 0;
    }
  }
  bVar27 = param_1[0xf] == 0;
  if (*(int *)(iVar2 + 0x1a0) != 0) {
    pvVar18 = (void *)0x0;
    pvVar28 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar12 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar7 = 0;
    ppvVar20 = apvStack_bc + 1;
    do {
      FUN_00080e84(param_1,ppvVar20,&local_134);
      if (((param_1[0xf] == 0) || (param_1[0xc] == 0)) || (-1 < local_134)) {
        if (*(int *)(iVar2 + 0x1a0) - 1U == uVar7) {
          bVar27 = true;
        }
        if (bVar27) {
          bVar27 = false;
          goto LAB_00081e78;
        }
        memset(&local_130,0,0x78);
        local_110 = param_1[0x2f];
        local_128 = param_1[0x2a];
        local_118 = param_1[0x2d];
        iStack_114 = param_1[0x2e];
        iStack_10c = *(undefined4 *)param_1[0x30];
        local_108 = *(undefined4 *)param_1[0x32];
        local_120 = param_1[0x2b];
        iStack_11c = param_1[0x2c];
        iStack_104 = *(undefined4 *)param_1[0x34];
        iStack_fc = param_1[0x3a];
        uStack_d0 = *(undefined4 *)param_1[0x30];
        iVar16 = uVar7 * 4;
        uStack_cc = *(undefined4 *)param_1[0x32];
        uStack_c8 = *(undefined4 *)param_1[0x34];
        iStack_124 = 0;
        uStack_f0 = param_2;
        iStack_ec = local_128;
        iStack_e8 = iStack_124;
        iStack_e4 = local_120;
        iStack_e0 = iStack_11c;
        iStack_dc = local_118;
        iStack_d8 = iStack_114;
        iStack_d4 = local_110;
        iStack_c0 = iStack_fc;
        if (param_1[0x25] != 0) {
          iVar21 = 0;
          uVar22 = 0;
          ppvVar9 = apvStack_bc;
          do {
            ppvVar9 = ppvVar9 + 1;
            local_130 = *ppvVar9;
            local_100 = (void *)(*(int *)(param_1[0x3b] + iVar16) + iVar21 * 4);
            local_f8 = (void *)(*(int *)(param_1[0x3b] + iVar16 + 4) + iVar21 * 4);
            uStack_12c = uStack_f0;
            pvStack_f4 = local_130;
            pvStack_c4 = local_f8;
            apvStack_bc[0] = local_100;
            iVar5 = FUN_00080fcc(param_1,&local_130);
            if (((iVar5 < 0) || (iVar5 = FUN_000809bc(param_1,&local_130), iVar5 < 0)) ||
               ((iVar5 = FUN_00080fcc(param_1,&pvStack_f4), iVar5 < 0 ||
                (iVar5 = FUN_000809bc(param_1,&pvStack_f4), iVar5 < 0)))) {
              uVar7 = param_1[0x25];
              if (uVar7 <= uVar22) {
                return iVar5;
              }
              iVar2 = 0;
              ppvVar20 = ppvVar20 + uVar22 + 0x3fffffff;
              ppvVar9 = ppvVar20;
              do {
                ppvVar9 = ppvVar9 + 1;
                iVar2 = iVar2 + (int)*ppvVar9;
              } while (apvStack_bc + uVar7 != ppvVar9);
              if (iVar2 != 0) {
                memset(local_100,0,iVar2 * 4);
                uVar7 = param_1[0x25];
                if (uVar7 <= uVar22) {
                  return iVar5;
                }
              }
              iVar2 = 0;
              do {
                uVar22 = uVar22 + 1;
                ppvVar20 = ppvVar20 + 1;
                iVar2 = iVar2 + (int)*ppvVar20;
              } while (uVar22 < uVar7);
              if (iVar2 == 0) {
                return iVar5;
              }
              memset(pvStack_c4,0,iVar2 * 4);
              return iVar5;
            }
            if (iStack_124 == 0) {
              if (iStack_e8 == 0) {
                pvVar17 = *ppvVar9;
              }
              else {
                pvVar17 = (void *)0x0;
                if (*ppvVar9 != (void *)0x0) {
                  piVar13 = (int *)((int)pvStack_c4 + -4);
                  piVar3 = (int *)((int)local_100 + -4);
                  pvVar14 = (void *)0x0;
                  do {
                    piVar13 = piVar13 + 1;
                    pvVar14 = (void *)((int)pvVar14 + 1);
                    piVar3 = piVar3 + 1;
                    *piVar13 = *piVar13 + *piVar3;
                    pvVar17 = *ppvVar9;
                  } while (pvVar14 < pvVar17);
                }
              }
            }
            else {
              if (iStack_e8 != 0) {
                av_log(*param_1,0x18,"Invalid channel pair.\n");
              }
              pvVar17 = (void *)0x0;
              if (*ppvVar9 != (void *)0x0) {
                pvVar14 = (void *)0x0;
                piVar3 = (int *)((int)pvStack_c4 + -4);
                piVar13 = (int *)((int)local_100 + -4);
                do {
                  piVar13 = piVar13 + 1;
                  pvVar14 = (void *)((int)pvVar14 + 1);
                  piVar3 = piVar3 + 1;
                  *piVar13 = *piVar3 - *piVar13;
                  pvVar17 = *ppvVar9;
                } while (pvVar14 < pvVar17);
              }
            }
            uVar22 = uVar22 + 1;
            iVar21 = iVar21 + (int)pvVar17;
            uStack_f0 = 0;
          } while (uVar22 < (uint)param_1[0x25]);
        }
        local_160 = iVar16 + 4;
        uVar7 = uVar7 + 1;
        bVar27 = false;
        iVar21 = param_1[0xb];
        uStack_12c = uStack_f0;
        memmove((void *)(*(int *)(param_1[0x3b] + iVar16) + iVar21 * -4),
                (void *)(*(int *)(param_1[0x3b] + iVar16) + (param_1[5] - iVar21) * 4),iVar21 * 4);
        piVar13 = (int *)(param_1[0x3b] + local_160);
      }
      else {
        bVar27 = *(int *)(iVar2 + 0x1a0) - 1U != uVar7;
LAB_00081e78:
        local_118 = param_1[0x2d];
        iStack_114 = param_1[0x2e];
        local_110 = param_1[0x2f];
        local_128 = param_1[0x2a];
        iStack_10c = *(undefined4 *)param_1[0x30];
        local_108 = *(undefined4 *)param_1[0x32];
        local_120 = param_1[0x2b];
        iStack_104 = *(undefined4 *)param_1[0x34];
        iStack_11c = param_1[0x2c];
        iStack_fc = param_1[0x3a];
        piVar13 = (int *)(param_1[0x3b] + uVar7 * 4);
        local_100 = *(void **)(param_1[0x3b] + uVar7 * 4);
        local_130 = pvVar18;
        uStack_12c = param_2;
        iStack_124 = iVar12;
        local_f8 = pvVar28;
        if (param_1[0x25] != 0) {
          uVar22 = 0;
          ppvVar9 = apvStack_bc;
          do {
            ppvVar9 = ppvVar9 + 1;
            local_130 = *ppvVar9;
            iVar16 = FUN_00080fcc(param_1,&local_130);
            if ((iVar16 < 0) || (iVar16 = FUN_000809bc(param_1,&local_130), iVar16 < 0)) {
              if ((uint)param_1[0x25] <= uVar22) {
                return iVar16;
              }
              ppvVar20 = ppvVar20 + uVar22 + 0x3fffffff;
              iVar2 = 0;
              do {
                ppvVar20 = ppvVar20 + 1;
                iVar2 = iVar2 + (int)*ppvVar20;
              } while (apvStack_bc + param_1[0x25] != ppvVar20);
              if (iVar2 == 0) {
                return iVar16;
              }
              memset(local_100,0,iVar2 * 4);
              return iVar16;
            }
            uVar22 = uVar22 + 1;
            uStack_12c = 0;
            local_100 = (void *)((int)local_100 + (int)*ppvVar9 * 4);
          } while (uVar22 < (uint)param_1[0x25]);
          piVar13 = (int *)(param_1[0x3b] + uVar7 * 4);
        }
      }
      iVar16 = param_1[0xb];
      uVar7 = uVar7 + 1;
      memmove((void *)(*piVar13 + iVar16 * -4),(void *)(*piVar13 + (param_1[5] - iVar16) * 4),
              iVar16 * 4);
    } while (uVar7 < *(uint *)(iVar2 + 0x1a0));
  }
  return 0;
}
