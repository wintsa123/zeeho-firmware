// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dbc0、LZCOUNT，操作全局量 LAB_0003e380、DAT_000b95ae，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0003e1c8
// 地址：0x3e1c8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003e1c8(int *param_1,short *param_2,int param_3,int param_4,int param_5,int param_6,int param_7
            ,int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,
            int *param_14,int *param_15)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  short *psVar11;
  short *psVar10;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  short sVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  short sVar24;
  int iVar25;
  uint local_a4;
  int local_a0;
  uint *local_9c;
  int *local_84;
  int local_80;
  int local_34;
  uint local_30;
  uint local_2c;

  iVar1 = param_1[0x24];
  if ((iVar1 != 0) || (param_1[0x25] != 0)) {
    local_34 = 0;
    local_30 = 0x1f;
    uVar6 = param_1[0x26];
    uVar23 = uVar6;
    if (0xf < (int)uVar6) {
      uVar23 = 0x10;
    }
    if ((char)param_1[0x29] == '\0') {
      uVar12 = 1;
      if (2 < uVar23) {
        do {
          uVar12 = uVar12 + 1;
        } while ((uint)(1 << (uVar12 & 0xff)) < uVar23);
      }
      iVar25 = param_1[0x2a];
      if (0 < iVar25) {
        iVar1 = 0;
        local_a4 = 0;
        do {
          if (param_1[0x2f] != local_a4) {
            uVar15 = 0;
            do {
              if ((int)(uVar15 + uVar23) <= (int)uVar6) {
                uVar6 = uVar15 + uVar23;
              }
              if ((int)uVar15 < (int)uVar6) {
                iVar25 = 0;
                psVar3 = param_2 + uVar15 + iVar1 + 0x7fffffff;
                do {
                  psVar3 = psVar3 + 1;
                  iVar25 = iVar25 + ((int)*psVar3 * (int)*psVar3 >> (uVar12 - 1 & 0xff));
                } while (param_2 + uVar6 + iVar1 + -1 != psVar3);
                uVar15 = uVar6;
              }
              else {
                iVar25 = 0;
              }
              FUN_0003dbc0(iVar25,uVar12);
              uVar6 = param_1[0x26];
            } while ((int)uVar15 < (int)uVar6);
            iVar25 = param_1[0x2a];
          }
          local_a4 = local_a4 + 1;
          iVar1 = iVar1 + param_3;
        } while ((int)local_a4 < iVar25);
        goto LAB_0003e380;
      }
      iVar25 = -0x5a000000;
    }
    else {
      uVar12 = 1;
      if (2 < uVar23) {
        do {
          uVar12 = uVar12 + 1;
        } while ((uint)(1 << (uVar12 & 0xff)) < uVar23);
      }
      iVar25 = param_1[0x2a];
      if (iVar25 < 1) {
        iVar25 = -0x5a000000;
      }
      else {
        local_a0 = 0;
        local_80 = 0;
        local_84 = param_1;
        do {
          local_9c = &local_30;
          if (param_1[0x2f] != local_80) {
            uVar15 = 0;
            iVar2 = local_84[0x40];
            iVar17 = local_84[0x41];
            iVar9 = local_84[0x42];
            iVar1 = local_84[0x43];
            do {
              uVar16 = uVar23 + uVar15;
              if ((int)uVar6 <= (int)(uVar23 + uVar15)) {
                uVar16 = uVar6;
              }
              if ((int)uVar15 < (int)uVar16) {
                psVar3 = param_2 + local_a0 + 0x7fffffff + uVar15;
                iVar25 = 0;
                iVar19 = iVar1;
                iVar1 = iVar9;
                iVar9 = iVar17;
                while( true ) {
                  iVar17 = iVar2;
                  psVar3 = psVar3 + 1;
                  iVar2 = *psVar3 * 0x4000;
                  iVar9 = (int)((ulonglong)((longlong)(iVar2 - iVar9) * 0x43e7a400) >> 0x20) * 2 +
                          (int)((ulonglong)((longlong)iVar1 * -0x79e79500) >> 0x20) * -2 +
                          (int)((ulonglong)((longlong)iVar19 * -0x2e0e608) >> 0x20) * -2;
                  iVar25 = iVar25 + ((int)((ulonglong)((longlong)iVar9 * (longlong)iVar9) >> 0x20)
                                    >> (uVar12 - 2 & 0xff));
                  if (param_2 + uVar16 + local_a0 + -1 == psVar3) break;
                  iVar19 = iVar1;
                  iVar1 = iVar9;
                  iVar9 = iVar17;
                }
                uVar15 = uVar16;
              }
              else {
                iVar25 = 0;
              }
              FUN_0003dbc0(iVar25,uVar12 + 3,&local_34,local_9c);
              uVar6 = param_1[0x26];
            } while ((int)uVar15 < (int)uVar6);
            iVar25 = param_1[0x2a];
            local_84[0x40] = iVar2;
            local_84[0x41] = iVar17;
            local_84[0x42] = iVar9;
            local_84[0x43] = iVar1;
          }
          local_80 = local_80 + 1;
          local_84 = local_84 + 4;
          local_a0 = local_a0 + param_3;
        } while (local_80 < iVar25);
LAB_0003e380:
        if (local_34 < 1) {
          iVar1 = param_1[0x24];
          iVar25 = local_30 * 0x2000000 + 0x68000000;
        }
        else {
          iVar25 = -0x80000000 - (local_34 << (LZCOUNT(local_34) - 1U & 0xff));
          uVar12 = 1 - LZCOUNT(local_34);
          sVar8 = -0x8000;
          uVar23 = 0;
          psVar3 = &DAT_000b95ae;
          iVar1 = iVar25;
          while( true ) {
            uVar23 = (uint)((uint6)((int6)iVar1 * (int6)sVar8 + (int6)(int)uVar23 * 0x10000) >> 0x10
                           );
            iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)iVar25) >> 0x20) << 1;
            if (psVar3 == (short *)&DAT_000b95c0) break;
            sVar8 = *psVar3;
            psVar3 = psVar3 + 1;
          }
          iVar25 = (int)((longlong)(int)uVar23 * 0x71547653 + ((ulonglong)uVar23 << 0x20) >> 0x20);
          if (uVar12 == 0) {
            uVar23 = 5;
          }
          else {
            if ((int)uVar12 < 0) {
              uVar23 = ~uVar12;
            }
            else {
              uVar23 = uVar12;
            }
            iVar2 = LZCOUNT(uVar23);
            iVar25 = (iVar25 >> (0x20U - iVar2 & 0xff)) + (uVar12 << (iVar2 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar2)) {
              iVar1 = param_1[0x24];
              iVar25 = (iVar25 << (0x1bU - iVar2 & 0xff)) + (local_30 - 0xc) * 0x2000000;
              goto LAB_0003e412;
            }
            uVar23 = iVar2 - 0x1b;
          }
          iVar1 = param_1[0x24];
          iVar25 = (iVar25 >> (uVar23 & 0xff)) + (local_30 - 0xc) * 0x2000000;
        }
      }
    }
LAB_0003e412:
    iVar2 = uVar6 * 0x80000;
    if (iVar2 < 1) {
      iVar2 = -0x80000000;
    }
    else {
      iVar9 = -0x80000000 - (iVar2 << (LZCOUNT(iVar2) - 1U & 0xff));
      uVar12 = 1 - LZCOUNT(iVar2);
      sVar8 = -0x8000;
      uVar23 = 0;
      psVar3 = &DAT_000b95ae;
      iVar2 = iVar9;
      while( true ) {
        uVar23 = (uint)((uint6)((int6)iVar2 * (int6)sVar8 + (int6)(int)uVar23 * 0x10000) >> 0x10);
        iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)iVar9) >> 0x20) << 1;
        if (psVar3 == (short *)&DAT_000b95c0) break;
        sVar8 = *psVar3;
        psVar3 = psVar3 + 1;
      }
      iVar2 = (int)((longlong)(int)uVar23 * 0x71547653 + ((ulonglong)uVar23 << 0x20) >> 0x20);
      if (uVar12 == 0) {
        uVar23 = 5;
      }
      else {
        if ((int)uVar12 < 0) {
          uVar23 = ~uVar12;
        }
        else {
          uVar23 = uVar12;
        }
        iVar9 = LZCOUNT(uVar23);
        iVar2 = (iVar2 >> (0x20U - iVar9 & 0xff)) + (uVar12 << (iVar9 - 2U & 0xff));
        if (0 < (int)(0x1bU - iVar9)) {
          iVar2 = iVar2 << (0x1bU - iVar9 & 0xff);
          goto LAB_0003e49a;
        }
        uVar23 = iVar9 - 0x1b;
      }
      iVar2 = iVar2 >> (uVar23 & 0xff);
    }
LAB_0003e49a:
    iVar25 = iVar25 - iVar2;
    if (iVar25 < -0x42704580) {
      iVar25 = -0x42704580;
    }
    iVar25 = (int)((ulonglong)
                   ((longlong)
                    ((int)((ulonglong)((longlong)iVar25 * 0x268826c0) >> 0x20) * 2 + 0x99999a) *
                   0x50000000) >> 0x20) * 2 - (param_4 * 0x20 + 0x3e00000);
    piVar4 = param_1;
    if (iVar1 != 0) goto LAB_0003e4f6;
    do {
      piVar4[0x37] = 0;
      piVar5 = piVar4;
      while( true ) {
        piVar4 = piVar5 + 1;
        if (param_1 + 2 == piVar4) goto LAB_0003e1f6;
        if (piVar5[0x25] == 0) break;
LAB_0003e4f6:
        if (*piVar4 < iVar25) {
          if (iVar25 < piVar4[2]) {
            iVar1 = (int)((ulonglong)((longlong)(iVar25 - piVar4[2]) * (longlong)piVar4[10]) >> 0x20
                         ) << 1;
          }
          else if (piVar4[4] < iVar25) {
            if (piVar4[6] < iVar25) {
              if (iVar25 < piVar4[8]) {
                iVar1 = (int)((ulonglong)((longlong)(iVar25 - piVar4[6]) * (longlong)piVar4[0xe]) >>
                             0x20) * 2 - piVar4[0x14];
              }
              else {
                iVar1 = -piVar4[0x12];
              }
            }
            else {
              iVar1 = (int)((ulonglong)((longlong)(iVar25 - piVar4[4]) * (longlong)piVar4[0xc]) >>
                           0x20) << 1;
            }
          }
          else {
            iVar1 = 0;
          }
        }
        else {
          iVar1 = piVar4[0x10];
        }
        iVar2 = piVar4[0x37];
        iVar9 = iVar25 - piVar4[0x35];
        if (iVar1 < iVar2) {
          iVar17 = piVar4[0x39];
          if (piVar4[0x20] < iVar9) {
            iVar9 = piVar4[0x16];
          }
          else {
            iVar9 = piVar4[0x1a];
          }
LAB_0003e556:
          iVar2 = (int)((ulonglong)((longlong)(0x7fffffff - iVar9) * (longlong)iVar2) >> 0x20) * 2 +
                  (int)((ulonglong)((longlong)iVar9 * (longlong)iVar1) >> 0x20) * 2;
          piVar4[0x35] = (int)((ulonglong)((longlong)(0x7fffffff - iVar9) * (longlong)piVar4[0x35])
                              >> 0x20) * 2 +
                         (int)((ulonglong)((longlong)iVar9 * (longlong)iVar25) >> 0x20) * 2;
          piVar4[0x37] = iVar2;
          if (iVar17 != 0) goto LAB_0003f510;
        }
        else {
          iVar17 = piVar4[0x39];
          if (-iVar9 == piVar4[0x22] || -piVar4[0x22] < iVar9) {
            iVar9 = piVar4[0x1c];
          }
          else {
            iVar9 = piVar4[0x18];
          }
          if (iVar17 == 0) goto LAB_0003e556;
LAB_0003f510:
          piVar4[0x39] = iVar17 + -1;
        }
        piVar5 = piVar4;
        if (iVar1 < iVar2) {
          piVar4[0x39] = piVar4[0x1e];
        }
      }
    } while( true );
  }
  uVar6 = param_1[0x26];
  param_1[0x37] = 0;
  param_1[0x38] = 0;
LAB_0003e1f6:
  local_9c = &local_30;
  param_12 = param_12 << 5;
  param_13 = param_13 * 0x20;
  if ((int)uVar6 < 1) {
    local_a4 = param_1[0x2b];
    uVar23 = 0;
    local_30 = 0;
    if (5 < local_a4) goto LAB_0003e770;
LAB_0003ead0:
    if (2 < local_a4) goto LAB_0003e77a;
    local_2c = local_30;
    if (local_a4 != 2) goto LAB_0003eae4;
  }
  else {
    iVar25 = param_1[0x2a];
    iVar1 = 0;
    uVar23 = 0;
    psVar3 = param_2;
    do {
      psVar3 = psVar3 + iVar25;
      if (0 < iVar25) {
        psVar10 = psVar3 + -iVar25;
        do {
          psVar11 = psVar10 + 1;
          sVar8 = *psVar10;
          if (sVar8 < 0) {
            sVar8 = -sVar8;
          }
          if (iVar1 < sVar8) {
            iVar1 = (int)sVar8;
          }
          psVar10 = psVar11;
        } while (psVar3 != psVar11);
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 != uVar6);
    uVar23 = iVar1 << 0xd;
    local_a4 = param_1[0x2b];
    local_30 = uVar23;
    if (local_a4 < 6) goto LAB_0003ead0;
    uVar12 = 0;
    iVar1 = param_1[0x28];
    psVar3 = param_2;
    do {
      switch(iVar1 + -7) {
      case 0:
      case 0x1b:
        uVar15 = ((int)((ulonglong)((longlong)param_10 * (longlong)psVar3[param_1[0x33]]) >> 0x10)
                 >> 2) + psVar3[param_1[0x2c]] * 0x2000;
        if ((int)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        break;
      default:
        uVar15 = 0;
        break;
      case 4:
        sVar8 = psVar3[param_1[0x32]];
        uVar15 = ((int)((ulonglong)((longlong)param_10 * (longlong)sVar8) >> 0x10) >> 2) +
                 ((int)((ulonglong)((longlong)param_9 * (longlong)psVar3[param_1[0x30]]) >> 0x10) >>
                 2);
        if ((int)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        if ((int)uVar23 < (int)uVar15) {
          uVar23 = uVar15;
        }
        goto LAB_0003eaa0;
      case 5:
      case 0x1a:
        uVar15 = ((int)((ulonglong)((longlong)param_10 * (longlong)psVar3[param_1[0x33]]) >> 0x10)
                 >> 2) + ((int)((ulonglong)((longlong)param_9 * (longlong)psVar3[param_1[0x30]]) >>
                               0x10) >> 2);
        if ((int)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        break;
      case 7:
        uVar15 = ((int)((ulonglong)((longlong)param_10 * (longlong)psVar3[param_1[0x33]]) >> 0x10)
                 >> 2) + ((int)((ulonglong)((longlong)param_9 * (longlong)psVar3[param_1[0x2c]]) >>
                               0x10) >> 2);
        if ((int)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        if ((int)uVar23 < (int)uVar15) {
          uVar23 = uVar15;
        }
        goto switchD_0003e6d6_caseD_7;
      }
      if ((int)uVar23 < (int)uVar15) {
        uVar23 = uVar15;
      }
      switch(iVar1 + -7) {
      case 0:
      case 0x1b:
        uVar15 = ((int)((ulonglong)((longlong)param_10 * (longlong)psVar3[param_1[0x34]]) >> 0x10)
                 >> 2) + psVar3[param_1[0x2d]] * 0x2000;
        if ((int)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        break;
      default:
        uVar15 = 0;
        break;
      case 4:
        sVar8 = psVar3[param_1[0x32]];
LAB_0003eaa0:
        uVar15 = ((int)((ulonglong)((longlong)param_10 * (longlong)sVar8) >> 0x10) >> 2) +
                 ((int)((ulonglong)((longlong)param_9 * (longlong)psVar3[param_1[0x31]]) >> 0x10) >>
                 2);
        goto LAB_0003ea5a;
      case 5:
      case 0x1a:
        uVar15 = ((int)((ulonglong)((longlong)param_10 * (longlong)psVar3[param_1[0x34]]) >> 0x10)
                 >> 2) + ((int)((ulonglong)((longlong)param_9 * (longlong)psVar3[param_1[0x31]]) >>
                               0x10) >> 2);
        if ((int)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        break;
      case 7:
switchD_0003e6d6_caseD_7:
        uVar15 = ((int)((ulonglong)((longlong)param_10 * (longlong)psVar3[param_1[0x34]]) >> 0x10)
                 >> 2) + ((int)((ulonglong)((longlong)param_9 * (longlong)psVar3[param_1[0x2d]]) >>
                               0x10) >> 2);
LAB_0003ea5a:
        uVar16 = 0;
        if ((int)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        if ((int)uVar23 < (int)uVar15) {
          uVar23 = uVar15;
        }
        goto LAB_0003e75c;
      }
      if ((int)uVar23 < (int)uVar15) {
        uVar23 = uVar15;
      }
      if ((iVar1 == 7) || (iVar1 == 0x22)) {
        uVar16 = ((int)((ulonglong)((longlong)param_9 * (longlong)psVar3[param_1[0x33]]) >> 0x10) >>
                 2) + psVar3[param_1[0x2e]] * 0x2000 +
                 ((int)((ulonglong)((longlong)param_9 * (longlong)psVar3[param_1[0x34]]) >> 0x10) >>
                 2);
        if ((int)uVar16 < 0) {
          uVar16 = -uVar16;
        }
      }
      else {
        uVar16 = 0;
      }
LAB_0003e75c:
      uVar12 = uVar12 + 1;
      psVar3 = psVar3 + iVar25;
      if ((int)uVar23 < (int)uVar16) {
        uVar23 = uVar16;
      }
    } while (uVar12 != uVar6);
LAB_0003e770:
    local_30 = (int)((ulonglong)((longlong)param_12 * (longlong)(int)uVar23) >> 0x20) << 0xb;
LAB_0003e77a:
    if (0 < (int)uVar6) {
      uVar23 = 0;
      iVar1 = param_1[0x32];
      iVar17 = param_1[0x34];
      iVar9 = param_1[0x33];
      psVar3 = param_2 + iVar17;
      iVar25 = param_1[0x2c];
      iVar20 = param_1[0x30];
      iVar2 = param_1[0x2d];
      iVar19 = param_1[0x31];
      iVar22 = param_1[0x2e];
      do {
        if (iVar20 < 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = -((int)((ulonglong)((longlong)psVar3[iVar20 - iVar17] * 0x5a7efa00) >> 0x10) >> 2)
          ;
        }
        if (-1 < iVar9) {
          iVar7 = iVar7 - ((int)((ulonglong)((longlong)psVar3[iVar9 - iVar17] * 0x5a7efa00) >> 0x10)
                          >> 2);
        }
        if (-1 < iVar19) {
          iVar7 = iVar7 - ((int)((ulonglong)((longlong)psVar3[iVar19 - iVar17] * 0x5a7efa00) >> 0x10
                                ) >> 2);
        }
        if (-1 < iVar17) {
          iVar7 = iVar7 - ((int)((ulonglong)((longlong)*psVar3 * 0x5a7efa00) >> 0x10) >> 2);
        }
        if (-1 < iVar20 && -1 < iVar9) {
          iVar7 = (int)((ulonglong)((longlong)iVar7 * 0x5a7efa00) >> 0x20) << 1;
        }
        if (-1 < iVar1) {
          iVar7 = iVar7 - ((int)((ulonglong)((longlong)psVar3[iVar1 - iVar17] * 0x5a7efa00) >> 0x10)
                          >> 2);
        }
        if (-1 < iVar22) {
          iVar7 = iVar7 + ((int)((ulonglong)((longlong)psVar3[iVar22 - iVar17] * 0x5a7efa00) >> 0x10
                                ) >> 2);
        }
        uVar12 = iVar7 + psVar3[iVar25 - iVar17] * 0x2000;
        if (0 < param_13) {
          if (5 < local_a4) {
            uVar12 = (int)((ulonglong)((longlong)param_12 * (longlong)(int)uVar12) >> 0x20) << 0xb;
          }
          uVar12 = (int)((ulonglong)((longlong)param_13 * (longlong)(int)uVar12) >> 0x20) << 0xb;
        }
        if ((int)uVar12 < 0) {
          uVar12 = -uVar12;
        }
        if (iVar20 < 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = (int)((ulonglong)((longlong)psVar3[iVar20 - iVar17] * 0x5a7efa00) >> 0x10) >> 2;
        }
        if (-1 < iVar9) {
          iVar7 = iVar7 + ((int)((ulonglong)((longlong)psVar3[iVar9 - iVar17] * 0x5a7efa00) >> 0x10)
                          >> 2);
        }
        if (iVar19 < 0) {
          if (-1 < iVar17) {
            iVar7 = iVar7 + ((int)((ulonglong)((longlong)*psVar3 * 0x5a7efa00) >> 0x10) >> 2);
          }
        }
        else {
          iVar7 = iVar7 + ((int)((ulonglong)((longlong)psVar3[iVar19 - iVar17] * 0x5a7efa00) >> 0x10
                                ) >> 2);
          if (-1 < iVar17) {
            iVar7 = (int)((ulonglong)
                          ((longlong)
                           (iVar7 + ((int)((ulonglong)((longlong)*psVar3 * 0x5a7efa00) >> 0x10) >> 2
                                    )) * 0x5a7efa00) >> 0x20) << 1;
          }
        }
        if (-1 < iVar1) {
          iVar7 = iVar7 + ((int)((ulonglong)((longlong)psVar3[iVar1 - iVar17] * 0x5a7efa00) >> 0x10)
                          >> 2);
        }
        if (-1 < iVar22) {
          iVar7 = iVar7 + ((int)((ulonglong)((longlong)psVar3[iVar22 - iVar17] * 0x5a7efa00) >> 0x10
                                ) >> 2);
        }
        uVar15 = iVar7 + psVar3[iVar2 - iVar17] * 0x2000;
        if (0 < param_13) {
          if (5 < local_a4) {
            uVar15 = (int)((ulonglong)((longlong)param_12 * (longlong)(int)uVar15) >> 0x20) << 0xb;
          }
          uVar15 = (int)((ulonglong)((longlong)param_13 * (longlong)(int)uVar15) >> 0x20) << 0xb;
        }
        uVar23 = uVar23 + 1;
        if ((int)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        if ((int)uVar15 < (int)uVar12) {
          uVar15 = uVar12;
        }
        psVar3 = psVar3 + param_1[0x2a];
        if ((int)local_30 < (int)uVar15) {
          local_30 = uVar15;
        }
      } while (uVar23 != uVar6);
      iVar14 = (int)((ulonglong)((longlong)param_8 * (longlong)param_9) >> 0x20) << 1;
      uVar23 = 0;
      iVar7 = param_1[0x2f];
      psVar3 = param_2;
      do {
        switch(param_1[0x28] + -7) {
        case 0:
        case 0x1b:
          uVar12 = ((int)((ulonglong)((longlong)param_10 * (longlong)psVar3[iVar9]) >> 0x10) >> 2) +
                   psVar3[iVar25] * 0x2000 +
                   ((int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)((longlong)param_9 * (longlong)param_7) >> 0x20) << 1)
                          * (longlong)psVar3[iVar9]) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)param_7 * (longlong)psVar3[iVar22]) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)param_8 * (longlong)psVar3[iVar20]) >> 0x10) >> 2) +
                   (int)((ulonglong)((longlong)param_11 * (longlong)psVar3[iVar7]) >> 0x10);
          break;
        default:
          if (iVar20 < 0) {
            if (iVar9 < 0) {
              iVar21 = 0;
            }
            else {
              iVar21 = (int)((ulonglong)((longlong)param_8 * (longlong)psVar3[iVar9]) >> 0x10) >> 2;
            }
          }
          else {
            iVar21 = (int)((ulonglong)((longlong)param_8 * (longlong)psVar3[iVar20]) >> 0x10) >> 2;
            if (-1 < iVar9) {
              iVar21 = (int)((ulonglong)
                             ((longlong)
                              (iVar21 + ((int)((ulonglong)
                                               ((longlong)param_8 * (longlong)psVar3[iVar9]) >> 0x10
                                              ) >> 2)) * 0x5a7efa00) >> 0x20) << 1;
            }
          }
          if (-1 < iVar1) {
            iVar21 = iVar21 + (int)((longlong)param_8 *
                                    (longlong)
                                    ((int)((ulonglong)((longlong)psVar3[iVar1] * 0x59999980) >> 0x10
                                          ) << 1) >> 0x22);
          }
          if (-1 < iVar22) {
            iVar21 = iVar21 + ((int)((ulonglong)((longlong)param_7 * (longlong)psVar3[iVar22]) >>
                                    0x10) >> 2);
          }
          if (-1 < iVar7) {
            iVar21 = iVar21 + (int)((ulonglong)((longlong)param_11 * (longlong)psVar3[iVar7]) >>
                                   0x10);
          }
          uVar12 = iVar21 + psVar3[iVar25] * 0x2000;
          break;
        case 4:
          sVar8 = psVar3[iVar1];
          sVar24 = psVar3[iVar22];
          sVar18 = psVar3[iVar7];
          uVar12 = ((int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)((longlong)param_8 * (longlong)param_10) >> 0x20) << 1)
                          * (longlong)sVar8) >> 0x10) >> 2) +
                   ((int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)((longlong)param_8 * (longlong)param_9) >> 0x20) << 1)
                          * (longlong)psVar3[iVar20]) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)param_7 * (longlong)sVar24) >> 0x10) >> 2) +
                   psVar3[iVar25] * 0x2000 +
                   (int)((ulonglong)((longlong)param_11 * (longlong)sVar18) >> 0x10);
          if (0 < param_13) goto LAB_0003f1d4;
          if ((int)uVar12 < 0) {
            uVar12 = -uVar12;
          }
          if ((int)local_30 < (int)uVar12) {
            local_30 = uVar12;
          }
          goto LAB_0003f414;
        case 5:
        case 0x1a:
          uVar12 = ((int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)((longlong)param_8 * (longlong)param_10) >> 0x20) << 1)
                          * (longlong)psVar3[iVar9]) >> 0x10) >> 2) +
                   ((int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)((longlong)param_8 * (longlong)param_9) >> 0x20) << 1)
                          * (longlong)psVar3[iVar20]) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)param_7 * (longlong)psVar3[iVar22]) >> 0x10) >> 2) +
                   psVar3[iVar25] * 0x2000 +
                   (int)((ulonglong)((longlong)param_11 * (longlong)psVar3[iVar7]) >> 0x10);
          break;
        case 7:
          sVar8 = psVar3[iVar7];
          sVar24 = psVar3[iVar22];
          uVar12 = ((int)((ulonglong)((longlong)param_10 * (longlong)psVar3[iVar9]) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)param_9 * (longlong)psVar3[iVar25]) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)param_7 * (longlong)sVar24) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)param_8 * (longlong)psVar3[iVar20]) >> 0x10) >> 2) +
                   (int)((ulonglong)((longlong)param_11 * (longlong)sVar8) >> 0x10);
          if (0 < param_13) goto LAB_0003f1d4;
          if ((int)uVar12 < 0) {
            uVar12 = -uVar12;
          }
          if ((int)local_30 < (int)uVar12) {
            local_30 = uVar12;
          }
          goto LAB_0003f49c;
        }
        if (0 < param_13) {
LAB_0003f1d4:
          if (5 < local_a4) {
            uVar12 = (int)((ulonglong)((longlong)param_12 * (longlong)(int)uVar12) >> 0x20) << 0xb;
          }
          uVar12 = (int)((ulonglong)((longlong)param_13 * (longlong)(int)uVar12) >> 0x20) << 0xb;
        }
        if ((int)uVar12 < 0) {
          uVar12 = -uVar12;
        }
        if ((int)local_30 < (int)uVar12) {
          local_30 = uVar12;
        }
        switch(param_1[0x28] + -7) {
        case 0:
        case 0x1b:
          uVar12 = ((int)((ulonglong)((longlong)param_10 * (longlong)psVar3[iVar17]) >> 0x10) >> 2)
                   + psVar3[iVar2] * 0x2000 +
                   ((int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)((longlong)param_9 * (longlong)param_7) >> 0x20) << 1)
                          * (longlong)psVar3[iVar17]) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)param_7 * (longlong)psVar3[iVar22]) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)param_8 * (longlong)psVar3[iVar19]) >> 0x10) >> 2) +
                   (int)((ulonglong)((longlong)param_11 * (longlong)psVar3[iVar7]) >> 0x10);
          break;
        default:
          if (iVar19 < 0) {
            if (iVar17 < 0) {
              iVar21 = 0;
            }
            else {
              iVar21 = (int)((ulonglong)((longlong)param_8 * (longlong)psVar3[iVar17]) >> 0x10) >> 2
              ;
            }
          }
          else {
            iVar21 = (int)((ulonglong)((longlong)param_8 * (longlong)psVar3[iVar19]) >> 0x10) >> 2;
            if (-1 < iVar17) {
              iVar21 = (int)((ulonglong)
                             ((longlong)
                              (iVar21 + ((int)((ulonglong)
                                               ((longlong)param_8 * (longlong)psVar3[iVar17]) >>
                                              0x10) >> 2)) * 0x5a7efa00) >> 0x20) << 1;
            }
          }
          if (-1 < iVar1) {
            iVar21 = iVar21 + (int)((longlong)param_8 *
                                    (longlong)
                                    ((int)((ulonglong)((longlong)psVar3[iVar1] * 0x59999980) >> 0x10
                                          ) << 1) >> 0x22);
          }
          if (-1 < iVar22) {
            iVar21 = iVar21 + ((int)((ulonglong)((longlong)param_7 * (longlong)psVar3[iVar22]) >>
                                    0x10) >> 2);
          }
          if (-1 < iVar7) {
            iVar21 = iVar21 + (int)((ulonglong)((longlong)param_11 * (longlong)psVar3[iVar7]) >>
                                   0x10);
          }
          uVar12 = iVar21 + psVar3[iVar2] * 0x2000;
          break;
        case 4:
          sVar24 = psVar3[iVar22];
          sVar18 = psVar3[iVar7];
          sVar8 = psVar3[iVar1];
LAB_0003f414:
          uVar12 = ((int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)((longlong)param_8 * (longlong)param_10) >> 0x20) << 1)
                          * (longlong)sVar8) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)iVar14 * (longlong)psVar3[iVar19]) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)param_7 * (longlong)sVar24) >> 0x10) >> 2) +
                   psVar3[iVar2] * 0x2000 +
                   (int)((ulonglong)((longlong)param_11 * (longlong)sVar18) >> 0x10);
          break;
        case 5:
        case 0x1a:
          uVar12 = (int)((ulonglong)((longlong)param_11 * (longlong)psVar3[iVar7]) >> 0x10) +
                   ((int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)((longlong)param_8 * (longlong)param_10) >> 0x20) << 1)
                          * (longlong)psVar3[iVar17]) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)iVar14 * (longlong)psVar3[iVar19]) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)param_7 * (longlong)psVar3[iVar22]) >> 0x10) >> 2) +
                   psVar3[iVar2] * 0x2000;
          break;
        case 7:
          sVar24 = psVar3[iVar22];
          sVar8 = psVar3[iVar7];
LAB_0003f49c:
          uVar12 = ((int)((ulonglong)((longlong)param_10 * (longlong)psVar3[iVar17]) >> 0x10) >> 2)
                   + ((int)((ulonglong)((longlong)param_9 * (longlong)psVar3[iVar2]) >> 0x10) >> 2)
                   + ((int)((ulonglong)((longlong)param_7 * (longlong)sVar24) >> 0x10) >> 2) +
                   ((int)((ulonglong)((longlong)param_8 * (longlong)psVar3[iVar19]) >> 0x10) >> 2) +
                   (int)((ulonglong)((longlong)param_11 * (longlong)sVar8) >> 0x10);
        }
        if (0 < param_13) {
          if (5 < local_a4) {
            uVar12 = (int)((ulonglong)((longlong)param_12 * (longlong)(int)uVar12) >> 0x20) << 0xb;
          }
          uVar12 = (int)((ulonglong)((longlong)param_13 * (longlong)(int)uVar12) >> 0x20) << 0xb;
        }
        uVar23 = uVar23 + 1;
        if ((int)uVar12 < 0) {
          uVar12 = -uVar12;
        }
        if ((int)local_30 < (int)uVar12) {
          local_30 = uVar12;
        }
        psVar3 = psVar3 + param_1[0x2a];
      } while (uVar23 != uVar6);
    }
    local_2c = local_30 & ~((int)local_30 >> 0x1f);
  }
  if (0 < (int)uVar6) {
    iVar9 = (int)((ulonglong)((longlong)param_8 * (longlong)param_9) >> 0x20) << 1;
    iVar7 = param_1[0x2e];
    iVar17 = (int)((ulonglong)((longlong)param_9 * (longlong)param_7) >> 0x20) << 1;
    iVar1 = param_1[0x2c];
    iVar25 = param_1[0x2f];
    iVar22 = param_1[0x30];
    iVar20 = param_1[0x31];
    iVar2 = param_1[0x2d];
    iVar19 = (int)((ulonglong)((longlong)param_8 * (longlong)param_10) >> 0x20) << 1;
    uVar23 = 0;
    do {
      switch(param_1[0x28]) {
      case 7:
      case 0x22:
        uVar12 = (((int)((ulonglong)((longlong)param_7 * (longlong)param_2[iVar7]) >> 0x10) << 1) >>
                 2) + param_2[iVar2] * 0x2000 + param_2[iVar1] * 0x2000 +
                      ((int)((ulonglong)((longlong)param_10 * (longlong)param_2[param_1[0x33]]) >>
                            0x10) >> 2) +
                      ((int)((ulonglong)((longlong)param_10 * (longlong)param_2[param_1[0x34]]) >>
                            0x10) >> 2) +
                      ((int)((ulonglong)((longlong)iVar17 * (longlong)param_2[param_1[0x33]]) >>
                            0x10) >> 2) +
                      ((int)((ulonglong)((longlong)iVar17 * (longlong)param_2[param_1[0x34]]) >>
                            0x10) >> 2) +
                 ((int)((ulonglong)((longlong)param_8 * (longlong)param_2[iVar22]) >> 0x10) >> 2) +
                 ((int)((ulonglong)((longlong)param_8 * (longlong)param_2[iVar20]) >> 0x10) >> 2) +
                 (int)((ulonglong)((longlong)param_11 * (longlong)param_2[iVar25]) >> 0x10) * 2;
        break;
      default:
        if (iVar22 < 0) {
          iVar14 = 0;
        }
        else {
          iVar14 = (int)((ulonglong)((longlong)param_8 * (longlong)param_2[iVar22]) >> 0x10) >> 2;
        }
        iVar21 = param_1[0x33];
        if (-1 < iVar21) {
          iVar14 = iVar14 + ((int)((ulonglong)((longlong)param_8 * (longlong)param_2[iVar21]) >>
                                  0x10) >> 2);
        }
        if (-1 < iVar20) {
          iVar14 = iVar14 + ((int)((ulonglong)((longlong)param_8 * (longlong)param_2[iVar20]) >>
                                  0x10) >> 2);
        }
        if (-1 < param_1[0x34]) {
          iVar14 = iVar14 + ((int)((ulonglong)((longlong)param_8 * (longlong)param_2[param_1[0x34]])
                                  >> 0x10) >> 2);
        }
        if (-1 < iVar22 && -1 < iVar21) {
          iVar14 = (int)((ulonglong)((longlong)iVar14 * 0x5a7efa00) >> 0x20) << 1;
        }
        if (-1 < param_1[0x32]) {
          iVar14 = iVar14 + (int)((longlong)param_8 *
                                  (longlong)
                                  ((int)((ulonglong)((longlong)param_2[param_1[0x32]] * 0x59999980)
                                        >> 0x10) << 1) >> 0x22);
        }
        if (-1 < iVar7) {
          iVar14 = iVar14 + (((int)((ulonglong)((longlong)param_7 * (longlong)param_2[iVar7]) >>
                                   0x10) << 1) >> 2);
        }
        if (-1 < iVar25) {
          iVar14 = iVar14 + (int)((ulonglong)((longlong)param_11 * (longlong)param_2[iVar25]) >>
                                 0x10) * 2;
        }
        uVar12 = iVar14 + param_2[iVar1] * 0x2000 + param_2[iVar2] * 0x2000;
        break;
      case 0xb:
        uVar12 = (((int)((ulonglong)((longlong)param_7 * (longlong)param_2[iVar7]) >> 0x10) << 1) >>
                 2) + (((int)((ulonglong)
                              ((longlong)
                               ((int)((ulonglong)((longlong)param_8 * (longlong)param_10) >> 0x20)
                               << 1) * (longlong)param_2[param_1[0x32]]) >> 0x10) << 1) >> 2) +
                      ((int)((ulonglong)((longlong)iVar9 * (longlong)param_2[iVar20]) >> 0x10) >> 2)
                      + ((int)((ulonglong)((longlong)iVar9 * (longlong)param_2[iVar22]) >> 0x10) >>
                        2) + param_2[iVar1] * 0x2000 + param_2[iVar2] * 0x2000 +
                 (int)((ulonglong)((longlong)param_11 * (longlong)param_2[iVar25]) >> 0x10) * 2;
        break;
      case 0xc:
      case 0x21:
        uVar12 = (((int)((ulonglong)((longlong)param_7 * (longlong)param_2[iVar7]) >> 0x10) << 1) >>
                 2) + ((int)((ulonglong)((longlong)iVar9 * (longlong)param_2[iVar20]) >> 0x10) >> 2)
                      + ((int)((ulonglong)((longlong)iVar9 * (longlong)param_2[iVar22]) >> 0x10) >>
                        2) + ((int)((ulonglong)((longlong)iVar19 * (longlong)param_2[param_1[0x33]])
                                   >> 0x10) >> 2) +
                      ((int)((ulonglong)((longlong)iVar19 * (longlong)param_2[param_1[0x34]]) >>
                            0x10) >> 2) + param_2[iVar1] * 0x2000 + param_2[iVar2] * 0x2000 +
                 (int)((ulonglong)((longlong)param_11 * (longlong)param_2[iVar25]) >> 0x10) * 2;
        break;
      case 0xe:
        uVar12 = (((int)((ulonglong)((longlong)param_7 * (longlong)param_2[iVar7]) >> 0x10) << 1) >>
                 2) + ((int)((ulonglong)((longlong)param_9 * (longlong)param_2[iVar2]) >> 0x10) >> 2
                      ) + ((int)((ulonglong)((longlong)param_9 * (longlong)param_2[iVar1]) >> 0x10)
                          >> 2) +
                      ((int)((ulonglong)((longlong)param_10 * (longlong)param_2[param_1[0x33]]) >>
                            0x10) >> 2) +
                      ((int)((ulonglong)((longlong)param_10 * (longlong)param_2[param_1[0x34]]) >>
                            0x10) >> 2) +
                 ((int)((ulonglong)((longlong)param_8 * (longlong)param_2[iVar22]) >> 0x10) >> 2) +
                 ((int)((ulonglong)((longlong)param_8 * (longlong)param_2[iVar20]) >> 0x10) >> 2) +
                 (int)((ulonglong)((longlong)param_11 * (longlong)param_2[iVar25]) >> 0x10) * 2;
      }
      if (0 < param_13) {
        if (5 < local_a4) {
          uVar12 = (int)((ulonglong)((longlong)param_12 * (longlong)(int)uVar12) >> 0x20) << 0xb;
        }
        uVar12 = (int)((ulonglong)((longlong)param_13 * (longlong)(int)uVar12) >> 0x20) << 0xb;
      }
      uVar23 = uVar23 + 1;
      if ((int)uVar12 < 0) {
        uVar12 = -uVar12;
      }
      if ((int)local_2c < (int)uVar12) {
        local_2c = uVar12;
      }
      param_2 = param_2 + param_1[0x2a];
    } while (uVar23 != uVar6);
  }
LAB_0003eae4:
  uVar6 = local_30;
  puVar13 = (uint *)(param_1 + 0x3e);
  do {
    uVar23 = *puVar13;
    *puVar13 = uVar6;
    if ((int)uVar23 < (int)uVar6) {
      uVar23 = uVar6;
    }
    if ((int)uVar23 < 1) {
      iVar1 = -0x27dcf680;
    }
    else {
      uVar12 = 1 - LZCOUNT(uVar23);
      iVar25 = -0x80000000 - (uVar23 << (LZCOUNT(uVar23) - 1U & 0xff));
      sVar8 = -0x8000;
      uVar6 = 0;
      psVar3 = &DAT_000b95ae;
      iVar1 = iVar25;
      while( true ) {
        uVar6 = (uint)((uint6)((int6)iVar1 * (int6)sVar8 + (int6)(int)uVar6 * 0x10000) >> 0x10);
        iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)iVar25) >> 0x20) << 1;
        if (psVar3 == (short *)&DAT_000b95c0) break;
        sVar8 = *psVar3;
        psVar3 = psVar3 + 1;
      }
      iVar1 = (int)((longlong)(int)uVar6 * 0x71547653 + ((ulonglong)uVar6 << 0x20) >> 0x20);
      if (uVar12 == 0) {
        uVar6 = 5;
      }
      else {
        if ((int)uVar12 < 0) {
          uVar6 = ~uVar12;
        }
        else {
          uVar6 = uVar12;
        }
        iVar25 = LZCOUNT(uVar6);
        iVar1 = (iVar1 >> (0x20U - iVar25 & 0xff)) + (uVar12 << (iVar25 - 2U & 0xff));
        if (0 < (int)(0x1bU - iVar25)) {
          iVar1 = (iVar1 << (0x1bU - iVar25 & 0xff)) + 0x6000000;
          if (iVar1 < -0x27dcf680) {
            iVar1 = -0x27dcf680;
          }
          goto LAB_0003eba2;
        }
        uVar6 = iVar25 - 0x1b;
      }
      iVar1 = (iVar1 >> (uVar6 & 0xff)) + 0x6000000;
      if (iVar1 < -0x27dcf680) {
        iVar1 = -0x27dcf680;
      }
    }
LAB_0003eba2:
    *local_9c = puVar13[-7] +
                (int)((ulonglong)
                      ((longlong)((int)((ulonglong)((longlong)iVar1 * 0x4d104d80) >> 0x20) << 1) *
                      0x50000000) >> 0x20) * 2 + 0x100000;
    if ((uint *)(param_1 + 0x40) == puVar13 + 1) {
      iVar1 = (param_4 - param_5) * 0x20 - local_30;
      iVar2 = param_1[0x3d] + param_1[0x3b];
      iVar25 = param_1[0x3c] + param_1[0x3d] * 2;
      iVar9 = (param_4 - param_6) * 0x20 - local_2c;
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      param_1[0x3b] = iVar1;
      if (iVar9 <= iVar25) {
        iVar25 = iVar9;
      }
      iVar2 = param_1[0x37];
      param_1[0x3c] = iVar25;
      if (iVar1 < 0) {
        iVar2 = iVar2 + iVar1;
      }
      iVar1 = param_1[0x38];
      *param_14 = iVar2 >> 5;
      if (iVar25 < 0) {
        iVar1 = iVar1 + iVar25;
      }
      *param_15 = iVar1 >> 5;
      return 0;
    }
    uVar6 = local_9c[1];
    puVar13 = puVar13 + 1;
    local_9c = local_9c + 1;
  } while( true );
}
