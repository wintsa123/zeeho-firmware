// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a9454、FUN_418b4e60、FUN_418ac760、FUN_418a8094、FUN_418b4fa6，使用字符串 "button-layout"，并访问全局量 DAT_41a3a5f0，按多分支选择处理路径。
// 名称：FUN_418b0b4c
// 地址：0x418b0b4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

QStyle * FUN_418b0b4c(QStyle *param_1,int *param_2,undefined4 param_3,int param_4,uint param_5,
                     undefined4 param_6)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  bool *pbVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  int extraout_r2;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  int extraout_r3;
  undefined4 uVar19;
  code *pcVar20;
  int iVar21;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  undefined1 auStack_16c [4];
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  undefined1 auStack_150 [20];
  undefined1 auStack_13c [8];
  int local_134;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_e4;
  int local_e0;
  int local_d0;
  undefined4 uStack_cc;
  int local_c8;
  int local_b4;
  int local_ac;
  int local_a4;
  int local_a0;
  undefined1 auStack_9c [12];
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int iStack_7c;
  int iStack_78;
  int local_74;
  int local_6c;
  undefined1 auStack_64 [4];
  int local_60;
  undefined1 auStack_5c [4];
  int local_58;
  undefined1 auStack_54 [48];

  uVar15 = param_6;
  if ((DAT_41a3a5f0 != (int *)0x0) && (DAT_41a3a5f0 != param_2)) {
    piVar5 = (int *)FUN_418a9454(param_2);
    (**(code **)(*piVar5 + 0x6c))(param_1,piVar5,param_3,param_4,param_5,uVar15);
    return param_1;
  }
  FUN_418b4e60(auStack_16c,param_2);
  FUN_418ac760(auStack_150,param_2,uVar15,param_4,0);
  switch(param_3) {
  case 0:
    iVar11 = FUN_418a8094(param_4);
    if (iVar11 == 0) break;
    piVar5 = &local_110;
    FUN_418ac760(piVar5,param_2,uVar15,param_4,0xb);
    FUN_418ac760(&local_d0,param_2,uVar15,param_4,0xd);
    if (local_134 == 0) {
      bVar4 = FUN_418b4fa6(auStack_150);
      bVar4 = bVar4 ^ 1;
    }
    else {
      bVar4 = 1;
    }
    if (local_e4 == 0) {
      bVar2 = false;
      if (local_e0 != 0) {
        bVar2 = true;
      }
    }
    else {
      bVar2 = true;
    }
    if (local_a4 == 0) {
      bVar3 = false;
      if (local_a0 != 0) {
        bVar3 = true;
      }
    }
    else {
      bVar3 = true;
    }
    if (((bVar4 != 0) || (bVar2)) || (bVar3)) {
      switch(param_5) {
      case 1:
        if (!bVar2) goto switchD_418b0dd6_caseD_3;
        uVar18 = *(undefined4 *)(param_4 + 0xc);
        uVar19 = 0xb;
LAB_418b0ed6:
        FUN_418a985c(param_1,param_2,uVar15,auStack_150,piVar5,uVar19,param_4 + 0x10,uVar18);
        break;
      case 2:
        if (bVar3) {
          uVar18 = *(undefined4 *)(param_4 + 0xc);
          uVar19 = 0xd;
          piVar5 = &local_d0;
          goto LAB_418b0ed6;
        }
      default:
switchD_418b0dd6_caseD_3:
        piVar5 = (int *)FUN_418a9454(param_2);
        (**(code **)(*piVar5 + 0x6c))(param_1,piVar5,0,param_4,param_5,uVar15);
        break;
      case 4:
        FUN_418a918c(param_1,auStack_150,param_4 + 0x10);
        break;
      case 8:
        FUN_418a9248(&local_160,auStack_150,param_4 + 0x10);
        if (local_e0 == 0) {
          uVar18 = 2;
        }
        else {
          uVar18 = *(undefined4 *)(local_e0 + 0x18);
        }
        uVar17 = FUN_418a9b74(*(undefined4 *)(param_4 + 0xc),uVar18);
        if (local_a0 == 0) {
          uVar18 = 2;
        }
        else {
          uVar18 = *(undefined4 *)(local_a0 + 0x18);
        }
        uVar6 = FUN_418a9b74(*(undefined4 *)(param_4 + 0xc),uVar18);
        (**(code **)(*param_2 + 0x6c))(&local_90,param_2,0,param_4,1,uVar15);
        iVar21 = (local_88 - local_90) + 1;
        (**(code **)(*param_2 + 0x6c))(&local_90,param_2,0,param_4,2,uVar15);
        iVar11 = 0;
        if ((uVar17 & 1) != 0) {
          iVar11 = iVar21;
        }
        iVar7 = (local_88 - local_90) + 1;
        iVar13 = 0;
        if ((uVar6 & 1) != 0) {
          iVar13 = iVar7;
        }
        if ((uVar17 & 2) == 0) {
          iVar21 = 0;
        }
        if ((uVar6 & 2) == 0) {
          iVar7 = 0;
        }
        if (iVar11 < iVar13) {
          iVar11 = iVar13;
        }
        iVar11 = local_160 + iVar11;
        if (iVar21 < iVar7) {
          iVar21 = iVar7;
        }
        iVar21 = local_158 - iVar21;
        local_160 = iVar11;
        local_158 = iVar21;
LAB_418b0eb4:
        *(int *)param_1 = iVar11;
        *(int *)(param_1 + 4) = local_15c;
        *(int *)(param_1 + 8) = iVar21;
        *(int *)(param_1 + 0xc) = local_154;
      }
    }
    else {
      FUN_418b4d0c(&local_90,iVar11);
      FUN_418a918c(&local_180,auStack_150,param_4 + 0x10);
      local_80 = local_180;
      iStack_7c = iStack_17c;
      iStack_78 = iStack_178;
      local_74 = iStack_174;
      iVar11 = FUN_418b4fc2(auStack_150);
      if (iVar11 == 0) {
        QCommonStyle::subControlRect(param_1,param_2,0,&local_90,param_5,uVar15);
      }
      else {
        piVar5 = (int *)FUN_418a9454(param_2);
        (**(code **)(*piVar5 + 0x6c))(param_1,piVar5,0,&local_90,param_5,uVar15);
      }
LAB_418b0f5a:
      QStyleOption::~QStyleOption((QStyleOption *)&local_90);
    }
LAB_418b0dfc:
    FUN_418b80d8(&local_d0);
    piVar5 = &local_110;
LAB_418b0cba:
    FUN_418b80d8(piVar5);
    goto LAB_418b0d4e;
  case 1:
    iVar11 = FUN_418a8044(param_4);
    if (iVar11 == 0) break;
    if ((local_134 == 0) && (iVar21 = FUN_418b4fa6(auStack_150), iVar21 != 0)) {
      FUN_418b4d40(&local_90,iVar11);
      FUN_418a918c(&local_180,auStack_150,param_4 + 0x10);
      local_80 = local_180;
      iStack_7c = iStack_17c;
      iStack_78 = iStack_178;
      local_74 = iStack_174;
      iVar11 = FUN_418b4fc2(auStack_150);
      if (iVar11 == 0) {
        QCommonStyle::subControlRect(param_1,param_2,1,&local_90,param_5,uVar15);
      }
      else {
        piVar5 = (int *)FUN_418a9454(param_2);
        (**(code **)(*piVar5 + 0x6c))(param_1,piVar5,1,&local_90,param_5,uVar15);
      }
      FUN_418b51e2(&local_90);
      goto LAB_418b0d4e;
    }
    if (param_5 != 2) {
      if (param_5 == 4) {
        FUN_418ac760(&local_90,param_2,uVar15,param_4,8);
        uVar18 = *(undefined4 *)(param_4 + 0xc);
        uVar19 = 8;
LAB_418b0cfe:
        piVar5 = &local_90;
        FUN_418a985c(param_1,param_2,uVar15,auStack_150,piVar5,uVar19,param_4 + 0x10,uVar18);
        goto LAB_418b0cba;
      }
      if (param_5 == 1) goto LAB_418b0ffa;
      piVar5 = (int *)FUN_418a9454(param_2);
      param_3 = 1;
      pcVar20 = *(code **)(*piVar5 + 0x6c);
      goto LAB_418b0d28;
    }
    piVar5 = &local_90;
    FUN_418ac760(piVar5,param_2,uVar15,param_4,8);
    FUN_418a9248(&local_160,auStack_150);
    FUN_418a985c(&local_110,param_2,uVar15,auStack_150,piVar5,8,param_4 + 0x10,
                 *(undefined4 *)(param_4 + 0xc));
    if ((local_60 == 0) || (-1 < *(int *)(local_60 + 0x18) << 0x1f)) {
      local_c8 = ~(local_108 - local_110) + local_158;
      local_d0 = local_160;
    }
    else {
      local_c8 = local_158;
      local_d0 = (local_108 - local_110) + 1U + local_160;
    }
    QStyle::visualRect(param_1,*(undefined4 *)(param_4 + 0xc),&local_160,&local_d0);
    goto LAB_418b0cba;
  case 2:
    iVar11 = FUN_418a8060(param_4);
    if (iVar11 != 0) {
      FUN_418b4cb4(&local_90,iVar11);
      iVar13 = param_4 + 0x10;
      FUN_418a918c(&local_180,auStack_150,iVar13);
      local_80 = local_180;
      iStack_7c = iStack_17c;
      iStack_78 = iStack_178;
      local_74 = iStack_174;
      iVar21 = FUN_418b5010(auStack_150);
      if (iVar21 == 0) {
        if (local_134 != 0) goto LAB_418b139e;
      }
      else {
        if (local_134 == 0) {
          iVar21 = FUN_418b4fc2(auStack_150);
          if (iVar21 == 0) {
            QCommonStyle::subControlRect(&local_160,param_2,2,iVar11,0x80,uVar15);
          }
          else {
            piVar5 = (int *)FUN_418a9454(param_2);
            (**(code **)(*piVar5 + 0x6c))(&local_160,piVar5,2,iVar11,0x80,uVar15);
          }
        }
        else {
LAB_418b139e:
          FUN_418a9248(&local_160,auStack_150,iVar13);
        }
        iVar21 = local_160;
        if (param_5 == 0x10) {
          iVar11 = 0x1a;
        }
        else if (param_5 < 0x11) {
          switch(param_5) {
          case 1:
            iVar11 = 0x18;
            break;
          case 2:
            iVar11 = 0x19;
            break;
          default:
            iVar11 = 0;
            break;
          case 4:
          case 8:
            goto switchD_418b1376_caseD_4;
          }
        }
        else {
          if (param_5 == 0x40) {
switchD_418b1376_caseD_4:
            local_190 = local_15c;
            local_188 = local_154;
            local_18c = local_158;
            iVar7 = FUN_418aab04(param_2,uVar15,0x15);
            if (iVar7 != 0) {
              FUN_418ac760(&local_d0,param_2,uVar15,param_4,0x15);
              if (local_a0 == 0) {
                uVar18 = 3;
              }
              else {
                uVar18 = *(undefined4 *)(local_a0 + 0x14);
              }
              FUN_418a9372(&local_110,auStack_150,iVar13,uVar18);
              iVar21 = local_110;
              local_190 = local_10c;
              local_18c = local_108;
              local_188 = local_104;
              FUN_418b80d8(&local_d0);
            }
            if (local_58 != 1) {
              param_4 = local_188 - local_190;
              iVar13 = local_188;
            }
            else {
              iVar13 = local_18c;
            }
            if (local_58 == 1) {
              param_4 = iVar13 - iVar21;
            }
            param_4 = param_4 + 1;
            if (*(int *)(iVar11 + 0x40) == *(int *)(iVar11 + 0x3c)) {
              iVar13 = param_4;
            }
            else {
              uVar17 = *(int *)(iVar11 + 0x40) - *(int *)(iVar11 + 0x3c);
              lVar1 = (longlong)*(int *)(iVar11 + 0x5c) * (longlong)param_4;
              iVar7 = __aeabi_ldivmod((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                                      *(int *)(iVar11 + 0x5c) + uVar17,0);
              iVar13 = (**(code **)(*param_2 + 0x70))(param_2,10,iVar11,uVar15);
              if ((iVar13 <= iVar7) && (uVar17 < 0x40000000)) {
                iVar13 = iVar7;
              }
              if (param_4 <= iVar13) {
                iVar13 = param_4;
              }
            }
            iVar7 = local_190;
            if (local_58 == 1) {
              iVar7 = iVar21;
            }
            iVar8 = QStyle::sliderPositionFromValue
                              (*(int *)(iVar11 + 0x3c),*(int *)(iVar11 + 0x40),
                               *(int *)(iVar11 + 0x50),param_4 - iVar13,*(bool *)(iVar11 + 0x4c));
            iVar11 = *(int *)(iVar11 + 0x38);
            if (iVar11 == 1) {
              iVar16 = extraout_r2;
              iVar9 = local_190;
            }
            else {
              iVar16 = local_18c;
              iVar9 = extraout_r3;
            }
            iVar7 = iVar7 + iVar8;
            if (iVar11 == 1) {
              iVar16 = iVar13 + iVar7 + -1;
              iVar8 = iVar7;
              iVar13 = local_188;
              iVar7 = iVar9;
            }
            else {
              iVar13 = iVar13 + iVar7 + -1;
              iVar8 = iVar21;
            }
            if (param_5 == 0x40) {
              *(int *)param_1 = iVar8;
              *(int *)(param_1 + 4) = iVar7;
              *(int *)(param_1 + 8) = iVar16;
            }
            else {
              if (param_5 != 8) {
                if (iVar11 != 1) {
                  iVar16 = iVar8;
                  iVar7 = iVar13;
                }
                *(int *)param_1 = iVar16;
                *(int *)(param_1 + 4) = iVar7;
                *(int *)(param_1 + 8) = local_18c;
                *(int *)(param_1 + 0xc) = local_188;
                goto LAB_418b0fe8;
              }
              *(int *)param_1 = iVar21;
              if (iVar11 != 1) {
                iVar8 = iVar16;
                iVar13 = iVar7;
              }
              *(int *)(param_1 + 4) = local_190;
              *(int *)(param_1 + 8) = iVar8;
            }
            *(int *)(param_1 + 0xc) = iVar13;
            goto LAB_418b0fe8;
          }
          if (param_5 == 0x80) {
            *(int *)param_1 = local_160;
            *(int *)(param_1 + 4) = local_15c;
            *(int *)(param_1 + 8) = local_158;
            *(int *)(param_1 + 0xc) = local_154;
            goto LAB_418b0fe8;
          }
          if (param_5 == 0x20) {
            iVar11 = 0x1b;
          }
          else {
            iVar11 = 0;
          }
        }
        iVar21 = FUN_418aab04(param_2,uVar15,iVar11);
        if (iVar21 != 0) {
          FUN_418ac760(&local_d0,param_2,uVar15,param_4,iVar11);
          if (((local_a0 != 0) || (local_a4 != 0)) || (local_b4 != 0)) {
            local_110 = local_160;
            local_10c = local_15c;
            local_108 = local_158;
            local_104 = local_154;
            if (local_134 != 0) {
              if ((local_a0 == 0) || (uVar17 = *(uint *)(local_a0 + 0x14), uVar17 == 0)) {
                if (iVar11 - 5U < 0x30) {
                  uVar17 = (uint)(byte)(&DAT_419a1bf7)[iVar11];
                }
                else {
                  uVar17 = 4;
                }
              }
              FUN_418a9372(&local_180,auStack_150,iVar13,uVar17);
              local_110 = local_180;
              local_10c = iStack_17c;
              local_108 = iStack_178;
              local_104 = iStack_174;
            }
            FUN_418a9620(param_1,param_2,uVar15,&local_d0,iVar11,&local_110,local_84);
            FUN_418b80d8(&local_d0);
            goto LAB_418b0fe8;
          }
          FUN_418b80d8(&local_d0);
        }
      }
      iVar11 = FUN_418b4fc2(auStack_150);
      if (iVar11 == 0) {
        QCommonStyle::subControlRect(param_1,param_2,2,&local_90,param_5,uVar15);
      }
      else {
        piVar5 = (int *)FUN_418a9454(param_2);
        (**(code **)(*piVar5 + 0x6c))(param_1,piVar5,2,&local_90,param_5,uVar15);
      }
LAB_418b0fe8:
      QStyleOption::~QStyleOption((QStyleOption *)&local_90);
      goto LAB_418b0d4e;
    }
    break;
  case 3:
    iVar11 = FUN_418a8060(param_4);
    if (iVar11 != 0) {
      piVar5 = &local_d0;
      FUN_418ac760(piVar5,param_2,uVar15,param_4,0x31);
      iVar21 = FUN_418b5010(piVar5);
      if (iVar21 != 0) {
        FUN_418b5742(auStack_9c,0);
        FUN_418a985c(&local_160,param_2,uVar15,auStack_150,piVar5,0x31,param_4 + 0x10,
                     *(undefined4 *)(param_4 + 0xc));
        if (param_5 == 1) {
          *(int *)param_1 = local_160;
          *(int *)(param_1 + 4) = local_15c;
          *(int *)(param_1 + 8) = local_158;
          *(int *)(param_1 + 0xc) = local_154;
        }
        else {
          if (param_5 != 2) goto LAB_418b1640;
          uVar17 = *(uint *)(iVar11 + 0x38) & 1;
          FUN_418a9248(&local_110,piVar5,&local_160);
          FUN_418ac760(&local_90,param_2,uVar15,param_4,0x32);
          if (uVar17 == 0) {
            FUN_418b5096(&local_168,&local_90);
            iVar21 = local_164;
          }
          else {
            FUN_418b5096(&local_168,&local_90);
            iVar21 = local_168;
          }
          FUN_418b5742(auStack_5c,0);
          FUN_418b56ea(auStack_64,0);
          FUN_418a9620(&local_180,param_2,uVar15,&local_90,0x32,&local_110,
                       *(undefined4 *)(param_4 + 0xc));
          local_110 = local_180;
          local_10c = iStack_17c;
          local_108 = iStack_178;
          local_104 = iStack_174;
          if (uVar17 == 0) {
            iVar13 = local_180;
            iVar7 = iStack_178;
          }
          else {
            iVar13 = iStack_17c;
            iVar7 = iStack_174;
          }
          iVar13 = (iVar7 - iVar13) + 1;
          if (uVar17 == 0) {
            iStack_178 = iStack_174;
            local_180 = iStack_17c;
          }
          iVar11 = QStyle::sliderPositionFromValue
                             (*(int *)(iVar11 + 0x3c),*(int *)(iVar11 + 0x40),
                              *(int *)(iVar11 + 0x50),((iStack_178 - local_180) + 1) - iVar21,
                              *(bool *)(iVar11 + 0x4c));
          if (uVar17 == 0) {
            local_10c = iVar11 + local_10c;
            local_108 = iVar13 + local_110;
            iVar13 = local_10c + iVar21;
          }
          else {
            local_110 = iVar11 + local_110;
            iVar13 = local_10c + iVar13;
            local_108 = local_110 + iVar21;
          }
          local_104 = iVar13 + -1;
          local_108 = local_108 + -1;
          FUN_418a918c(param_1,&local_90,&local_110);
          FUN_418b80d8(&local_90);
        }
        goto LAB_418b0cba;
      }
LAB_418b1640:
      FUN_418b80d8(piVar5);
    }
    break;
  case 4:
    iVar11 = FUN_418a7ffc(param_4);
    if (iVar11 != 0) {
      if ((local_134 != 0) || (iVar21 = FUN_418b4fa6(auStack_150,iVar11), iVar21 == 0)) {
        if (param_5 == 1) {
LAB_418b0ffa:
          FUN_418a918c(param_1,auStack_150,param_4 + 0x10);
          goto LAB_418b0d4e;
        }
        if (param_5 == 2) {
          FUN_418ac760(&local_90,param_2,uVar15,param_4,0x11);
          uVar18 = *(undefined4 *)(param_4 + 0xc);
          uVar19 = 0x11;
          goto LAB_418b0cfe;
        }
      }
      FUN_418a7c34(&local_90,iVar11);
      FUN_418a918c(&local_180,auStack_150,param_4 + 0x10);
      local_80 = local_180;
      iStack_7c = iStack_17c;
      iStack_78 = iStack_178;
      local_74 = iStack_174;
      iVar11 = FUN_418b4fc2(auStack_150);
      if (iVar11 == 0) {
        QCommonStyle::subControlRect(param_1,param_2,4,&local_90,param_5,uVar15);
      }
      else {
        piVar5 = (int *)FUN_418a9454(param_2);
        (**(code **)(*piVar5 + 0x6c))(param_1,piVar5,4,&local_90,param_5,uVar15);
      }
      FUN_418a7ec0(&local_90);
      goto LAB_418b0d4e;
    }
    break;
  case 5:
    iVar11 = FUN_418a80b0(param_4);
    if (iVar11 != 0) {
      piVar5 = &local_90;
      FUN_418ac760(piVar5,param_2,uVar15,param_4,0x41);
      iVar21 = FUN_418b5010(piVar5);
      if (((iVar21 == 0) && (local_74 == 0)) && (local_6c == 0)) goto LAB_418b1640;
      FUN_418acc10(&local_d0,param_2,uVar15,iVar11);
      if (*(int *)(local_d0 + 0xc) == 0) {
LAB_418b190e:
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)(param_1 + 8) = 0xffffffff;
        *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      }
      else {
        piVar14 = (int *)FUN_418b5d52(&local_d0,&param_5,0);
        iVar11 = *piVar14;
        if (iVar11 == local_d0) goto LAB_418b190e;
        uVar15 = *(undefined4 *)(iVar11 + 0x10);
        uVar18 = *(undefined4 *)(iVar11 + 0x14);
        uVar19 = *(undefined4 *)(iVar11 + 0x18);
        *(undefined4 *)param_1 = *(undefined4 *)(iVar11 + 0xc);
        *(undefined4 *)(param_1 + 4) = uVar15;
        *(undefined4 *)(param_1 + 8) = uVar18;
        *(undefined4 *)(param_1 + 0xc) = uVar19;
      }
      FUN_418b52a0(&local_d0);
      goto LAB_418b0cba;
    }
    break;
  case 7:
    iVar11 = FUN_418a80cc(param_4);
    uVar17 = param_5;
    if (iVar11 != 0) {
      iVar21 = param_4 + 0x10;
      if ((param_5 != 4) && (param_5 != 8)) {
        FUN_418ac760(&local_110,param_2,uVar15,param_4,0x10);
        FUN_418ac760(&local_d0,param_2,uVar15,param_4,0xf);
        if ((((local_a0 != 0) || ((local_a4 != 0 || (local_b4 != 0)))) || (local_ac != 0)) ||
           (iVar13 = FUN_418b5078(&local_110), iVar13 != 0)) {
          local_194 = QFontMetrics::width((QString *)(param_4 + 0x20),iVar11 + 0x3c);
          iVar13 = QFontMetrics::height();
          iVar7 = (**(code **)(*param_2 + 0x70))(param_2,0x46,param_4,uVar15);
          iVar8 = (**(code **)(*param_2 + 0x70))(param_2,0x25,param_4,uVar15);
          iVar9 = (**(code **)(*param_2 + 0x70))(param_2,0x26,param_4,uVar15);
          if (*(int *)(iVar11 + 0x30) << 0x1f < 0) {
            local_194 = local_194 + iVar8 + iVar7;
            if (iVar13 < iVar9) {
              iVar13 = iVar9;
            }
          }
          if (local_a4 == 0) {
            puVar10 = operator_new(0x1c);
            *puVar10 = 0;
            puVar10[1] = local_194;
            puVar10[2] = iVar13;
            puVar10[3] = local_194;
            puVar10[4] = iVar13;
            puVar10[5] = 0xffffffff;
            puVar10[6] = 0xffffffff;
            FUN_418b56ea(&local_a4,puVar10);
          }
          else {
            FUN_418b5b94(&local_a4);
            *(int *)(local_a4 + 0xc) = local_194;
            FUN_418b5b94(&local_a4);
            *(int *)(local_a4 + 0x10) = iVar13;
          }
          if (local_a0 == 0) {
            uVar18 = *(undefined4 *)(iVar11 + 0x40);
            puVar10 = operator_new(0x24);
            puVar10[6] = uVar18;
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            puVar10[3] = 0;
            puVar10[4] = 0;
            puVar10[5] = 2;
            puVar10[7] = 1;
            puVar10[8] = 0;
            FUN_418b5716(&local_a0,puVar10);
          }
          FUN_418a985c(&local_90,param_2,uVar15,auStack_150,&local_d0,0xf,iVar21,
                       *(undefined4 *)(param_4 + 0xc));
          if (*(int *)(iVar11 + 0x30) << 0x1f < 0) {
            FUN_418a9248(&local_180,&local_d0,&local_90);
            local_90 = local_180;
            local_8c = iStack_17c;
            local_88 = iStack_178;
            local_84 = iStack_174;
            if (param_5 == 2) {
              local_90 = iVar8 + local_180 + iVar7;
              FUN_418a7786(&local_160,&local_90);
              local_8c = local_15c - iVar13 / 2;
            }
            else {
              FUN_418a7786(&local_160,&local_90);
              local_8c = local_15c - iVar9 / 2;
              local_90 = local_180;
              local_88 = iVar8 + local_180 + -1;
              local_84 = local_8c + iVar9 + -1;
            }
            iVar11 = local_90;
            local_15c = local_8c;
            iVar21 = local_88;
            local_154 = local_84;
            goto LAB_418b0eb4;
          }
          FUN_418a9248(param_1,&local_d0,&local_90);
          goto LAB_418b0dfc;
        }
        FUN_418b4dcc(&local_90,iVar11);
        FUN_418a918c(&local_180,auStack_150,iVar21);
        local_80 = local_180;
        iStack_7c = iStack_17c;
        iStack_78 = iStack_178;
        local_74 = iStack_174;
        piVar5 = (int *)FUN_418a9454(param_2);
        (**(code **)(*piVar5 + 0x6c))(param_1,piVar5,7,&local_90,param_5,uVar15);
        FUN_4186e0ca(auStack_54);
        goto LAB_418b0f5a;
      }
      if ((local_134 != 0) || (iVar13 = FUN_418b4fa6(auStack_150), iVar13 == 0)) {
        if (uVar17 != 8) {
          FUN_418a9248(param_1,auStack_150,iVar21);
          goto LAB_418b0d4e;
        }
        goto LAB_418b0ffa;
      }
      FUN_418b4dcc(&local_90,iVar11);
      FUN_418a918c(&local_180,auStack_150,iVar21);
      local_80 = local_180;
      iStack_7c = iStack_17c;
      iStack_78 = iStack_178;
      local_74 = iStack_174;
      piVar5 = (int *)FUN_418a9454(param_2);
      (**(code **)(*piVar5 + 0x6c))(param_1,piVar5,7,&local_90,param_5,uVar15);
      FUN_4186e0ca(auStack_54);
      goto LAB_418b0fe8;
    }
    break;
  case 8:
    iVar11 = FUN_418aab04(param_2,uVar15,0x3e);
    if (((iVar11 != 0) || (iVar11 = FUN_418aab04(param_2,uVar15,0x40), iVar11 != 0)) ||
       (iVar11 = FUN_418aab04(param_2,uVar15,0x3f), iVar11 != 0)) {
      FUN_418a7724(&local_d0,"button-layout");
      FUN_418a773a(&local_110,local_d0,uStack_cc);
      FUN_418b5abe((QVariant *)&local_90,auStack_13c,&local_110);
      QVariant::toList();
      QVariant::~QVariant((QVariant *)&local_90);
      FUN_4186e0ca(&local_110);
      if (*(int *)(local_160 + 0xc) == *(int *)(local_160 + 8)) {
        FUN_418a7724((QVariant *)&local_90,&DAT_419a19ce);
        FUN_418a773a(&local_110,local_90,local_8c);
        FUN_418a9fa6(&local_d0,&local_110);
        iVar11 = local_160;
        local_160 = local_d0;
        local_d0 = iVar11;
        FUN_418b5456(&local_d0);
        FUN_4186e0ca(&local_110);
      }
      FUN_418b4f3c(&local_d0);
      iVar11 = 0;
      local_194 = 0;
      for (iVar21 = 0; iVar21 < *(int *)(local_160 + 0xc) - *(int *)(local_160 + 8);
          iVar21 = iVar21 + 1) {
        pbVar12 = (bool *)FUN_418b546c(&local_160,iVar21);
        iVar13 = QVariant::toInt(pbVar12);
        if (iVar13 - 0x3eU < 3) {
          uVar17 = *(uint *)(&DAT_41a279ec + iVar13 * 8);
          if ((uVar17 & *(uint *)(param_4 + 0x30)) != 0) {
            FUN_418ac760((QVariant *)&local_90,param_2,uVar15,param_4,iVar13);
            FUN_418b7f1c(&local_d0,(QVariant *)&local_90);
            FUN_418b80d8((QVariant *)&local_90);
            FUN_418b5096((QVariant *)&local_90,&local_d0);
            iVar11 = local_90;
            if (param_5 == uVar17) break;
            local_194 = local_194 + local_90;
          }
        }
      }
      local_8c = *(int *)(param_4 + 0x14);
      local_88 = iVar11 + local_194 + -1;
      local_84 = *(int *)(param_4 + 0x1c);
      local_90 = local_194;
      FUN_418a918c(param_1,&local_d0,(QVariant *)&local_90);
      FUN_418b80d8(&local_d0);
      FUN_418b5456(&local_160);
      goto LAB_418b0d4e;
    }
  }
  piVar5 = (int *)FUN_418a9454(param_2);
  pcVar20 = *(code **)(*piVar5 + 0x6c);
LAB_418b0d28:
  (*pcVar20)(param_1,piVar5,param_3,param_4,param_5,uVar15);
LAB_418b0d4e:
  FUN_418b80d8(auStack_150);
  FUN_418b4e78(auStack_16c);
  return param_1;
}
