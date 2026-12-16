// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memmove、FUN_00011e34、strlen、malloc、strcpy，使用字符串 "memory - glo"，并访问全局量 DAT_0003f168，根据条件分支处理。
// 名称：FUN_00011f80
// 地址：0x11f80
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_00011f80(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,uint *param_5,
                undefined4 *param_6,uint *param_7,undefined4 *param_8,int *param_9,int param_10)

{
  code *pcVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  ushort **ppuVar5;
  void *__dest;
  int iVar6;
  int iVar7;
  void *__dest_00;
  uint uVar8;
  int *piVar9;
  char cVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  char *pcVar17;
  char *pcVar18;
  uint uVar19;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  bool bVar23;
  int local_94;
  uint local_90;
  int local_88;
  int *local_60;
  char acStack_5c [56];

  local_94 = 0;
  *param_6 = 0;
  if ((param_2 == (undefined4 *)0x0) || (piVar13 = (int *)*param_2, piVar13 == (int *)0x0)) {
    *param_3 = 0;
    return 0;
  }
  iVar14 = 0;
  if (*piVar13 != 0) {
    piVar12 = piVar13;
    do {
      piVar12 = piVar12 + 1;
      local_94 = local_94 + 1;
    } while (*piVar12 != 0);
    bVar23 = local_94 == 1;
    if (local_94 < 2) {
      bVar23 = param_10 == 0;
    }
    if (!bVar23) {
      *param_7 = 0;
      pcVar20 = (char *)*param_4;
      uVar8 = *param_5;
      if ((pcVar20 == (char *)0xffffffff) || (param_10 == 0 && pcVar20 == (char *)0x0)) {
        pcVar18 = (char *)0xffffffff;
        *param_9 = -1;
        local_90 = 0;
        uVar19 = 0xfffffffe;
      }
      else {
        pcVar18 = (char *)*param_8;
        uVar19 = uVar8;
        if (*param_9 == -1) {
          local_90 = 0;
        }
        else {
          local_90 = (&DAT_0003f168)[*param_9 * 7];
        }
      }
      local_60 = piVar13;
      if (uVar8 != 0xfffffff9) {
LAB_00012016:
        piVar13 = local_60;
        pcVar22 = pcVar20;
LAB_0001201c:
        if (DAT_0003f73c == 0) goto LAB_000120e0;
LAB_00012020:
        bVar23 = 0xfffffff9 < uVar19;
        if (uVar19 != 0xfffffffa) {
          bVar23 = 2 < uVar19 + 4;
        }
        if (bVar23 && (uVar19 != 0xfffffffa && uVar19 + 4 != 3)) {
LAB_000121d6:
          pcVar3 = pcVar18;
          if (uVar19 == 0xffffffff) {
            pcVar22 = pcVar22 + 2;
            uVar19 = 0;
            goto LAB_00012098;
          }
          if (uVar19 != 0xfffffffe) goto LAB_00012098;
          goto LAB_000120e6;
        }
        pcVar20 = pcVar22;
        if (-1 < (int)pcVar18) {
          iVar14 = piVar13[(int)pcVar18];
          piVar12 = piVar13 + (int)pcVar18;
          if (iVar14 != 0) {
            uVar8 = (uint)((uVar19 & 0xfffffffd) == 0xfffffffd);
            if ((int)pcVar18 < (int)pcVar22) {
              pcVar3 = pcVar22 + uVar8;
              piVar9 = piVar13 + (int)pcVar3;
              if ((int)pcVar3 <= (int)pcVar18) {
                piVar9 = piVar12;
              }
              pcVar2 = pcVar18;
              while( true ) {
                pcVar2 = pcVar2 + 1;
                if ((int)pcVar18 < (int)pcVar3) {
                  memmove(piVar12,piVar13 + (int)(pcVar18 + 1),((int)pcVar3 - (int)pcVar18) * 4);
                  *piVar9 = iVar14;
                }
                else {
                  *piVar9 = iVar14;
                }
                if (pcVar2 == pcVar22) break;
                iVar14 = *piVar12;
              }
            }
            pcVar18 = pcVar18 + uVar8 + 1;
          }
        }
LAB_0001204a:
        pcVar22 = pcVar20;
        if (uVar19 == 0xfffffffa) goto LAB_000120e6;
        if (1 < uVar19 + 4) goto LAB_000121d6;
        if (uVar19 == 0xfffffffd) {
          pcVar20 = pcVar20 + 1;
        }
        pcVar21 = pcVar20 + 1;
        pcVar2 = (char *)piVar13[(int)pcVar21];
        piVar12 = piVar13 + (int)pcVar21;
        pcVar3 = pcVar18;
        if (-1 < (int)pcVar18) {
          pcVar3 = pcVar2;
        }
        pcVar22 = pcVar21;
        if (pcVar3 == (char *)0x0) {
          local_94 = FUN_00011e34(&local_60,&DAT_000249a4,pcVar18,1);
          pcVar22 = pcVar20 + 2;
          pcVar18 = pcVar18 + 1;
          piVar12 = local_60 + (int)(pcVar21 + 1);
          pcVar2 = (char *)local_60[(int)(pcVar21 + 1)];
          piVar13 = local_60;
        }
        if (pcVar2 != (char *)0x0) {
          if (*pcVar2 == '@') {
            if (pcVar2[1] == '\0') {
              uVar19 = 0xfffffffa;
              goto LAB_0001201c;
            }
          }
          else if (*pcVar2 == '-') goto LAB_00012094;
          sVar4 = strlen(pcVar2);
          pcVar20 = malloc(sVar4 + 1);
          *param_6 = pcVar20;
          if (pcVar20 == (char *)0x0) goto LAB_00012b08;
          uVar19 = 0xfffffffc;
          strcpy(pcVar20,(char *)*piVar12);
          goto LAB_00012236;
        }
LAB_00012094:
        uVar19 = 0;
        pcVar3 = pcVar18;
LAB_00012098:
        iVar14 = local_94;
        pcVar18 = pcVar3;
        if (local_94 < (int)pcVar22) {
          local_94 = iVar14;
          goto LAB_00012236;
        }
        pcVar2 = (char *)piVar13[(int)pcVar22];
        piVar12 = piVar13 + (int)pcVar22;
        if (pcVar2 == (char *)0x0) {
          if ((int)pcVar3 < 0) goto LAB_00012234;
          pcVar2 = (char *)piVar13[(int)pcVar3];
          iVar6 = (int)pcVar3 * 4;
          if (pcVar2 == (char *)0x0) {
            local_90 = 0;
            local_94 = iVar14;
            goto LAB_00012236;
          }
          pcVar18 = pcVar22;
          if (uVar19 == 0xfffffffb) {
            pcVar20 = pcVar3 + 1;
            if (local_94 < (int)pcVar20) goto LAB_000126d0;
            iVar6 = iVar6 + 4;
            pcVar2 = (char *)piVar13[(int)(pcVar3 + 1)];
            if (pcVar2 != (char *)0x0) goto LAB_000121c6;
            local_90 = 0;
            local_94 = iVar14;
            pcVar22 = pcVar20;
            goto LAB_00012236;
          }
          pcVar20 = pcVar3;
          if (local_94 < (int)pcVar3) {
            local_90 = 0;
            local_94 = iVar14;
            pcVar22 = pcVar3;
            goto LAB_00012236;
          }
LAB_000121c6:
          piVar12 = (int *)((int)piVar13 + iVar6);
          if (-1 < (int)pcVar22) goto LAB_000125ce;
        }
        else {
          pcVar20 = pcVar22;
          if ((-1 < (int)pcVar3) && (piVar13[(int)pcVar3] == 0)) {
            pcVar22 = pcVar3;
LAB_000125ce:
            if (uVar19 == 0xfffffffb) {
              pcVar20 = pcVar20 + 1;
            }
            if (local_94 < (int)pcVar20) {
LAB_000126d0:
              local_90 = 0;
              local_94 = iVar14;
              pcVar18 = pcVar22;
              pcVar22 = pcVar20;
              goto LAB_00012236;
            }
            pcVar18 = pcVar22;
            pcVar22 = pcVar20;
            if ((char *)piVar13[(int)pcVar20] == (char *)0x0) {
              local_90 = 0;
              local_94 = iVar14;
            }
            else {
              sVar4 = strlen((char *)piVar13[(int)pcVar20]);
              pcVar3 = malloc(sVar4 + 1);
              *param_6 = pcVar3;
              if (pcVar3 == (char *)0x0) goto LAB_00012b08;
              uVar19 = 0xfffffffb;
              strcpy(pcVar3,(char *)piVar13[(int)pcVar20]);
              local_90 = 0xffff;
              local_94 = iVar14;
            }
            goto LAB_00012236;
          }
        }
        pcVar22 = pcVar20;
        if (*pcVar2 != '-') {
          if (DAT_0003f73c == 0) {
            sVar4 = strlen(pcVar2);
            pcVar20 = malloc(sVar4 + 1);
            *param_6 = pcVar20;
            if (pcVar20 == (char *)0x0) goto LAB_00012b08;
            uVar19 = 0xfffffffb;
            strcpy(pcVar20,pcVar2);
            *param_9 = -1;
            local_90 = 0xffff;
            local_94 = iVar14;
            goto LAB_00012236;
          }
LAB_000120d0:
          bVar23 = (int)pcVar18 < 0;
          pcVar18 = (char *)((uint)pcVar18 & ~((int)pcVar18 >> 0x20));
          if (bVar23) {
            pcVar18 = pcVar20;
          }
          pcVar22 = pcVar20 + 1;
          if (DAT_0003f73c != 0) goto LAB_00012020;
LAB_000120e0:
          pcVar20 = pcVar22;
          if (uVar19 == 0xfffffffb) goto LAB_000120e6;
          goto LAB_0001204a;
        }
        if (pcVar2[1] == '\0') {
LAB_000121f0:
          *param_9 = -1;
          if (DAT_0003f73c != 0) goto LAB_000120d0;
          sVar4 = strlen(pcVar2);
          pcVar20 = malloc(sVar4 + 1);
          *param_6 = pcVar20;
          if (pcVar20 == (char *)0x0) goto LAB_00012b08;
          uVar19 = 0xfffffffb;
          strcpy(pcVar20,pcVar2);
          local_90 = 0xffff;
          local_94 = iVar14;
          goto LAB_00012236;
        }
        if (pcVar2[1] != '-') {
          iVar7 = 0;
          iVar6 = FUN_0001a4fc(pcVar2 + uVar19);
          *param_6 = 0;
          local_90 = uVar19 + iVar6;
          pbVar15 = (byte *)(pcVar2 + local_90);
          if (pcVar2[local_90] == '\0') {
            uVar19 = 0xfffffffe;
            *param_9 = -1;
            local_90 = 0;
            goto LAB_00012016;
          }
          iVar6 = FUN_0001a4fc(pbVar15);
          if (DAT_0003f168 == 0) goto LAB_0001258c;
          piVar12 = &DAT_0003f154;
          local_88 = -1;
          goto LAB_000123b2;
        }
        if (pcVar2[2] == '\0') {
          if (DAT_0003f740 == 0) goto LAB_000121f0;
          if (0 < (int)pcVar18) {
            pcVar22 = pcVar18;
          }
          uVar19 = 0xfffffff9;
          goto LAB_00012162;
        }
        *param_6 = 0;
        if (piVar13 == (int *)0x0) {
          *param_9 = -1;
          local_90 = 0;
          local_94 = iVar14;
          goto LAB_00012236;
        }
        pcVar2 = (char *)*piVar12;
        if (pcVar2 == (char *)0x0) {
          *param_9 = -1;
          local_90 = 0;
          local_94 = iVar14;
          goto LAB_00012236;
        }
        sVar4 = strlen(pcVar2);
        __dest = malloc(sVar4 + 1);
        pcVar3 = "memory - glo";
        if (__dest == (void *)0x0) goto LAB_00012b9c;
        memcpy(__dest,pcVar2,sVar4 + 1);
        cVar10 = *(char *)((int)__dest + 2);
        pcVar3 = (char *)((int)__dest + 2);
        if (cVar10 == '\0' || cVar10 == '=') {
          pcVar2 = pcVar3;
          pcVar21 = pcVar3;
        }
        else {
          pcVar17 = pcVar3;
          do {
            iVar6 = FUN_0001a4fc(pcVar17);
            pcVar21 = pcVar17 + iVar6;
            cVar10 = *pcVar21;
            pcVar2 = pcVar17;
            pcVar17 = pcVar21;
          } while (cVar10 != '\0' && cVar10 != '=');
        }
        pcVar17 = (char *)0x0;
        if (cVar10 != '\0') {
          pcVar17 = pcVar21 + 1;
          *pcVar21 = '\0';
        }
        cVar10 = *pcVar2;
        if (cVar10 == '-') {
          *pcVar2 = '\0';
        }
        iVar6 = DAT_0003f168;
        uVar8 = (uint)(cVar10 == '-');
        *param_7 = uVar8;
        if (iVar6 == 0) {
LAB_00012ae6:
          sprintf(&DAT_0003f788,"long option \'%s\' not supported\n",pcVar3);
          free(__dest);
          goto LAB_00012452;
        }
        local_94 = -1;
        iVar6 = 0;
        piVar12 = &DAT_0003f154;
        do {
          if (param_1 == *piVar12) {
            pcVar2 = (char *)piVar12[2];
            if (pcVar2 == (char *)0x0) goto LAB_000128a2;
            iVar7 = strcmp(pcVar2,pcVar3);
            if (iVar7 != 0) {
              sVar4 = strlen(pcVar3);
              iVar7 = strncmp(pcVar2,pcVar3,sVar4);
              if ((iVar7 == 0) && (bVar23 = local_94 != -1, local_94 = iVar6, bVar23)) {
                sprintf(&DAT_0003f788,"long option \'%s\' ambiguous\n",pcVar3);
                free(__dest);
                goto LAB_00012452;
              }
              goto LAB_000128a2;
            }
            local_94 = iVar6;
            goto LAB_00012a44;
          }
LAB_000128a2:
          piVar9 = piVar12 + 0xc;
          piVar12 = piVar12 + 7;
          iVar6 = iVar6 + 1;
        } while (*piVar9 != 0);
        if (local_94 == -1) goto LAB_00012ae6;
LAB_00012a44:
        if ((uVar8 != 0) && ((&DAT_0003f164)[local_94 * 7] == 0)) {
          pcVar20 = (char *)(&DAT_0003f16c)[local_94 * 7];
          if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
            sprintf(acStack_5c,"\'%s\'",(&DAT_0003f15c)[local_94 * 7]);
          }
          else {
            sprintf(acStack_5c,"\'%s\' (%s)",(char *)(&DAT_0003f15c)[local_94 * 7],pcVar20);
          }
          sprintf(&DAT_0003f788,"option %s not negatable\n",acStack_5c);
          free(__dest);
          goto LAB_00012452;
        }
        iVar6 = (&DAT_0003f160)[local_94 * 7];
        if (iVar6 == 2) {
          if (pcVar17 == (char *)0x0) goto LAB_00012c56;
LAB_00012a7e:
          sVar4 = strlen(pcVar17);
          __dest_00 = malloc(sVar4 + 1);
          *param_6 = __dest_00;
          if (__dest_00 == (void *)0x0) {
LAB_00012c00:
            free(__dest);
            pcVar3 = "memory - glo";
            goto LAB_00012b9c;
          }
          memcpy(__dest_00,pcVar17,sVar4 + 1);
          uVar19 = 0xfffffffe;
        }
        else {
          bVar23 = iVar6 != 0;
          if (iVar6 != 1) {
            bVar23 = 1 < iVar6 - 3U;
          }
          if (bVar23 && (iVar6 != 1 && iVar6 - 3U != 2)) {
            if ((pcVar17 != (char *)0x0) && (iVar6 == 0)) {
              pcVar20 = (char *)(&DAT_0003f16c)[local_94 * 7];
              if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
                sprintf(acStack_5c,"\'%s\'",(&DAT_0003f15c)[local_94 * 7]);
              }
              else {
                sprintf(acStack_5c,"\'%s\' (%s)",(char *)(&DAT_0003f15c)[local_94 * 7],pcVar20);
              }
              sprintf(&DAT_0003f788,"option %s does not allow a value\n",acStack_5c);
              free(__dest);
              goto LAB_00012452;
            }
LAB_00012c56:
            uVar19 = 0xfffffffe;
          }
          else {
            if (pcVar17 != (char *)0x0) goto LAB_00012a7e;
            if ((char *)piVar13[(int)(pcVar20 + 1)] == (char *)0x0) {
              pcVar20 = (char *)(&DAT_0003f16c)[local_94 * 7];
              if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
                sprintf(acStack_5c,"\'%s\'",(&DAT_0003f15c)[local_94 * 7]);
              }
              else {
                sprintf(acStack_5c,"\'%s\' (%s)",(char *)(&DAT_0003f15c)[local_94 * 7],pcVar20);
              }
              sprintf(&DAT_0003f788,"option %s requires a value\n",acStack_5c);
              free(__dest);
              goto LAB_00012452;
            }
            sVar4 = strlen((char *)piVar13[(int)(pcVar20 + 1)]);
            pcVar3 = malloc(sVar4 + 1);
            *param_6 = pcVar3;
            if (pcVar3 == (char *)0x0) goto LAB_00012c00;
            strcpy(pcVar3,(char *)piVar13[(int)(pcVar20 + 1)]);
            if (iVar6 == 3) {
              uVar19 = 0xfffffffd;
            }
            else {
              uVar19 = 0xffffffff;
            }
          }
        }
        free(__dest);
        *param_9 = local_94;
        local_90 = (&DAT_0003f168)[local_94 * 7];
        if (local_90 == 0xfffd) {
          return 0xfffd;
        }
        if (local_90 == 0xfffe) {
          return 0xfffe;
        }
        goto LAB_00012ace;
      }
      pcVar22 = pcVar20 + 1;
LAB_00012162:
      if (local_94 < (int)pcVar22) {
        local_90 = 0;
      }
      else {
        pcVar20 = (char *)piVar13[(int)pcVar22];
        pcVar3 = pcVar18;
        if (pcVar20 == (char *)0x0) {
LAB_00012234:
          local_90 = 0;
          pcVar18 = pcVar3;
        }
        else {
          sVar4 = strlen(pcVar20);
          pcVar3 = malloc(sVar4 + 1);
          *param_6 = pcVar3;
          if (pcVar3 == (char *)0x0) {
LAB_00012b08:
            DAT_000c18b0._0_1_ = 'm';
            DAT_000c18b0._1_1_ = 'e';
            DAT_000c18b0._2_1_ = 'm';
            DAT_000c18b0._3_1_ = 'o';
            DAT_000c18b4._0_1_ = 'r';
            DAT_000c18b4._1_1_ = 'y';
            DAT_000c18b4._2_1_ = ' ';
            DAT_000c18b4._3_1_ = '-';
            DAT_000c18b8._0_1_ = ' ';
            DAT_000c18b8._1_1_ = 'g';
            DAT_000c18b8._2_1_ = 'o';
            DAT_000c18b8._3_1_ = '\0';
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0xb,0x401);
            return 0xfffd;
          }
          local_90 = 0xffff;
          strcpy(pcVar3,pcVar20);
          *param_9 = -1;
        }
      }
      goto LAB_00012236;
    }
    iVar14 = 1;
  }
  *param_3 = iVar14;
  return 0;
LAB_000120e6:
  pcVar22 = pcVar22 + 1;
  goto LAB_00012094;
LAB_00012ace:
  piVar13 = local_60;
  local_94 = iVar14;
LAB_00012236:
  *param_2 = piVar13;
  *param_3 = local_94;
  *param_8 = pcVar18;
  *param_4 = pcVar22;
  *param_5 = uVar19;
  return local_90;
LAB_000123b2:
  do {
    pbVar16 = pbVar15;
    if (param_1 == *piVar12) {
      pbVar11 = (byte *)piVar12[1];
      if ((pbVar11 != (byte *)0x0) && (*pbVar11 == *pbVar15)) {
        if (iVar6 == 1 && pbVar11[1] == 0) {
          local_88 = iVar7;
        }
        else if (pbVar15[1] == pbVar11[1]) {
          if (iVar6 == 1) {
            local_90 = local_90 + 1;
            pbVar16 = (byte *)(pcVar2 + local_90);
            local_88 = iVar7;
          }
          else {
            local_88 = iVar7;
          }
          goto LAB_000123fe;
        }
      }
    }
    piVar9 = piVar12 + 0xc;
    piVar12 = piVar12 + 7;
    iVar7 = iVar7 + 1;
  } while (*piVar9 != 0);
  if (local_88 == -1) {
LAB_0001258c:
    pcVar20 = (char *)(uint)*pbVar15;
    pcVar18 = "short option \'%c\' not supported\n";
LAB_0001244a:
    sprintf(&DAT_0003f788,pcVar18,pcVar20);
LAB_00012452:
    pcVar1 = DAT_000d2aec;
    if (param_10 < 1) {
      iVar14 = 0xfffd;
    }
    else {
      iVar14 = 0xfffe;
    }
    iVar6 = sprintf((char *)&DAT_000c18b0,&DAT_0003f788);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar6,0x401);
    return iVar14;
  }
LAB_000123fe:
  iVar6 = FUN_0001a4fc(pbVar15);
  if (pbVar16[iVar6] == 0x2d) {
    if ((&DAT_0003f164)[local_88 * 7] == 0) {
      if ((&DAT_0003f160)[local_88 * 7] == 0) {
        pcVar18 = (char *)(&DAT_0003f16c)[local_88 * 7];
        pcVar20 = acStack_5c;
        if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
          sprintf(pcVar20,"\'%s\'",(&DAT_0003f158)[local_88 * 7]);
        }
        else {
          sprintf(pcVar20,"\'%s\' (%s)",(char *)(&DAT_0003f158)[local_88 * 7],pcVar18);
        }
        pcVar18 = "option %s not negatable\n";
        goto LAB_0001244a;
      }
    }
    else {
      local_90 = local_90 + iVar6;
      pbVar16 = (byte *)(pcVar2 + local_90);
      *param_7 = 1;
    }
  }
  iVar6 = FUN_0001a4fc(pbVar16);
  uVar8 = (&DAT_0003f160)[local_88 * 7];
  if (uVar8 == 4) {
    uVar19 = local_90 + iVar6;
    if (pcVar2[uVar19] == '\0') {
      pcVar18 = (char *)(&DAT_0003f16c)[local_88 * 7];
      pcVar20 = acStack_5c;
      if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
        sprintf(pcVar20,"\'%s\'",(&DAT_0003f158)[local_88 * 7]);
      }
      else {
        sprintf(pcVar20,"\'%s\' (%s)",(char *)(&DAT_0003f158)[local_88 * 7],pcVar18);
      }
      pcVar18 = "option %s requires one character value\n";
    }
    else {
      iVar7 = FUN_0001a4fc(pcVar2 + iVar6 + local_90);
      if (iVar7 < 2) {
        pcVar20 = malloc(2);
        *param_6 = pcVar20;
        if (pcVar20 == (char *)0x0) goto LAB_00012b8c;
        cVar10 = pcVar2[iVar6 + local_90];
        pcVar20[1] = '\0';
        *pcVar20 = cVar10;
        goto LAB_0001268e;
      }
      pcVar18 = (char *)(&DAT_0003f16c)[local_88 * 7];
      pcVar20 = acStack_5c;
      if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
        sprintf(pcVar20,"\'%s\'",(&DAT_0003f158)[local_88 * 7]);
      }
      else {
        sprintf(pcVar20,"\'%s\' (%s)",(char *)(&DAT_0003f158)[local_88 * 7],pcVar18);
      }
      pcVar18 = "option %s does not support multibyte values\n";
    }
    goto LAB_0001244a;
  }
  if (uVar8 == 5) {
    pbVar15 = (byte *)(pcVar2 + iVar6 + local_90);
    uVar8 = (uint)(byte)pcVar2[iVar6 + local_90];
    if ((uVar8 - 0x2b & 0xfd) == 0) {
      uVar8 = (uint)pbVar15[1];
      pbVar16 = pbVar15 + 1;
    }
    else {
      pbVar16 = pbVar15;
    }
    ppuVar5 = __ctype_b_loc();
    if ((int)((uint)(*ppuVar5)[uVar8] << 0x14) < 0) {
      pbVar11 = pbVar16;
      do {
        iVar6 = FUN_0001a4fc(pbVar11);
        pbVar11 = pbVar11 + iVar6;
      } while (((*ppuVar5)[*pbVar11] & 0x800) != 0);
      if (pbVar11 != pbVar16) {
        sVar4 = (int)pbVar11 - (int)pbVar15;
        pcVar20 = malloc(sVar4 + 1);
        *param_6 = pcVar20;
        if (pcVar20 == (char *)0x0) goto LAB_00012b8c;
        strncpy(pcVar20,(char *)pbVar15,sVar4);
        pcVar20[sVar4] = '\0';
        uVar19 = local_90 + sVar4;
        FUN_0001a4fc(pbVar11);
        goto LAB_0001268e;
      }
    }
    pcVar20 = acStack_5c;
    pcVar18 = (char *)(&DAT_0003f16c)[local_88 * 7];
    if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
      sprintf(pcVar20,"\'%s\'",(&DAT_0003f158)[local_88 * 7]);
    }
    else {
      sprintf(pcVar20,"\'%s\' (%s)",(char *)(&DAT_0003f158)[local_88 * 7],pcVar18);
    }
    pcVar18 = "option %s requires number value\n";
    goto LAB_0001244a;
  }
  uVar19 = local_90;
  if (uVar8 == 2) {
    if (pbVar16[iVar6] == 0) {
      pcVar3 = (char *)piVar13[(int)(pcVar20 + 1)];
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '-')) {
        sVar4 = strlen(pcVar3);
        pcVar3 = malloc(sVar4 + 1);
        *param_6 = pcVar3;
        if (pcVar3 != (char *)0x0) {
          strcpy(pcVar3,(char *)piVar13[(int)(pcVar20 + 1)]);
          local_90 = (&DAT_0003f168)[local_88 * 7];
          *param_9 = local_88;
joined_r0x00012998:
          if (local_90 == 0xfffd) {
            return 0xfffd;
          }
          if (local_90 == 0xfffe) {
            return 0xfffe;
          }
          uVar19 = 0xffffffff;
          piVar13 = local_60;
          local_94 = iVar14;
          goto LAB_00012236;
        }
        goto LAB_00012b8c;
      }
      goto LAB_0001268e;
    }
    if ((pbVar16[iVar6] == 0x3d) && (iVar6 = iVar6 + 1, pbVar16[iVar6] == 0)) {
      local_90 = (&DAT_0003f168)[local_88 * 7];
      *param_9 = local_88;
      if (local_90 == 0xfffd) {
        return 0xfffd;
      }
      goto LAB_00012518;
    }
  }
  else {
    if ((uVar8 & 0xfffffffd) != 1) {
LAB_0001268e:
      *param_9 = local_88;
      local_90 = (&DAT_0003f168)[local_88 * 7];
      if (local_90 == 0xfffd) {
        return 0xfffd;
      }
      if (local_90 == 0xfffe) {
        return 0xfffe;
      }
      if (uVar19 != 0) goto LAB_00012ace;
      uVar19 = 0xfffffffe;
      piVar13 = local_60;
      goto LAB_0001201c;
    }
    if (pbVar16[iVar6] == 0) {
      if ((char *)piVar13[(int)(pcVar20 + 1)] == (char *)0x0) {
        pcVar18 = (char *)(&DAT_0003f16c)[local_88 * 7];
        pcVar20 = acStack_5c;
        if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
          sprintf(pcVar20,"\'%s\'",(&DAT_0003f158)[local_88 * 7]);
        }
        else {
          sprintf(pcVar20,"\'%s\' (%s)",(char *)(&DAT_0003f158)[local_88 * 7],pcVar18);
        }
        pcVar18 = "option %s requires a value\n";
        goto LAB_0001244a;
      }
      sVar4 = strlen((char *)piVar13[(int)(pcVar20 + 1)]);
      pcVar3 = malloc(sVar4 + 1);
      *param_6 = pcVar3;
      if (pcVar3 != (char *)0x0) {
        strcpy(pcVar3,(char *)piVar13[(int)(pcVar20 + 1)]);
        if (uVar8 == 3) {
          local_90 = (&DAT_0003f168)[local_88 * 7];
          *param_9 = local_88;
          if (local_90 == 0xfffd) {
            return 0xfffd;
          }
          if (local_90 == 0xfffe) {
            return 0xfffe;
          }
          uVar19 = 0xfffffffd;
          piVar13 = local_60;
          local_94 = iVar14;
          goto LAB_00012236;
        }
        local_90 = (&DAT_0003f168)[local_88 * 7];
        *param_9 = local_88;
        goto joined_r0x00012998;
      }
      goto LAB_00012b8c;
    }
    if (pbVar16[iVar6] == 0x3d) {
      iVar6 = iVar6 + 1;
    }
  }
  sVar4 = strlen(pcVar2 + iVar6 + local_90);
  pcVar20 = malloc(sVar4 + 1);
  *param_6 = pcVar20;
  if (pcVar20 != (char *)0x0) {
    strcpy(pcVar20,pcVar2 + iVar6 + local_90);
    *param_9 = local_88;
    local_90 = (&DAT_0003f168)[local_88 * 7];
    if (local_90 == 0xfffd) {
      return 0xfffd;
    }
LAB_00012518:
    if (local_90 == 0xfffe) {
      return 0xfffe;
    }
    uVar19 = 0xfffffffe;
    piVar13 = local_60;
    local_94 = iVar14;
    goto LAB_00012236;
  }
LAB_00012b8c:
  pcVar3 = "memory - gso";
LAB_00012b9c:
  DAT_000c18b0 = *(undefined4 *)pcVar3;
  DAT_000c18b4 = *(undefined4 *)(pcVar3 + 4);
  DAT_000c18b8 = *(undefined4 *)(pcVar3 + 8);
  DAT_000c18bc._0_1_ = (undefined1)*(undefined4 *)(pcVar3 + 0xc);
  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0xc,0x401);
  return 0xfffd;
}
