// 功能：实现 tjDecompress：处理相关业务逻辑；调用 tjDecompressToYUV2、builtin_strncpy、memcpy、tjDecompress2、putenv，使用字符串 "Invalid h"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjDecompress
// 地址：0x437b8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tjDecompress(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,uint param_7,
            int param_8,uint param_9)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 uStack_44;
  undefined8 *puStack_3c;

  if ((int)(param_9 << 0x16) < 0) {
    uVar5 = tjDecompressToYUV2();
    return uVar5;
  }
  if (param_8 == 1) {
    uVar8 = 6;
  }
  else if (param_8 == 3) {
    uVar8 = param_9 & 1;
  }
  else if (param_8 == 4) {
    if ((int)(param_9 << 0x19) < 0) {
      uVar8 = 5 - (param_9 & 1);
    }
    else {
      uVar8 = (param_9 & 1) + 2;
    }
  }
  else {
    uVar8 = 0xffffffff;
  }
  uStack_44 = 0;
  puStack_3c = (undefined8 *)0x0;
  if (param_1 == 0) {
    DAT_000621d4 = CONCAT13(DAT_000621d4._3_1_,0x656c);
    builtin_strncpy(s_No_error_000621c8,"Invalid h",9);
    s_No_error_000621c8_9._0_1_ = 'a';
    s_No_error_000621c8_9._1_1_ = 'n';
    s_No_error_000621c8_9._2_1_ = 'd';
    return 0xffffffff;
  }
  iVar6 = param_1 + 0x178;
  *(undefined4 *)(param_1 + 0x55c) = 0;
  if (-1 < *(int *)(param_1 + 0x560) << 0x1e) {
    uStack_44 = 0xffffffff;
    memcpy(s_No_error_000621c8,
           "tjDecompress2(): Instance has not been initialized for decompression",0x45);
    goto LAB_00041110;
  }
  if (param_3 != 0 && param_2 != 0) {
    uVar9 = param_5 >> 0x1f;
    if (param_4 == 0) {
      uVar9 = 1;
    }
    if (((uVar9 == 0) && (-1 < (int)(param_6 | param_7))) && (uVar8 < 0xc)) {
      if ((int)(param_9 << 0x1c) < 0) {
        putenv("JSIMD_FORCEMMX=1");
      }
      else if ((int)(param_9 << 0x1b) < 0) {
        putenv("JSIMD_FORCESSE=1");
      }
      else if ((int)(param_9 << 0x1a) < 0) {
        putenv("JSIMD_FORCESSE2=1");
      }
      iVar3 = _setjmp((__jmp_buf_tag *)(param_1 + 0x3d0));
      if (iVar3 != 0) {
        uStack_44 = 0xffffffff;
        goto LAB_00041110;
      }
      FUN_0004a358(iVar6,param_2,param_3);
      FUN_00022330(iVar6,1);
      iVar3 = FUN_0003f3fc(param_1 + 0x1a4,param_1 + 0x1c0,uVar8,param_9);
      if (iVar3 == -1) {
        uStack_44 = 0xffffffff;
        goto LAB_00041110;
      }
      if ((int)(param_9 << 0x17) < 0) {
        *(undefined4 *)(param_1 + 0x1c4) = 0;
      }
      uVar9 = *(uint *)(param_1 + 0x194);
      uVar10 = *(uint *)(param_1 + 0x198);
      if (param_5 == 0) {
        param_5 = uVar9;
      }
      if (param_7 == 0) {
        param_7 = uVar10;
      }
      bVar19 = SBORROW4(param_5,uVar9 * 2);
      iVar3 = param_5 + uVar9 * -2;
      if ((int)(uVar9 * 2) <= (int)param_5) {
        bVar19 = SBORROW4(param_7,uVar10 * 2);
        iVar3 = param_7 + uVar10 * -2;
      }
      if (iVar3 < 0 == bVar19) {
        uVar5 = 1;
        uVar14 = 2;
      }
      else {
        iVar3 = uVar9 * 0xf + 7;
        if (iVar3 < 0) {
          iVar3 = uVar9 * 0xf + 0xe;
        }
        iVar11 = uVar10 * 0xf + 7;
        iVar4 = uVar10 * 0xf + 0xe;
        if (-1 < iVar11) {
          iVar4 = iVar11;
        }
        if ((int)param_7 < iVar4 >> 3 || (int)param_5 < iVar3 >> 3) {
          iVar3 = uVar9 * 7;
          iVar4 = uVar10 * 7;
          iVar11 = iVar3 + 6;
          if (-1 < iVar3 + 3) {
            iVar11 = iVar3 + 3;
          }
          iVar15 = iVar4 + 6;
          if (-1 < iVar4 + 3) {
            iVar15 = iVar4 + 3;
          }
          if ((int)param_7 < iVar15 >> 2 || (int)param_5 < iVar11 >> 2) {
            uVar14 = 0xd;
            iVar15 = uVar9 * 0xd + 7;
            iVar11 = uVar9 * 0xd + 0xe;
            if (-1 < iVar15) {
              iVar11 = iVar15;
            }
            iVar17 = uVar10 * 0xd + 7;
            iVar15 = uVar10 * 0xd + 0xe;
            if (-1 < iVar17) {
              iVar15 = iVar17;
            }
            if ((int)param_7 < iVar15 >> 3 || (int)param_5 < iVar11 >> 3) {
              iVar11 = uVar9 * 3;
              iVar15 = uVar10 * 3;
              if ((int)param_7 < (iVar15 + 1) / 2 || (int)param_5 < (iVar11 + 1) / 2) {
                uVar14 = 0xb;
                iVar16 = uVar9 * 0xb + 7;
                iVar17 = uVar9 * 0xb + 0xe;
                if (-1 < iVar16) {
                  iVar17 = iVar16;
                }
                iVar18 = uVar10 * 0xb + 7;
                iVar16 = uVar10 * 0xb + 0xe;
                if (-1 < iVar18) {
                  iVar16 = iVar18;
                }
                if (iVar16 >> 3 <= (int)param_7 && iVar17 >> 3 <= (int)param_5) goto LAB_0004158a;
                iVar17 = uVar9 * 5;
                iVar16 = uVar10 * 5;
                iVar18 = iVar17 + 6;
                if (-1 < iVar17 + 3) {
                  iVar18 = iVar17 + 3;
                }
                iVar13 = iVar16 + 6;
                if (-1 < iVar16 + 3) {
                  iVar13 = iVar16 + 3;
                }
                if ((int)param_7 < iVar13 >> 2 || (int)param_5 < iVar18 >> 2) {
                  iVar13 = uVar9 * 9 + 7;
                  iVar18 = uVar9 * 9 + 0xe;
                  if (-1 < iVar13) {
                    iVar18 = iVar13;
                  }
                  iVar12 = uVar10 * 9 + 7;
                  iVar13 = uVar10 * 9 + 0xe;
                  if (-1 < iVar12) {
                    iVar13 = iVar12;
                  }
                  if ((int)param_7 < iVar13 >> 3 || (int)param_5 < iVar18 >> 3) {
                    bVar19 = SBORROW4(param_5,uVar9);
                    iVar18 = param_5 - uVar9;
                    if ((int)uVar9 <= (int)param_5) {
                      bVar19 = SBORROW4(param_7,uVar10);
                      iVar18 = param_7 - uVar10;
                    }
                    if (iVar18 < 0 == bVar19) {
                      uVar5 = 1;
                      uVar14 = 1;
                    }
                    else {
                      iVar18 = iVar3 + 7;
                      if (iVar3 + 7 < 0) {
                        iVar18 = iVar3 + 0xe;
                      }
                      iVar3 = iVar4 + 7;
                      if (iVar4 + 7 < 0) {
                        iVar3 = iVar4 + 0xe;
                      }
                      if ((int)param_7 < iVar3 >> 3 || (int)param_5 < iVar18 >> 3) {
                        iVar3 = iVar11 + 6;
                        if (-1 < iVar11 + 3) {
                          iVar3 = iVar11 + 3;
                        }
                        iVar4 = iVar15 + 6;
                        if (-1 < iVar15 + 3) {
                          iVar4 = iVar15 + 3;
                        }
                        if ((int)param_7 < iVar4 >> 2 || (int)param_5 < iVar3 >> 2) {
                          iVar3 = iVar17 + 7;
                          if (iVar17 + 7 < 0) {
                            iVar3 = iVar17 + 0xe;
                          }
                          iVar4 = iVar16 + 7;
                          if (iVar16 + 7 < 0) {
                            iVar4 = iVar16 + 0xe;
                          }
                          if ((int)param_7 < iVar4 >> 3 || (int)param_5 < iVar3 >> 3) {
                            if ((int)param_7 < (int)(uVar10 + 1) / 2 ||
                                (int)param_5 < (int)(uVar9 + 1) / 2) {
                              iVar3 = iVar11 + 0xe;
                              if (-1 < iVar11 + 7) {
                                iVar3 = iVar11 + 7;
                              }
                              iVar4 = iVar15 + 0xe;
                              if (-1 < iVar15 + 7) {
                                iVar4 = iVar15 + 7;
                              }
                              if ((int)param_7 < iVar4 >> 3 || (int)param_5 < iVar3 >> 3) {
                                iVar3 = uVar9 + 6;
                                if (-1 < (int)(uVar9 + 3)) {
                                  iVar3 = uVar9 + 3;
                                }
                                iVar4 = uVar10 + 6;
                                if (-1 < (int)(uVar10 + 3)) {
                                  iVar4 = uVar10 + 3;
                                }
                                if ((int)param_7 < iVar4 >> 2 || (int)param_5 < iVar3 >> 2) {
                                  iVar3 = uVar9 + 0xe;
                                  if (-1 < (int)(uVar9 + 7)) {
                                    iVar3 = uVar9 + 7;
                                  }
                                  iVar4 = uVar10 + 0xe;
                                  if (-1 < (int)(uVar10 + 7)) {
                                    iVar4 = uVar10 + 7;
                                  }
                                  if ((int)param_7 < iVar4 >> 3 || (int)param_5 < iVar3 >> 3) {
                                    uStack_44 = 0xffffffff;
                                    memcpy(s_No_error_000621c8,
                                           "tjDecompress2(): Could not scale down to desired image dimensions"
                                           ,0x42);
                                    goto LAB_00041110;
                                  }
                                  uVar5 = 8;
                                  uVar14 = 1;
                                }
                                else {
                                  uVar5 = 4;
                                  uVar14 = 1;
                                }
                              }
                              else {
                                uVar5 = 8;
                                uVar14 = 3;
                              }
                            }
                            else {
                              uVar5 = 2;
                              uVar14 = 1;
                            }
                          }
                          else {
                            uVar5 = 8;
                            uVar14 = 5;
                          }
                        }
                        else {
                          uVar5 = 4;
                          uVar14 = 3;
                        }
                      }
                      else {
                        uVar5 = 8;
                        uVar14 = 7;
                      }
                    }
                  }
                  else {
                    uVar5 = 8;
                    uVar14 = 9;
                  }
                }
                else {
                  uVar5 = 4;
                  uVar14 = 5;
                }
              }
              else {
                uVar5 = 2;
                uVar14 = 3;
              }
            }
            else {
LAB_0004158a:
              uVar5 = 8;
            }
          }
          else {
            uVar5 = 4;
            uVar14 = 7;
          }
        }
        else {
          uVar5 = 8;
          uVar14 = 0xf;
        }
      }
      *(undefined4 *)(param_1 + 0x1ac) = uVar5;
      *(undefined4 *)(param_1 + 0x1a8) = uVar14;
      FUN_000224fc(iVar6);
      if (param_6 == 0) {
        param_6 = *(int *)(&DAT_00051918 + uVar8 * 4) * *(int *)(param_1 + 0x1e8);
      }
      uVar8 = *(uint *)(param_1 + 0x1ec);
      puStack_3c = malloc(uVar8 << 2);
      if (puStack_3c == (undefined8 *)0x0) {
        uStack_44 = 0xffffffff;
        builtin_strncpy(s_No_error_000621c8,"tjDecompr",9);
        s_No_error_000621c8_9._0_1_ = 'e';
        s_No_error_000621c8_9._1_1_ = 's';
        s_No_error_000621c8_9._2_1_ = 's';
        DAT_000621d4._0_1_ = '2';
        DAT_000621d4._1_1_ = '(';
        DAT_000621d4._2_1_ = ')';
        DAT_000621d4._3_1_ = ':';
        DAT_000621d8._0_1_ = ' ';
        DAT_000621d8._1_1_ = 'M';
        DAT_000621d8._2_1_ = 'e';
        DAT_000621d8._3_1_ = 'm';
        DAT_000621dc._0_1_ = 'o';
        DAT_000621dc._1_1_ = 'r';
        DAT_000621dc._2_1_ = 'y';
        DAT_000621dc._3_1_ = ' ';
        DAT_000621e0._0_1_ = 'a';
        DAT_000621e0._1_1_ = 'l';
        DAT_000621e0._2_1_ = 'l';
        DAT_000621e0._3_1_ = 'o';
        DAT_000621e4._0_1_ = 'c';
        DAT_000621e4._1_1_ = 'a';
        DAT_000621e4._2_1_ = 't';
        DAT_000621e4._3_1_ = 'i';
        DAT_000621e8._0_1_ = 'o';
        DAT_000621e8._1_1_ = 'n';
        DAT_000621e8._2_1_ = ' ';
        DAT_000621e8._3_1_ = 'f';
        DAT_000621ec._0_1_ = 'a';
        DAT_000621ec._1_1_ = 'i';
        DAT_000621ec._2_1_ = 'l';
        DAT_000621ec._3_1_ = 'u';
        DAT_000621f0._0_2_ = 0x6572;
        DAT_000621f0._2_1_ = 0;
        goto LAB_00041110;
      }
      if (0 < (int)uVar8) {
        if ((param_9 & 2) == 0) {
          uVar9 = 0;
          if (2 < uVar8 - 1) {
            auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar1._0_8_ = 0x400000004;
            auVar21._8_8_ = 0x300000002;
            auVar21._0_8_ = 0x100000000;
            auVar2._8_8_ = CONCAT44(param_6,param_6);
            auVar2._0_8_ = CONCAT44(param_6,param_6);
            uVar9 = 0;
            puVar7 = puStack_3c;
            do {
              uVar9 = uVar9 + 1;
              auVar20 = VectorAdd(auVar21,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
              auVar21 = VectorMultiplyAccumulate(auVar2,auVar21,4,0);
              *puVar7 = auVar21._0_8_;
              puVar7[1] = auVar21._8_8_;
              puVar7 = puVar7 + 2;
              auVar21 = auVar20;
            } while (uVar8 >> 2 != uVar9);
            uVar9 = uVar8 & 0xfffffffc;
            if ((uVar8 & 3) == 0) goto LAB_0004165e;
          }
          *(uint *)((int)puStack_3c + uVar9 * 4) = param_4 + param_6 * uVar9;
          if ((int)(uVar9 + 1) < (int)uVar8) {
            iVar3 = param_6 * uVar9 + param_6;
            *(int *)((int)puStack_3c + uVar9 * 4 + 4) = param_4 + iVar3;
            if ((int)(uVar9 + 2) < (int)uVar8) {
              *(uint *)((int)puStack_3c + uVar9 * 4 + 8) = param_4 + iVar3 + param_6;
            }
          }
        }
        else {
          iVar3 = 0;
          uVar9 = uVar8;
          do {
            uVar9 = uVar9 - 1;
            *(uint *)((int)puStack_3c + iVar3) = uVar9 * param_6 + param_4;
            iVar3 = iVar3 + 4;
          } while (uVar9 != 0);
        }
      }
LAB_0004165e:
      while( true ) {
        uVar9 = *(uint *)(param_1 + 0x204);
        if (uVar8 <= uVar9) break;
        FUN_000226f0(iVar6,(void *)((int)puStack_3c + uVar9 * 4),uVar8 - uVar9);
        uVar8 = *(uint *)(param_1 + 0x1ec);
      }
      FUN_000223bc(iVar6);
      goto LAB_00041110;
    }
  }
  uStack_44 = 0xffffffff;
  builtin_strncpy(s_No_error_000621c8,"tjDecompr",9);
  s_No_error_000621c8_9._0_1_ = 'e';
  s_No_error_000621c8_9._1_1_ = 's';
  s_No_error_000621c8_9._2_1_ = 's';
  DAT_000621d4._0_1_ = '2';
  DAT_000621d4._1_1_ = '(';
  DAT_000621d4._2_1_ = ')';
  DAT_000621d4._3_1_ = ':';
  DAT_000621d8._0_1_ = ' ';
  DAT_000621d8._1_1_ = 'I';
  DAT_000621d8._2_1_ = 'n';
  DAT_000621d8._3_1_ = 'v';
  DAT_000621dc._0_1_ = 'a';
  DAT_000621dc._1_1_ = 'l';
  DAT_000621dc._2_1_ = 'i';
  DAT_000621dc._3_1_ = 'd';
  DAT_000621e0._0_1_ = ' ';
  DAT_000621e0._1_1_ = 'a';
  DAT_000621e0._2_1_ = 'r';
  DAT_000621e0._3_1_ = 'g';
  DAT_000621e4._0_1_ = 'u';
  DAT_000621e4._1_1_ = 'm';
  DAT_000621e4._2_1_ = 'e';
  DAT_000621e4._3_1_ = 'n';
  DAT_000621e8 = CONCAT22(DAT_000621e8._2_2_,0x74);
LAB_00041110:
  if (200 < *(int *)(param_1 + 0x18c)) {
    thunk_FUN_0001eee0(iVar6);
  }
  if (puStack_3c != (undefined8 *)0x0) {
    free(puStack_3c);
  }
  if (*(int *)(param_1 + 0x55c) == 0) {
    return uStack_44;
  }
  return 0xffffffff;
}
