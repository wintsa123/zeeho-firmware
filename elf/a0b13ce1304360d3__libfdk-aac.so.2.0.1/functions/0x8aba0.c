// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00093624、FUN_0008a870、FUN_0008a7a8、FUN_0008a738、FUN_0008a8d4，操作全局量 LAB_0008abf0、LAB_0008ac5e，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0008aba0
// 地址：0x8aba0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int * FUN_0008aba0(int *param_1,byte *param_2,int param_3,byte *param_4,int param_5,int *param_6)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char cVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  byte bVar24;
  undefined *puVar25;
  int *piVar26;
  int local_50;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  bVar24 = param_2[1];
  uVar15 = (uint)*param_2;
  iVar5 = param_1[10];
  iVar6 = param_1[8];
  iVar19 = param_1[1];
  iVar18 = param_1[0x34];
  iVar7 = param_1[9];
  iVar8 = param_1[0x33];
  param_1[6] = (int)param_6;
  if ((!(bVar24 == 0 && param_5 != 0)) || (bVar24 = 0, param_4[1] == 0)) {
    if (iVar19 != 0) goto LAB_0008abf0;
LAB_0008ac5e:
    piVar10 = param_1 + 0x25;
    piVar22 = param_1 + 0xd;
    piVar23 = param_1 + 0x19;
    piVar11 = param_1 + 0x2d;
    piVar12 = param_1 + 0x18;
    piVar13 = param_1 + 0x24;
    piVar26 = param_1 + 0xc;
    if (param_3 == 0) {
      switch(param_1[0xb]) {
      case 0:
      case 2:
      case 4:
        if (bVar24 == 0) {
          param_1[0xb] = 0;
        }
        else {
          param_1[0xb] = 1;
          if (param_5 != 0) goto LAB_0008ad9a;
          local_3c = 1;
LAB_0008ada2:
          param_1[0x18] = 0;
          param_1[0x24] = 0;
          local_50 = uVar15 + *param_1 + iVar8;
          if (*param_6 != 0) {
            FUN_00093624(piVar22,piVar12,local_50 - *param_6);
            FUN_00093624(piVar23,piVar13,param_6[3]);
          }
          FUN_00093624(piVar22,piVar12,local_50);
          iVar2 = local_50;
          if (param_6[1] != 0) {
            iVar2 = local_50 + param_6[1];
            FUN_00093624(piVar22,piVar12,iVar2);
            FUN_00093624(piVar23,piVar13,param_6[4]);
          }
          if (param_6[2] != 0) {
            FUN_00093624(piVar22,piVar12,param_6[2] + iVar2);
            FUN_00093624(piVar23,piVar13,param_6[5]);
          }
          FUN_00093624(piVar23,piVar13,1);
          iVar21 = param_1[0xd];
          iVar3 = iVar21;
          if (0 < param_1[0x18]) {
            iVar2 = iVar21;
            piVar4 = piVar22;
            while( true ) {
              if (iVar2 <= iVar3) {
                iVar3 = iVar2;
              }
              if (piVar26 + param_1[0x18] == piVar4) break;
              piVar4 = piVar4 + 1;
              iVar2 = *piVar4;
            }
            piVar9 = piVar22;
            iVar2 = iVar21;
            while( true ) {
              if (iVar2 < iVar21) {
                iVar2 = iVar21;
              }
              if (piVar4 == piVar9) break;
              piVar9 = piVar9 + 1;
              iVar21 = *piVar9;
            }
            iVar21 = iVar2;
          }
          if (iVar18 == 0xf) {
            if (uVar15 < 4) {
              local_38 = 5;
            }
            else if (uVar15 - 4 < 2) {
              local_38 = 3;
            }
            else {
              local_38 = 7;
            }
            switch(local_3c) {
            case 1:
              goto switchD_0008ae52_caseD_1;
            case 2:
              goto switchD_0008ae52_caseD_2;
            case 3:
switchD_0008ae52_caseD_3:
              iVar2 = param_1[0xc];
              goto LAB_0008ae7c;
            case 4:
              cVar20 = (char)param_1[5];
              puVar25 = &DAT_000c2218;
              piVar26 = (int *)(&DAT_000c2718 + uVar15 * 0x18);
              goto LAB_0008b2cc;
            }
          }
          else if (iVar18 == 0x10) {
            if (uVar15 < 4) {
              local_38 = 6;
            }
            else if (uVar15 - 4 < 2) {
              local_38 = 4;
            }
            else {
              local_38 = 8;
            }
            switch(local_3c) {
            case 1:
              goto switchD_0008ae52_caseD_1;
            case 2:
              goto switchD_0008ae52_caseD_2;
            case 3:
              goto switchD_0008ae52_caseD_3;
            case 4:
              cVar20 = (char)param_1[5];
              puVar25 = &DAT_000c2218;
              piVar26 = (int *)(&DAT_000c2880 + uVar15 * 0x18);
              goto LAB_0008b2cc;
            }
          }
          else {
            switch(local_3c) {
            case 1:
              local_38 = 8;
switchD_0008ae52_caseD_1:
              FUN_0008a870(iVar7,piVar22,piVar12,piVar23,piVar13,iVar3,iVar3 - iVar8);
              FUN_0008a7a8(&local_30,local_2c,iVar7,piVar22,piVar12,piVar23,piVar13,iVar21,iVar8,
                           iVar18,local_38);
              if ((local_30 == 1) && (local_2c[0] < iVar6)) {
                FUN_0008a738(piVar26,iVar5,piVar22,piVar12,piVar23,piVar13,&local_30,local_2c[0]);
              }
              iVar6 = param_1[0x18];
              iVar5 = 0;
              if (iVar6 < 1) {
                iVar2 = 0;
                param_1[0x2a] = 0;
                param_1[0x32] = 0;
                iVar7 = iVar6;
LAB_0008b0dc:
                iVar21 = iVar5 - iVar2;
              }
              else {
                iVar2 = 0;
                piVar10 = piVar26;
                do {
                  piVar10 = piVar10 + 1;
                  iVar21 = iVar5;
                  if (iVar8 + iVar18 <= *piVar10) goto LAB_0008b076;
                  iVar2 = iVar2 + 1;
                } while (iVar2 != iVar6);
                iVar2 = 0;
LAB_0008b076:
                do {
                  piVar26 = piVar26 + 1;
                  if (local_50 <= *piVar26) {
                    param_1[0x2a] = 0;
                    param_1[0x32] = 0;
                    if (iVar2 < iVar6) goto LAB_0008b090;
                    iVar7 = iVar6;
                    iVar5 = iVar21;
                    goto LAB_0008b0dc;
                  }
                  iVar7 = iVar21 + 1;
                  iVar21 = iVar7;
                } while (iVar7 != iVar6);
                param_1[0x2a] = 0;
                param_1[0x32] = 0;
                if (iVar2 < iVar7) {
                  iVar21 = -99;
LAB_0008b090:
                  piVar26 = param_1 + iVar2 + 0x4000000c;
                  iVar5 = iVar2;
                  do {
                    iVar5 = iVar5 + 1;
                    piVar13[1] = piVar26[1] - iVar18;
                    piVar13[9] = piVar26[0xd];
                    param_1[0x2a] = param_1[0x2a] + 1;
                    param_1[0x32] = param_1[0x32] + 1;
                    piVar26 = piVar26 + 1;
                    piVar13 = piVar13 + 1;
                  } while (iVar5 < iVar6);
                  iVar7 = param_1[0x18];
                  iVar5 = iVar21;
                  if (iVar21 != -99) goto LAB_0008b0dc;
                }
                else {
                  iVar21 = -99;
                }
                iVar5 = iVar21;
              }
              param_1[0x2b] = iVar21;
              param_1[0x2c] = (iVar6 - (local_30 + -1)) - iVar2;
              FUN_0008a8d4(param_1 + 0x33,1,piVar22,iVar7,piVar23,param_1[0x24],iVar2,iVar5,
                           param_1[0xc],0x1267);
              iVar5 = param_1[0x35];
              iVar6 = param_1[0x33];
              iVar18 = param_1[0x34];
              goto LAB_0008af18;
            case 2:
switchD_0008ae52_caseD_2:
              iVar5 = param_1[0xc];
              goto LAB_0008aee6;
            case 3:
              iVar2 = param_1[0xc];
              local_38 = 8;
              goto LAB_0008ae7c;
            case 4:
              cVar20 = (char)param_1[5];
              if (iVar18 != 8) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0x8bb94);
                (*pcVar1)();
              }
              puVar25 = &UNK_000c2258;
              piVar26 = (int *)(&DAT_000c227c + uVar15 * 0x14);
LAB_0008b2cc:
              iVar5 = *piVar26;
              if (iVar5 < 2) {
                param_1[0x51] = 0;
                param_1[iVar5 + 0x51] = iVar18;
                if (iVar5 == 1) goto LAB_0008b300;
              }
              else {
                piVar13 = piVar26 + 2;
                piVar10 = param_1 + 0x52;
                do {
                  piVar13 = piVar13 + 1;
                  *piVar10 = *piVar13;
                  piVar10 = piVar10 + 1;
                } while (piVar26 + iVar5 + 1 != piVar13);
                param_1[0x51] = 0;
                param_1[iVar5 + 0x51] = iVar18;
LAB_0008b300:
                iVar7 = 0;
                piVar13 = param_1 + 0x3d;
                iVar6 = param_1[0x51];
                do {
                  iVar8 = 0;
                  iVar7 = iVar7 + 1;
                  piVar10 = piVar13 + 0x15;
                  if (cVar20 == '\0') {
                    iVar8 = *(int *)(puVar25 + (*piVar10 - iVar6) * 4);
                  }
                  piVar13[0x1a] = iVar8;
                  *piVar13 = iVar8;
                  piVar13 = piVar13 + 1;
                  iVar6 = *piVar10;
                } while (iVar7 < iVar5);
              }
              param_1[0x50] = iVar5;
              param_1[0x5c] = piVar26[2];
              iVar6 = piVar26[1];
              param_1[0x5e] = 0;
              if (iVar6 == 0) {
                iVar6 = 1;
              }
              iVar6 = param_1[iVar6 + 0x51];
              param_1[0x60] = iVar18;
              param_1[0x37] = uVar15;
              param_1[0x5f] = iVar6;
              param_1[0x36] = iVar5;
              param_1[0x5d] = 2;
              param_1[0x35] = 4;
              goto LAB_0008ac38;
            }
          }
        }
        break;
      case 1:
      case 3:
        if (bVar24 != 0) {
          local_3c = 3;
          param_1[0xb] = 3;
          param_1[0xc] = 0;
          if (param_5 == 0) goto LAB_0008ada2;
LAB_0008ad9a:
          param_1[0xb] = 0;
          local_3c = 4;
          goto LAB_0008ada2;
        }
        iVar2 = param_1[0xc];
        if (iVar2 == 0) {
          param_1[0xb] = 2;
          iVar5 = 0;
          goto LAB_0008aee6;
        }
        param_1[0xb] = 3;
        iVar21 = 0;
        iVar3 = 0;
        local_50 = 0;
        local_38 = 0;
LAB_0008ae7c:
        if (iVar2 == 0) {
          iVar2 = param_1[0x2c];
          if (iVar18 == 9) {
            if (iVar2 < 1) {
              iVar2 = param_1[0x2a];
            }
            else {
              param_1[0x2a] = iVar2;
              param_1[0x32] = iVar2;
            }
            iVar14 = piVar10[iVar2 + 0x3fffffff];
            iVar16 = iVar3 - iVar14;
            if (iVar16 < 0) {
              if (iVar2 != 1) {
                piVar4 = param_1 + iVar2 + 0x40000024;
                local_34 = iVar2;
                do {
                  piVar4 = piVar4 + -1;
                  iVar14 = *piVar4;
                  iVar2 = local_34 + -1;
                  iVar16 = iVar3 - iVar14;
                  if (-1 < iVar16) {
                    local_34 = local_34 + -2;
                    goto LAB_0008b984;
                  }
                  local_34 = iVar2;
                } while (iVar2 != 1);
              }
              iVar2 = param_1[0x18];
              if (iVar2 < 1) {
                iVar17 = 0;
              }
              else {
                iVar3 = 0;
                iVar17 = 0;
                piVar4 = piVar26;
                do {
                  iVar16 = piVar4[1];
                  if (iVar14 < iVar16) {
                    piVar22[iVar3] = iVar16;
                    piVar23[iVar3] = piVar4[0xd];
                    iVar3 = iVar3 + 1;
                    iVar2 = param_1[0x18];
                  }
                  iVar17 = iVar17 + 1;
                  piVar4 = piVar4 + 1;
                } while (iVar17 < iVar2);
              }
              iVar3 = param_1[0xd];
              iVar2 = 1;
              local_34 = 0;
              param_1[0x18] = iVar17;
              iVar16 = iVar3 - iVar14;
              param_1[0x24] = iVar17;
            }
            else {
              local_34 = iVar2 + -1;
            }
LAB_0008b984:
            param_1[0x2a] = iVar2;
            param_1[0x32] = iVar2;
            if (iVar6 < iVar16) {
              if (iVar7 < iVar16) goto LAB_0008ba20;
              goto LAB_0008b730;
            }
            if (*param_6 == 0) {
              if (iVar2 < 2) {
                iVar2 = param_1[0x18] + -1;
                if (0 < iVar2) {
                  iVar3 = 0;
                  piVar4 = piVar22;
                  do {
                    iVar3 = iVar3 + 1;
                    *piVar4 = piVar4[1];
                    piVar4 = piVar4 + 1;
                  } while (iVar3 < param_1[0x18] + -1);
                }
                if (1 < param_1[0x24]) {
                  iVar3 = 0;
                  piVar4 = piVar23;
                  do {
                    iVar3 = iVar3 + 1;
                    *piVar4 = piVar4[1];
                    piVar4 = piVar4 + 1;
                  } while (iVar3 < param_1[0x24] + -1);
                }
                goto LAB_0008b722;
              }
LAB_0008bab6:
              FUN_00093600(piVar22,piVar12,piVar10,local_34);
              FUN_00093600(piVar23,piVar13,piVar11,param_1[0x2a] + -1);
              local_34 = iVar2 + -2;
            }
            else {
              iVar3 = param_1[0x18] + -1;
              param_1[0x18] = iVar3;
              FUN_00093600(piVar22,piVar12,piVar10,iVar2);
              param_1[0x24] = iVar3;
LAB_0008bb08:
              FUN_00093600(param_1 + 0x1a,piVar13,piVar11,param_1[0x32]);
            }
          }
          else {
            if (0 < iVar2) {
              param_1[0x2a] = iVar2;
              param_1[0x32] = iVar2;
            }
            iVar2 = param_1[0x2a];
            iVar16 = iVar3 - piVar10[iVar2 + 0x3fffffff];
            if (iVar16 < 0) {
              piVar4 = param_1 + iVar2 + 0x40000024;
              do {
                piVar4 = piVar4 + -1;
                iVar2 = iVar2 + -1;
                iVar16 = iVar3 - *piVar4;
              } while (iVar16 < 0);
            }
            local_34 = iVar2 + -1;
            param_1[0x2a] = iVar2;
            param_1[0x32] = iVar2;
            if (iVar7 < iVar16) {
LAB_0008ba20:
              FUN_0008a870(iVar7,piVar22,piVar12,piVar23,piVar13,iVar3,iVar16);
              FUN_00093600(piVar22,piVar12,piVar10,param_1[0x2a]);
              FUN_00093600(piVar23,piVar13,piVar11,param_1[0x32]);
            }
            else {
              if (iVar16 < iVar6) {
                if (*param_6 != 0) {
                  iVar3 = param_1[0x18] + -1;
                  param_1[0x18] = iVar3;
                  FUN_00093600(piVar22,piVar12,piVar10,iVar2);
                  param_1[0x24] = iVar3;
                  goto LAB_0008bb08;
                }
                if (1 < iVar2) goto LAB_0008bab6;
                iVar2 = param_1[0x18] + -1;
                if (0 < iVar2) {
                  iVar3 = 0;
                  piVar4 = piVar22;
                  do {
                    iVar3 = iVar3 + 1;
                    *piVar4 = piVar4[1];
                    piVar4 = piVar4 + 1;
                  } while (iVar3 < param_1[0x18] + -1);
                }
                if (1 < param_1[0x24]) {
                  iVar3 = 0;
                  piVar4 = piVar23;
                  do {
                    iVar3 = iVar3 + 1;
                    *piVar4 = piVar4[1];
                    piVar4 = piVar4 + 1;
                  } while (iVar3 < param_1[0x24] + -1);
                }
LAB_0008b722:
                param_1[0x18] = iVar2;
                param_1[0x24] = iVar2;
                iVar2 = param_1[0x2a];
              }
LAB_0008b730:
              FUN_00093600(piVar22,piVar12,piVar10,iVar2);
              FUN_00093600(piVar23,piVar13,piVar11,param_1[0x32]);
            }
          }
          FUN_0008a7a8(&local_30,local_2c,iVar7,piVar22,piVar12,piVar23,piVar13,iVar21,iVar8,iVar18,
                       local_38);
          if ((local_30 == 1) && (local_2c[0] < iVar6)) {
            FUN_0008a738(piVar26,iVar5,piVar22,piVar12,piVar23,piVar13,&local_30,local_2c[0]);
          }
          iVar7 = param_1[0x18];
          iVar5 = 0;
          iVar6 = iVar7;
          if (iVar7 < 1) {
            iVar2 = 0;
            param_1[0x2a] = 0;
            param_1[0x32] = 0;
            local_3c = iVar5;
LAB_0008b81e:
            iVar5 = iVar6;
            iVar6 = local_3c - iVar2;
          }
          else {
            iVar2 = 0;
            piVar10 = piVar26;
            do {
              piVar10 = piVar10 + 1;
              if (iVar8 + iVar18 <= *piVar10) goto LAB_0008b7b4;
              iVar2 = iVar2 + 1;
            } while (iVar2 != iVar7);
            iVar2 = 0;
LAB_0008b7b4:
            do {
              piVar26 = piVar26 + 1;
              if (local_50 <= *piVar26) {
                param_1[0x2a] = 0;
                param_1[0x32] = 0;
                local_3c = iVar5;
                if (iVar7 <= iVar2) goto LAB_0008b81e;
                goto LAB_0008b7d0;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != iVar7);
            param_1[0x2a] = 0;
            param_1[0x32] = 0;
            if (iVar2 < iVar5) {
              local_3c = -99;
LAB_0008b7d0:
              piVar26 = param_1 + iVar2 + 0x4000000c;
              iVar5 = iVar2;
              do {
                iVar5 = iVar5 + 1;
                piVar13[1] = piVar26[1] - iVar18;
                piVar13[9] = piVar26[0xd];
                param_1[0x2a] = param_1[0x2a] + 1;
                param_1[0x32] = param_1[0x32] + 1;
                piVar26 = piVar26 + 1;
                piVar13 = piVar13 + 1;
              } while (iVar5 < iVar7);
              iVar5 = param_1[0x18];
              iVar6 = iVar5;
              if (local_3c != -99) goto LAB_0008b81e;
              iVar6 = -99;
            }
            else {
              iVar6 = -99;
              local_3c = -99;
            }
          }
          param_1[0x2b] = iVar6;
          param_1[0x2c] = (iVar7 - (local_30 + -1)) - iVar2;
          FUN_0008a8d4(param_1 + 0x33,3,piVar22,iVar5,piVar23,param_1[0x24],iVar2,local_3c,0,
                       local_34);
          iVar5 = param_1[0x35];
          iVar6 = param_1[0x33];
          iVar18 = param_1[0x34];
        }
        else {
          FUN_0008a8d4(param_1 + 0x33,3,piVar10,param_1[0x2a],piVar11,param_1[0x32],0x1267,
                       param_1[0x2b],iVar2,0x1267);
          param_1[0x25] = param_1[0x42] - iVar18;
          param_1[0xc] = 0;
          iVar6 = param_1[0x33];
          iVar18 = param_1[0x34];
          iVar5 = param_1[0x35];
          param_1[0x2b] = -0x1267;
          param_1[0x2c] = -0x1267;
          param_1[0x2d] = 1;
          param_1[0x2a] = 1;
          param_1[0x32] = 1;
        }
        goto LAB_0008af18;
      default:
        param_1[0xb] = 0;
        if (bVar24 != 0 && param_5 != 0) goto LAB_0008ad9a;
        if (bVar24 != 0) {
          local_3c = 0;
          goto LAB_0008ada2;
        }
      }
switchD_0008ae52_default:
      iVar18 = param_1[0x34];
      if (uVar15 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = 2;
      }
      param_1[0x35] = 0;
      param_1[0x36] = iVar5;
    }
    else {
      param_1[0xc] = iVar19;
      switch(param_1[0xb]) {
      default:
        param_1[0xb] = 0;
        goto switchD_0008ae52_default;
      case 1:
        iVar5 = 0;
        param_1[0xb] = 2;
        break;
      case 3:
        iVar5 = param_1[0xc];
        param_1[0xb] = 2;
      }
LAB_0008aee6:
      FUN_0008a8d4(param_1 + 0x33,2,piVar10,param_1[0x2a],piVar11,param_1[0x32],0x1267,param_1[0x2b]
                   ,iVar5,0x1267);
      iVar5 = param_1[0x35];
      iVar6 = param_1[0x33];
      iVar18 = param_1[0x34];
LAB_0008af18:
      if (iVar5 != 0) {
        if (iVar5 - 1U < 2) {
          iVar2 = param_1[0x37];
          iVar8 = param_1[0x38];
          iVar7 = iVar8 + 1;
          param_1[0x50] = iVar7;
          if (iVar7 == 1) {
            param_1[0x5d] = 1;
            if (iVar5 == 2) {
              uVar15 = param_1[0x39];
              param_1[0x51] = iVar2;
              param_1[0x52] = iVar18 + iVar6;
              if (uVar15 < 2) {
                iVar8 = 0;
                param_1[0x5c] = 0;
                iVar5 = 0;
              }
              else {
                iVar5 = uVar15 - 1;
                iVar8 = 0;
                param_1[0x5c] = iVar5;
              }
              goto LAB_0008af92;
            }
            uVar15 = param_1[0x39];
            param_1[0x51] = iVar6;
            param_1[0x52] = iVar2;
            if (uVar15 == 0) {
              param_1[0x5c] = 0;
              iVar8 = 0;
              iVar5 = 0;
            }
            else {
              iVar5 = 2 - uVar15;
              iVar8 = 0;
              param_1[0x5c] = iVar5;
            }
            goto LAB_0008b242;
          }
          param_1[0x5d] = 2;
          if (iVar5 != 2) {
            if (iVar5 != 1) goto LAB_0008b278;
            param_1[0x51] = iVar6;
            param_1[iVar8 + 0x52] = iVar2;
            if (0 < iVar8) {
              piVar13 = param_1 + 0x39;
              piVar26 = param_1 + iVar8 + 0x52;
              do {
                piVar13 = piVar13 + 1;
                iVar2 = iVar2 - *piVar13;
                piVar26 = piVar26 + -1;
                *piVar26 = iVar2;
              } while (param_1 + 0x52 != piVar26);
            }
            goto LAB_0008b226;
          }
          param_1[0x51] = iVar2;
          if (0 < iVar8) {
            piVar26 = param_1 + 0x39;
            do {
              piVar13 = piVar26 + 1;
              iVar2 = iVar2 + *piVar13;
              piVar26[0x19] = iVar2;
              piVar26 = piVar13;
            } while (param_1 + 0x39 + iVar8 != piVar13);
          }
          uVar15 = param_1[0x39];
          param_1[iVar8 + 0x52] = iVar18 + iVar6;
          if (uVar15 < 2) {
            iVar5 = 0;
            param_1[0x5c] = 0;
            if (0 < iVar7) goto LAB_0008af92;
LAB_0008afa2:
            if (uVar15 == 0) {
              param_1[0x5f] = param_1[0x52];
              goto LAB_0008afbe;
            }
            if (uVar15 == 1) goto LAB_0008afb2;
          }
          else {
            iVar5 = uVar15 - 1;
            param_1[0x5c] = iVar5;
            if (0 < iVar7) {
LAB_0008af92:
              piVar26 = param_1 + 0x3c;
              do {
                iVar19 = iVar19 + 1;
                piVar26[0x1b] = piVar26[1];
                piVar26 = piVar26 + 1;
              } while (iVar19 < iVar7);
              goto LAB_0008afa2;
            }
          }
          param_1[0x5f] = param_1[iVar5 + 0x51];
        }
        else {
          if (iVar5 == 3) {
            iVar5 = param_1[0x43];
            iVar8 = param_1[0x44];
            iVar7 = param_1[0x41];
            iVar18 = iVar5 + iVar8;
            iVar6 = iVar18 + 1;
            param_1[0x50] = iVar6;
            param_1[0x51] = iVar7;
            if (0 < iVar5) {
              iVar19 = iVar7;
              piVar26 = param_1 + 0x45;
              do {
                piVar13 = piVar26 + 1;
                iVar19 = iVar19 + *piVar26;
                piVar26[0xd] = iVar19;
                piVar26 = piVar13;
              } while (param_1 + 0x45 + iVar5 != piVar13);
            }
            iVar5 = param_1[0x42];
            param_1[iVar18 + 0x52] = iVar5;
            if (0 < iVar8) {
              piVar26 = param_1 + iVar18 + 0x51;
              iVar19 = iVar5;
              piVar13 = param_1 + 0x48;
              do {
                piVar10 = piVar13 + 1;
                iVar19 = iVar19 - *piVar13;
                *piVar26 = iVar19;
                piVar26 = piVar26 + -1;
                piVar13 = piVar10;
              } while (param_1 + 0x48 + iVar8 != piVar10);
            }
            uVar15 = param_1[0x39];
            if (uVar15 == 0) {
              piVar26 = (int *)0x0;
            }
            else {
              piVar26 = (int *)((iVar18 + 2) - uVar15);
            }
            param_1[0x5c] = (int)piVar26;
            if (iVar6 < 1) {
LAB_0008b1c2:
              if (1 < uVar15) {
                piVar26 = param_1 + (int)piVar26;
              }
              param_1[0x5d] = 2;
              param_1[0x5e] = iVar7;
              if (uVar15 < 2) {
                iVar6 = param_1[iVar18 + 0x51];
              }
              else {
                iVar6 = piVar26[0x51];
              }
              param_1[0x5f] = iVar6;
              param_1[0x60] = iVar5;
              return param_1 + 0x50;
            }
            piVar13 = param_1 + 0x4b;
            do {
              piVar10 = piVar13 + 1;
              piVar13[0xc] = *piVar13;
              piVar13 = piVar10;
            } while (param_1 + iVar18 + 0x4c != piVar10);
            if (iVar6 != 1) goto LAB_0008b1c2;
            param_1[0x5d] = 1;
            param_1[0x5e] = iVar7;
            param_1[0x5f] = iVar5;
            goto LAB_0008ac38;
          }
          iVar7 = iVar19;
          if (iVar5 != 1) {
LAB_0008b278:
            if (iVar5 - 1U == 1) goto LAB_0008afbe;
            goto LAB_0008ac38;
          }
          iVar7 = 0;
          iVar8 = -1;
          param_1[0x51] = 0;
LAB_0008b226:
          uVar15 = param_1[0x39];
          if (uVar15 == 0) {
            param_1[0x5c] = 0;
            if (0 < iVar7) {
              iVar5 = 0;
              goto LAB_0008b242;
            }
          }
          else {
            iVar5 = (iVar7 + 1) - uVar15;
            param_1[0x5c] = iVar5;
            if (0 < iVar7) {
LAB_0008b242:
              piVar26 = param_1 + 0x3c;
              piVar13 = param_1 + iVar8 + 0x57;
              do {
                piVar26 = piVar26 + 1;
                iVar19 = iVar19 + 1;
                *piVar13 = *piVar26;
                piVar13 = piVar13 + -1;
              } while (iVar19 < iVar7);
            }
            if (1 < uVar15) {
              param_1[0x5f] = param_1[iVar5 + 0x51];
              goto LAB_0008afbe;
            }
          }
LAB_0008afb2:
          param_1[0x5f] = param_1[iVar8 + 0x51];
        }
LAB_0008afbe:
        piVar26 = (int *)0x1;
        if (iVar7 != 1) {
          piVar26 = param_1 + iVar7;
        }
        param_1[0x5e] = param_1[0x51];
        if (iVar7 != 1) {
          param_1[0x60] = piVar26[0x51];
        }
        else {
          param_1[0x5f] = param_1[0x52];
        }
        return param_1 + 0x50;
      }
    }
  }
  else {
    bVar24 = (int)(iVar18 - (uint)*param_4) < 4;
    if ((bool)bVar24) {
      uVar15 = 0;
    }
    if (iVar19 == 0) goto LAB_0008ac5e;
LAB_0008abf0:
    param_1[0x36] = param_1[2];
    param_1[0xb] = 0;
    param_1[0x35] = 0;
  }
  piVar26 = param_1 + 0x50;
  iVar5 = param_1[0x36];
  if (iVar5 == 2) {
    switch(iVar18) {
    case 8:
      memcpy(piVar26,&DAT_000c2580,0x44);
      break;
    case 9:
      memcpy(piVar26,&DAT_000c24f8,0x44);
      break;
    case 0xf:
      memcpy(piVar26,&DAT_000c2470,0x44);
      break;
    case 0x10:
      memcpy(piVar26,&DAT_000c24b4,0x44);
      break;
    case 0x12:
      memcpy(piVar26,&DAT_000c253c,0x44);
    }
  }
  else if (iVar5 == 4) {
    switch(iVar18) {
    case 8:
      memcpy(piVar26,&DAT_000c26d4,0x44);
      break;
    case 9:
      memcpy(piVar26,&DAT_000c264c,0x44);
      break;
    case 0xf:
      memcpy(piVar26,&DAT_000c25c4,0x44);
      break;
    case 0x10:
      memcpy(piVar26,&DAT_000c2608,0x44);
      break;
    case 0x12:
      memcpy(piVar26,&DAT_000c2690,0x44);
    }
  }
  else if (iVar5 == 1) {
    switch(iVar18) {
    case 8:
      memcpy(piVar26,&DAT_000c242c,0x44);
      break;
    case 9:
      memcpy(piVar26,&DAT_000c23a4,0x44);
      break;
    case 0xf:
      memcpy(piVar26,&DAT_000c231c,0x44);
      break;
    case 0x10:
      memcpy(piVar26,&DAT_000c2360,0x44);
      break;
    case 0x12:
      memcpy(piVar26,&DAT_000c23e8,0x44);
    }
  }
  iVar5 = param_1[0x50];
  if (0 < iVar5) {
    piVar26 = param_1 + 0x3d;
    do {
      if (iVar5 < 2) {
        iVar6 = 0;
      }
      else {
        iVar6 = 4;
      }
      iVar6 = *(int *)((int)param_1 + iVar6 + 0xc);
      piVar26[0x1a] = iVar6;
      piVar13 = piVar26 + 1;
      *piVar26 = iVar6;
      piVar26 = piVar13;
    } while (param_1 + 0x3d + iVar5 != piVar13);
  }
LAB_0008ac38:
  return param_1 + 0x50;
}
