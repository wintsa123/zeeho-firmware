// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、__stack_chk_fail，操作全局量 LAB_002ed996、UNK_0043b87c，根据条件分支处理，包含循环遍历。
// 名称：FUN_002ed310
// 地址：0x2ed310
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002ed310(byte *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  int *local_88;
  byte *local_84;
  int local_80;
  int aiStack_70 [17];
  int local_2c;

  uVar3 = *(uint *)(param_1 + 4);
  local_2c = __stack_chk_guard;
  uVar7 = (uint)*param_1;
  if (param_1[0x11] == 4) {
    if (uVar3 < 2) {
      if (param_1[8] != 0) {
        local_80 = 0;
        piVar2 = aiStack_70;
        iVar13 = *(int *)(param_1 + 0xc);
        pbVar17 = param_1 + 0x30;
        uVar3 = (uint)param_1[0x12];
        local_88 = param_2 + -1;
        local_84 = param_1 + 0x20;
        if (iVar13 == 1) goto LAB_002ed996;
        do {
          iVar16 = 0;
          pbVar9 = local_84;
          piVar1 = (int *)(&UNK_0043b87c + uVar7 * 0x10);
          piVar4 = piVar2;
          do {
            piVar4 = piVar4 + 1;
            pbVar11 = pbVar9 + 4;
            if (*(int *)pbVar9 == 0) {
              iVar8 = -5;
              *piVar4 = -5;
            }
            else {
              iVar8 = *(int *)pbVar9 - *piVar1;
              if (iVar8 < 1) {
                *piVar4 = iVar8;
              }
              else {
                iVar8 = iVar8 >> 1;
                *piVar4 = iVar8;
              }
            }
            if (iVar16 < iVar8) {
              iVar16 = iVar8;
            }
            piVar1 = piVar1 + 1;
            pbVar9 = pbVar11;
          } while (pbVar11 != pbVar17);
          while( true ) {
            iVar16 = iVar16 + 1;
            uVar14 = 0;
            while( true ) {
              iVar5 = 0;
              iVar8 = iVar16 + -1;
              iVar18 = 0;
              piVar4 = piVar2;
              do {
                piVar4 = piVar4 + 1;
                iVar10 = *piVar4;
                if (iVar16 < iVar10) {
                  if (iVar10 <= iVar16 + 0xe) {
                    iVar5 = iVar5 + 1;
                  }
                }
                else if (iVar16 == iVar10) {
                  iVar5 = iVar5 + 2;
                }
                iVar18 = iVar18 + 1;
              } while (iVar18 != 4);
              uVar15 = uVar14 + iVar5;
              if ((int)uVar3 <= (int)uVar15) break;
              iVar16 = iVar8;
              uVar14 = uVar15;
            }
            if (uVar15 == uVar3) {
              iVar8 = iVar16 + -2;
              uVar14 = uVar15;
            }
            piVar1 = param_2;
            piVar6 = param_2;
            piVar4 = piVar2;
            do {
              piVar4 = piVar4 + 1;
              if (iVar8 + 1 < *piVar4) {
                iVar16 = *piVar4 - iVar8;
                if (0x10 < iVar16) {
                  iVar16 = 0x10;
                }
                *piVar1 = iVar16;
              }
              else {
                *piVar6 = 0;
              }
              piVar1 = piVar1 + 1;
              piVar6 = piVar6 + 1;
            } while (piVar1 != param_2 + 4);
            uVar3 = (uint)param_1[0x12];
            if ((int)uVar14 < (int)uVar3) {
              iVar16 = 0;
              piVar4 = local_88;
              do {
                piVar4 = piVar4 + 1;
                if (*piVar4 - 2U < 0xe) {
                  iVar18 = *piVar4 + 1;
                  uVar14 = uVar14 + 1;
                  *piVar4 = iVar18;
                  uVar3 = (uint)param_1[0x12];
                }
                else {
                  iVar18 = piVar2[iVar16 + 1];
                  if ((iVar18 == iVar8 + 1) && (iVar18 = uVar14 + 1, iVar18 < (int)uVar3)) {
                    iVar18 = 2;
                    *piVar4 = 2;
                    uVar14 = uVar14 + 2;
                    uVar3 = (uint)param_1[0x12];
                  }
                }
                iVar5 = iVar16 + 1;
                bVar22 = SBORROW4(iVar5,4);
                iVar16 = iVar16 + -3;
                bVar20 = iVar5 == 4;
                if (!bVar20) {
                  bVar22 = SBORROW4(uVar3,uVar14);
                  iVar16 = uVar3 - uVar14;
                }
                bVar21 = uVar3 == uVar14;
                bVar19 = iVar16 < 0;
                if ((!bVar20 && !bVar21) && bVar19 == bVar22) {
                  iVar18 = 1;
                }
                if ((bVar20 || bVar21) || bVar19 != bVar22) {
                  iVar18 = 0;
                }
                iVar16 = iVar5;
              } while ((!bVar20 && !bVar21) && bVar19 == bVar22);
              if ((int)uVar14 < (int)uVar3) {
                piVar4 = local_88;
                do {
                  piVar4 = piVar4 + 1;
                  iVar16 = iVar18 + 1;
                  if (*piVar4 < 0x10) {
                    uVar14 = uVar14 + 1;
                    *piVar4 = *piVar4 + 1;
                    uVar3 = (uint)param_1[0x12];
                  }
                  bVar22 = SBORROW4(iVar16,4);
                  iVar8 = iVar18 + -3;
                  if (iVar16 != 4) {
                    bVar22 = SBORROW4(uVar3,uVar14);
                    iVar8 = uVar3 - uVar14;
                  }
                  iVar18 = iVar16;
                } while ((iVar16 != 4 && uVar3 != uVar14) && iVar8 < 0 == bVar22);
              }
            }
            param_2 = param_2 + 8;
            piVar2 = piVar2 + 8;
            pbVar17 = pbVar17 + 0x20;
            local_88 = local_88 + 8;
            local_80 = local_80 + 1;
            local_84 = local_84 + 0x20;
            if ((int)(uint)param_1[8] <= local_80) goto LAB_002ed33e;
            if (iVar13 != 1) break;
LAB_002ed996:
            iVar16 = 0;
            pbVar9 = local_84;
            piVar4 = piVar2;
            do {
              pbVar11 = pbVar9 + 4;
              iVar8 = *(int *)pbVar9;
              piVar4 = piVar4 + 1;
              *piVar4 = iVar8;
              if (iVar16 < iVar8) {
                iVar16 = iVar8;
              }
              pbVar9 = pbVar11;
            } while (pbVar11 != pbVar17);
          }
        } while( true );
      }
    }
    else if (uVar3 - 2 < 2) {
      if (*(int *)(param_1 + 0xc) == 1) {
        piVar2 = aiStack_70;
        pbVar17 = param_1 + 0x1c;
        iVar13 = 0;
        do {
          piVar2 = piVar2 + 1;
          pbVar17 = pbVar17 + 4;
          iVar16 = *(int *)pbVar17;
          *piVar2 = iVar16;
          if (iVar13 < iVar16) {
            iVar13 = iVar16;
          }
        } while (pbVar17 != param_1 + 0x2c);
        piVar2 = aiStack_70 + 8;
        pbVar17 = param_1 + 0x3c;
        do {
          pbVar17 = pbVar17 + 4;
          iVar16 = *(int *)pbVar17;
          piVar2 = piVar2 + 1;
          *piVar2 = iVar16;
          if (iVar13 < iVar16) {
            iVar13 = iVar16;
          }
        } while (pbVar17 != param_1 + 0x4c);
      }
      else {
        iVar16 = 0;
        iVar13 = 0;
        pbVar17 = param_1 + 0x30;
        do {
          piVar4 = (int *)((int)aiStack_70 + iVar16 + 4);
          pbVar9 = pbVar17 + -0x10;
          piVar2 = (int *)(&UNK_0043b87c + uVar7 * 0x10);
          do {
            pbVar11 = pbVar9;
            if (*(int *)pbVar11 == 0) {
              iVar8 = -5;
              *piVar4 = -5;
            }
            else {
              iVar8 = *(int *)pbVar11 - *piVar2;
              if (iVar8 < 1) {
                *piVar4 = iVar8;
              }
              else {
                iVar8 = iVar8 >> 1;
                *piVar4 = iVar8;
              }
            }
            piVar4 = piVar4 + 1;
            if (iVar13 < iVar8) {
              iVar13 = iVar8;
            }
            piVar2 = piVar2 + 1;
            pbVar9 = pbVar11 + 4;
          } while (pbVar11 + 4 != pbVar17);
          iVar16 = iVar16 + 0x20;
          pbVar17 = pbVar11 + 0x24;
        } while (iVar16 != 0x40);
      }
      piVar2 = aiStack_70 + 8;
      uVar7 = (uint)param_1[0x12];
      iVar13 = iVar13 + 1;
      uVar3 = 0;
      while( true ) {
        iVar8 = 0;
        iVar16 = iVar13 + -1;
        iVar18 = 0;
        do {
          iVar5 = 0;
          piVar4 = (int *)((int)aiStack_70 + iVar18);
          do {
            piVar4 = piVar4 + 1;
            iVar10 = *piVar4;
            if (iVar13 < iVar10) {
              if (iVar10 <= iVar13 + 0xe) {
                iVar8 = iVar8 + 1;
              }
            }
            else if (iVar13 == iVar10) {
              iVar8 = iVar8 + 2;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != 4);
          iVar18 = iVar18 + 0x20;
        } while (iVar18 != 0x40);
        uVar14 = uVar3 + iVar8;
        if ((int)uVar7 <= (int)uVar14) break;
        iVar13 = iVar16;
        uVar3 = uVar14;
      }
      if (uVar7 == uVar14) {
        iVar16 = iVar13 + -2;
        uVar3 = uVar7;
      }
      iVar13 = 0;
      iVar8 = iVar16 + 1;
      piVar4 = param_2;
      do {
        if (iVar8 < aiStack_70[iVar13 + 1]) {
          iVar18 = aiStack_70[iVar13 + 1] - iVar16;
          if (iVar18 < 0x11) {
            *piVar4 = iVar18;
          }
          else {
            *piVar4 = 0x10;
          }
        }
        else {
          param_2[iVar13] = 0;
        }
        iVar13 = iVar13 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar13 != 4);
      piVar1 = param_2 + 8;
      piVar4 = piVar1;
      do {
        piVar2 = piVar2 + 1;
        if (iVar8 < *piVar2) {
          iVar13 = *piVar2 - iVar16;
          if (iVar13 < 0x11) {
            *piVar1 = iVar13;
          }
          else {
            *piVar1 = 0x10;
          }
        }
        else {
          *piVar4 = 0;
        }
        piVar1 = piVar1 + 1;
        piVar4 = piVar4 + 1;
      } while (piVar1 != param_2 + 0xc);
      uVar7 = (uint)param_1[0x12];
      iVar16 = 0;
      iVar13 = 0;
      while ((int)uVar3 < (int)uVar7) {
        if (param_2[iVar13 * 8 + iVar16] - 2U < 0xe) {
          uVar3 = uVar3 + 1;
          param_2[iVar13 * 8 + iVar16] = param_2[iVar13 * 8 + iVar16] + 1;
          uVar7 = (uint)param_1[0x12];
LAB_002eda40:
          if (iVar13 != 0) goto LAB_002eda70;
LAB_002eda42:
          iVar13 = 1;
        }
        else {
          if (aiStack_70[iVar16 + iVar13 * 8 + 1] != iVar8) goto LAB_002eda40;
          if ((int)(uVar3 + 1) < (int)uVar7) {
            param_2[iVar13 * 8 + iVar16] = 2;
            uVar3 = uVar3 + 2;
            uVar7 = (uint)param_1[0x12];
          }
          if (iVar13 == 0) goto LAB_002eda42;
LAB_002eda70:
          iVar16 = iVar16 + 1;
          if (3 < iVar16) break;
          iVar13 = 0;
        }
      }
      iVar16 = 0;
      iVar13 = 0;
      while ((int)uVar3 < (int)uVar7) {
        iVar18 = param_2[iVar13 * 8 + iVar16];
        iVar8 = iVar18;
        if (iVar18 < 0x10) {
          iVar8 = iVar18 + 1;
          uVar3 = uVar3 + 1;
        }
        if (iVar18 < 0x10) {
          param_2[iVar13 * 8 + iVar16] = iVar8;
        }
        if (iVar13 == 0) {
          iVar13 = 1;
        }
        else {
          iVar16 = iVar16 + 1;
          if (3 < iVar16) break;
          iVar13 = 0;
        }
        uVar7 = (uint)param_1[0x12];
      }
    }
  }
  else if (uVar3 < 2) {
    if (param_1[8] != 0) {
      uVar3 = (uint)param_1[0x12];
      iVar13 = *(int *)(param_1 + 0xc);
      pbVar17 = param_1 + 0x40;
      local_80 = 0;
      local_88 = param_2 + -1;
      piVar2 = aiStack_70;
      local_84 = param_1;
LAB_002ed4b8:
      local_84 = local_84 + 0x20;
      if (iVar13 == 1) {
        iVar16 = 0;
        pbVar9 = local_84;
        piVar4 = piVar2;
        do {
          pbVar11 = pbVar9 + 4;
          iVar8 = *(int *)pbVar9;
          piVar4 = piVar4 + 1;
          *piVar4 = iVar8;
          if (iVar16 < iVar8) {
            iVar16 = iVar8;
          }
          pbVar9 = pbVar11;
        } while (pbVar11 != pbVar17);
      }
      else {
        iVar16 = 0;
        pbVar9 = local_84;
        piVar1 = (int *)(&DAT_0043b8bc + uVar7 * 0x20);
        piVar4 = piVar2;
        do {
          piVar4 = piVar4 + 1;
          pbVar11 = pbVar9 + 4;
          if (*(int *)pbVar9 == 0) {
            iVar8 = -5;
            *piVar4 = -5;
          }
          else {
            iVar8 = *(int *)pbVar9 - *piVar1;
            if (iVar8 < 1) {
              *piVar4 = iVar8;
            }
            else {
              iVar8 = iVar8 >> 1;
              *piVar4 = iVar8;
            }
          }
          if (iVar16 < iVar8) {
            iVar16 = iVar8;
          }
          piVar1 = piVar1 + 1;
          pbVar9 = pbVar11;
        } while (pbVar11 != pbVar17);
      }
      iVar8 = 0;
      uVar14 = 0;
      piVar4 = piVar2 + 8;
      iVar16 = iVar16 + 1;
      do {
        uVar14 = uVar14 + iVar8;
        iVar18 = iVar16 + -1;
        iVar8 = 0;
        piVar1 = piVar2;
        do {
          while( true ) {
            piVar1 = piVar1 + 1;
            iVar5 = *piVar1;
            if (iVar16 < iVar5) break;
            if (iVar16 == iVar5) {
              iVar8 = iVar8 + 2;
            }
            if (piVar1 == piVar4) goto LAB_002ed5e8;
          }
          if (iVar5 <= iVar16 + 0xe) {
            iVar8 = iVar8 + 1;
          }
        } while (piVar1 != piVar4);
LAB_002ed5e8:
        if ((int)uVar3 <= (int)(uVar14 + iVar8)) goto LAB_002ed5f2;
        iVar16 = iVar18;
      } while( true );
    }
  }
  else if (uVar3 - 2 < 2) {
    if (*(int *)(param_1 + 0xc) == 1) {
      pbVar17 = param_1 + 0x1c;
      pbVar9 = param_1 + 0x3c;
      iVar13 = 0;
      piVar2 = aiStack_70;
      do {
        pbVar17 = pbVar17 + 4;
        iVar16 = *(int *)pbVar17;
        piVar2 = piVar2 + 1;
        *piVar2 = iVar16;
        if (iVar13 < iVar16) {
          iVar13 = iVar16;
        }
      } while (pbVar17 != pbVar9);
      piVar2 = aiStack_70 + 8;
      do {
        pbVar9 = pbVar9 + 4;
        iVar16 = *(int *)pbVar9;
        piVar2 = piVar2 + 1;
        *piVar2 = iVar16;
        if (iVar13 < iVar16) {
          iVar13 = iVar16;
        }
      } while (pbVar9 != param_1 + 0x5c);
    }
    else {
      iVar16 = 0;
      iVar13 = 0;
      pbVar17 = param_1 + 0x40;
      do {
        piVar4 = (int *)((int)aiStack_70 + iVar16 + 4);
        pbVar9 = pbVar17 + -0x20;
        piVar2 = (int *)(&DAT_0043b8bc + uVar7 * 0x20);
        do {
          pbVar11 = pbVar9;
          if (*(int *)pbVar11 == 0) {
            iVar8 = -5;
            *piVar4 = -5;
          }
          else {
            iVar8 = *(int *)pbVar11 - *piVar2;
            if (iVar8 < 1) {
              *piVar4 = iVar8;
            }
            else {
              iVar8 = iVar8 >> 1;
              *piVar4 = iVar8;
            }
          }
          piVar4 = piVar4 + 1;
          if (iVar13 < iVar8) {
            iVar13 = iVar8;
          }
          piVar2 = piVar2 + 1;
          pbVar9 = pbVar11 + 4;
        } while (pbVar11 + 4 != pbVar17);
        iVar16 = iVar16 + 0x20;
        pbVar17 = pbVar11 + 0x24;
      } while (iVar16 != 0x40);
    }
    local_88 = aiStack_70;
    piVar2 = aiStack_70 + 8;
    uVar7 = (uint)param_1[0x12];
    iVar16 = 0;
    uVar3 = 0;
    iVar13 = iVar13 + 1;
    do {
      iVar18 = 0;
      uVar3 = uVar3 + iVar16;
      iVar8 = iVar13 + -1;
      iVar16 = 0;
      do {
        piVar4 = (int *)((int)aiStack_70 + iVar18);
        piVar1 = (int *)((int)aiStack_70 + iVar18 + 0x20);
        do {
          while( true ) {
            piVar4 = piVar4 + 1;
            iVar5 = *piVar4;
            if (iVar13 < iVar5) break;
            if (iVar13 == iVar5) {
              iVar16 = iVar16 + 2;
            }
            if (piVar4 == piVar1) goto LAB_002ed57e;
          }
          if (iVar5 <= iVar13 + 0xe) {
            iVar16 = iVar16 + 1;
          }
        } while (piVar4 != piVar1);
LAB_002ed57e:
        iVar18 = iVar18 + 0x20;
      } while (iVar18 != 0x40);
      if ((int)uVar7 <= (int)(uVar3 + iVar16)) goto LAB_002ed6fa;
      iVar13 = iVar8;
    } while( true );
  }
  goto LAB_002ed33e;
LAB_002ed5f2:
  if (uVar14 + iVar8 == uVar3) {
    iVar18 = iVar16 + -2;
    uVar14 = uVar3;
  }
  piVar12 = param_2 + 8;
  piVar6 = param_2;
  piVar1 = piVar2;
  do {
    piVar1 = piVar1 + 1;
    if (iVar18 + 1 < *piVar1) {
      iVar16 = *piVar1 - iVar18;
      if (0x10 < iVar16) {
        iVar16 = 0x10;
      }
      *piVar6 = iVar16;
    }
    else {
      *param_2 = 0;
    }
    piVar6 = piVar6 + 1;
    param_2 = param_2 + 1;
  } while (piVar6 != piVar12);
  uVar3 = (uint)param_1[0x12];
  if ((int)uVar14 < (int)uVar3) {
    piVar1 = local_88;
    iVar16 = 0;
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 - 2U < 0xe) {
        iVar8 = *piVar1 + 1;
        uVar14 = uVar14 + 1;
        *piVar1 = iVar8;
        uVar3 = (uint)param_1[0x12];
      }
      else {
        iVar8 = piVar2[iVar16 + 1];
        if ((iVar8 == iVar18 + 1) && (iVar8 = uVar14 + 1, iVar8 < (int)uVar3)) {
          iVar8 = 2;
          *piVar1 = 2;
          uVar14 = uVar14 + 2;
          uVar3 = (uint)param_1[0x12];
        }
      }
      iVar5 = iVar16 + 1;
      bVar22 = SBORROW4(iVar5,8);
      iVar16 = iVar16 + -7;
      bVar20 = iVar5 == 8;
      if (!bVar20) {
        bVar22 = SBORROW4(uVar3,uVar14);
        iVar16 = uVar3 - uVar14;
      }
      bVar21 = uVar3 == uVar14;
      bVar19 = iVar16 < 0;
      if ((!bVar20 && !bVar21) && bVar19 == bVar22) {
        iVar8 = 1;
      }
      if ((bVar20 || bVar21) || bVar19 != bVar22) {
        iVar8 = 0;
      }
      iVar16 = iVar5;
    } while ((!bVar20 && !bVar21) && bVar19 == bVar22);
    if ((int)uVar14 < (int)uVar3) {
      piVar2 = local_88;
      do {
        piVar2 = piVar2 + 1;
        iVar16 = iVar8 + 1;
        if (*piVar2 < 0x10) {
          uVar14 = uVar14 + 1;
          *piVar2 = *piVar2 + 1;
          uVar3 = (uint)param_1[0x12];
        }
        bVar22 = SBORROW4(iVar16,8);
        iVar18 = iVar8 + -7;
        if (iVar16 != 8) {
          bVar22 = SBORROW4(uVar3,uVar14);
          iVar18 = uVar3 - uVar14;
        }
        iVar8 = iVar16;
      } while ((iVar16 != 8 && uVar3 != uVar14) && iVar18 < 0 == bVar22);
    }
  }
  pbVar17 = pbVar17 + 0x20;
  local_88 = local_88 + 8;
  local_80 = local_80 + 1;
  param_2 = piVar12;
  piVar2 = piVar4;
  if ((int)(uint)param_1[8] <= local_80) goto LAB_002ed33e;
  goto LAB_002ed4b8;
LAB_002ed6fa:
  if (uVar3 + iVar16 == uVar7) {
    iVar8 = iVar13 + -2;
    uVar3 = uVar7;
  }
  iVar13 = iVar8 + 1;
  piVar6 = param_2 + 8;
  piVar4 = param_2;
  piVar1 = param_2;
  do {
    local_88 = local_88 + 1;
    if (iVar13 < *local_88) {
      iVar16 = *local_88 - iVar8;
      if (iVar16 < 0x11) {
        *piVar4 = iVar16;
      }
      else {
        *piVar4 = 0x10;
      }
    }
    else {
      *piVar1 = 0;
    }
    piVar4 = piVar4 + 1;
    piVar1 = piVar1 + 1;
  } while (piVar4 != piVar6);
  piVar4 = piVar6;
  do {
    piVar2 = piVar2 + 1;
    if (iVar13 < *piVar2) {
      iVar16 = *piVar2 - iVar8;
      if (iVar16 < 0x11) {
        *piVar4 = iVar16;
      }
      else {
        *piVar4 = 0x10;
      }
    }
    else {
      *piVar6 = 0;
    }
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
  } while (piVar4 != param_2 + 0x10);
  uVar7 = (uint)param_1[0x12];
  iVar16 = 0;
  while (iVar8 = 0, (int)uVar3 < (int)uVar7) {
    while( true ) {
      if (param_2[iVar8 * 8 + iVar16] - 2U < 0xe) {
        uVar3 = uVar3 + 1;
        param_2[iVar8 * 8 + iVar16] = param_2[iVar8 * 8 + iVar16] + 1;
        uVar7 = (uint)param_1[0x12];
      }
      else if ((iVar13 == aiStack_70[iVar16 + iVar8 * 8 + 1]) && ((int)(uVar3 + 1) < (int)uVar7)) {
        param_2[iVar8 * 8 + iVar16] = 2;
        uVar3 = uVar3 + 2;
        uVar7 = (uint)param_1[0x12];
      }
      if (iVar8 != 0) break;
      iVar8 = 1;
      if ((int)uVar7 <= (int)uVar3) goto LAB_002ed7a0;
    }
    iVar16 = iVar16 + 1;
    if (7 < iVar16) break;
  }
LAB_002ed7a0:
  iVar16 = 0;
  iVar13 = 0;
  while ((int)uVar3 < (int)uVar7) {
    iVar18 = param_2[iVar13 * 8 + iVar16];
    iVar8 = iVar18;
    if (iVar18 < 0x10) {
      iVar8 = iVar18 + 1;
      uVar3 = uVar3 + 1;
    }
    if (iVar18 < 0x10) {
      param_2[iVar13 * 8 + iVar16] = iVar8;
    }
    if (iVar13 == 0) {
      iVar13 = 1;
    }
    else {
      iVar16 = iVar16 + 1;
      if (7 < iVar16) break;
      iVar13 = 0;
    }
    uVar7 = (uint)param_1[0x12];
  }
LAB_002ed33e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
