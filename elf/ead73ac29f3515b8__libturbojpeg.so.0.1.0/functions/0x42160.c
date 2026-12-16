// 功能：实现 tjDecompressToYUVPlanes：处理相关业务逻辑；调用 builtin_strncpy、memcpy、putenv、_setjmp、FUN_0004a358，使用字符串 "Invalid h"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjDecompressToYUVPlanes
// 地址：0x42160
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
tjDecompressToYUVPlanes
          (int param_1,int param_2,int param_3,int *param_4,uint param_5,int param_6,uint param_7,
          int param_8)

{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  int *piVar6;
  int *piVar8;
  int *piVar7;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar20;
  undefined4 *puVar19;
  int iVar21;
  void *pvVar22;
  int iVar23;
  int iVar24;
  size_t *psVar25;
  uint *puVar26;
  int iVar27;
  int iVar28;
  size_t sVar29;
  undefined4 *puVar30;
  int iVar31;
  void *pvVar32;
  int iVar33;
  int iVar34;
  bool bVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined4 local_24c;
  void *local_23c;
  size_t local_22c;
  uint *local_228;
  undefined4 local_1e8;
  int iStack_16c;
  size_t local_168 [19];
  int iStack_11c;
  uint local_118 [9];
  size_t asStack_f4 [10];
  uint uStack_cc;
  uint local_c8 [9];
  int iStack_a4;
  int local_a0 [11];
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_24c = 0;
  local_22c = 0;
  bVar2 = false;
  local_23c = (void *)0x0;
  if (param_1 == 0) {
    DAT_000621d4 = CONCAT13(DAT_000621d4._3_1_,0x656c);
    builtin_strncpy(s_No_error_000621c8,"Invalid h",9);
    s_No_error_000621c8_9._0_1_ = 'a';
    s_No_error_000621c8_9._1_1_ = 'n';
    s_No_error_000621c8_9._2_1_ = 'd';
    return 0xffffffff;
  }
  iVar14 = param_1 + 0x178;
  *(undefined4 *)(param_1 + 0x55c) = 0;
  local_a0[0] = 0;
  local_a0[1] = 0;
  local_a0[2] = 0;
  local_a0[3] = 0;
  local_a0[4] = 0;
  local_a0[5] = 0;
  local_168[0] = 0;
  local_168[1] = 0;
  local_168[2] = 0;
  local_168[3] = 0;
  local_a0[6] = 0;
  local_a0[7] = 0;
  local_a0[8] = 0;
  local_a0[9] = 0;
  local_168[4] = 0;
  local_168[5] = 0;
  local_168[6] = 0;
  local_168[7] = 0;
  local_168[8] = 0;
  local_168[9] = 0;
  if (-1 < *(int *)(param_1 + 0x560) << 0x1e) {
    local_24c = 0xffffffff;
    memcpy(s_No_error_000621c8,
           "tjDecompressToYUVPlanes(): Instance has not been initialized for decompression",0x4f);
    goto LAB_000421fa;
  }
  if (((param_2 == 0 || (param_3 == 0 || param_4 == (int *)0x0)) || (*param_4 == 0)) ||
     ((int)(param_5 | param_7) < 0)) {
LAB_000421ea:
    local_24c = 0xffffffff;
    builtin_strncpy(s_No_error_000621c8,"tjDecompr",9);
    s_No_error_000621c8_9._0_1_ = 'e';
    s_No_error_000621c8_9._1_1_ = 's';
    s_No_error_000621c8_9._2_1_ = 's';
    DAT_000621d4._0_1_ = 'T';
    DAT_000621d4._1_1_ = 'o';
    DAT_000621d4._2_1_ = 'Y';
    DAT_000621d4._3_1_ = 'U';
    DAT_000621d8._0_1_ = 'V';
    DAT_000621d8._1_1_ = 'P';
    DAT_000621d8._2_1_ = 'l';
    DAT_000621d8._3_1_ = 'a';
    DAT_000621dc._0_1_ = 'n';
    DAT_000621dc._1_1_ = 'e';
    DAT_000621dc._2_1_ = 's';
    DAT_000621dc._3_1_ = '(';
    DAT_000621e0._0_1_ = ')';
    DAT_000621e0._1_1_ = ':';
    DAT_000621e0._2_1_ = ' ';
    DAT_000621e0._3_1_ = 'I';
    DAT_000621e4._0_1_ = 'n';
    DAT_000621e4._1_1_ = 'v';
    DAT_000621e4._2_1_ = 'a';
    DAT_000621e4._3_1_ = 'l';
    DAT_000621e8._0_1_ = 'i';
    DAT_000621e8._1_1_ = 'd';
    DAT_000621e8._2_1_ = ' ';
    DAT_000621e8._3_1_ = 'a';
    DAT_000621ec._0_1_ = 'r';
    DAT_000621ec._1_1_ = 'g';
    DAT_000621ec._2_1_ = 'u';
    DAT_000621ec._3_1_ = 'm';
    DAT_000621f0._0_1_ = 'e';
    DAT_000621f0._1_1_ = 'n';
    DAT_000621f0._2_1_ = 't';
    DAT_000621f0._3_1_ = '\0';
    goto LAB_000421fa;
  }
  if (param_8 << 0x1c < 0) {
    putenv("JSIMD_FORCEMMX=1");
  }
  else if (param_8 << 0x1b < 0) {
    putenv("JSIMD_FORCESSE=1");
  }
  else if (param_8 << 0x1a < 0) {
    putenv("JSIMD_FORCESSE2=1");
  }
  iVar3 = _setjmp((__jmp_buf_tag *)(param_1 + 0x3d0));
  if (iVar3 != 0) {
    local_24c = 0xffffffff;
    goto LAB_000421fa;
  }
  if (*(int *)(param_1 + 0x564) == 0) {
    FUN_0004a358(iVar14,param_2,param_3);
    FUN_00022330(iVar14,1);
  }
  *(undefined4 *)(param_1 + 0x564) = 0;
  iVar3 = FUN_0003efa0(iVar14);
  if (iVar3 < 0) {
    local_24c = 0xffffffff;
    memcpy(s_No_error_000621c8,
           "tjDecompressToYUVPlanes(): Could not determine subsampling type for JPEG image",0x4f);
    goto LAB_000421fa;
  }
  if ((iVar3 != 3) && ((param_4[1] == 0 || (param_4[2] == 0)))) goto LAB_000421ea;
  uVar12 = *(uint *)(param_1 + 0x194);
  uVar15 = *(uint *)(param_1 + 0x198);
  if (param_5 == 0) {
    param_5 = uVar12;
  }
  if (param_7 == 0) {
    param_7 = uVar15;
  }
  bVar35 = SBORROW4(param_5,uVar12 * 2);
  iVar31 = param_5 + uVar12 * -2;
  if ((int)(uVar12 * 2) <= (int)param_5) {
    bVar35 = SBORROW4(param_7,uVar15 * 2);
    iVar31 = param_7 + uVar15 * -2;
  }
  if (iVar31 < 0 == bVar35) {
    local_1e8 = 1;
    iVar31 = 2;
  }
  else {
    iVar21 = uVar12 * 0xf + 7;
    iVar31 = uVar12 * 0xf + 0xe;
    if (-1 < iVar21) {
      iVar31 = iVar21;
    }
    iVar17 = uVar15 * 0xf + 7;
    iVar21 = uVar15 * 0xf + 0xe;
    if (-1 < iVar17) {
      iVar21 = iVar17;
    }
    if ((int)param_7 < iVar21 >> 3 || (int)param_5 < iVar31 >> 3) {
      iVar21 = uVar12 * 7;
      iVar17 = uVar15 * 7;
      iVar31 = iVar21 + 6;
      if (-1 < iVar21 + 3) {
        iVar31 = iVar21 + 3;
      }
      iVar24 = iVar17 + 6;
      if (-1 < iVar17 + 3) {
        iVar24 = iVar17 + 3;
      }
      if ((int)param_7 < iVar24 >> 2 || (int)param_5 < iVar31 >> 2) {
        iVar31 = 0xd;
        iVar27 = uVar12 * 0xd + 7;
        iVar24 = uVar12 * 0xd + 0xe;
        if (-1 < iVar27) {
          iVar24 = iVar27;
        }
        iVar33 = uVar15 * 0xd + 7;
        iVar27 = uVar15 * 0xd + 0xe;
        if (-1 < iVar33) {
          iVar27 = iVar33;
        }
        if ((int)param_7 < iVar27 >> 3 || (int)param_5 < iVar24 >> 3) {
          iVar24 = uVar12 * 3;
          iVar27 = uVar15 * 3;
          if ((int)param_7 < (iVar27 + 1) / 2 || (int)param_5 < (iVar24 + 1) / 2) {
            iVar31 = 0xb;
            iVar28 = uVar12 * 0xb + 7;
            iVar33 = uVar12 * 0xb + 0xe;
            if (-1 < iVar28) {
              iVar33 = iVar28;
            }
            iVar34 = uVar15 * 0xb + 7;
            iVar28 = uVar15 * 0xb + 0xe;
            if (-1 < iVar34) {
              iVar28 = iVar34;
            }
            if (iVar28 >> 3 <= (int)param_7 && iVar33 >> 3 <= (int)param_5) goto LAB_000426f8;
            iVar31 = uVar12 * 5;
            iVar33 = uVar15 * 5;
            iVar28 = iVar31 + 6;
            if (-1 < iVar31 + 3) {
              iVar28 = iVar31 + 3;
            }
            iVar34 = iVar33 + 6;
            if (-1 < iVar33 + 3) {
              iVar34 = iVar33 + 3;
            }
            if ((int)param_7 < iVar34 >> 2 || (int)param_5 < iVar28 >> 2) {
              iVar34 = uVar12 * 9 + 7;
              iVar28 = uVar12 * 9 + 0xe;
              if (-1 < iVar34) {
                iVar28 = iVar34;
              }
              iVar23 = uVar15 * 9 + 7;
              iVar34 = uVar15 * 9 + 0xe;
              if (-1 < iVar23) {
                iVar34 = iVar23;
              }
              if ((int)param_7 < iVar34 >> 3 || (int)param_5 < iVar28 >> 3) {
                bVar35 = SBORROW4(param_5,uVar12);
                iVar28 = param_5 - uVar12;
                if ((int)uVar12 <= (int)param_5) {
                  bVar35 = SBORROW4(param_7,uVar15);
                  iVar28 = param_7 - uVar15;
                }
                if (iVar28 < 0 == bVar35) {
                  iVar31 = 1;
                  local_1e8 = 1;
                }
                else {
                  iVar28 = iVar21 + 0xe;
                  if (-1 < iVar21 + 7) {
                    iVar28 = iVar21 + 7;
                  }
                  iVar21 = iVar17 + 0xe;
                  if (-1 < iVar17 + 7) {
                    iVar21 = iVar17 + 7;
                  }
                  if ((int)param_7 < iVar21 >> 3 || (int)param_5 < iVar28 >> 3) {
                    iVar21 = iVar24 + 6;
                    if (-1 < iVar24 + 3) {
                      iVar21 = iVar24 + 3;
                    }
                    iVar17 = iVar27 + 6;
                    if (-1 < iVar27 + 3) {
                      iVar17 = iVar27 + 3;
                    }
                    if ((int)param_7 < iVar17 >> 2 || (int)param_5 < iVar21 >> 2) {
                      iVar21 = iVar31 + 7;
                      if (iVar31 + 7 < 0) {
                        iVar21 = iVar31 + 0xe;
                      }
                      iVar31 = iVar33 + 7;
                      if (iVar33 + 7 < 0) {
                        iVar31 = iVar33 + 0xe;
                      }
                      if ((int)param_7 < iVar31 >> 3 || (int)param_5 < iVar21 >> 3) {
                        if ((int)param_7 < (int)(uVar15 + 1) / 2 ||
                            (int)param_5 < (int)(uVar12 + 1) / 2) {
                          iVar31 = iVar24 + 0xe;
                          if (-1 < iVar24 + 7) {
                            iVar31 = iVar24 + 7;
                          }
                          iVar21 = iVar27 + 0xe;
                          if (-1 < iVar27 + 7) {
                            iVar21 = iVar27 + 7;
                          }
                          if ((int)param_7 < iVar21 >> 3 || (int)param_5 < iVar31 >> 3) {
                            iVar31 = uVar12 + 6;
                            if (-1 < (int)(uVar12 + 3)) {
                              iVar31 = uVar12 + 3;
                            }
                            iVar21 = uVar15 + 6;
                            if (-1 < (int)(uVar15 + 3)) {
                              iVar21 = uVar15 + 3;
                            }
                            if ((int)param_7 < iVar21 >> 2 || (int)param_5 < iVar31 >> 2) {
                              iVar31 = uVar12 + 0xe;
                              if (-1 < (int)(uVar12 + 7)) {
                                iVar31 = uVar12 + 7;
                              }
                              iVar21 = uVar15 + 0xe;
                              if (-1 < (int)(uVar15 + 7)) {
                                iVar21 = uVar15 + 7;
                              }
                              if ((int)param_7 < iVar21 >> 3 || (int)param_5 < iVar31 >> 3) {
                                local_24c = 0xffffffff;
                                memcpy(s_No_error_000621c8,
                                       "tjDecompressToYUVPlanes(): Could not scale down to desired image dimensions"
                                       ,0x4c);
                                goto LAB_000421fa;
                              }
                              local_1e8 = 8;
                              iVar31 = 1;
                            }
                            else {
                              local_1e8 = 4;
                              iVar31 = 1;
                            }
                          }
                          else {
                            local_1e8 = 8;
                            iVar31 = 3;
                          }
                        }
                        else {
                          local_1e8 = 2;
                          iVar31 = 1;
                        }
                      }
                      else {
                        local_1e8 = 8;
                        iVar31 = 5;
                      }
                    }
                    else {
                      local_1e8 = 4;
                      iVar31 = 3;
                    }
                  }
                  else {
                    local_1e8 = 8;
                    iVar31 = 7;
                  }
                }
              }
              else {
                local_1e8 = 8;
                iVar31 = 9;
              }
            }
            else {
              local_1e8 = 4;
              iVar31 = 5;
            }
          }
          else {
            local_1e8 = 2;
            iVar31 = 3;
          }
        }
        else {
LAB_000426f8:
          local_1e8 = 8;
        }
      }
      else {
        local_1e8 = 4;
        iVar31 = 7;
      }
    }
    else {
      local_1e8 = 8;
      iVar31 = 0xf;
    }
  }
  if (*(int *)(param_1 + 0x19c) < 4) {
    *(int *)(param_1 + 0x1a8) = iVar31;
    *(undefined4 *)(param_1 + 0x1ac) = local_1e8;
    FUN_0002c328(iVar14);
    iVar21 = FUN_0004e700(iVar31 << 3,local_1e8);
    iVar17 = *(int *)(param_1 + 0x19c);
    if (0 < iVar17) {
      iVar27 = *(int *)(param_1 + 0x1e8);
      param_4 = param_4 + -1;
      iVar28 = *(int *)(param_1 + 0x2ac);
      iVar33 = *(int *)(param_1 + 0x1ec);
      iVar34 = *(int *)(param_1 + 0x2b0);
      iVar23 = *(int *)(param_1 + 0x250);
      iVar24 = 0;
      do {
        iVar4 = *(int *)(iVar23 + 8);
        iVar13 = *(int *)(iVar23 + 0x20);
        sVar29 = *(int *)(iVar23 + 0x1c) * iVar21;
        asStack_f4[iVar24 + 1] = sVar29;
        sVar5 = FUN_0004e488(iVar4 * (iVar27 + -1 + iVar28 & -iVar28),iVar28);
        iVar4 = *(int *)(iVar23 + 0xc);
        local_168[iVar24 + 10] = sVar5;
        uVar12 = FUN_0004e488((iVar33 + -1 + iVar34 & -iVar34) * iVar4,iVar34);
        uVar15 = iVar21 * iVar4;
        local_118[iVar24] = uVar12;
        if (sVar29 != sVar5 || uVar12 != iVar13 * iVar21) {
          bVar2 = true;
        }
        local_22c = uVar15 * sVar29 + local_22c;
        local_c8[iVar24] = uVar15;
        piVar6 = malloc(uVar12 * 4);
        local_168[iVar24] = (size_t)piVar6;
        if (piVar6 == (int *)0x0) goto LAB_00043260;
        param_4 = param_4 + 1;
        iVar4 = *param_4;
        if (0 < (int)uVar12) {
          if (param_6 == 0) {
            if (uVar12 - 1 < 6) {
              uVar15 = 0;
            }
            else {
              iVar13 = sVar5 + iVar4 + sVar5;
              iStack_16c = iVar13 + sVar5;
              auVar36._4_4_ = sVar5 + iVar4;
              auVar36._0_4_ = iVar4;
              auVar36._8_4_ = iVar13;
              auVar36._12_4_ = iStack_16c;
              uVar1 = CONCAT44(sVar5 << 2,sVar5 << 2);
              auVar39._8_8_ = uVar1;
              auVar39._0_8_ = uVar1;
              piVar7 = piVar6;
              do {
                auVar37 = VectorAdd(auVar36,auVar39,4);
                *(longlong *)piVar7 = auVar36._0_8_;
                *(longlong *)(piVar7 + 2) = auVar36._8_8_;
                piVar7 = piVar7 + 4;
                auVar36 = auVar37;
              } while (piVar7 != piVar6 + (uVar12 & 0xfffffffc));
              uVar15 = uVar12 & 0xfffffffc;
              iVar4 = uVar15 * sVar5 + iVar4;
              if (uVar12 == uVar15) goto LAB_0004282a;
            }
            piVar6[uVar15] = iVar4;
            if ((int)(uVar15 + 1) < (int)uVar12) {
              iVar13 = iVar4 + sVar5 + sVar5;
              piVar6[uVar15 + 1] = iVar4 + sVar5;
              if ((int)(uVar15 + 2) < (int)uVar12) {
                piVar6[uVar15 + 2] = iVar13;
                iVar13 = iVar13 + sVar5;
                if ((int)(uVar15 + 3) < (int)uVar12) {
                  piVar6[uVar15 + 3] = iVar13;
                  iVar13 = iVar13 + sVar5;
                  if ((int)(uVar15 + 4) < (int)uVar12) {
                    piVar6[uVar15 + 4] = iVar13;
                    if ((int)(uVar15 + 5) < (int)uVar12) {
                      piVar6[uVar15 + 5] = iVar13 + sVar5;
                    }
                  }
                }
              }
            }
          }
          else {
            sVar29 = *(size_t *)(param_6 + iVar24 * 4);
            piVar7 = piVar6;
            if (sVar29 == 0) {
              sVar29 = sVar5;
            }
            do {
              piVar8 = piVar7 + 1;
              *piVar7 = iVar4;
              iVar4 = iVar4 + sVar29;
              piVar7 = piVar8;
            } while (piVar8 != piVar6 + uVar12);
          }
        }
LAB_0004282a:
        iVar24 = iVar24 + 1;
        iVar23 = iVar23 + 0x54;
      } while (iVar24 != iVar17);
    }
    if (bVar2) {
      local_23c = malloc(local_22c);
      if (local_23c == (void *)0x0) {
LAB_00043260:
        local_24c = 0xffffffff;
        builtin_strncpy(s_No_error_000621c8,"tjDecompr",9);
        s_No_error_000621c8_9._0_1_ = 'e';
        s_No_error_000621c8_9._1_1_ = 's';
        s_No_error_000621c8_9._2_1_ = 's';
        DAT_000621d4._0_1_ = 'T';
        DAT_000621d4._1_1_ = 'o';
        DAT_000621d4._2_1_ = 'Y';
        DAT_000621d4._3_1_ = 'U';
        DAT_000621d8._0_1_ = 'V';
        DAT_000621d8._1_1_ = 'P';
        DAT_000621d8._2_1_ = 'l';
        DAT_000621d8._3_1_ = 'a';
        DAT_000621dc._0_1_ = 'n';
        DAT_000621dc._1_1_ = 'e';
        DAT_000621dc._2_1_ = 's';
        DAT_000621dc._3_1_ = '(';
        DAT_000621e0._0_1_ = ')';
        DAT_000621e0._1_1_ = ':';
        DAT_000621e0._2_1_ = ' ';
        DAT_000621e0._3_1_ = 'M';
        DAT_000621e4._0_1_ = 'e';
        DAT_000621e4._1_1_ = 'm';
        DAT_000621e4._2_1_ = 'o';
        DAT_000621e4._3_1_ = 'r';
        DAT_000621e8._0_1_ = 'y';
        DAT_000621e8._1_1_ = ' ';
        DAT_000621e8._2_1_ = 'a';
        DAT_000621e8._3_1_ = 'l';
        DAT_000621ec._0_1_ = 'l';
        DAT_000621ec._1_1_ = 'o';
        DAT_000621ec._2_1_ = 'c';
        DAT_000621ec._3_1_ = 'a';
        DAT_000621f0._0_1_ = 't';
        DAT_000621f0._1_1_ = 'i';
        DAT_000621f0._2_1_ = 'o';
        DAT_000621f0._3_1_ = 'n';
        DAT_000621f4._0_1_ = ' ';
        DAT_000621f4._1_1_ = 'f';
        DAT_000621f4._2_1_ = 'a';
        DAT_000621f4._3_1_ = 'i';
        DAT_000621f8._0_1_ = 'l';
        DAT_000621f8._1_1_ = 'u';
        DAT_000621f8._2_1_ = 'r';
        DAT_000621f8._3_1_ = 'e';
        DAT_000621fc._0_1_ = 0;
        goto LAB_000421fa;
      }
      if (0 < iVar17) {
        puVar26 = &uStack_cc;
        piVar6 = &iStack_a4;
        iVar24 = 1;
        pvVar22 = local_23c;
        do {
          puVar26 = puVar26 + 1;
          uVar12 = *puVar26;
          puVar11 = malloc(uVar12 << 2);
          piVar6 = piVar6 + 1;
          *piVar6 = (int)puVar11;
          if (puVar11 == (undefined8 *)0x0) goto LAB_00043260;
          if (0 < (int)uVar12) {
            sVar5 = asStack_f4[iVar24];
            if (uVar12 - 1 < 6) {
              uVar15 = 0;
              pvVar32 = pvVar22;
LAB_0004316a:
              *(void **)((int)puVar11 + uVar15 * 4) = pvVar32;
              if ((int)(uVar15 + 1) < (int)uVar12) {
                iVar27 = (int)pvVar32 + sVar5 + sVar5;
                *(size_t *)((int)puVar11 + uVar15 * 4 + 4) = (int)pvVar32 + sVar5;
                if ((int)(uVar15 + 2) < (int)uVar12) {
                  *(int *)((int)puVar11 + uVar15 * 4 + 8) = iVar27;
                  iVar27 = iVar27 + sVar5;
                  if ((int)(uVar15 + 3) < (int)uVar12) {
                    *(int *)((int)puVar11 + uVar15 * 4 + 0xc) = iVar27;
                    iVar27 = iVar27 + sVar5;
                    if ((int)(uVar15 + 4) < (int)uVar12) {
                      *(int *)((int)puVar11 + uVar15 * 4 + 0x10) = iVar27;
                      if ((int)(uVar15 + 5) < (int)uVar12) {
                        *(size_t *)((int)puVar11 + uVar15 * 4 + 0x14) = iVar27 + sVar5;
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar27 = sVar5 + (int)pvVar22 + sVar5;
              auVar38._4_4_ = sVar5 + (int)pvVar22;
              auVar38._0_4_ = pvVar22;
              auVar38._8_4_ = iVar27;
              auVar38._12_4_ = iVar27 + sVar5;
              uVar1 = CONCAT44(sVar5 << 2,sVar5 << 2);
              auVar37._8_8_ = uVar1;
              auVar37._0_8_ = uVar1;
              puVar16 = puVar11;
              do {
                auVar39 = VectorAdd(auVar38,auVar37,4);
                *puVar16 = auVar38._0_8_;
                puVar16[1] = auVar38._8_8_;
                puVar16 = puVar16 + 2;
                auVar38 = auVar39;
              } while (puVar16 != puVar11 + (uVar12 >> 2) * 2);
              uVar15 = uVar12 & 0xfffffffc;
              pvVar32 = (void *)(uVar15 * sVar5 + (int)pvVar22);
              if (uVar12 != uVar15) goto LAB_0004316a;
            }
            pvVar22 = (void *)(sVar5 * uVar12 + (int)pvVar22);
          }
          bVar35 = iVar24 != iVar17;
          iVar24 = iVar24 + 1;
        } while (bVar35);
      }
    }
    iVar27 = param_8 << 0x17;
    iVar24 = param_8;
    iVar17 = iVar27;
    if (iVar27 < 0) {
      iVar24 = 0;
      iVar17 = iVar14;
    }
    if (iVar27 < 0) {
      *(int *)(iVar17 + 0x4c) = iVar24;
    }
    param_8 = param_8 << 0x14;
    bVar35 = param_8 < 0;
    if (bVar35) {
      param_8 = 1;
      iVar17 = iVar14;
    }
    if (bVar35) {
      *(int *)(iVar17 + 0x48) = param_8;
    }
    *(undefined4 *)(param_1 + 0x1bc) = 1;
    FUN_000224fc(iVar14);
    if (0 < *(int *)(param_1 + 0x1ec)) {
      iVar27 = *(int *)(param_1 + 0x2b0);
      iVar24 = *(int *)(param_1 + 0x2b4);
      iVar17 = 0;
      do {
        iVar33 = *(int *)(param_1 + 0x19c);
        if (0 < iVar33) {
          iVar28 = *(int *)(param_1 + 0x250);
          if (iVar3 == 2) {
            if (bVar2) {
              *(int *)(iVar28 + 0x24) = iVar21;
              iVar34 = FUN_0004e700(iVar31 << 4,local_1e8);
              iVar23 = *(int *)(iVar28 + 0xc);
              uVar9 = FUN_0004e700(iVar23 * iVar34,iVar27);
              *(undefined4 *)(iVar28 + 0x40) = uVar9;
              local_50[0] = FUN_0004e700(iVar23 * iVar17,iVar27);
              iVar23 = *(int *)(param_1 + 0x338);
              uVar9 = *(undefined4 *)(iVar23 + 4);
              local_a0[10] = local_a0[0];
              if (iVar33 != 1) {
                iVar4 = *(int *)(iVar28 + 0x60);
                *(int *)(iVar28 + 0x78) = iVar21;
                uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                *(undefined4 *)(iVar28 + 0x94) = uVar10;
                *(undefined4 *)(iVar23 + 8) = uVar9;
                local_50[1] = FUN_0004e700(iVar4 * iVar17,iVar27);
                local_74 = local_a0[1];
                if (iVar33 != 2) {
                  iVar4 = *(int *)(iVar28 + 0xb4);
                  *(int *)(iVar28 + 0xcc) = iVar21;
                  uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                  *(undefined4 *)(iVar28 + 0xe8) = uVar10;
                  *(undefined4 *)(iVar23 + 0xc) = uVar9;
                  local_50[2] = FUN_0004e700(iVar4 * iVar17,iVar27);
                  local_70 = local_a0[2];
                  if (iVar33 != 3) {
                    iVar4 = *(int *)(iVar28 + 0x108);
                    *(int *)(iVar28 + 0x120) = iVar21;
                    uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                    *(undefined4 *)(iVar28 + 0x13c) = uVar10;
                    *(undefined4 *)(iVar23 + 0x10) = uVar9;
                    local_50[3] = FUN_0004e700(iVar4 * iVar17,iVar27);
                    local_6c = local_a0[3];
                    if (iVar33 != 4) {
                      iVar4 = *(int *)(iVar28 + 0x15c);
                      *(int *)(iVar28 + 0x174) = iVar21;
                      uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                      *(undefined4 *)(iVar28 + 400) = uVar10;
                      *(undefined4 *)(iVar23 + 0x14) = uVar9;
                      local_40 = FUN_0004e700(iVar4 * iVar17,iVar27);
                      local_68 = local_a0[4];
                      if (iVar33 != 5) {
                        iVar4 = *(int *)(iVar28 + 0x1b0);
                        *(int *)(iVar28 + 0x1c8) = iVar21;
                        uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                        *(undefined4 *)(iVar28 + 0x1e4) = uVar10;
                        *(undefined4 *)(iVar23 + 0x18) = uVar9;
                        local_3c = FUN_0004e700(iVar4 * iVar17,iVar27);
                        local_64 = local_a0[5];
                        if (iVar33 != 6) {
                          iVar4 = *(int *)(iVar28 + 0x204);
                          *(int *)(iVar28 + 0x21c) = iVar21;
                          uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                          *(undefined4 *)(iVar28 + 0x238) = uVar10;
                          *(undefined4 *)(iVar23 + 0x1c) = uVar9;
                          local_38 = FUN_0004e700(iVar4 * iVar17,iVar27);
                          local_60 = local_a0[6];
                          if (iVar33 != 7) {
                            iVar4 = *(int *)(iVar28 + 600);
                            *(int *)(iVar28 + 0x270) = iVar21;
                            uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                            *(undefined4 *)(iVar28 + 0x28c) = uVar10;
                            *(undefined4 *)(iVar23 + 0x20) = uVar9;
                            local_34 = FUN_0004e700(iVar4 * iVar17,iVar27);
                            local_5c = local_a0[7];
                            if (iVar33 != 8) {
                              iVar4 = *(int *)(iVar28 + 0x2ac);
                              *(int *)(iVar28 + 0x2c4) = iVar21;
                              uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                              *(undefined4 *)(iVar28 + 0x2e0) = uVar10;
                              *(undefined4 *)(iVar23 + 0x24) = uVar9;
                              local_30 = FUN_0004e700(iVar4 * iVar17,iVar27);
                              local_58 = local_a0[8];
                              if (iVar33 != 9) {
                                iVar33 = *(int *)(iVar28 + 0x300);
                                *(int *)(iVar28 + 0x318) = iVar21;
                                uVar10 = FUN_0004e700(iVar34 * iVar33,iVar27);
                                *(undefined4 *)(iVar28 + 0x334) = uVar10;
                                *(undefined4 *)(iVar23 + 0x28) = uVar9;
                                local_2c = FUN_0004e700(iVar17 * iVar33,iVar27);
                                local_54 = local_a0[9];
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              *(int *)(iVar28 + 0x24) = iVar21;
              iVar34 = FUN_0004e700(iVar31 << 4,local_1e8);
              iVar23 = *(int *)(iVar28 + 0xc);
              uVar9 = FUN_0004e700(iVar23 * iVar34,iVar27);
              *(undefined4 *)(iVar28 + 0x40) = uVar9;
              local_50[0] = FUN_0004e700(iVar23 * iVar17,iVar27);
              iVar23 = *(int *)(param_1 + 0x338);
              local_a0[10] = local_168[0] + local_50[0] * 4;
              uVar9 = *(undefined4 *)(iVar23 + 4);
              if (iVar33 != 1) {
                iVar4 = *(int *)(iVar28 + 0x60);
                *(int *)(iVar28 + 0x78) = iVar21;
                uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                *(undefined4 *)(iVar28 + 0x94) = uVar10;
                *(undefined4 *)(iVar23 + 8) = uVar9;
                local_50[1] = FUN_0004e700(iVar4 * iVar17,iVar27);
                local_74 = local_168[1] + local_50[1] * 4;
                if (iVar33 != 2) {
                  iVar4 = *(int *)(iVar28 + 0xb4);
                  *(int *)(iVar28 + 0xcc) = iVar21;
                  uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                  *(undefined4 *)(iVar28 + 0xe8) = uVar10;
                  *(undefined4 *)(iVar23 + 0xc) = uVar9;
                  local_50[2] = FUN_0004e700(iVar4 * iVar17,iVar27);
                  local_70 = local_168[2] + local_50[2] * 4;
                  if (iVar33 != 3) {
                    iVar4 = *(int *)(iVar28 + 0x108);
                    *(int *)(iVar28 + 0x120) = iVar21;
                    uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                    *(undefined4 *)(iVar28 + 0x13c) = uVar10;
                    *(undefined4 *)(iVar23 + 0x10) = uVar9;
                    local_50[3] = FUN_0004e700(iVar4 * iVar17,iVar27);
                    local_6c = local_168[3] + local_50[3] * 4;
                    if (iVar33 != 4) {
                      iVar4 = *(int *)(iVar28 + 0x15c);
                      *(int *)(iVar28 + 0x174) = iVar21;
                      uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                      *(undefined4 *)(iVar28 + 400) = uVar10;
                      *(undefined4 *)(iVar23 + 0x14) = uVar9;
                      local_40 = FUN_0004e700(iVar4 * iVar17,iVar27);
                      local_68 = local_168[4] + local_40 * 4;
                      if (iVar33 != 5) {
                        iVar4 = *(int *)(iVar28 + 0x1b0);
                        *(int *)(iVar28 + 0x1c8) = iVar21;
                        uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                        *(undefined4 *)(iVar28 + 0x1e4) = uVar10;
                        *(undefined4 *)(iVar23 + 0x18) = uVar9;
                        local_3c = FUN_0004e700(iVar4 * iVar17,iVar27);
                        local_64 = local_168[5] + local_3c * 4;
                        if (iVar33 != 6) {
                          iVar4 = *(int *)(iVar28 + 0x204);
                          *(int *)(iVar28 + 0x21c) = iVar21;
                          uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                          *(undefined4 *)(iVar28 + 0x238) = uVar10;
                          *(undefined4 *)(iVar23 + 0x1c) = uVar9;
                          local_38 = FUN_0004e700(iVar4 * iVar17,iVar27);
                          local_60 = local_168[6] + local_38 * 4;
                          if (iVar33 != 7) {
                            iVar4 = *(int *)(iVar28 + 600);
                            *(int *)(iVar28 + 0x270) = iVar21;
                            uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                            *(undefined4 *)(iVar28 + 0x28c) = uVar10;
                            *(undefined4 *)(iVar23 + 0x20) = uVar9;
                            local_34 = FUN_0004e700(iVar4 * iVar17,iVar27);
                            local_5c = local_168[7] + local_34 * 4;
                            if (iVar33 != 8) {
                              iVar4 = *(int *)(iVar28 + 0x2ac);
                              *(int *)(iVar28 + 0x2c4) = iVar21;
                              uVar10 = FUN_0004e700(iVar4 * iVar34,iVar27);
                              *(undefined4 *)(iVar28 + 0x2e0) = uVar10;
                              *(undefined4 *)(iVar23 + 0x24) = uVar9;
                              local_30 = FUN_0004e700(iVar4 * iVar17,iVar27);
                              local_58 = local_168[8] + local_30 * 4;
                              if (iVar33 != 9) {
                                iVar33 = *(int *)(iVar28 + 0x300);
                                *(int *)(iVar28 + 0x318) = iVar21;
                                uVar10 = FUN_0004e700(iVar34 * iVar33,iVar27);
                                *(undefined4 *)(iVar28 + 0x334) = uVar10;
                                *(undefined4 *)(iVar23 + 0x28) = uVar9;
                                local_2c = FUN_0004e700(iVar33 * iVar17,iVar27);
                                local_54 = local_168[9] + local_2c * 4;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            iVar34 = *(int *)(iVar28 + 0xc) * iVar17;
            if (bVar2) {
              local_50[0] = FUN_0004e700(iVar34,iVar27);
              local_a0[10] = local_a0[0];
              if (iVar33 != 1) {
                local_50[1] = FUN_0004e700(*(int *)(iVar28 + 0x60) * iVar17,iVar27);
                local_74 = local_a0[1];
                if (iVar33 != 2) {
                  local_50[2] = FUN_0004e700(*(int *)(iVar28 + 0xb4) * iVar17,iVar27);
                  local_70 = local_a0[2];
                  if (iVar33 != 3) {
                    local_50[3] = FUN_0004e700(*(int *)(iVar28 + 0x108) * iVar17,iVar27);
                    local_6c = local_a0[3];
                    if (iVar33 != 4) {
                      local_40 = FUN_0004e700(*(int *)(iVar28 + 0x15c) * iVar17,iVar27);
                      local_68 = local_a0[4];
                      if (iVar33 != 5) {
                        local_3c = FUN_0004e700(*(int *)(iVar28 + 0x1b0) * iVar17,iVar27);
                        local_64 = local_a0[5];
                        if (iVar33 != 6) {
                          local_38 = FUN_0004e700(*(int *)(iVar28 + 0x204) * iVar17,iVar27);
                          local_60 = local_a0[6];
                          if (iVar33 != 7) {
                            local_34 = FUN_0004e700(*(int *)(iVar28 + 600) * iVar17,iVar27);
                            local_5c = local_a0[7];
                            if (iVar33 != 8) {
                              local_30 = FUN_0004e700(*(int *)(iVar28 + 0x2ac) * iVar17,iVar27);
                              local_58 = local_a0[8];
                              if (iVar33 != 9) {
                                local_2c = FUN_0004e700(*(int *)(iVar28 + 0x300) * iVar17,iVar27);
                                local_54 = local_a0[9];
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              local_50[0] = FUN_0004e700(iVar34,iVar27);
              local_a0[10] = local_168[0] + local_50[0] * 4;
              if (iVar33 != 1) {
                local_50[1] = FUN_0004e700(*(int *)(iVar28 + 0x60) * iVar17,iVar27);
                local_74 = local_168[1] + local_50[1] * 4;
                if (iVar33 != 2) {
                  local_50[2] = FUN_0004e700(*(int *)(iVar28 + 0xb4) * iVar17,iVar27);
                  local_70 = local_168[2] + local_50[2] * 4;
                  if (iVar33 != 3) {
                    local_50[3] = FUN_0004e700(*(int *)(iVar28 + 0x108) * iVar17,iVar27);
                    local_6c = local_168[3] + local_50[3] * 4;
                    if (iVar33 != 4) {
                      local_40 = FUN_0004e700(*(int *)(iVar28 + 0x15c) * iVar17,iVar27);
                      local_68 = local_168[4] + local_40 * 4;
                      if (iVar33 != 5) {
                        local_3c = FUN_0004e700(*(int *)(iVar28 + 0x1b0) * iVar17,iVar27);
                        local_64 = local_168[5] + local_3c * 4;
                        if (iVar33 != 6) {
                          local_38 = FUN_0004e700(*(int *)(iVar28 + 0x204) * iVar17,iVar27);
                          local_60 = local_168[6] + local_38 * 4;
                          if (iVar33 != 7) {
                            local_34 = FUN_0004e700(*(int *)(iVar28 + 600) * iVar17,iVar27);
                            local_5c = local_168[7] + local_34 * 4;
                            if (iVar33 != 8) {
                              local_30 = FUN_0004e700(*(int *)(iVar28 + 0x2ac) * iVar17,iVar27);
                              local_58 = local_168[8] + local_30 * 4;
                              if (iVar33 != 9) {
                                local_2c = FUN_0004e700(*(int *)(iVar28 + 0x300) * iVar17,iVar27);
                                local_54 = local_168[9] + local_2c * 4;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        FUN_00022c54(iVar14,local_a0 + 10,iVar24 * iVar27);
        if ((bVar2) && (iVar24 = *(int *)(param_1 + 0x19c), 0 < iVar24)) {
          piVar6 = &iStack_11c;
          piVar7 = &local_54;
          psVar25 = local_168;
          local_228 = &uStack_cc;
          iVar27 = 0;
          do {
            piVar7 = piVar7 + 1;
            piVar6 = piVar6 + 1;
            local_228 = local_228 + 1;
            uVar12 = *piVar6 - *piVar7;
            if ((int)*local_228 <= (int)uVar12) {
              uVar12 = *local_228;
            }
            if (0 < (int)uVar12) {
              puVar18 = (undefined4 *)local_a0[iVar27];
              sVar5 = local_168[iVar27 + 10];
              puVar19 = puVar18;
              puVar30 = (undefined4 *)(*psVar25 + *piVar7 * 4);
              do {
                puVar20 = puVar19 + 1;
                memcpy((void *)*puVar30,(void *)*puVar19,sVar5);
                puVar19 = puVar20;
                puVar30 = puVar30 + 1;
              } while (puVar18 + uVar12 != puVar20);
              iVar24 = *(int *)(param_1 + 0x19c);
            }
            iVar27 = iVar27 + 1;
            psVar25 = psVar25 + 1;
          } while (iVar27 < iVar24);
        }
        iVar27 = *(int *)(param_1 + 0x2b0);
        iVar24 = *(int *)(param_1 + 0x2b4);
        iVar17 = iVar24 * iVar27 + iVar17;
      } while (iVar17 < *(int *)(param_1 + 0x1ec));
    }
    FUN_000223bc(iVar14);
  }
  else {
    local_24c = 0xffffffff;
    memcpy(s_No_error_000621c8,
           "tjDecompressToYUVPlanes(): JPEG image must have 3 or fewer components",0x46);
  }
LAB_000421fa:
  if (200 < *(int *)(param_1 + 0x18c)) {
    thunk_FUN_0001eee0(iVar14);
  }
  piVar6 = &iStack_a4;
  piVar7 = &iStack_16c;
  do {
    piVar6 = piVar6 + 1;
    if ((void *)*piVar6 != (void *)0x0) {
      free((void *)*piVar6);
    }
    piVar7 = piVar7 + 1;
    if ((void *)*piVar7 != (void *)0x0) {
      free((void *)*piVar7);
    }
  } while (piVar6 != local_a0 + 9);
  if (local_23c != (void *)0x0) {
    free(local_23c);
  }
  if (*(int *)(param_1 + 0x55c) == 0) {
    return local_24c;
  }
  return 0xffffffff;
}
