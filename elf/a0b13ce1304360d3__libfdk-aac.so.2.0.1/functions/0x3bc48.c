// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0、FUN_000377e4，操作全局量 DAT_000b6b24、DAT_000b6b44，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003bc48
// 地址：0x3bc48
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0003bc48(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,int param_9,int *param_10,int param_11,int param_12,
                int param_13,uint param_14)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  bool bVar18;
  bool bVar19;
  int local_64;
  undefined2 *local_60;
  int local_5c;
  int local_54;
  int *local_4c;
  undefined4 *local_40;

  param_10[4] = param_8;
  *param_10 = param_5;
  param_10[2] = param_6;
  iVar1 = FUN_000a90b0(param_6);
  iVar7 = param_1[1];
  iVar8 = *param_1;
  param_10[3] = param_7;
  param_10[1] = iVar1;
  if (param_5 == 2) {
    local_60 = &DAT_000b6b24;
  }
  else {
    local_60 = &DAT_000b6b44;
  }
  param_10[5] = 0;
  param_10[0xf6] = 0;
  param_10[0xf7] = 0;
  if (param_7 == 0) {
    param_10[0xf8] = 0;
    iVar1 = 0;
    if (param_4 != 0) {
      param_10[0xfa] = 0;
    }
  }
  else {
    if (0 < param_6) {
      local_5c = 0;
      param_14 = param_14 & 1;
      local_4c = (int *)0x0;
      do {
        iVar1 = local_5c * 4;
        piVar5 = param_10 + (int)local_4c * 4 + 6;
        if (0 < param_7) {
          iVar14 = 0;
          local_40 = (undefined4 *)(param_3 + iVar1 + -4);
          piVar4 = piVar5;
          iVar2 = iVar8;
          local_4c = (int *)(param_9 + iVar1);
          do {
            piVar4[1] = iVar14;
            piVar4[2] = 1;
            iVar14 = iVar14 + 1;
            piVar4[3] = 0x1fffffff;
            *piVar4 = -1;
            local_40 = local_40 + 1;
            FUN_000377e4(param_2 + *local_4c * 2,local_4c[1] - *local_4c,*local_40,iVar2);
            piVar4 = piVar4 + 4;
            iVar2 = iVar2 + 0x30;
            local_4c = local_4c + 1;
          } while (iVar14 != param_7);
          param_7 = param_10[3];
          if (0 < param_7) {
            piVar9 = piVar5 + 3;
            iVar2 = 0;
            piVar13 = (int *)(param_12 + iVar1);
            piVar11 = (int *)(iVar1 + param_11);
            piVar4 = piVar5;
            do {
              if (piVar4[3] == 0x1fffffff) {
                if (*piVar11 == -0x80000000) {
                  if (*piVar13 == 0) {
                    piVar17 = (int *)(iVar8 + -4 + iVar2);
                    iVar14 = 0x1fffffff;
                    iVar1 = 0;
                    do {
                      piVar17 = piVar17 + 1;
                      iVar3 = *piVar17;
                      if (iVar3 < iVar14) {
                        piVar9[-3] = iVar1;
                        iVar14 = iVar3;
                      }
                      iVar1 = iVar1 + 1;
                    } while (iVar1 != 0xc);
                    piVar4[3] = iVar14;
                  }
                  else {
                    piVar9[-3] = *piVar13;
                    piVar4[3] = 0;
                  }
                }
                else {
                  piVar9[-3] = 0xd;
                  piVar4[3] = 0;
                }
              }
              piVar4 = piVar4 + 4;
              piVar13 = piVar13 + 1;
              piVar11 = piVar11 + 1;
              iVar2 = iVar2 + 0x30;
              piVar9 = piVar9 + 4;
            } while (piVar5 + param_7 * 4 != piVar4);
            param_7 = param_10[3];
          }
        }
        iVar1 = 0;
        do {
          iVar2 = iVar1 + 1;
          if (iVar2 < param_7) {
            iVar3 = iVar1 * 0x30;
            piVar4 = piVar5 + iVar1 * 4;
            iVar16 = iVar3 + -4;
            piVar11 = (int *)(iVar3 + iVar8 + 0x2c);
            piVar9 = piVar4;
            do {
              iVar3 = iVar3 + 0x30;
              iVar14 = *piVar4;
              if (iVar14 != piVar9[4]) goto LAB_0003be2a;
              piVar13 = (int *)(iVar8 + iVar16);
              piVar4[2] = piVar4[2] + 1;
              piVar17 = (int *)(iVar8 + -4 + iVar3);
              piVar4[3] = piVar9[7] + piVar4[3];
              do {
                piVar13 = piVar13 + 1;
                piVar17 = piVar17 + 1;
                iVar14 = *piVar13 + *piVar17;
                if (0x1ffffffe < iVar14) {
                  iVar14 = 0x1fffffff;
                }
                *piVar13 = iVar14;
              } while (piVar11 != piVar13);
              piVar9 = piVar9 + 4;
              iVar2 = iVar2 + 1;
            } while (iVar2 != param_7);
            iVar14 = piVar5[iVar1 * 4];
          }
          else {
            piVar4 = piVar5 + iVar1 * 4;
            iVar14 = piVar5[iVar1 * 4];
          }
LAB_0003be2a:
          iVar1 = iVar2;
          if ((param_14 == 0) || (iVar2 = 5, iVar14 < 0x10 && iVar14 != 0xb)) {
            iVar2 = (int)(short)local_60[piVar4[2]];
          }
          piVar4[3] = piVar4[3] + iVar2;
          piVar5[(iVar1 + 0xfffffff) * 4 + 1] = piVar4[1];
        } while (iVar1 < param_7);
        iVar2 = param_10[3];
        iVar1 = piVar5[2];
        if (iVar1 < iVar2) {
          iVar3 = 0;
          piVar4 = piVar5;
          iVar14 = iVar1;
          do {
            piVar9 = (int *)(iVar3 * 0x30 + -4 + iVar8);
            piVar11 = (int *)(iVar14 * 0x30 + iVar8 + -4);
            iVar16 = 0x1fffffff;
            do {
              piVar9 = piVar9 + 1;
              piVar11 = piVar11 + 1;
              if (*piVar9 + *piVar11 <= iVar16) {
                iVar16 = *piVar9 + *piVar11;
              }
            } while ((int *)(iVar3 * 0x30 + iVar8 + 0x2c) != piVar9);
            iVar6 = *piVar4;
            iVar1 = (piVar4[3] + piVar5[iVar14 * 4 + 3]) -
                    ((short)local_60[iVar1 + piVar5[iVar14 * 4 + 2]] + iVar16);
            if (iVar6 == 0xd) {
              iVar1 = -1;
            }
            else {
              bVar19 = iVar6 != 0xe;
              bVar18 = iVar6 - 0xeU == 1;
              if (1 < iVar6 - 0xeU) {
                bVar19 = 1 < piVar5[iVar14 * 4] - 0xdU;
                bVar18 = piVar5[iVar14 * 4] - 0xdU == 2;
              }
              if (!bVar19 || bVar18) {
                iVar1 = -1;
              }
            }
            *(int *)(iVar7 + iVar3 * 4) = iVar1;
            iVar3 = iVar3 + piVar4[2];
            piVar4 = piVar5 + iVar3 * 4;
            iVar1 = piVar4[2];
            iVar14 = iVar1 + iVar3;
          } while (iVar14 < iVar2);
          iVar1 = piVar5[2];
        }
        iVar14 = iVar2;
        while (iVar1 < iVar2) {
          iVar3 = 0;
          iVar16 = 0;
          iVar6 = 0;
          do {
            iVar10 = *(int *)(iVar7 + iVar16 * 4);
            if (iVar6 < iVar10) {
              iVar14 = iVar16;
            }
            iVar12 = iVar1 + piVar5[iVar1 * 4 + 2];
            if (iVar6 < iVar10) {
              iVar3 = iVar14;
            }
            else {
              iVar10 = iVar6;
            }
            iVar16 = iVar1;
            iVar1 = iVar12;
            iVar6 = iVar10;
            iVar14 = iVar3;
          } while (iVar12 < iVar2);
          if (iVar10 == 0) break;
          piVar13 = piVar5 + iVar3 * 4;
          iVar16 = iVar3 + piVar13[2];
          piVar17 = (int *)(iVar8 + 0x2c + iVar3 * 0x30);
          piVar9 = (int *)(iVar16 * 0x30 + iVar8 + -4);
          piVar11 = (int *)(iVar3 * 0x30 + -4 + iVar8);
          iVar1 = piVar5[iVar16 * 4 + 3];
          piVar13[2] = piVar13[2] + piVar5[iVar16 * 4 + 2];
          piVar13[3] = piVar13[3] + (iVar1 - iVar10);
          piVar4 = piVar11;
          do {
            piVar4 = piVar4 + 1;
            piVar9 = piVar9 + 1;
            iVar1 = *piVar4 + *piVar9;
            if (0x1ffffffe < iVar1) {
              iVar1 = 0x1fffffff;
            }
            *piVar4 = iVar1;
          } while (piVar17 != piVar4);
          if (iVar3 != 0) {
            iVar16 = piVar13[-3];
            iVar1 = 0x1fffffff;
            piVar4 = (int *)(iVar8 + iVar16 * 0x30 + -4);
            piVar9 = piVar11;
            do {
              piVar4 = piVar4 + 1;
              piVar9 = piVar9 + 1;
              if (*piVar4 + *piVar9 <= iVar1) {
                iVar1 = *piVar4 + *piVar9;
              }
            } while ((int *)(iVar16 * 0x30 + iVar8 + 0x2c) != piVar4);
            iVar6 = piVar5[iVar16 * 4];
            iVar1 = (piVar5[iVar16 * 4 + 3] + piVar13[3]) -
                    (iVar1 + (short)local_60[piVar5[iVar16 * 4 + 2] + piVar13[2]]);
            if (iVar6 == 0xd) {
              iVar1 = -1;
            }
            else {
              bVar19 = iVar6 != 0xe;
              bVar18 = iVar6 - 0xeU == 1;
              if (1 < iVar6 - 0xeU) {
                bVar19 = 1 < piVar5[iVar3 * 4] - 0xdU;
                bVar18 = piVar5[iVar3 * 4] - 0xdU == 2;
              }
              if (!bVar19 || bVar18) {
                iVar1 = -1;
              }
            }
            *(int *)(iVar7 + iVar16 * 4) = iVar1;
          }
          iVar16 = piVar13[2];
          iVar1 = iVar16 + iVar3;
          piVar5[(iVar1 + 0xfffffff) * 4 + 1] = piVar13[1];
          if (iVar1 < iVar2) {
            iVar6 = 0x1fffffff;
            piVar4 = (int *)(iVar1 * 0x30 + iVar8 + -4);
            do {
              piVar11 = piVar11 + 1;
              piVar4 = piVar4 + 1;
              if (*piVar11 + *piVar4 <= iVar6) {
                iVar6 = *piVar11 + *piVar4;
              }
            } while (piVar17 != piVar11);
            iVar10 = *piVar13;
            iVar16 = (piVar13[3] + piVar5[iVar1 * 4 + 3]) -
                     ((short)local_60[piVar5[iVar1 * 4 + 2] + iVar16] + iVar6);
            if (iVar10 == 0xd) {
              iVar16 = -1;
            }
            else {
              bVar19 = iVar10 != 0xe;
              bVar18 = iVar10 - 0xeU == 1;
              if (1 < iVar10 - 0xeU) {
                bVar19 = 1 < piVar5[iVar1 * 4] - 0xdU;
                bVar18 = piVar5[iVar1 * 4] - 0xdU == 2;
              }
              if (!bVar19 || bVar18) {
                iVar16 = -1;
              }
            }
            *(int *)(iVar7 + iVar3 * 4) = iVar16;
          }
          iVar1 = piVar5[2];
        }
        param_7 = param_10[3];
        if (param_7 < 1) {
          local_4c = (int *)param_10[5];
        }
        else {
          iVar1 = 0;
          do {
            piVar4 = piVar5 + iVar1 * 4;
            if (piVar5[iVar1 * 4] - 0xdU < 3) {
              piVar4[3] = 0;
              piVar4[1] = piVar4[1] + local_5c;
LAB_0003c076:
              iVar2 = (int)(short)local_60[piVar4[2]];
            }
            else {
              iVar14 = 0x1fffffff;
              iVar2 = 0;
              piVar9 = (int *)(iVar1 * 0x30 + iVar8 + -4);
              do {
                piVar9 = piVar9 + 1;
                iVar3 = *piVar9;
                if (iVar3 < iVar14) {
                  *piVar4 = iVar2;
                  iVar14 = iVar3;
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 != 0xc);
              if ((param_14 == 0) || (piVar5[iVar1 * 4] != 0xb && piVar5[iVar1 * 4] < 0x10)) {
                iVar2 = piVar4[1];
                param_10[0xf7] = param_10[0xf7] + (piVar4[3] - (int)(short)local_60[piVar4[2]]);
                iVar14 = piVar5[iVar1 * 4];
                piVar4[1] = iVar2 + local_5c;
                if (param_14 == 0) {
                  param_7 = param_10[3];
                  goto LAB_0003c076;
                }
              }
              else {
                iVar2 = piVar4[1];
                param_10[0xf7] = piVar4[3] + -5 + param_10[0xf7];
                iVar14 = piVar5[iVar1 * 4];
                piVar4[1] = iVar2 + local_5c;
              }
              param_7 = param_10[3];
              iVar2 = 5;
              if (iVar14 < 0x10 && iVar14 != 0xb) goto LAB_0003c076;
            }
            iVar10 = param_10[5];
            iVar14 = *piVar4;
            iVar3 = piVar4[1];
            iVar16 = piVar4[2];
            iVar6 = piVar4[3];
            local_4c = (int *)(iVar10 + 1);
            param_10[5] = (int)local_4c;
            param_10[0xf6] = param_10[0xf6] + iVar2;
            param_10[iVar10 * 4 + 6] = iVar14;
            param_10[iVar10 * 4 + 7] = iVar3;
            param_10[iVar10 * 4 + 8] = iVar16;
            param_10[iVar10 * 4 + 9] = iVar6;
            iVar1 = iVar1 + piVar4[2];
          } while (iVar1 < param_7);
        }
        local_5c = local_5c + param_10[4];
      } while (local_5c < param_10[2]);
      iVar7 = 0;
      iVar1 = param_10[0xf7] + param_10[0xf6];
      param_10[0xf8] = 0;
      if (param_4 == 0) {
        param_10[0xf9] = 0;
        if ((int)local_4c < 1) {
          return iVar1;
        }
      }
      else {
        param_10[0xfa] = 0;
        if ((int)local_4c < 1) goto LAB_0003c4e8;
        piVar5 = param_10;
        do {
          piVar4 = piVar5 + 6;
          piVar5 = piVar5 + 4;
          if (*piVar4 != 0) {
            iVar7 = param_10[iVar7 * 4 + 7];
            param_10[0xfa] = iVar7;
            iVar8 = *(int *)(param_4 + iVar7 * 4);
            break;
          }
          iVar7 = iVar7 + 1;
          iVar8 = 0;
        } while ((int *)iVar7 != local_4c);
        iVar7 = 0;
        local_54 = 0;
        local_64 = 0;
        piVar5 = param_10;
        iVar2 = 1;
        do {
          iVar14 = piVar5[6];
          if (iVar14 - 0xeU < 2) {
            iVar14 = piVar5[7];
            iVar3 = piVar5[8];
            if (iVar14 < iVar3 + iVar14) {
              piVar4 = (int *)(param_13 + iVar14 * 4);
              iVar16 = local_54;
              do {
                piVar9 = piVar4 + 1;
                local_54 = *piVar4;
                iVar7 = iVar7 + (uint)(byte)(&DAT_000b7c28)[local_54 - iVar16];
                param_10[0xf8] = iVar7;
                piVar4 = piVar9;
                iVar16 = local_54;
              } while ((int *)(param_13 + (iVar3 + iVar14) * 4) != piVar9);
            }
          }
          else if (iVar14 != 0 && iVar14 != 0xd) {
            iVar3 = piVar5[7];
            iVar14 = piVar5[8] + iVar3;
            if (iVar3 < iVar14) {
              iVar16 = iVar3;
              do {
                iVar16 = iVar16 + 1;
                if (*(int *)(param_3 + iVar3 * 4) == 0) {
                  if (local_64 != 0) {
                    local_64 = local_64 + -1;
LAB_0003c378:
                    iVar7 = iVar7 + 1;
                    param_10[0xf8] = iVar7;
                    goto joined_r0x0003c382;
                  }
                  if ((iVar14 + -1 == iVar3) || (iVar14 <= iVar16)) {
                    if (iVar2 < (int)local_4c) {
                      iVar6 = local_64;
LAB_0003c3c6:
                      piVar4 = piVar5;
                      iVar10 = iVar2;
                      do {
                        while (piVar4[10] != 0xd && piVar4[10] != 0) {
                          iVar12 = piVar4[0xb];
                          if (iVar12 + piVar4[0xc] <= iVar12) break;
                          iVar15 = piVar4[0xc] + iVar6;
                          piVar9 = (int *)(param_3 + (iVar12 + 0x3fffffff) * 4);
                          do {
                            if (piVar9[1] != 0) {
                              iVar10 = *(int *)((int)piVar9 + param_4 + (4 - param_3)) - iVar8;
                              if (iVar10 < 0) {
                                iVar10 = -iVar10;
                              }
                              if (0x3c < iVar10) {
                                iVar6 = *(int *)(param_4 + iVar3 * 4);
                                goto LAB_0003c39a;
                              }
                              local_64 = iVar6;
                              goto LAB_0003c378;
                            }
                            iVar6 = iVar6 + 1;
                            piVar9 = piVar9 + 1;
                          } while (iVar6 != iVar15);
                          iVar10 = iVar10 + 1;
                          piVar4 = piVar4 + 4;
                          if ((int)local_4c <= iVar10) goto LAB_0003c378;
                        }
                        iVar10 = iVar10 + 1;
                        piVar4 = piVar4 + 4;
                      } while (iVar10 < (int)local_4c);
                      goto LAB_0003c378;
                    }
                    iVar7 = iVar7 + 1;
                    param_10[0xf8] = iVar7;
                    goto LAB_0003c2dc;
                  }
                  iVar10 = local_64;
                  piVar4 = (int *)(param_3 + iVar3 * 4);
                  do {
                    iVar6 = iVar14 - iVar16;
                    if (piVar4[1] != 0) {
                      iVar6 = *(int *)((int)piVar4 + param_4 + (4 - param_3)) - iVar8;
                      if (iVar6 < 0) {
                        iVar6 = -iVar6;
                      }
                      if (iVar6 < 0x3d) {
                        iVar7 = iVar7 + 1;
                        param_10[0xf8] = iVar7;
                        local_64 = iVar10;
                      }
                      else {
                        iVar6 = *(int *)(param_4 + iVar3 * 4);
                        local_64 = 0;
                        iVar7 = iVar7 + (uint)(byte)(&DAT_000b7c28)[iVar8 - iVar6];
                        param_10[0xf8] = iVar7;
                        iVar8 = iVar6;
                      }
                      goto LAB_0003c384;
                    }
                    iVar10 = iVar10 + 1;
                    piVar4 = piVar4 + 1;
                  } while (iVar10 != iVar6);
                  if (iVar2 < (int)local_4c) goto LAB_0003c3c6;
                  iVar7 = iVar7 + 1;
                  param_10[0xf8] = iVar7;
                }
                else {
                  iVar6 = *(int *)(param_4 + iVar3 * 4);
LAB_0003c39a:
                  iVar7 = iVar7 + (uint)(byte)(&DAT_000b7c28)[iVar8 - iVar6];
                  param_10[0xf8] = iVar7;
                  iVar8 = iVar6;
joined_r0x0003c382:
                  if (iVar14 <= iVar16) break;
                }
LAB_0003c384:
                iVar3 = iVar3 + 1;
              } while( true );
            }
          }
          piVar5 = piVar5 + 4;
          bVar18 = iVar2 < (int)local_4c;
          iVar2 = iVar2 + 1;
        } while (bVar18);
LAB_0003c2dc:
        iVar1 = iVar1 + iVar7;
        param_10[0xf9] = 0;
      }
      iVar7 = 0;
      iVar8 = 0;
      bVar18 = true;
      piVar5 = param_10;
LAB_0003c2fe:
      do {
        if (piVar5[6] == 0xd) {
          iVar2 = piVar5[7];
          iVar14 = piVar5[8] + iVar2;
          if (iVar2 < iVar14) {
            if (!bVar18) goto LAB_0003c320;
            iVar7 = iVar7 + 9;
            param_10[0xf9] = iVar7;
            iVar8 = *(int *)(param_11 + iVar2 * 4);
            while (iVar2 = iVar2 + 1, iVar2 < iVar14) {
LAB_0003c320:
              iVar3 = *(int *)(param_11 + iVar2 * 4);
              iVar7 = iVar7 + (uint)(byte)(&DAT_000b7c28)[iVar3 - iVar8];
              param_10[0xf9] = iVar7;
              iVar8 = iVar3;
            }
            piVar5 = piVar5 + 4;
            bVar18 = false;
            if (param_10 + (int)local_4c * 4 == piVar5) goto LAB_0003c34a;
            goto LAB_0003c2fe;
          }
        }
        piVar5 = piVar5 + 4;
        if (param_10 + (int)local_4c * 4 == piVar5) {
LAB_0003c34a:
          return iVar7 + iVar1;
        }
      } while( true );
    }
    param_10[0xf8] = 0;
    if (param_4 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      param_10[0xfa] = 0;
    }
  }
LAB_0003c4e8:
  param_10[0xf9] = 0;
  return iVar1;
}
