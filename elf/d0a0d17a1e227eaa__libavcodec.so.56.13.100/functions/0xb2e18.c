// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、VectorShiftRight、VectorSignedToFloat、expected，使用字符串 "DTS-XBR: decoding XBR extension "，并访问全局量 DAT_00046fd0，根据条件分支处理。
// 名称：FUN_000b2e18
// 地址：0xb2e18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000b2e18(int param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint *puVar25;
  int iVar26;
  float *pfVar27;
  int *piVar28;
  int *piVar29;
  uint uVar30;
  uint uVar31;
  uint *puVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  undefined *puVar37;
  uint in_fpscr;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined4 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined4 *local_19b0;
  uint *local_19ac;
  int iStack_19a4;
  int *local_199c;
  int iStack_1994;
  int iStack_198c;
  int iStack_1984;
  int local_1980;
  int local_1964;
  int local_1960;
  int local_1954;
  int local_1950;
  int *local_194c;
  int *local_1948;
  int *local_1938;
  int local_192c;
  int *local_1928;
  int local_1924;
  int local_191c;
  undefined *local_1914;
  undefined *local_1910;
  int local_190c;
  int local_18f0 [4];
  int aiStack_18e0 [4];
  uint local_18d0 [4];
  uint local_18c0;
  uint local_18bc;
  uint local_18b8;
  uint local_18b4;
  int local_18b0 [31];
  int iStack_1834;
  uint local_1830 [512];
  undefined4 local_1030 [1025];

  piVar29 = (int *)(&DAT_00046fd0 + param_1);
  av_log(*(undefined4 *)(param_1 + 4),0x30,"DTS-XBR: decoding XBR extension\n");
  uVar16 = *(uint *)(&DAT_00046fd8 + param_1);
  uVar22 = *(uint *)(&DAT_00046fe0 + param_1);
  iVar23 = *(int *)(&DAT_00046fd0 + param_1);
  uVar10 = uVar16 + 6;
  if (uVar22 <= uVar16 + 6) {
    uVar10 = uVar22;
  }
  uVar12 = *(uint *)(iVar23 + (uVar16 >> 3));
  *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
  uVar1 = uVar10 + 2;
  if (uVar22 <= uVar10 + 2) {
    uVar1 = uVar22;
  }
  uVar33 = *(uint *)(iVar23 + (uVar10 >> 3));
  *(uint *)(&DAT_00046fd8 + param_1) = uVar1;
  uVar4 = *(uint *)(iVar23 + (uVar1 >> 3));
  uVar33 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
            uVar33 >> 0x18) << (uVar10 & 7)) >> 0x1e;
  uVar10 = uVar1 + 0xe;
  if (uVar22 <= uVar1 + 0xe) {
    uVar10 = uVar22;
  }
  local_18f0[0] =
       (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18)
        << (uVar1 & 7)) >> 0x12) + 1;
  *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
  iVar17 = uVar33 + 1;
  if (uVar33 != 0) {
    uVar1 = uVar10 & 7;
    uVar4 = uVar10 + 0xe;
    uVar33 = *(uint *)(iVar23 + (uVar10 >> 3));
    uVar10 = uVar4;
    if (uVar22 <= uVar4) {
      uVar10 = uVar22;
    }
    *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
    local_18f0[1] =
         (((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
           uVar33 >> 0x18) << uVar1) >> 0x12) + 1;
    if (iVar17 != 2) {
      uVar1 = uVar10 & 7;
      uVar4 = uVar10 + 0xe;
      uVar33 = *(uint *)(iVar23 + (uVar10 >> 3));
      uVar10 = uVar4;
      if (uVar22 <= uVar4) {
        uVar10 = uVar22;
      }
      *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
      local_18f0[2] =
           (((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
             uVar33 >> 0x18) << uVar1) >> 0x12) + 1;
      if (iVar17 == 4) {
        uVar1 = uVar10 & 7;
        uVar4 = uVar10 + 0xe;
        uVar33 = *(uint *)(iVar23 + (uVar10 >> 3));
        uVar10 = uVar4;
        if (uVar22 <= uVar4) {
          uVar10 = uVar22;
        }
        *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
        local_18f0[3] =
             (((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
               uVar33 >> 0x18) << uVar1) >> 0x12) + 1;
      }
    }
  }
  uVar33 = uVar10 >> 3;
  uVar1 = uVar10 & 7;
  if ((int)uVar10 < (int)uVar22) {
    uVar10 = uVar10 + 1;
  }
  iVar26 = 0;
  uVar1 = ((uint)*(byte *)(iVar23 + uVar33) << uVar1 & 0xff) >> 7;
  local_1938 = local_18b0;
  *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
  piVar28 = aiStack_18e0;
  piVar21 = local_1938;
  do {
    uVar4 = *(uint *)(iVar23 + (uVar10 >> 3));
    uVar33 = uVar10 + 3;
    if (uVar22 <= uVar10 + 3) {
      uVar33 = uVar22;
    }
    *(uint *)(&DAT_00046fd8 + param_1) = uVar33;
    uVar18 = *(uint *)(iVar23 + (uVar33 >> 3));
    uVar14 = uVar33 + 2;
    if (uVar22 <= uVar33 + 2) {
      uVar14 = uVar22;
    }
    *(uint *)(&DAT_00046fd8 + param_1) = uVar14;
    uVar13 = *(uint *)(iVar23 + (uVar14 >> 3));
    uVar33 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
              uVar18 >> 0x18) << (uVar33 & 7)) >> 0x1e;
    iVar19 = uVar33 + 5;
    iVar5 = (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18) << (uVar10 & 7)) >> 0x1d) + 1;
    uVar33 = 0x1b - uVar33;
    *piVar28 = iVar5;
    uVar10 = uVar14 + iVar19;
    if (uVar22 <= uVar14 + iVar19) {
      uVar10 = uVar22;
    }
    *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
    *piVar21 = (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) << (uVar14 & 7)) >> (uVar33 & 0xff)) + 1;
    if (iVar5 != 1) {
      uVar18 = iVar19 + uVar10;
      uVar4 = uVar10 & 7;
      uVar14 = *(uint *)(iVar23 + (uVar10 >> 3));
      uVar10 = uVar18;
      if (uVar22 <= uVar18) {
        uVar10 = uVar22;
      }
      *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
      piVar21[1] = (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18) << uVar4) >> (uVar33 & 0xff)) + 1;
      if (iVar5 != 2) {
        uVar14 = iVar19 + uVar10;
        uVar18 = uVar10 & 7;
        uVar4 = *(uint *)(iVar23 + (uVar10 >> 3));
        uVar10 = uVar14;
        if (uVar22 <= uVar14) {
          uVar10 = uVar22;
        }
        *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
        piVar21[2] = (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                       uVar4 >> 0x18) << uVar18) >> (uVar33 & 0xff)) + 1;
        if (iVar5 != 3) {
          uVar18 = iVar19 + uVar10;
          uVar14 = uVar10 & 7;
          uVar4 = *(uint *)(iVar23 + (uVar10 >> 3));
          uVar10 = uVar18;
          if (uVar22 <= uVar18) {
            uVar10 = uVar22;
          }
          *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
          piVar21[3] = (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                         | uVar4 >> 0x18) << uVar14) >> (uVar33 & 0xff)) + 1;
          if (iVar5 != 4) {
            uVar14 = iVar19 + uVar10;
            uVar18 = uVar10 & 7;
            uVar4 = *(uint *)(iVar23 + (uVar10 >> 3));
            uVar10 = uVar14;
            if (uVar22 <= uVar14) {
              uVar10 = uVar22;
            }
            *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
            piVar21[4] = (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                            (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << uVar18) >>
                         (uVar33 & 0xff)) + 1;
            if (iVar5 != 5) {
              uVar18 = iVar19 + uVar10;
              uVar14 = uVar10 & 7;
              uVar4 = *(uint *)(iVar23 + (uVar10 >> 3));
              uVar10 = uVar18;
              if (uVar22 <= uVar18) {
                uVar10 = uVar22;
              }
              *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
              piVar21[5] = (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                              (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << uVar14) >>
                           (uVar33 & 0xff)) + 1;
              if (iVar5 != 6) {
                uVar14 = iVar19 + uVar10;
                uVar18 = uVar10 & 7;
                uVar4 = *(uint *)(iVar23 + (uVar10 >> 3));
                uVar10 = uVar14;
                if (uVar22 <= uVar14) {
                  uVar10 = uVar22;
                }
                *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
                piVar21[6] = (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << uVar18) >>
                             (uVar33 & 0xff)) + 1;
                if (iVar5 == 8) {
                  uVar18 = uVar10 & 7;
                  uVar14 = uVar10 + iVar19;
                  uVar4 = *(uint *)(iVar23 + (uVar10 >> 3));
                  uVar10 = uVar14;
                  if (uVar22 <= uVar14) {
                    uVar10 = uVar22;
                  }
                  *(uint *)(&DAT_00046fd8 + param_1) = uVar10;
                  piVar21[7] = (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                  (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << uVar18) >>
                               (uVar33 & 0xff)) + 1;
                }
              }
            }
          }
        }
      }
    }
    iVar26 = iVar26 + 1;
    piVar21 = piVar21 + 8;
    piVar28 = piVar28 + 1;
  } while (iVar26 < iVar17);
  iVar23 = (uVar16 - 0x20) +
           ((((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
              uVar12 >> 0x18) << (uVar16 & 7)) >> 0x1a) + 1) * 8;
  if ((int)uVar10 < iVar23) {
    iVar23 = iVar23 - uVar10;
    if (iVar23 < (int)-uVar10) {
      iVar23 = 0;
    }
    else if (iVar23 < (int)(uVar22 - uVar10)) {
      iVar23 = uVar10 + iVar23;
    }
    else {
      iVar23 = uVar10 + (uVar22 - uVar10);
    }
    *(int *)(&DAT_00046fd8 + param_1) = iVar23;
  }
  local_191c = 0;
  local_1910 = &DAT_00413ea4;
  iVar23 = 0;
  local_1928 = aiStack_18e0;
  do {
    iVar26 = *local_1928;
    if (*(int *)(param_1 + 0x78) < iVar26 + iVar23) {
      return 0;
    }
    uVar16 = *(uint *)(param_1 + 0x14);
    uVar22 = *(uint *)(&DAT_00046fd8 + param_1);
    uVar10 = uVar16 + 7 & (int)uVar16 >> 0x20;
    if (uVar16 < 0xfffffff9) {
      uVar10 = uVar16;
    }
    uVar12 = uVar22;
    if (7 < (int)uVar16) {
      local_1924 = iVar23 << 6;
      local_1914 = &DAT_004140a4;
      local_192c = 0;
      local_1960 = 0;
      local_190c = 0;
      do {
        if (local_1960 == 0) {
          if (0 < iVar26) {
            iVar5 = *piVar29;
            uVar4 = *(uint *)(&DAT_00046fe0 + param_1);
            uVar33 = *(uint *)(iVar5 + (uVar12 >> 3));
            uVar16 = uVar12 + 2;
            if (uVar4 <= uVar12 + 2) {
              uVar16 = uVar4;
            }
            *(uint *)(&DAT_00046fd8 + param_1) = uVar16;
            local_18d0[0] =
                 (((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
                   uVar33 >> 0x18) << (uVar12 & 7)) >> 0x1e) + 2;
            if (iVar26 != 1) {
              uVar12 = uVar16 + 2;
              uVar33 = uVar16 & 7;
              uVar14 = *(uint *)(iVar5 + (uVar16 >> 3));
              uVar16 = uVar12;
              if (uVar4 <= uVar12) {
                uVar16 = uVar4;
              }
              *(uint *)(&DAT_00046fd8 + param_1) = uVar16;
              local_18d0[1] =
                   (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18) << uVar33) >> 0x1e) + 2;
              if (iVar26 != 2) {
                uVar33 = uVar16 + 2;
                uVar12 = uVar16 & 7;
                uVar14 = *(uint *)(iVar5 + (uVar16 >> 3));
                uVar16 = uVar33;
                if (uVar4 <= uVar33) {
                  uVar16 = uVar4;
                }
                *(uint *)(&DAT_00046fd8 + param_1) = uVar16;
                local_18d0[2] =
                     (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8
                       | uVar14 >> 0x18) << uVar12) >> 0x1e) + 2;
                if (iVar26 != 3) {
                  uVar12 = uVar16 + 2;
                  uVar33 = uVar16 & 7;
                  uVar14 = *(uint *)(iVar5 + (uVar16 >> 3));
                  uVar16 = uVar12;
                  if (uVar4 <= uVar12) {
                    uVar16 = uVar4;
                  }
                  *(uint *)(&DAT_00046fd8 + param_1) = uVar16;
                  local_18d0[3] =
                       (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                          (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << uVar33) >> 0x1e) + 2;
                  if (iVar26 != 4) {
                    uVar33 = uVar16 + 2;
                    uVar12 = uVar16 & 7;
                    uVar14 = *(uint *)(iVar5 + (uVar16 >> 3));
                    uVar16 = uVar33;
                    if (uVar4 <= uVar33) {
                      uVar16 = uVar4;
                    }
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar16;
                    local_18c0 = (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                    (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << uVar12) >>
                                 0x1e) + 2;
                    if (iVar26 != 5) {
                      uVar12 = uVar16 + 2;
                      uVar33 = uVar16 & 7;
                      uVar14 = *(uint *)(iVar5 + (uVar16 >> 3));
                      uVar16 = uVar12;
                      if (uVar4 <= uVar12) {
                        uVar16 = uVar4;
                      }
                      *(uint *)(&DAT_00046fd8 + param_1) = uVar16;
                      local_18bc = (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                      (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << uVar33) >>
                                   0x1e) + 2;
                      if (iVar26 != 6) {
                        uVar14 = uVar16 + 2;
                        uVar12 = uVar16 & 7;
                        uVar33 = *(uint *)(iVar5 + (uVar16 >> 3));
                        uVar16 = uVar14;
                        if (uVar4 <= uVar14) {
                          uVar16 = uVar4;
                        }
                        *(uint *)(&DAT_00046fd8 + param_1) = uVar16;
                        local_18b8 = (((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                                        (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << uVar12) >>
                                     0x1e) + 2;
                        if (iVar26 != 7) {
                          uVar12 = uVar16 & 7;
                          uVar14 = uVar16 + 2;
                          uVar33 = *(uint *)(iVar5 + (uVar16 >> 3));
                          uVar16 = uVar14;
                          if (uVar4 <= uVar14) {
                            uVar16 = uVar4;
                          }
                          *(uint *)(&DAT_00046fd8 + param_1) = uVar16;
                          local_18b4 = (((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                                          (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << uVar12)
                                       >> 0x1e) + 2;
                        }
                      }
                    }
                  }
                }
              }
            }
            puVar25 = local_1830;
            puVar2 = local_18d0;
            piVar28 = local_1938;
            do {
              iVar19 = *piVar28;
              puVar32 = puVar2 + 1;
              uVar12 = *puVar2;
              if (iVar19 != 0) {
                puVar2 = puVar25;
                do {
                  iVar19 = iVar19 + -1;
                  uVar18 = uVar16 & 7;
                  uVar14 = uVar16 + uVar12;
                  uVar33 = *(uint *)(iVar5 + (uVar16 >> 3));
                  uVar16 = uVar14;
                  if (uVar4 <= uVar14) {
                    uVar16 = uVar4;
                  }
                  *(uint *)(&DAT_00046fd8 + param_1) = uVar16;
                  *puVar2 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                              (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << uVar18) >>
                            (0x20 - uVar12 & 0xff);
                  puVar2 = puVar2 + 1;
                } while (iVar19 != 0);
              }
              puVar25 = puVar25 + 0x40;
              puVar2 = puVar32;
              piVar28 = piVar28 + 1;
            } while (local_18d0 + iVar26 != puVar32);
            uVar33 = *(uint *)(iVar5 + (uVar16 >> 3));
            uVar12 = uVar16 + 3;
            if (uVar4 <= uVar16 + 3) {
              uVar12 = uVar4;
            }
            *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
            local_18d0[0] =
                 ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
                  uVar33 >> 0x18) << (uVar16 & 7)) >> 0x1d;
            if (local_18d0[0] == 0) {
LAB_000b3bf0:
              av_log(*(undefined4 *)(param_1 + 4),0x10,"DTS-XBR: SYNC ERROR\n");
              return 0xbebbb1b7;
            }
            if (iVar26 != 1) {
              uVar16 = uVar12 & 7;
              uVar14 = uVar12 + 3;
              uVar33 = *(uint *)(iVar5 + (uVar12 >> 3));
              uVar12 = uVar14;
              if (uVar4 <= uVar14) {
                uVar12 = uVar4;
              }
              *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
              local_18d0[1] =
                   ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
                    uVar33 >> 0x18) << uVar16) >> 0x1d;
              if (local_18d0[1] == 0) goto LAB_000b3bf0;
              if (iVar26 != 2) {
                uVar16 = uVar12 & 7;
                uVar14 = uVar12 + 3;
                uVar33 = *(uint *)(iVar5 + (uVar12 >> 3));
                uVar12 = uVar14;
                if (uVar4 <= uVar14) {
                  uVar12 = uVar4;
                }
                *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
                local_18d0[2] =
                     ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8
                      | uVar33 >> 0x18) << uVar16) >> 0x1d;
                if (local_18d0[2] == 0) goto LAB_000b3bf0;
                if (iVar26 != 3) {
                  uVar16 = uVar12 & 7;
                  uVar14 = uVar12 + 3;
                  uVar33 = *(uint *)(iVar5 + (uVar12 >> 3));
                  uVar12 = uVar14;
                  if (uVar4 <= uVar14) {
                    uVar12 = uVar4;
                  }
                  *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
                  local_18d0[3] =
                       ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                         (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << uVar16) >> 0x1d;
                  if (local_18d0[3] == 0) goto LAB_000b3bf0;
                  if (iVar26 != 4) {
                    uVar16 = uVar12 & 7;
                    uVar14 = uVar12 + 3;
                    uVar33 = *(uint *)(iVar5 + (uVar12 >> 3));
                    uVar12 = uVar14;
                    if (uVar4 <= uVar14) {
                      uVar12 = uVar4;
                    }
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
                    local_18c0 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                                   (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << uVar16) >> 0x1d
                    ;
                    if (local_18c0 == 0) goto LAB_000b3bf0;
                    if (iVar26 != 5) {
                      uVar16 = uVar12 & 7;
                      uVar14 = uVar12 + 3;
                      uVar33 = *(uint *)(iVar5 + (uVar12 >> 3));
                      uVar12 = uVar14;
                      if (uVar4 <= uVar14) {
                        uVar12 = uVar4;
                      }
                      *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
                      local_18bc = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                                     (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << uVar16) >>
                                   0x1d;
                      if (local_18bc == 0) goto LAB_000b3bf0;
                      if (iVar26 != 6) {
                        uVar16 = uVar12 & 7;
                        uVar14 = uVar12 + 3;
                        uVar33 = *(uint *)(iVar5 + (uVar12 >> 3));
                        uVar12 = uVar14;
                        if (uVar4 <= uVar14) {
                          uVar12 = uVar4;
                        }
                        *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
                        local_18b8 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                                       (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << uVar16) >>
                                     0x1d;
                        if (local_18b8 == 0) goto LAB_000b3bf0;
                        if (iVar26 != 7) {
                          uVar16 = uVar12 & 7;
                          uVar14 = uVar12 + 3;
                          uVar33 = *(uint *)(iVar5 + (uVar12 >> 3));
                          uVar12 = uVar14;
                          if (uVar4 <= uVar14) {
                            uVar12 = uVar4;
                          }
                          *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
                          local_18b4 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                                         (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << uVar16)
                                       >> 0x1d;
                          if (local_18b4 == 0) goto LAB_000b3bf0;
                        }
                      }
                    }
                  }
                }
              }
            }
            iVar19 = 0;
            local_19b0 = local_1030;
            local_199c = local_1938 + -1;
            local_19ac = local_1830;
            puVar25 = local_18d0;
            piVar28 = (int *)(param_1 + (iVar23 + 0x3b) * 4);
            do {
              local_199c = local_199c + 1;
              iVar9 = *local_199c;
              if (*piVar28 == 6) {
                puVar37 = local_1910;
              }
              else {
                puVar37 = local_1914;
              }
              uVar16 = *puVar25;
              if (0 < iVar9) {
                if (uVar1 == 0) {
                  puVar2 = local_19ac;
                  puVar3 = local_19b0;
                  do {
                    puVar32 = puVar2 + 1;
                    uVar14 = uVar12 & 7;
                    uVar33 = uVar12 + uVar16;
                    if (0 < (int)*puVar2) {
                      uVar18 = *(uint *)(iVar5 + (uVar12 >> 3));
                      uVar12 = uVar33;
                      if (uVar4 <= uVar33) {
                        uVar12 = uVar4;
                      }
                      *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
                      *puVar3 = *(undefined4 *)
                                 (puVar37 +
                                 (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                    (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar14) >>
                                 (0x20 - uVar16 & 0xff)) * 4);
                    }
                    puVar3 = puVar3 + 2;
                    puVar2 = puVar32;
                  } while (puVar32 != local_1830 + iVar9 + iVar19);
                }
                else {
                  piVar21 = (int *)(param_1 + 0x1da4 + iVar19 * 4);
                  puVar32 = local_1830 + iVar9 + iVar19;
                  puVar3 = local_19b0 + 1;
                  puVar2 = local_19ac;
                  do {
                    while( true ) {
                      puVar7 = puVar2 + 1;
                      uVar14 = uVar12 & 7;
                      uVar33 = uVar12 + uVar16;
                      if (0 < (int)*puVar2) break;
LAB_000b3b50:
                      piVar21 = piVar21 + 1;
                      puVar3 = puVar3 + 2;
                      puVar2 = puVar7;
                      if (puVar32 == puVar7) goto LAB_000b3ad0;
                    }
                    uVar18 = *(uint *)(iVar5 + (uVar12 >> 3));
                    uVar12 = uVar33;
                    if (uVar4 <= uVar33) {
                      uVar12 = uVar4;
                    }
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
                    iVar9 = *piVar21;
                    puVar3[-1] = *(undefined4 *)
                                  (puVar37 +
                                  (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                     (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar14) >>
                                  (0x20 - uVar16 & 0xff)) * 4);
                    if (iVar9 == 0) goto LAB_000b3b50;
                    uVar33 = uVar12 & 7;
                    uVar14 = uVar12 + uVar16;
                    piVar21 = piVar21 + 1;
                    uVar18 = *(uint *)(iVar5 + (uVar12 >> 3));
                    uVar12 = uVar14;
                    if (uVar4 <= uVar14) {
                      uVar12 = uVar4;
                    }
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
                    *puVar3 = *(undefined4 *)
                               (puVar37 +
                               (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                  (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar33) >>
                               (0x20 - uVar16 & 0xff)) * 4);
                    puVar3 = puVar3 + 2;
                    puVar2 = puVar7;
                  } while (puVar32 != puVar7);
                }
              }
LAB_000b3ad0:
              iVar19 = iVar19 + 0x40;
              local_19ac = local_19ac + 0x40;
              local_19b0 = local_19b0 + 0x80;
              puVar25 = puVar25 + 1;
              piVar28 = piVar28 + 1;
            } while (iVar26 << 6 != iVar19);
            goto LAB_000b3206;
          }
        }
        else if (0 < iVar26) {
LAB_000b3206:
          local_1980 = param_1 + 0x1da4;
          local_194c = &iStack_1834;
          local_1964 = local_1980;
          local_1950 = local_1924;
          local_1948 = local_1938;
          local_1954 = 0;
          do {
            iVar5 = *local_1948;
            if (0 < iVar5) {
              pfVar27 = (float *)(param_1 + 0x9b80 + local_1950 * 0x20);
              local_19ac = (uint *)local_194c;
              local_19b0 = (undefined4 *)0x0;
              do {
                local_19ac = local_19ac + 1;
                iVar19 = *local_19ac;
                uVar16 = 0;
                if ((uVar1 != 0) &&
                   (iVar9 = *(int *)(local_1964 + (int)local_19b0 * 4),
                   uVar16 = (uint)(iVar9 <= local_1960), iVar9 == 0)) {
                  uVar16 = 0;
                }
                if (0 < iVar19) {
                  fVar40 = *(float *)(&DAT_004141a4 + iVar19 * 4);
                  uVar45 = local_1030[uVar16 + (local_1954 * 0x40 + (int)local_19b0) * 2];
                  if (iVar19 < 8) {
                    uVar14 = uVar12 & 7;
                    uVar4 = *(uint *)(&DAT_00046fe0 + param_1);
                    uVar33 = (uint)(byte)(&DAT_00414223)[iVar19];
                    uVar13 = *(uint *)(*piVar29 + (uVar12 >> 3));
                    uVar18 = (uint)(byte)(&DAT_0041422b)[iVar19];
                    uVar16 = uVar12 + uVar33;
                    if (uVar4 <= uVar12 + uVar33) {
                      uVar16 = uVar4;
                    }
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar16;
                    uVar11 = *(uint *)(*piVar29 + (uVar16 >> 3));
                    uVar12 = uVar33 + uVar16;
                    if (uVar4 <= uVar33 + uVar16) {
                      uVar12 = uVar4;
                    }
                    uVar4 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                              (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << uVar14) >>
                            (0x20 - uVar33 & 0xff);
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
                    uVar46 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
                    uVar16 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                               (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar16 & 7)) >>
                             (0x20 - uVar33 & 0xff);
                    uVar15 = *(uint *)(&DAT_0045df88 + uVar18 * 4);
                    iVar19 = (int)(uVar18 - 1) >> 1;
                    uVar47 = VectorShiftRight(CONCAT44(uVar16,uVar16),0x20);
                    iStack_1994 = (int)((ulonglong)uVar47 >> 0x20);
                    uVar35 = uVar15 * iStack_1994 +
                             (int)((ulonglong)uVar16 * (ulonglong)uVar15 >> 0x20);
                    iStack_19a4 = (int)((ulonglong)uVar46 >> 0x20);
                    uVar14 = uVar15 * iStack_19a4 +
                             (int)((ulonglong)uVar4 * (ulonglong)uVar15 >> 0x20);
                    uVar46 = VectorShiftRight(CONCAT44(uVar35,uVar35),0x20);
                    uVar11 = (uVar16 - iVar19) - uVar35 * uVar18;
                    iStack_1994 = (int)((ulonglong)uVar46 >> 0x20);
                    uVar46 = VectorShiftRight(CONCAT44(uVar14,uVar14),0x20);
                    uVar16 = uVar15 * iStack_1994 +
                             (int)((ulonglong)uVar35 * (ulonglong)uVar15 >> 0x20);
                    iStack_19a4 = (int)((ulonglong)uVar46 >> 0x20);
                    uVar13 = uVar15 * iStack_19a4 +
                             (int)((ulonglong)uVar14 * (ulonglong)uVar15 >> 0x20);
                    uVar33 = (uVar4 - iVar19) - uVar14 * uVar18;
                    uVar46 = VectorShiftRight(CONCAT44(uVar16,uVar16),0x20);
                    uVar47 = VectorShiftRight(CONCAT44(uVar13,uVar13),0x20);
                    iStack_1994 = (int)((ulonglong)uVar13 * (ulonglong)uVar15 >> 0x20);
                    uVar36 = (uVar35 - iVar19) - uVar16 * uVar18;
                    iStack_1984 = (int)((ulonglong)uVar46 >> 0x20);
                    uVar35 = uVar15 * iStack_1984 +
                             (int)((ulonglong)uVar16 * (ulonglong)uVar15 >> 0x20);
                    iStack_19a4 = (int)((ulonglong)uVar47 >> 0x20);
                    uVar4 = uVar15 * iStack_19a4 + iStack_1994;
                    uVar14 = (uVar14 - iVar19) - uVar13 * uVar18;
                    uVar16 = (uVar16 - iVar19) - uVar35 * uVar18;
                    uVar46 = VectorShiftRight(CONCAT44(uVar35,uVar35),0x20);
                    uVar47 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
                    uVar31 = (uVar13 - iVar19) - uVar4 * uVar18;
                    iStack_19a4 = (int)((ulonglong)uVar47 >> 0x20);
                    iStack_1994 = (int)((ulonglong)uVar4 * (ulonglong)uVar15 >> 0x20);
                    iStack_1984 = (int)((ulonglong)uVar35 * (ulonglong)uVar15 >> 0x20);
                    iStack_1994 = uVar15 * iStack_19a4 + iStack_1994;
                    iStack_198c = (int)((ulonglong)uVar46 >> 0x20);
                    iStack_1984 = uVar15 * iStack_198c + iStack_1984;
                    uVar13 = (uVar4 - iVar19) - iStack_1994 * uVar18;
                    uVar15 = (uVar35 - iVar19) - iStack_1984 * uVar18;
                    if (iStack_1984 != 0 || iStack_1994 != 0) {
                      av_log(*(undefined4 *)(param_1 + 4),0x10,
                             "ERROR: DTS-XBR: block code look-up failed\n");
                      return 0xbebbb1b7;
                    }
                  }
                  else {
                    uVar14 = *(uint *)(&DAT_00046fe0 + param_1);
                    iVar9 = iVar19 + -3;
                    iVar34 = *piVar29;
                    uVar33 = uVar12 & 7;
                    uVar4 = 0x23 - iVar19;
                    uVar16 = uVar12 + iVar9;
                    if (uVar14 <= uVar12 + iVar9) {
                      uVar16 = uVar14;
                    }
                    uVar18 = *(uint *)(iVar34 + (uVar12 >> 3));
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar16;
                    uVar12 = iVar9 + uVar16;
                    if (uVar14 <= iVar9 + uVar16) {
                      uVar12 = uVar14;
                    }
                    uVar13 = iVar9 + uVar12;
                    if (uVar14 <= iVar9 + uVar12) {
                      uVar13 = uVar14;
                    }
                    uVar11 = iVar9 + uVar13;
                    if (uVar14 <= iVar9 + uVar13) {
                      uVar11 = uVar14;
                    }
                    uVar35 = *(uint *)(iVar34 + (uVar16 >> 3));
                    uVar15 = iVar9 + uVar11;
                    if (uVar14 <= iVar9 + uVar11) {
                      uVar15 = uVar14;
                    }
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
                    uVar30 = *(uint *)(iVar34 + (uVar12 >> 3));
                    uVar24 = iVar9 + uVar15;
                    if (uVar14 <= iVar9 + uVar15) {
                      uVar24 = uVar14;
                    }
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar13;
                    uVar20 = iVar9 + uVar24;
                    if (uVar14 <= iVar9 + uVar24) {
                      uVar20 = uVar14;
                    }
                    uVar8 = *(uint *)(iVar34 + (uVar13 >> 3));
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar11;
                    uVar6 = *(uint *)(iVar34 + (uVar11 >> 3));
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar15;
                    uVar36 = *(uint *)(iVar34 + (uVar15 >> 3));
                    uVar31 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                               (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar12 & 7)) >>
                             (uVar4 & 0xff);
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar24;
                    uVar30 = *(uint *)(iVar34 + (uVar24 >> 3));
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar20;
                    uVar11 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                               (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << (uVar11 & 7)) >>
                             (uVar4 & 0xff);
                    uVar6 = *(uint *)(iVar34 + (uVar20 >> 3));
                    uVar13 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                               (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << (uVar13 & 7)) >>
                             (uVar4 & 0xff);
                    uVar12 = uVar14;
                    if (iVar9 + uVar20 <= uVar14) {
                      uVar12 = iVar9 + uVar20;
                    }
                    uVar36 = ((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                               (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18) << (uVar15 & 7)) >>
                             (uVar4 & 0xff);
                    uVar15 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                               (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << (uVar20 & 7)) >>
                             (uVar4 & 0xff);
                    *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
                    uVar33 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                               (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar33) >>
                             (uVar4 & 0xff);
                    uVar14 = ((uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 |
                               (uVar35 >> 0x10 & 0xff) << 8 | uVar35 >> 0x18) << (uVar16 & 7)) >>
                             (uVar4 & 0xff);
                    uVar16 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                               (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar24 & 7)) >>
                             (uVar4 & 0xff);
                  }
                  fVar44 = (float)VectorSignedToFloat(uVar45,(byte)(in_fpscr >> 0x16) & 3);
                  fVar44 = fVar44 * fVar40;
                  fVar42 = (float)VectorSignedToFloat(uVar31,(byte)(in_fpscr >> 0x16) & 3);
                  fVar40 = (float)VectorSignedToFloat(uVar11,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar27[2] = pfVar27[2] + fVar42 * fVar44;
                  fVar38 = (float)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar27[4] = pfVar27[4] + fVar40 * fVar44;
                  fVar39 = (float)VectorSignedToFloat(uVar36,(byte)(in_fpscr >> 0x16) & 3);
                  fVar41 = (float)VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
                  fVar40 = (float)VectorSignedToFloat(uVar33,(byte)(in_fpscr >> 0x16) & 3);
                  fVar42 = (float)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
                  fVar43 = (float)VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
                  *pfVar27 = *pfVar27 + fVar40 * fVar44;
                  pfVar27[1] = pfVar27[1] + fVar42 * fVar44;
                  pfVar27[3] = pfVar27[3] + fVar38 * fVar44;
                  pfVar27[5] = pfVar27[5] + fVar39 * fVar44;
                  pfVar27[6] = pfVar27[6] + fVar41 * fVar44;
                  pfVar27[7] = pfVar27[7] + fVar43 * fVar44;
                }
                pfVar27 = pfVar27 + 8;
                local_19b0 = (undefined4 *)((int)local_19b0 + 1);
              } while (local_19b0 != (undefined4 *)iVar5);
            }
            local_1950 = local_1950 + 0x40;
            local_1954 = local_1954 + 1;
            local_194c = local_194c + 0x40;
            local_1964 = local_1964 + 0x100;
            local_1948 = local_1948 + 1;
          } while (local_1954 < iVar26);
        }
        if ((*(int *)(param_1 + 0x44) != 0) ||
           (*(int *)(param_1 + (local_192c + 0x208) * 4 + 4) + -1 == local_1960)) {
          uVar4 = uVar12 + 0x10;
          uVar16 = uVar12 & 7;
          uVar33 = *(uint *)(*piVar29 + (uVar12 >> 3));
          uVar12 = uVar4;
          if (*(uint *)(&DAT_00046fe0 + param_1) <= uVar4) {
            uVar12 = *(uint *)(&DAT_00046fe0 + param_1);
          }
          *(uint *)(&DAT_00046fd8 + param_1) = uVar12;
          if (((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
               uVar33 >> 0x18) << uVar16) >> 0x10 != 0xffff) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"DTS-XBR: Didn\'t get subframe DSYNC\n");
            return 0xbebbb1b7;
          }
        }
        local_1960 = local_1960 + 1;
        if (*(int *)(param_1 + (local_192c + 0x208) * 4 + 4) <= local_1960) {
          local_192c = local_192c + 1;
          local_1960 = 0;
        }
        local_1924 = local_1924 + 0x1c0;
        local_190c = local_190c + 1;
      } while (local_190c < (int)uVar10 >> 3);
    }
    uVar22 = uVar22 + local_18f0[local_191c] * 8;
    if (uVar22 != uVar12) {
      uVar22 = uVar22 - uVar12;
      if (7 < uVar22) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,
               "DTS-XBR: end of channel set, skipping further than expected (%d bits)\n",uVar22);
        uVar12 = *(uint *)(&DAT_00046fd8 + param_1);
      }
      if ((int)uVar22 < (int)-uVar12) {
        iVar5 = 0;
      }
      else if ((int)uVar22 < (int)(*(int *)(&DAT_00046fe0 + param_1) - uVar12)) {
        iVar5 = uVar22 + uVar12;
      }
      else {
        iVar5 = uVar12 + (*(int *)(&DAT_00046fe0 + param_1) - uVar12);
      }
      *(int *)(&DAT_00046fd8 + param_1) = iVar5;
    }
    local_1938 = local_1938 + 8;
    local_191c = local_191c + 1;
    if (iVar17 <= local_191c) {
      return 0;
    }
    iVar23 = iVar26 + iVar23;
    local_1928 = local_1928 + 1;
  } while( true );
}
