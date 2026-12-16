// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0028e414、FUN_0028ea4c、FUN_0028e468、strncmp、FUN_0028e8c4，使用字符串 "{default arg#"，并访问全局量 LAB_00290eb0，按多分支选择处理路径。
// 名称：FUN_00290d48
// 地址：0x290d48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00290d48(undefined1 *param_1,uint param_2,int *param_3)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  size_t sVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  int *extraout_r2;
  int extraout_r2_00;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  int **ppiVar16;
  int **ppiVar17;
  char *pcVar18;
  undefined1 *puVar19;
  char *pcVar20;
  byte *pbVar21;
  uint uVar22;
  undefined1 *puVar23;
  undefined4 unaff_r8;
  uint uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  int *piVar27;
  int iVar28;
  int *piVar29;
  undefined4 *puVar30;
  bool bVar31;
  undefined8 uVar32;
  int local_84;
  int *local_78;
  int local_74;
  int *local_70 [2];
  int *local_68 [2];
  uint local_60 [2];
  int *local_58 [2];
  uint auStack_50 [11];

  if ((param_3 == (int *)0x0) || (1 < param_3[1])) {
    *(undefined4 *)(param_1 + 0x118) = 1;
    return;
  }
  iVar11 = param_3[1] + 1;
  local_74 = *(int *)(param_1 + 0x128);
  param_3[1] = iVar11;
  local_78 = param_3;
  *(int ***)(param_1 + 0x128) = &local_78;
  if (*(int *)(param_1 + 0x118) != 0) goto LAB_00290eb0;
  iVar4 = *param_3;
  switch(iVar4) {
  case 0:
    pbVar14 = (byte *)param_3[2];
    if ((param_2 & 4) == 0) {
      iVar4 = param_3[3];
      if (iVar4 != 0) {
        pbVar21 = pbVar14 + -1;
        iVar11 = *(int *)(param_1 + 0x100);
        do {
          pbVar21 = pbVar21 + 1;
          bVar3 = *pbVar21;
          if (iVar11 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar7 = 1;
            iVar11 = 0;
            *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
          }
          else {
            iVar7 = iVar11 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar7;
          param_1[iVar11] = bVar3;
          param_1[0x104] = bVar3;
          iVar11 = iVar7;
        } while (pbVar14 + iVar4 + -1 != pbVar21);
        iVar11 = param_3[1];
      }
    }
    else {
      pbVar21 = pbVar14 + param_3[3];
      if (pbVar14 < pbVar21) {
        do {
          bVar3 = *pbVar14;
          if ((((3 < (int)pbVar21 - (int)pbVar14) && (bVar3 == 0x5f)) && (pbVar14[1] == 0x5f)) &&
             (pbVar14[2] == 0x55)) {
            uVar24 = 0;
            for (pbVar9 = pbVar14 + 3; pbVar9 < pbVar21; pbVar9 = pbVar9 + 1) {
              uVar10 = (uint)*pbVar9;
              uVar22 = uVar10 - 0x30;
              if (9 < (uVar22 & 0xff)) {
                uVar22 = uVar10 - 0x57;
                if (uVar10 - 0x41 < 6) {
                  uVar22 = uVar10 - 0x37;
                }
                else if (5 < uVar10 - 0x61) {
                  iVar11 = *(int *)(param_1 + 0x100);
                  if ((0xff < uVar24) || (uVar10 != 0x5f)) goto LAB_00292a70;
                  if (iVar11 == 0xff) {
                    param_1[0xff] = 0;
                    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                    iVar11 = 0;
                    *(undefined4 *)(param_1 + 0x100) = 0;
                    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
                  }
                  *(int *)(param_1 + 0x100) = iVar11 + 1;
                  param_1[iVar11] = (char)uVar24;
                  param_1[0x104] = (char)uVar24;
                  pbVar14 = pbVar9;
                  goto LAB_00292aa2;
                }
              }
              uVar24 = uVar22 + uVar24 * 0x10;
            }
          }
          iVar11 = *(int *)(param_1 + 0x100);
LAB_00292a70:
          if (iVar11 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar4 = 1;
            iVar11 = 0;
            *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
          }
          else {
            iVar4 = iVar11 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar4;
          param_1[iVar11] = bVar3;
          param_1[0x104] = bVar3;
LAB_00292aa2:
          pbVar14 = pbVar14 + 1;
        } while (pbVar14 < pbVar21);
        iVar11 = param_3[1];
      }
    }
    break;
  case 1:
  case 2:
    FUN_00290d48(param_1,param_2,param_3[2]);
    if ((param_2 & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x100);
      bVar31 = false;
      iVar11 = extraout_r2_00;
      puVar23 = &DAT_002cd264;
      while( true ) {
        if (iVar4 != 0xff) {
          iVar11 = iVar4;
        }
        uVar2 = *puVar23;
        if (iVar4 != 0xff) {
          iVar4 = iVar4 + 1;
        }
        else {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar4 = 1;
          iVar11 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar11] = uVar2;
        param_1[0x104] = uVar2;
        if (bVar31) break;
        bVar31 = true;
        puVar23 = puVar23 + 1;
      }
    }
    else {
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x2e;
      param_1[0x104] = 0x2e;
    }
    piVar5 = (int *)param_3[3];
    if (*piVar5 == 0x46) {
      FUN_0028e414(param_1,"{default arg#",0xd);
      FUN_0028ea4c(param_1,piVar5[3] + 1);
      FUN_0028e414(param_1,&DAT_002ede60,3);
      piVar5 = (int *)piVar5[2];
    }
    FUN_00290d48(param_1,param_2,piVar5);
    iVar11 = param_3[1];
    break;
  case 3:
    uVar26 = *(undefined4 *)(param_1 + 0x114);
    piVar5 = (int *)param_3[2];
    *(undefined4 *)(param_1 + 0x114) = 0;
    if (piVar5 != (int *)0x0) {
      piVar8 = *(int **)(param_1 + 0x110);
      ppiVar16 = local_68;
      iVar11 = 0;
      piVar27 = (int *)0x0;
      do {
        iVar4 = *piVar5;
        iVar11 = iVar11 + 1;
        *ppiVar16 = piVar27;
        ppiVar16[1] = piVar5;
        ppiVar16[2] = (int *)0x0;
        ppiVar16[3] = piVar8;
        uVar32 = FUN_0028e468(iVar4);
        piVar5 = (int *)((ulonglong)uVar32 >> 0x20);
        if ((int)uVar32 == 0) {
          *(int **)(param_1 + 0x114) = extraout_r2;
          if (iVar4 == 4) {
            *(int ***)(param_1 + 0x110) = local_70;
            local_70[0] = piVar8;
            local_70[1] = piVar5;
            goto LAB_00293204;
          }
          if (iVar4 != 2) goto LAB_00293204;
          piVar27 = (int *)piVar5[3];
          if ((*piVar27 == 0x46) && (piVar27 = (int *)piVar27[2], piVar27 == (int *)0x0))
          goto LAB_0029257a;
          piVar29 = &local_74 + iVar11 * 4;
          goto LAB_002931f8;
        }
        piVar5 = (int *)piVar5[2];
        if (piVar5 == (int *)0x0) {
          *(int **)(param_1 + 0x114) = extraout_r2;
          goto LAB_0029257a;
        }
        ppiVar16 = (int **)(extraout_r2 + 4);
        piVar27 = extraout_r2;
      } while (iVar11 != 4);
      *(int **)(param_1 + 0x114) = extraout_r2;
    }
LAB_0029257a:
    *(undefined4 *)(param_1 + 0x118) = 1;
    goto LAB_00292580;
  case 4:
    uVar25 = *(undefined4 *)(param_1 + 0x114);
    uVar26 = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(int **)(param_1 + 0x144) = param_3;
    piVar5 = (int *)param_3[2];
    if ((((int)(param_2 << 0x1d) < 0) && (*piVar5 == 0)) &&
       ((piVar5[3] == 6 && (iVar11 = strncmp((char *)piVar5[2],"JArray",6), iVar11 == 0)))) {
      FUN_00290d48(param_1,param_2,param_3[3]);
      FUN_0028e414(param_1,&DAT_002c9a24,2);
    }
    else {
      FUN_00290d48(param_1,param_2,piVar5);
      if (param_1[0x104] == '<') {
        iVar11 = *(int *)(param_1 + 0x100);
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          iVar11 = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar11 + 1;
        param_1[iVar11] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x3c;
      param_1[0x104] = 0x3c;
      FUN_00290d48(param_1,param_2,param_3[3]);
      if (param_1[0x104] == '>') {
        iVar11 = *(int *)(param_1 + 0x100);
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          iVar11 = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar11 + 1;
        param_1[iVar11] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x3e;
      param_1[0x104] = 0x3e;
    }
    *(undefined4 *)(param_1 + 0x114) = uVar25;
    *(undefined4 *)(param_1 + 0x144) = uVar26;
    iVar11 = param_3[1];
    break;
  case 5:
    if (*(int *)(param_1 + 0x11c) == 0) {
      piVar5 = (int *)FUN_0028e8c4(param_1,param_3 + 2);
      if ((piVar5 == (int *)0x0) ||
         (((*piVar5 == 0x2f && (-1 < *(int *)(param_1 + 0x120))) &&
          (piVar5 = (int *)FUN_0028e898(piVar5,*(int *)(param_1 + 0x120),piVar5),
          piVar5 == (int *)0x0)))) {
        *(undefined4 *)(param_1 + 0x118) = 1;
        iVar11 = param_3[1];
      }
      else {
        puVar30 = *(undefined4 **)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x110) = *puVar30;
        FUN_00290d48(param_1,param_2,piVar5);
        *(undefined4 **)(param_1 + 0x110) = puVar30;
        iVar11 = param_3[1];
      }
    }
    else {
      iVar11 = *(int *)(param_1 + 0x100);
      puVar23 = &DAT_002ede6c;
      do {
        puVar19 = puVar23 + 1;
        uVar2 = *puVar23;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar4 = 1;
          iVar11 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        else {
          iVar4 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar11] = uVar2;
        param_1[0x104] = uVar2;
        iVar11 = iVar4;
        puVar23 = puVar19;
      } while (puVar19 != &UNK_002ede71);
      sprintf((char *)local_68,"%d",param_3[2] + 1);
      sVar6 = strlen((char *)local_68);
      if (sVar6 != 0) {
        iVar11 = *(int *)(param_1 + 0x100);
        ppiVar16 = local_68;
        do {
          ppiVar17 = (int **)((int)ppiVar16 + 1);
          cVar1 = *(char *)ppiVar16;
          if (iVar11 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar4 = 1;
            iVar11 = 0;
            *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
          }
          else {
            iVar4 = iVar11 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar4;
          param_1[iVar11] = cVar1;
          param_1[0x104] = cVar1;
          iVar11 = iVar4;
          ppiVar16 = ppiVar17;
        } while ((int **)((int)local_68 + sVar6) != ppiVar17);
      }
      iVar11 = param_3[1];
    }
    break;
  case 6:
    iVar11 = param_3[2];
    if (iVar11 == 0) {
      iVar11 = *(int *)(param_1 + 0x100);
      puVar23 = &DAT_002ee018;
      do {
        puVar19 = puVar23 + 1;
        uVar2 = *puVar23;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar4 = 1;
          iVar11 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        else {
          iVar4 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar11] = uVar2;
        param_1[0x104] = uVar2;
        iVar11 = iVar4;
        puVar23 = puVar19;
      } while (puVar19 != &UNK_002ee01c);
      iVar11 = param_3[1];
    }
    else {
      iVar4 = *(int *)(param_1 + 0x100);
      pcVar18 = "{parm#";
      do {
        pcVar20 = pcVar18 + 1;
        cVar1 = *pcVar18;
        if (iVar4 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar7 = 1;
          iVar4 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        else {
          iVar7 = iVar4 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar4] = cVar1;
        param_1[0x104] = cVar1;
        iVar4 = iVar7;
        pcVar18 = pcVar20;
      } while (pcVar20 != "");
      sprintf((char *)local_68,"%d",iVar11);
      sVar6 = strlen((char *)local_68);
      if (sVar6 != 0) {
        iVar11 = *(int *)(param_1 + 0x100);
        ppiVar16 = local_68;
        do {
          ppiVar17 = (int **)((int)ppiVar16 + 1);
          cVar1 = *(char *)ppiVar16;
          if (iVar11 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar4 = 1;
            iVar11 = 0;
            *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
          }
          else {
            iVar4 = iVar11 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar4;
          param_1[iVar11] = cVar1;
          param_1[0x104] = cVar1;
          iVar11 = iVar4;
          ppiVar16 = ppiVar17;
        } while ((int **)((int)local_68 + sVar6) != ppiVar17);
      }
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x7d;
      param_1[0x104] = 0x7d;
      iVar11 = param_3[1];
    }
    break;
  case 7:
    FUN_00290d48(param_1,param_2,param_3[3]);
    iVar11 = param_3[1];
    break;
  case 8:
    iVar11 = *(int *)(param_1 + 0x100);
    if (iVar11 == 0xff) {
      param_1[0xff] = 0;
      iVar11 = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar11 + 1;
    param_1[iVar11] = 0x7e;
    param_1[0x104] = 0x7e;
    FUN_00290d48(param_1,param_2,param_3[3]);
    iVar11 = param_3[1];
    break;
  case 9:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 10:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0xb:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = *(int *)(param_1 + 0x100);
    puVar23 = &DAT_002edea8;
    do {
      puVar19 = puVar23 + 1;
      uVar2 = *puVar23;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = uVar2;
      param_1[0x104] = uVar2;
      iVar11 = iVar4;
      puVar23 = puVar19;
    } while (puVar19 != &UNK_002edeac);
    FUN_00290d48(param_1,param_2,param_3[3]);
    iVar11 = param_3[1];
    break;
  case 0xc:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0xd:
    iVar11 = *(int *)(param_1 + 0x100);
    pcVar18 = "typeinfo name for ";
    do {
      pcVar20 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
      pcVar18 = pcVar20;
    } while (pcVar20 != "");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0xe:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0xf:
    iVar11 = *(int *)(param_1 + 0x100);
    pcVar18 = "non-virtual thunk to ";
    do {
      pcVar20 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
      pcVar18 = pcVar20;
    } while (pcVar20 != "");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x10:
    pcVar18 = "-virtual thunk to ";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x11:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x12:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x13:
    iVar11 = *(int *)(param_1 + 0x100);
    pcVar18 = "guard variable for ";
    do {
      pcVar20 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
      pcVar18 = pcVar20;
    } while (pcVar20 != "");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x14:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x15:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x16:
    iVar11 = *(int *)(param_1 + 0x100);
    pcVar18 = "reference temporary #";
    do {
      pcVar20 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
      pcVar18 = pcVar20;
    } while (pcVar20 != "");
    FUN_00290d48(param_1,param_2,param_3[3]);
    iVar11 = *(int *)(param_1 + 0x100);
    pcVar18 = " for ";
    do {
      pcVar20 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
      pcVar18 = pcVar20;
    } while (pcVar20 != "");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x17:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x18:
    iVar7 = param_3[2];
    iVar4 = param_3[3];
    if (iVar4 != 0) {
      puVar23 = (undefined1 *)(iVar7 + -1);
      iVar11 = *(int *)(param_1 + 0x100);
      do {
        puVar23 = puVar23 + 1;
        uVar2 = *puVar23;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar28 = 1;
          iVar11 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        else {
          iVar28 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar28;
        param_1[iVar11] = uVar2;
        param_1[0x104] = uVar2;
        iVar11 = iVar28;
      } while ((undefined1 *)(iVar4 + iVar7 + -1) != puVar23);
      iVar11 = param_3[1];
    }
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
    bVar31 = false;
    local_68[0] = *(int **)(param_1 + 0x114);
    for (piVar5 = local_68[0]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if (piVar5[2] == 0) {
        if (2 < *(int *)piVar5[1] - 0x19U) {
          bVar31 = false;
          local_68[1] = param_3;
          goto LAB_00292098;
        }
        if (iVar4 == *(int *)piVar5[1]) {
          FUN_00290d48(param_1,param_2,param_3[2]);
          iVar11 = param_3[1];
          goto LAB_00290eb0;
        }
      }
    }
LAB_00292096:
    local_68[1] = param_3;
    goto LAB_00292098;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x4c:
  case 0x4e:
  case 0x4f:
    iVar11 = 0;
    bVar31 = false;
LAB_002920b8:
    local_68[0] = *(int **)(param_1 + 0x114);
    local_60[1] = *(uint *)(param_1 + 0x110);
    *(int ***)(param_1 + 0x114) = local_68;
    local_68[1] = param_3;
    if (iVar11 == 0) goto LAB_002920b0;
    goto LAB_002920d8;
  case 0x23:
  case 0x24:
    piVar5 = (int *)param_3[2];
    if (*(int *)(param_1 + 0x11c) == 0) {
      bVar31 = false;
      if (*piVar5 != 5) goto LAB_0029207a;
      puVar30 = *(undefined4 **)(param_1 + 300);
      iVar11 = *(int *)(param_1 + 0x130);
      if (iVar11 < 1) {
LAB_0029336e:
        if (*(int *)(param_1 + 0x134) <= iVar11) {
LAB_0029372e:
          *(undefined4 *)(param_1 + 0x118) = 1;
          iVar11 = param_3[1];
          break;
        }
        *(int *)(param_1 + 0x130) = iVar11 + 1;
        puVar30[iVar11 * 2] = piVar5;
        puVar30 = puVar30 + iVar11 * 2 + 1;
        for (piVar27 = *(int **)(param_1 + 0x110); piVar27 != (int *)0x0; piVar27 = (int *)*piVar27)
        {
          iVar11 = *(int *)(param_1 + 0x13c);
          if (*(int *)(param_1 + 0x140) <= iVar11) goto LAB_0029372e;
          uVar26 = piVar27[1];
          *(int *)(param_1 + 0x13c) = iVar11 + 1;
          puVar15 = (undefined4 *)(*(int *)(param_1 + 0x138) + iVar11 * 8);
          puVar15[1] = uVar26;
          *puVar30 = puVar15;
          puVar30 = puVar15;
        }
        *puVar30 = 0;
LAB_0029345a:
        piVar5 = (int *)FUN_0028e8c4(param_1,piVar5 + 2);
        if (piVar5 != (int *)0x0) goto LAB_00293468;
LAB_00293490:
        *(undefined4 *)(param_1 + 0x118) = 1;
        iVar11 = param_3[1];
        break;
      }
      puVar15 = puVar30;
      if (piVar5 != (int *)*puVar30) {
        iVar4 = 0;
        do {
          puVar15 = puVar15 + 2;
          iVar4 = iVar4 + 1;
          if (iVar11 == iVar4) goto LAB_0029336e;
        } while (piVar5 != (int *)puVar30[iVar4 * 2]);
      }
      ppiVar16 = &local_78;
      do {
        if ((piVar5 == *ppiVar16) || (ppiVar16 != &local_78 && param_3 == *ppiVar16))
        goto LAB_0029345a;
        ppiVar16 = (int **)ppiVar16[1];
      } while (ppiVar16 != (int **)0x0);
      unaff_r8 = *(undefined4 *)(param_1 + 0x110);
      bVar31 = true;
      *(undefined4 *)(param_1 + 0x110) = puVar15[1];
      piVar5 = (int *)FUN_0028e8c4(param_1,piVar5 + 2);
      if (piVar5 == (int *)0x0) {
LAB_0029348c:
        *(undefined4 *)(param_1 + 0x110) = unaff_r8;
        goto LAB_00293490;
      }
LAB_00293468:
      if (*piVar5 != 0x2f) goto LAB_0029207a;
      iVar11 = 0x2f;
      if (-1 < *(int *)(param_1 + 0x120)) {
        piVar5 = (int *)FUN_0028e898(piVar5);
        if (piVar5 == (int *)0x0) {
          if (!bVar31) goto LAB_00293490;
          goto LAB_0029348c;
        }
        goto LAB_0029207a;
      }
LAB_00292084:
      if (*param_3 != iVar11) {
        if (iVar11 == 0x24) {
          iVar11 = piVar5[2];
          goto LAB_002920b8;
        }
        local_68[0] = *(int **)(param_1 + 0x114);
        goto LAB_00292096;
      }
    }
    else {
      bVar31 = false;
LAB_0029207a:
      iVar11 = *piVar5;
      if (iVar11 != 0x23) goto LAB_00292084;
    }
    local_68[0] = *(int **)(param_1 + 0x114);
    local_68[1] = piVar5;
LAB_00292098:
    local_60[1] = *(uint *)(param_1 + 0x110);
    *(int ***)(param_1 + 0x114) = local_68;
LAB_002920b0:
    iVar11 = local_68[1][2];
LAB_002920d8:
    piVar5 = local_68[1];
    local_60[0] = 0;
    FUN_00290d48(param_1,param_2,iVar11);
    if (local_60[0] == 0) {
      FUN_0029394c(param_1,param_2,piVar5);
    }
    *(int **)(param_1 + 0x114) = local_68[0];
    if (bVar31) {
      *(undefined4 *)(param_1 + 0x110) = unaff_r8;
    }
    iVar11 = param_3[1];
    break;
  case 0x27:
    piVar5 = (int *)param_3[2];
    if ((param_2 & 4) == 0) {
      iVar7 = *piVar5;
      iVar4 = piVar5[1];
      if (iVar4 != 0) {
        puVar23 = (undefined1 *)(iVar7 + -1);
        iVar11 = *(int *)(param_1 + 0x100);
        do {
          puVar23 = puVar23 + 1;
          uVar2 = *puVar23;
          if (iVar11 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar28 = 1;
            iVar11 = 0;
            *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
          }
          else {
            iVar28 = iVar11 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar28;
          param_1[iVar11] = uVar2;
          param_1[0x104] = uVar2;
          iVar11 = iVar28;
        } while ((undefined1 *)(iVar4 + iVar7 + -1) != puVar23);
        iVar11 = param_3[1];
      }
    }
    else {
      iVar7 = piVar5[2];
      iVar4 = piVar5[3];
      if (iVar4 != 0) {
        puVar23 = (undefined1 *)(iVar7 + -1);
        iVar11 = *(int *)(param_1 + 0x100);
        do {
          puVar23 = puVar23 + 1;
          uVar2 = *puVar23;
          if (iVar11 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar28 = 1;
            iVar11 = 0;
            *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
          }
          else {
            iVar28 = iVar11 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar28;
          param_1[iVar11] = uVar2;
          param_1[0x104] = uVar2;
          iVar11 = iVar28;
        } while ((undefined1 *)(iVar4 + iVar7 + -1) != puVar23);
        iVar11 = param_3[1];
      }
    }
    break;
  case 0x28:
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x29:
    uVar24 = param_2 & 0xffffff9f;
    piVar5 = *(int **)(param_1 + 0x114);
    if ((int)(param_2 << 0x1a) < 0) {
      FUN_00293f54(param_1,uVar24,param_3 + 3);
      if (param_3[2] == 0) {
        iVar11 = param_3[1];
      }
      else {
        FUN_00290d48(param_1,uVar24);
        iVar11 = param_3[1];
      }
    }
    else {
      if ((param_3[2] != 0) && ((param_2 & 0x40) == 0)) {
        local_60[1] = *(uint *)(param_1 + 0x110);
        *(int ***)(param_1 + 0x114) = local_68;
        local_68[0] = piVar5;
        local_68[1] = param_3;
        local_60[0] = param_2 & 0x40;
        FUN_00290d48(param_1,uVar24);
        *(int **)(param_1 + 0x114) = local_68[0];
        if (local_60[0] != 0) {
          iVar11 = param_3[1];
          break;
        }
        iVar11 = *(int *)(param_1 + 0x100);
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
          iVar11 = 0;
        }
        *(int *)(param_1 + 0x100) = iVar11 + 1;
        param_1[iVar11] = 0x20;
        param_1[0x104] = 0x20;
      }
      FUN_00293f54(param_1,uVar24,param_3 + 3,*(undefined4 *)(param_1 + 0x114));
      iVar11 = param_3[1];
    }
    break;
  case 0x2a:
    piVar5 = *(int **)(param_1 + 0x114);
    local_60[1] = *(uint *)(param_1 + 0x110);
    *(int ***)(param_1 + 0x114) = local_68;
    local_60[0] = 0;
    local_68[0] = piVar5;
    if ((piVar5 == (int *)0x0) || (2 < *(int *)piVar5[1] - 0x19U)) {
      local_68[1] = param_3;
      FUN_00290d48(param_1,param_2,param_3[3]);
      *(int **)(param_1 + 0x114) = piVar5;
      if (local_60[0] == 0) goto LAB_00291ca2;
    }
    else {
      ppiVar16 = local_68;
      piVar27 = piVar5;
      uVar24 = 1;
      do {
        uVar22 = uVar24;
        if (piVar27[2] == 0) {
          uVar22 = uVar24 + 1;
          if (3 < uVar24) {
            *(undefined4 *)(param_1 + 0x118) = 1;
            goto LAB_00291cb2;
          }
          piVar8 = (int *)piVar27[1];
          uVar10 = piVar27[2];
          uVar13 = piVar27[3];
          local_68[uVar24 * 4] = (int *)*piVar27;
          local_68[uVar24 * 4 + 1] = piVar8;
          local_60[uVar24 * 4] = uVar10;
          local_60[uVar24 * 4 + 1] = uVar13;
          local_68[uVar24 * 4] = (int *)ppiVar16;
          ppiVar16 = local_68 + uVar24 * 4;
          *(int ***)(param_1 + 0x114) = ppiVar16;
          piVar27[2] = 1;
        }
        piVar27 = (int *)*piVar27;
      } while ((piVar27 != (int *)0x0) && (uVar24 = uVar22, *(int *)piVar27[1] - 0x19U < 3));
      local_68[1] = param_3;
      FUN_00290d48(param_1,param_2,param_3[3]);
      *(int **)(param_1 + 0x114) = piVar5;
      if (local_60[0] == 0) {
        if (uVar22 != 1) {
          ppiVar16 = local_68 + uVar22 * 4;
          do {
            ppiVar17 = ppiVar16 + -3;
            ppiVar16 = ppiVar16 + -4;
            FUN_0029394c(param_1,param_2,*ppiVar17);
          } while ((int **)(local_60 + 2) != ppiVar16);
        }
LAB_00291ca2:
        FUN_00294388(param_1,param_2,param_3 + 2,*(undefined4 *)(param_1 + 0x114));
      }
    }
LAB_00291cb2:
    iVar11 = param_3[1];
    break;
  case 0x2b:
  case 0x2d:
    local_68[0] = *(int **)(param_1 + 0x114);
    local_60[1] = *(uint *)(param_1 + 0x110);
    *(int ***)(param_1 + 0x114) = local_68;
    local_60[0] = 0;
    local_68[1] = param_3;
    FUN_00290d48(param_1,param_2,param_3[3]);
    if (local_60[0] == 0) {
      FUN_0029394c(param_1,param_2,param_3);
    }
    iVar11 = param_3[1];
    *(int **)(param_1 + 0x114) = local_68[0];
    break;
  case 0x2c:
    if (*(short *)((int)param_3 + 0xe) != 0) {
      iVar4 = *(int *)(param_1 + 0x100);
      iVar11 = local_74;
      puVar23 = &DAT_002edfbc;
      do {
        if (iVar4 != 0xff) {
          iVar11 = iVar4;
        }
        puVar19 = puVar23 + 1;
        uVar2 = *puVar23;
        if (iVar4 != 0xff) {
          iVar4 = iVar4 + 1;
        }
        else {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar4 = 1;
          iVar11 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar11] = uVar2;
        param_1[0x104] = uVar2;
        puVar23 = puVar19;
      } while (puVar19 != &UNK_002edfc1);
    }
    if (*(undefined **)(param_3[2] + 8) != &DAT_00321530) {
      FUN_00290d48(param_1,param_2);
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x20;
      param_1[0x104] = 0x20;
    }
    if ((short)param_3[3] == 0) {
      iVar11 = *(int *)(param_1 + 0x100);
      pcVar18 = "_Fract";
      do {
        pcVar20 = pcVar18 + 1;
        cVar1 = *pcVar18;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar4 = 1;
          iVar11 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        else {
          iVar4 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar11] = cVar1;
        param_1[0x104] = cVar1;
        iVar11 = iVar4;
        pcVar18 = pcVar20;
      } while (pcVar20 != "");
      iVar11 = param_3[1];
    }
    else {
      iVar11 = *(int *)(param_1 + 0x100);
      pcVar18 = "_Accum";
      do {
        pcVar20 = pcVar18 + 1;
        cVar1 = *pcVar18;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar4 = 1;
          iVar11 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        else {
          iVar4 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar11] = cVar1;
        param_1[0x104] = cVar1;
        iVar11 = iVar4;
        pcVar18 = pcVar20;
      } while (pcVar20 != "");
      iVar11 = param_3[1];
    }
    break;
  case 0x2e:
  case 0x2f:
    if (param_3[2] != 0) {
      FUN_00290d48(param_1,param_2);
    }
    if (param_3[3] == 0) {
      iVar11 = param_3[1];
    }
    else {
      uVar22 = *(uint *)(param_1 + 0x100);
      uVar24 = uVar22;
      if (0xfd < uVar22) {
        param_1[uVar22] = 0;
        uVar24 = 0;
        (**(code **)(param_1 + 0x108))(param_1,uVar22,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      iVar11 = 2;
      puVar23 = &DAT_002bacb4;
      do {
        uVar22 = 0;
        if (uVar24 != 0xff) {
          uVar22 = uVar24;
        }
        uVar2 = *puVar23;
        if (uVar24 != 0xff) {
          uVar24 = uVar24 + 1;
        }
        else {
          uVar24 = 1;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        bVar31 = iVar11 != 1;
        *(uint *)(param_1 + 0x100) = uVar24;
        iVar11 = 1;
        param_1[uVar22] = uVar2;
        param_1[0x104] = uVar2;
        puVar23 = puVar23 + 1;
      } while (bVar31);
      iVar11 = *(int *)(param_1 + 0x124);
      FUN_00290d48(param_1,param_2,param_3[3]);
      if (iVar11 == *(int *)(param_1 + 0x124)) {
        iVar11 = param_3[1];
        if (*(uint *)(param_1 + 0x100) == uVar24) {
          *(uint *)(param_1 + 0x100) = uVar22 - 1;
        }
      }
      else {
        iVar11 = param_3[1];
      }
    }
    break;
  case 0x30:
    iVar11 = param_3[3];
    if (param_3[2] != 0) {
      FUN_00290d48(param_1,param_2);
    }
    iVar4 = *(int *)(param_1 + 0x100);
    if (iVar4 == 0xff) {
      param_1[0xff] = 0;
      iVar4 = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar4 + 1;
    param_1[iVar4] = 0x7b;
    param_1[0x104] = 0x7b;
    FUN_00290d48(param_1,param_2,iVar11);
    iVar11 = *(int *)(param_1 + 0x100);
    if (iVar11 == 0xff) {
      param_1[0xff] = 0;
      iVar11 = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar11 + 1;
    param_1[iVar11] = 0x7d;
    param_1[0x104] = 0x7d;
    iVar11 = param_3[1];
    break;
  case 0x31:
    iVar7 = param_3[2];
    iVar4 = *(int *)(iVar7 + 8);
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar28 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar28 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar28;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar28;
    } while (pcVar18 != "r");
    pbVar14 = *(byte **)(iVar7 + 4);
    if (*pbVar14 - 0x61 < 0x1a) {
      if (iVar28 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      iVar11 = *(int *)(param_1 + 0x100);
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x20;
      param_1[0x104] = 0x20;
      pbVar14 = *(byte **)(iVar7 + 4);
    }
    if (pbVar14[iVar4 + -1] == 0x20) {
      iVar4 = iVar4 + -1;
    }
    if (iVar4 == 0) {
      iVar11 = param_3[1];
    }
    else {
      pbVar14 = pbVar14 + -1;
      pbVar21 = pbVar14 + iVar4;
      iVar11 = *(int *)(param_1 + 0x100);
      do {
        pbVar14 = pbVar14 + 1;
        bVar3 = *pbVar14;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar4 = 1;
          iVar11 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        else {
          iVar4 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar11] = bVar3;
        param_1[0x104] = bVar3;
        iVar11 = iVar4;
      } while (pbVar21 != pbVar14);
      iVar11 = param_3[1];
    }
    break;
  case 0x32:
    iVar11 = *(int *)(param_1 + 0x100);
    pcVar18 = "operator ";
    do {
      pcVar20 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
      pcVar18 = pcVar20;
    } while (pcVar20 != "");
    FUN_00290d48(param_1,param_2,param_3[3]);
    iVar11 = param_3[1];
    break;
  default:
    *(undefined4 *)(param_1 + 0x118) = 1;
    iVar11 = param_3[1];
    break;
  case 0x34:
    iVar11 = *(int *)(param_1 + 0x100);
    pcVar18 = "operator ";
    do {
      pcVar20 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
      pcVar18 = pcVar20;
    } while (pcVar20 != "");
    if (*(int **)(param_1 + 0x144) != (int *)0x0) {
      local_68[0] = *(int **)(param_1 + 0x110);
      *(int ***)(param_1 + 0x110) = local_68;
      local_68[1] = *(int **)(param_1 + 0x144);
    }
    if (*(int *)param_3[2] == 4) {
      FUN_00290d48(param_1,param_2,((int *)param_3[2])[2]);
      if (*(int *)(param_1 + 0x144) != 0) {
        *(int **)(param_1 + 0x110) = local_68[0];
      }
      if (param_1[0x104] == '<') {
        iVar11 = *(int *)(param_1 + 0x100);
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          iVar11 = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar11 + 1;
        param_1[iVar11] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x3c;
      param_1[0x104] = 0x3c;
      FUN_00290d48(param_1,param_2,*(undefined4 *)(param_3[2] + 0xc));
      if (param_1[0x104] == '>') {
        iVar11 = *(int *)(param_1 + 0x100);
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          iVar11 = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar11 + 1;
        param_1[iVar11] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x3e;
      param_1[0x104] = 0x3e;
    }
    else {
      FUN_00290d48(param_1,param_2);
      if (*(int *)(param_1 + 0x144) != 0) {
        *(int **)(param_1 + 0x110) = local_68[0];
      }
    }
    iVar11 = param_3[1];
    break;
  case 0x35:
    FUN_00294518(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x36:
    piVar27 = (int *)param_3[2];
    piVar5 = (int *)param_3[3];
    if (*piVar27 == 0x31) {
      pcVar18 = *(char **)piVar27[2];
      if (((*pcVar18 == 'a') && (pcVar18[1] == 'd')) && ((pcVar18[2] == '\0' && (*piVar5 == 3)))) {
        if ((*(int *)piVar5[2] == 1) && (*(int *)piVar5[3] == 0x29)) {
          piVar5 = (int *)piVar5[2];
        }
      }
      else {
        if (*piVar5 == 0x38) {
          FUN_0029457c(param_1,param_2,piVar5[2]);
          FUN_00294518(param_1,param_2,piVar27);
          iVar11 = param_3[1];
          break;
        }
        if (*pcVar18 == 's') {
          if (pcVar18[1] == 'Z') {
            if (pcVar18[2] == '\0') {
              piVar5 = (int *)FUN_0028e8e4(param_1,piVar5);
              iVar11 = 0;
              for (; ((piVar5 != (int *)0x0 && (*piVar5 == 0x2f)) && (piVar5[2] != 0));
                  piVar5 = (int *)piVar5[3]) {
                iVar11 = iVar11 + 1;
              }
              FUN_0028ea4c(param_1,iVar11);
              iVar11 = param_3[1];
              break;
            }
          }
          else if ((pcVar18[1] == 'P') && (pcVar18[2] == '\0')) {
            iVar11 = 0;
            do {
              if ((*piVar5 != 0x2f) || (piVar27 = (int *)piVar5[2], piVar27 == (int *)0x0)) break;
              if (*piVar27 == 0x4a) {
                piVar27 = (int *)FUN_0028e8e4(param_1,piVar27[2]);
                if ((piVar27 != (int *)0x0) && (*piVar27 == 0x2f)) {
                  iVar4 = 0;
                  if (piVar27[2] != 0) {
                    iVar4 = 0;
                    do {
                      piVar27 = (int *)piVar27[3];
                      iVar4 = iVar4 + 1;
                      if ((piVar27 == (int *)0x0) || (*piVar27 != 0x2f)) break;
                    } while (piVar27[2] != 0);
                  }
                  iVar11 = iVar11 + iVar4;
                }
              }
              else {
                iVar11 = iVar11 + 1;
              }
              piVar5 = (int *)piVar5[3];
            } while (piVar5 != (int *)0x0);
            FUN_0028ea4c(param_1,iVar11);
            iVar11 = param_3[1];
            break;
          }
        }
      }
LAB_00292ece:
      FUN_00294518(param_1,param_2,piVar27);
      if (pcVar18 != (char *)0x0) {
        if (*pcVar18 == 'g') {
          if ((pcVar18[1] == 's') && (pcVar18[2] == '\0')) {
            FUN_00290d48(param_1,param_2,piVar5);
            iVar11 = param_3[1];
            break;
          }
        }
        else if (((*pcVar18 == 's') && (pcVar18[1] == 't')) && (pcVar18[2] == '\0')) {
          iVar11 = *(int *)(param_1 + 0x100);
          if (iVar11 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            *(undefined4 *)(param_1 + 0x100) = 0;
            *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
            iVar11 = 0;
          }
          *(int *)(param_1 + 0x100) = iVar11 + 1;
          param_1[iVar11] = 0x28;
          param_1[0x104] = 0x28;
          FUN_00290d48(param_1,param_2,piVar5);
          iVar11 = *(int *)(param_1 + 0x100);
          if (iVar11 == 0xff) {
            param_1[0xff] = 0;
            iVar11 = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            *(undefined4 *)(param_1 + 0x100) = 0;
            *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
          }
          *(int *)(param_1 + 0x100) = iVar11 + 1;
          param_1[iVar11] = 0x29;
          param_1[0x104] = 0x29;
          iVar11 = param_3[1];
          break;
        }
      }
    }
    else {
      if (*piVar27 != 0x33) {
        pcVar18 = (char *)0x0;
        goto LAB_00292ece;
      }
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x28;
      param_1[0x104] = 0x28;
      FUN_00290d48(param_1,param_2,piVar27[2]);
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x29;
      param_1[0x104] = 0x29;
    }
    FUN_0029457c(param_1,param_2,piVar5);
    iVar11 = param_3[1];
    break;
  case 0x37:
    if (*(int *)param_3[3] != 0x38) {
      *(undefined4 *)(param_1 + 0x118) = 1;
      iVar11 = param_3[1];
      break;
    }
    pbVar14 = (byte *)**(undefined4 **)(param_3[2] + 8);
    if ((pbVar14[1] == 99) && ((uVar24 = (uint)*pbVar14, uVar24 - 99 < 2 || (uVar24 - 0x72 < 2)))) {
      FUN_00294518(param_1,param_2);
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x3c;
      param_1[0x104] = 0x3c;
      FUN_00290d48(param_1,param_2,*(undefined4 *)(param_3[3] + 8));
      FUN_0028e414(param_1,&DAT_002edfec,2);
      FUN_00290d48(param_1,param_2,*(undefined4 *)(param_3[3] + 0xc));
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x29;
      param_1[0x104] = 0x29;
      iVar11 = param_3[1];
      break;
    }
    iVar11 = FUN_00294614(param_1,param_2,param_3[2],param_3 + 3);
    if (iVar11 != 0) {
      iVar11 = param_3[1];
      break;
    }
    piVar5 = (int *)param_3[2];
    if (((*piVar5 == 0x31) && (*(int *)(piVar5[2] + 8) == 1)) && (**(char **)(piVar5[2] + 4) == '>')
       ) {
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        iVar11 = 0;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x28;
      param_1[0x104] = 0x28;
      piVar5 = (int *)param_3[2];
    }
    pcVar18 = *(char **)piVar5[2];
    piVar5 = *(int **)(param_3[3] + 8);
    if (((*pcVar18 == 'c') && (pcVar18[1] == 'l')) && ((pcVar18[2] == '\0' && (*piVar5 == 3)))) {
      if (*(int *)piVar5[3] != 0x29) {
        *(undefined4 *)(param_1 + 0x118) = 1;
      }
      FUN_0029457c(param_1,param_2,piVar5[2]);
    }
    else {
      FUN_0029457c(param_1,param_2);
    }
    pcVar18 = (char *)**(undefined4 **)(param_3[2] + 8);
    if (*pcVar18 == 'i') {
      if ((pcVar18[1] != 'x') || (pcVar18[2] != '\0')) goto LAB_0029383c;
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        iVar11 = 0;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x5b;
      param_1[0x104] = 0x5b;
      FUN_00290d48(param_1,param_2,*(undefined4 *)(param_3[3] + 0xc));
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x5d;
      param_1[0x104] = 0x5d;
    }
    else {
      if (((*pcVar18 != 'c') || (pcVar18[1] != 'l')) || (pcVar18[2] != '\0')) {
LAB_0029383c:
        FUN_00294518(param_1,param_2);
      }
      FUN_0029457c(param_1,param_2,*(undefined4 *)(param_3[3] + 0xc));
    }
    if (((*(int *)param_3[2] == 0x31) &&
        (iVar11 = ((int *)param_3[2])[2], *(int *)(iVar11 + 8) == 1)) &&
       (**(char **)(iVar11 + 4) == '>')) {
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x29;
      param_1[0x104] = 0x29;
      iVar11 = param_3[1];
    }
    else {
      iVar11 = param_3[1];
    }
    break;
  case 0x38:
    *(undefined4 *)(param_1 + 0x118) = 1;
    iVar11 = param_3[1];
    break;
  case 0x39:
    if ((*(int *)param_3[3] == 0x3a) && (*(int *)((int *)param_3[3])[3] == 0x3b)) {
      iVar11 = FUN_00294614(param_1,param_2,param_3[2],param_3 + 3);
      if (iVar11 == 0) {
        iVar4 = param_3[2];
        iVar7 = *(int *)(param_3[3] + 8);
        iVar11 = *(int *)(param_3[3] + 0xc);
        pcVar18 = (char *)**(undefined4 **)(iVar4 + 8);
        uVar26 = *(undefined4 *)(iVar11 + 8);
        iVar11 = *(int *)(iVar11 + 0xc);
        if (((*pcVar18 == 'q') && (pcVar18[1] == 'u')) && (pcVar18[2] == '\0')) {
          FUN_0029457c(param_1,param_2,iVar7);
          FUN_00294518(param_1,param_2,iVar4);
          FUN_0029457c(param_1,param_2,uVar26);
          FUN_0028e414(param_1,&DAT_002c99f8,3);
          FUN_0029457c(param_1,param_2,iVar11);
          iVar11 = param_3[1];
        }
        else {
          FUN_0028e414(param_1,&DAT_002edff0,4);
          if (*(int *)(iVar7 + 8) != 0) {
            FUN_0029457c(param_1,param_2,iVar7);
            iVar4 = *(int *)(param_1 + 0x100);
            if (iVar4 == 0xff) {
              param_1[0xff] = 0;
              iVar4 = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar4 + 1;
            param_1[iVar4] = 0x20;
            param_1[0x104] = 0x20;
          }
          FUN_00290d48(param_1,param_2,uVar26);
          if (iVar11 == 0) {
            iVar11 = param_3[1];
          }
          else {
            FUN_0029457c(param_1,param_2,iVar11);
            iVar11 = param_3[1];
          }
        }
      }
      else {
        iVar11 = param_3[1];
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x118) = 1;
      iVar11 = param_3[1];
    }
    break;
  case 0x3a:
  case 0x3b:
    *(undefined4 *)(param_1 + 0x118) = 1;
    iVar11 = param_3[1];
    break;
  case 0x3c:
  case 0x3d:
    if (*(int *)param_3[2] == 0x27) {
      uVar24 = *(uint *)(((int *)param_3[2])[2] + 0x10);
      if (uVar24 != 0) {
        if (uVar24 < 7) {
          if (*(int *)param_3[3] == 0) {
            if (iVar4 == 0x3d) {
              iVar11 = *(int *)(param_1 + 0x100);
              if (iVar11 == 0xff) {
                param_1[0xff] = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                *(undefined4 *)(param_1 + 0x100) = 0;
                *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
                iVar11 = 0;
              }
              *(int *)(param_1 + 0x100) = iVar11 + 1;
              param_1[iVar11] = 0x2d;
              param_1[0x104] = 0x2d;
            }
            FUN_00290d48(param_1,param_2,param_3[3]);
            switch(uVar24) {
            case 2:
              iVar11 = *(int *)(param_1 + 0x100);
              if (iVar11 == 0xff) {
                param_1[0xff] = 0;
                iVar11 = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                *(undefined4 *)(param_1 + 0x100) = 0;
                *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
              }
              *(int *)(param_1 + 0x100) = iVar11 + 1;
              param_1[iVar11] = 0x75;
              param_1[0x104] = 0x75;
              iVar11 = param_3[1];
              break;
            case 3:
              iVar11 = *(int *)(param_1 + 0x100);
              if (iVar11 == 0xff) {
                param_1[0xff] = 0;
                iVar11 = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                *(undefined4 *)(param_1 + 0x100) = 0;
                *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
              }
              *(int *)(param_1 + 0x100) = iVar11 + 1;
              param_1[iVar11] = 0x6c;
              param_1[0x104] = 0x6c;
              iVar11 = param_3[1];
              break;
            case 4:
              FUN_0028e414(param_1,&DAT_002edff8,2);
              iVar11 = param_3[1];
              break;
            case 5:
              FUN_0028e414(param_1,"ll",2);
              iVar11 = param_3[1];
              break;
            case 6:
              FUN_0028e414(param_1,"ull",3);
              iVar11 = param_3[1];
              break;
            default:
              iVar11 = param_3[1];
            }
            break;
          }
        }
        else if ((((uVar24 == 7) && (piVar5 = (int *)param_3[3], *piVar5 == 0)) && (piVar5[3] == 1))
                && (iVar4 == 0x3c)) {
          if (*(char *)piVar5[2] == '0') {
            FUN_0028e414(param_1,"false",5);
            iVar11 = param_3[1];
            break;
          }
          if (*(char *)piVar5[2] == '1') {
            FUN_0028e414(param_1,&DAT_002bee68,4);
            iVar11 = param_3[1];
            break;
          }
        }
      }
    }
    else {
      uVar24 = 0;
    }
    iVar11 = *(int *)(param_1 + 0x100);
    if (iVar11 == 0xff) {
      param_1[0xff] = 0;
      iVar11 = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar11 + 1;
    param_1[iVar11] = 0x28;
    param_1[0x104] = 0x28;
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = *(int *)(param_1 + 0x100);
    if (iVar11 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *param_1 = 0x29;
      param_1[0x104] = 0x29;
      iVar11 = *param_3;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      *(undefined4 *)(param_1 + 0x100) = 1;
      if (iVar11 == 0x3d) goto LAB_00292ff4;
    }
    else {
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x29;
      param_1[0x104] = 0x29;
      if (*param_3 == 0x3d) {
        if (iVar11 + 1 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
LAB_00292ff4:
        iVar11 = *(int *)(param_1 + 0x100);
        *(int *)(param_1 + 0x100) = iVar11 + 1;
        param_1[iVar11] = 0x2d;
        param_1[0x104] = 0x2d;
      }
    }
    if (uVar24 == 8) {
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x5b;
      param_1[0x104] = 0x5b;
      FUN_00290d48(param_1,param_2,param_3[3]);
      iVar11 = *(int *)(param_1 + 0x100);
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        iVar11 = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11 + 1;
      param_1[iVar11] = 0x5d;
      param_1[0x104] = 0x5d;
      iVar11 = param_3[1];
    }
    else {
      FUN_00290d48(param_1,param_2,param_3[3]);
      iVar11 = param_3[1];
    }
    break;
  case 0x3e:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x3f:
    FUN_00290d48(param_1,param_2,param_3[2]);
    FUN_00290d48(param_1,param_2,param_3[3]);
    iVar11 = param_3[1];
    break;
  case 0x40:
    iVar4 = *(int *)(param_1 + 0x100);
    iVar11 = param_3[2];
    if (iVar4 == 0xff) {
      param_1[0xff] = 0;
      iVar4 = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar4 + 1;
    param_1[iVar4] = (char)iVar11;
    param_1[0x104] = (char)iVar11;
    iVar11 = param_3[1];
    break;
  case 0x41:
    sprintf((char *)local_68,"%d",param_3[2]);
    sVar6 = strlen((char *)local_68);
    if (sVar6 != 0) {
      iVar11 = *(int *)(param_1 + 0x100);
      ppiVar16 = local_68;
      do {
        ppiVar17 = (int **)((int)ppiVar16 + 1);
        cVar1 = *(char *)ppiVar16;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar4 = 1;
          iVar11 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        else {
          iVar4 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar11] = cVar1;
        param_1[0x104] = cVar1;
        iVar11 = iVar4;
        ppiVar16 = ppiVar17;
      } while ((int **)((int)local_68 + sVar6) != ppiVar17);
    }
    iVar11 = param_3[1];
    break;
  case 0x42:
    iVar11 = *(int *)(param_1 + 0x100);
    pcVar18 = "decltype (";
    do {
      pcVar20 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
      pcVar18 = pcVar20;
    } while (pcVar20 != "");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = *(int *)(param_1 + 0x100);
    if (iVar11 == 0xff) {
      param_1[0xff] = 0;
      iVar11 = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar11 + 1;
    param_1[iVar11] = 0x29;
    param_1[0x104] = 0x29;
    iVar11 = param_3[1];
    break;
  case 0x43:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x44:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x45:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != "(");
    iVar11 = param_3[2];
    iVar4 = 2;
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
    FUN_00290d48(param_1,param_2,iVar11);
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + -1;
    iVar11 = *(int *)(param_1 + 0x100);
    puVar23 = &DAT_002ee074;
    do {
      uVar2 = *puVar23;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar7 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar7 = iVar11 + 1;
      }
      bVar31 = iVar4 != 1;
      *(int *)(param_1 + 0x100) = iVar7;
      iVar4 = 1;
      param_1[iVar11] = uVar2;
      param_1[0x104] = uVar2;
      iVar11 = iVar7;
      puVar23 = puVar23 + 1;
    } while (bVar31);
    sprintf((char *)local_68,"%d",param_3[3] + 1);
    sVar6 = strlen((char *)local_68);
    iVar11 = *(int *)(param_1 + 0x100);
    if (sVar6 != 0) {
      iVar4 = iVar11;
      ppiVar16 = local_68;
      do {
        ppiVar17 = (int **)((int)ppiVar16 + 1);
        cVar1 = *(char *)ppiVar16;
        if (iVar4 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar11 = 1;
          iVar4 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        else {
          iVar11 = iVar4 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar11;
        param_1[iVar4] = cVar1;
        param_1[0x104] = cVar1;
        iVar4 = iVar11;
        ppiVar16 = ppiVar17;
      } while ((int **)((int)local_68 + sVar6) != ppiVar17);
    }
    if (iVar11 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    iVar11 = *(int *)(param_1 + 0x100);
    *(int *)(param_1 + 0x100) = iVar11 + 1;
    param_1[iVar11] = 0x7d;
    param_1[0x104] = 0x7d;
    iVar11 = param_3[1];
    break;
  case 0x47:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != "#");
    sprintf((char *)local_68,"%d",param_3[2] + 1);
    sVar6 = strlen((char *)local_68);
    iVar11 = *(int *)(param_1 + 0x100);
    if (sVar6 != 0) {
      iVar4 = iVar11;
      ppiVar16 = local_68;
      do {
        ppiVar17 = (int **)((int)ppiVar16 + 1);
        cVar1 = *(char *)ppiVar16;
        if (iVar4 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar11 = 1;
          iVar4 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        else {
          iVar11 = iVar4 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar11;
        param_1[iVar4] = cVar1;
        param_1[0x104] = cVar1;
        iVar4 = iVar11;
        ppiVar16 = ppiVar17;
      } while ((int **)((int)local_68 + sVar6) != ppiVar17);
    }
    if (iVar11 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    iVar11 = *(int *)(param_1 + 0x100);
    *(int *)(param_1 + 0x100) = iVar11 + 1;
    param_1[iVar11] = 0x7d;
    param_1[0x104] = 0x7d;
    iVar11 = param_3[1];
    break;
  case 0x48:
    pcVar18 = "-transaction clone for ";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x49:
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = param_3[1];
    break;
  case 0x4a:
    piVar5 = (int *)FUN_0028e8e4(param_1,param_3[2]);
    iVar11 = 0;
    if (piVar5 == (int *)0x0) {
      FUN_0029457c(param_1,param_2,param_3[2]);
      FUN_0028e414(param_1,&DAT_002d0d74,3);
      iVar11 = param_3[1];
    }
    else {
      do {
        if ((*piVar5 != 0x2f) || (piVar5[2] == 0)) {
          local_84 = param_3[2];
          if (iVar11 != 0) goto LAB_00291024;
          iVar11 = param_3[1];
          goto LAB_00290eb0;
        }
        piVar5 = (int *)piVar5[3];
        iVar11 = iVar11 + 1;
      } while (piVar5 != (int *)0x0);
      local_84 = param_3[2];
LAB_00291024:
      iVar4 = 0;
      do {
        *(int *)(param_1 + 0x120) = iVar4;
        FUN_00290d48(param_1,param_2,local_84);
        if (iVar4 < iVar11 + -1) {
          iVar28 = 2;
          iVar7 = *(int *)(param_1 + 0x100);
          puVar23 = &DAT_002bacb4;
          do {
            uVar2 = *puVar23;
            if (iVar7 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar12 = 1;
              iVar7 = 0;
              *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
            }
            else {
              iVar12 = iVar7 + 1;
            }
            bVar31 = iVar28 != 1;
            *(int *)(param_1 + 0x100) = iVar12;
            iVar28 = 1;
            param_1[iVar7] = uVar2;
            param_1[0x104] = uVar2;
            iVar7 = iVar12;
            puVar23 = puVar23 + 1;
          } while (bVar31);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar11);
      iVar11 = param_3[1];
    }
    break;
  case 0x4b:
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar11 = *(int *)(param_1 + 0x100);
    puVar23 = &DAT_002ede48;
    do {
      puVar19 = puVar23 + 1;
      uVar2 = *puVar23;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = uVar2;
      param_1[0x104] = uVar2;
      iVar11 = iVar4;
      puVar23 = puVar19;
    } while (puVar19 != &UNK_002ede4d);
    FUN_00290d48(param_1,param_2,param_3[3]);
    iVar11 = *(int *)(param_1 + 0x100);
    if (iVar11 == 0xff) {
      param_1[0xff] = 0;
      iVar11 = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar11 + 1;
    param_1[iVar11] = 0x5d;
    param_1[0x104] = 0x5d;
    iVar11 = param_3[1];
    break;
  case 0x4d:
    FUN_00290d48(param_1,param_2,param_3[2]);
    pcVar18 = "";
    iVar11 = *(int *)(param_1 + 0x100);
    do {
      pcVar18 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar11 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar4 = iVar11 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar11] = cVar1;
      param_1[0x104] = cVar1;
      iVar11 = iVar4;
    } while (pcVar18 != " ");
    FUN_00290d48(param_1,param_2,param_3[3]);
    iVar11 = *(int *)(param_1 + 0x100);
    if (iVar11 == 0xff) {
      param_1[0xff] = 0;
      iVar11 = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar11 + 1;
    param_1[iVar11] = 0x5d;
    param_1[0x104] = 0x5d;
    iVar11 = param_3[1];
  }
LAB_00290eb0:
  *(int *)(param_1 + 0x128) = local_74;
  param_3[1] = iVar11 + -1;
  return;
LAB_002931f8:
  iVar4 = FUN_0028e468(*piVar27);
  if (iVar4 == 0) goto LAB_00293204;
  bVar31 = iVar11 == 4;
  iVar11 = iVar11 + 1;
  if (bVar31) goto LAB_0029257a;
  iVar4 = piVar29[-1];
  iVar7 = *piVar29;
  iVar28 = piVar29[1];
  iVar12 = piVar29[2];
  *(int **)(param_1 + 0x114) = piVar29 + 3;
  piVar29[3] = iVar4;
  piVar29[4] = iVar7;
  piVar29[5] = iVar28;
  piVar29[6] = iVar12;
  piVar29[1] = 0;
  *piVar29 = (int)piVar27;
  piVar27 = (int *)piVar27[2];
  piVar29[3] = (int)(piVar29 + -1);
  piVar29[2] = (int)piVar8;
  piVar29 = piVar29 + 4;
  goto LAB_002931f8;
LAB_00293204:
  iVar11 = iVar11 << 4;
  FUN_00290d48(param_1,param_2,param_3[3]);
  if (*piVar5 == 4) {
    *(int **)(param_1 + 0x110) = local_70[0];
  }
  do {
    if (*(int *)((int)local_70 + iVar11) == 0) {
      iVar4 = *(int *)(param_1 + 0x100);
      if (iVar4 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        iVar4 = 0;
      }
      uVar25 = *(undefined4 *)((int)&local_74 + iVar11);
      *(int *)(param_1 + 0x100) = iVar4 + 1;
      param_1[iVar4] = 0x20;
      param_1[0x104] = 0x20;
      FUN_0029394c(param_1,param_2,uVar25);
    }
    iVar11 = iVar11 + -0x10;
  } while (iVar11 != 0);
  *(undefined4 *)(param_1 + 0x114) = uVar26;
LAB_00292580:
  iVar11 = param_3[1];
  goto LAB_00290eb0;
}
