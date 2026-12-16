// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00013f28、FUN_000235a0、calloc、FUN_00018c68、sprintf，使用字符串 "error: expected central file header signatur…"，并访问全局量 DAT_000d18b0，按多分支选择处理路径。
// 名称：FUN_000162bc
// 地址：0x162bc
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_000162bc(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 uVar6;
  char *param7;
  char *param9;
  undefined4 *puVar7;
  uint uVar8;
  char *param2;
  undefined1 uVar9;
  char cVar10;
  char *pcVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 *puVar15;
  undefined4 *puVar14;
  ulong uVar16;
  uint uVar17;
  code *pcVar18;
  void *pvVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  char *pcVar23;
  undefined4 *puVar24;
  size_t sVar25;
  char *param8;
  char *param10;
  uint local_94;
  ulong local_90;
  uint local_8c;
  uint local_84;
  int local_80;
  ulong local_7c;
  uint local_78;
  void *local_74;
  int local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  int local_64;
  void *local_60;
  char *local_5c;
  uint local_58;
  ulong local_54;
  char *local_50;
  size_t local_48;
  uint local_44;
  undefined4 *local_40;
  undefined4 *local_34 [2];

  if ((DAT_000d18b0 == 0) && (DAT_000d18b0 = FUN_00013f28(), DAT_000d18b0 == 0)) {
    return 4;
  }
  if ((DAT_000417e0 != 0) && (DAT_0004187c != 0)) {
    DAT_00041878 = (uint)(DAT_00041800 == 0);
    iVar22 = FUN_000235a0(DAT_000417e0,0);
    if (0x200 < iVar22) {
      if (iVar22 == 0xa00) {
        return 4;
      }
      return 2;
    }
  }
  DAT_00041880 = 1;
  DAT_000c18ac = &DAT_000418ac;
  DAT_000d19c4 = 0;
  if ((_DAT_00041868 == 0) || (local_60 = calloc(_DAT_00041868 << 2,1), local_60 == (void *)0x0)) {
    local_60 = (void *)0x0;
    if (DAT_0004186c != 0) goto LAB_00017e3c;
LAB_00016318:
    local_74 = (void *)0x0;
  }
  else {
    if (DAT_0004186c == 0) goto LAB_00016318;
LAB_00017e3c:
    local_74 = calloc(DAT_0004186c << 2,1);
    if (local_74 == (void *)0x0) goto LAB_00016318;
  }
  local_90 = 0;
  local_40 = (undefined4 *)0x0;
  local_48 = 0;
  local_80 = 0;
  local_54 = 0;
  local_7c = 0;
  local_8c = 0;
  local_84 = 0;
  local_44 = 0;
  local_70 = 0;
  local_5c = "";
  do {
    iVar22 = 0;
    do {
      DAT_000c18ac = &DAT_000418ac + iVar22 * 8;
      iVar3 = FUN_00018c68(&DAT_0004189c,4);
      pcVar18 = DAT_000d2aec;
      if (iVar3 == 0) {
        local_84 = 0x33;
LAB_00016438:
        local_64 = DAT_000d18e4;
        local_68 = DAT_000d18bc;
        local_6c = DAT_000d18c0;
        if (iVar22 == 0) {
          local_94 = local_84;
          local_78 = 1;
          goto LAB_000167a2;
        }
LAB_00016450:
        local_78 = 1;
        local_6c = DAT_000d18c0;
        local_68 = DAT_000d18bc;
        local_64 = DAT_000d18e4;
        goto LAB_00016454;
      }
      if ((((DAT_0004189c != DAT_0003f764) || (DAT_0004189d != DAT_0003f765)) ||
          (DAT_0004189e != DAT_0003f766)) || (DAT_0004189f != DAT_0003f767)) {
        if (DAT_000d1950 == 0) {
          if ((local_8c & 0xffff) != DAT_000d1948) goto LAB_000163e6;
          pcVar11 = &DAT_0003f75c;
        }
        else {
          if (DAT_000d1948 != local_8c) {
LAB_000163e6:
            iVar3 = sprintf((char *)&DAT_000c18b0,
                            "error:  expected central file header signature not found (file #%lu).\n"
                            ,iVar22 + local_70 * 0x4000 + 1);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
            pcVar18 = DAT_000d2aec;
            iVar3 = sprintf((char *)&DAT_000c18b0,
                            "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                           );
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
            local_84 = 3;
            goto LAB_00016438;
          }
          pcVar11 = &DAT_0003f758;
        }
        if ((((DAT_0004189c == *pcVar11) && (DAT_0004189d == pcVar11[1])) &&
            ((DAT_0004189e == pcVar11[2] && (DAT_0004189f == pcVar11[3])))) || (DAT_000d1954 != 0))
        {
          local_44 = 0;
        }
        else if (((DAT_0004189c == DAT_0003f75c) && (DAT_0004189d == DAT_0003f75d)) &&
                ((DAT_0004189e == DAT_0003f75e && (DAT_0004189f == DAT_0003f75f)))) {
          local_44 = 0;
        }
        else {
          local_44 = 1;
        }
LAB_00017430:
        local_64 = DAT_000d18e4;
        local_68 = DAT_000d18bc;
        local_6c = DAT_000d18c0;
        if (iVar22 != 0) goto LAB_00016450;
        local_94 = local_84;
        local_78 = 1;
        uVar16 = local_90;
        goto LAB_0001679e;
      }
      local_78 = FUN_0001e430();
      if (local_78 != 0) {
        local_84 = local_78;
        goto LAB_00016438;
      }
      uVar8 = FUN_00019ce4(DAT_000d1934,2);
      pcVar18 = DAT_000d2aec;
      if (uVar8 != 0) {
        if ((int)local_84 < (int)uVar8) {
          local_84 = uVar8;
        }
        if (1 < (int)uVar8) {
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar3 = sprintf((char *)&DAT_000c18b0,"%s:  bad filename length (%s)\n",pcVar11,"central")
          ;
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
          goto LAB_00017430;
        }
      }
      uVar8 = FUN_00019ce4(DAT_000d1936,3);
      pcVar18 = DAT_000d2aec;
      if (uVar8 != 0) {
        if ((int)local_84 < (int)uVar8) {
          local_84 = uVar8;
        }
        if (1 < (int)uVar8) {
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar3 = sprintf((char *)&DAT_000c18b0,"%s:  bad extra field length (%s)\n",pcVar11,
                          "central");
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
          goto LAB_00017430;
        }
      }
      uVar8 = FUN_00019ce4(DAT_000d1938,0);
      pcVar18 = DAT_000d2aec;
      if (uVar8 != 0) {
        if ((int)local_84 < (int)uVar8) {
          local_84 = uVar8;
        }
        if (1 < (int)uVar8) {
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar3 = sprintf((char *)&DAT_000c18b0,"%s:  bad file comment length\n",pcVar11);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x421);
          goto LAB_00017430;
        }
      }
      if (DAT_00041870 == 0) {
        if (_DAT_00041868 == 0) {
LAB_00016dce:
          uVar8 = 0;
          if (DAT_0004186c != 0) {
            do {
              iVar20 = uVar8 * 4;
              iVar3 = uVar8 * 4;
              uVar8 = uVar8 + 1;
              iVar3 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041898 + iVar3),DAT_000417f8)
              ;
              if (iVar3 != 0) {
                if (local_74 != (void *)0x0) {
                  *(undefined4 *)((int)local_74 + iVar20) = 1;
                }
                goto LAB_00016e04;
              }
            } while (uVar8 < DAT_0004186c);
          }
          goto LAB_00016e2e;
        }
        uVar8 = 0;
        do {
          iVar20 = uVar8 * 4;
          iVar3 = uVar8 * 4;
          uVar8 = uVar8 + 1;
          iVar3 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041894 + iVar3),DAT_000417f8);
          if (iVar3 != 0) {
            if (local_60 != (void *)0x0) {
              *(undefined4 *)((int)local_60 + iVar20) = 1;
            }
            goto LAB_00016dce;
          }
        } while (uVar8 < _DAT_00041868);
      }
      else {
LAB_00016e2e:
        iVar3 = FUN_00015ce0();
        if (iVar3 == 0) {
          local_7c = local_7c + 1;
        }
        else {
          iVar22 = iVar22 + 1;
        }
      }
LAB_00016e04:
      local_8c = local_8c + 1;
    } while (iVar22 != 0x4000);
    local_64 = DAT_000d18e4;
    local_68 = DAT_000d18bc;
    local_6c = DAT_000d18c0;
LAB_00016454:
    uVar16 = iVar22 + local_90;
    piVar21 = &DAT_000417e0;
    local_94 = local_84;
    DAT_000d18bc = local_68;
    DAT_000d18c0 = local_6c;
    DAT_000d18e4 = local_64;
    do {
      puVar7 = local_40;
      pcVar18 = DAT_000d2aec;
      DAT_000c18ac = (uint *)(piVar21 + 0x33);
      local_90 = local_90 + 1;
      uVar8 = piVar21[0x33] + DAT_000d18e8;
      if ((int)uVar8 < 0) {
        iVar22 = sprintf((char *)&DAT_000c18b0,
                         "error [%s]:  attempt to seek before beginning of zipfile\n%s",DAT_000d18d8
                         ,
                         "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                        );
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
        if ((local_90 != 1) || (DAT_000d18e8 == 0)) {
          local_94 = 3;
          goto switchD_000175d8_caseD_6e;
        }
        DAT_000c18b0._0_1_ = ' ';
        DAT_000c18b0._1_1_ = ' ';
        DAT_000c18b0._2_1_ = '(';
        DAT_000c18b0._3_1_ = 'a';
        DAT_000c18b4._0_1_ = 't';
        DAT_000c18b4._1_1_ = 't';
        DAT_000c18b4._2_1_ = 'e';
        DAT_000c18b4._3_1_ = 'm';
        DAT_000c18b8._0_1_ = 'p';
        DAT_000c18b8._1_1_ = 't';
        DAT_000c18b8._2_1_ = 'i';
        DAT_000c18b8._3_1_ = 'n';
        DAT_000c18bc._0_1_ = 'g';
        DAT_000c18bc._1_1_ = ' ';
        DAT_000c18bc._2_1_ = 't';
        DAT_000c18bc._3_1_ = 'o';
        DAT_000c18c0._0_1_ = ' ';
        DAT_000c18c0._1_1_ = 'r';
        DAT_000c18c0._2_1_ = 'e';
        DAT_000c18c0._3_1_ = '-';
        DAT_000c18c4._0_1_ = 'c';
        DAT_000c18c4._1_1_ = 'o';
        DAT_000c18c4._2_1_ = 'm';
        DAT_000c18c4._3_1_ = 'p';
        DAT_000c18c8._0_1_ = 'e';
        DAT_000c18c8._1_1_ = 'n';
        DAT_000c18c8._2_1_ = 's';
        DAT_000c18c8._3_1_ = 'a';
        DAT_000c18cc._0_1_ = 't';
        DAT_000c18cc._1_1_ = 'e';
        DAT_000c18cc._2_1_ = ')';
        DAT_000c18cc._3_1_ = '\n';
        DAT_000c18d0 = DAT_000c18d0 & 0xffffff00;
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x20,0x401);
        pcVar18 = DAT_000d2aec;
        uVar8 = *DAT_000c18ac;
        local_80 = DAT_000d18e8;
        uVar17 = uVar8 & 0x1fff;
        DAT_000d18e8 = 0;
        if (-1 < (int)-uVar8) {
          uVar17 = -(uVar8 * -0x80000 >> 0x13);
        }
        iVar22 = uVar8 - uVar17;
        if (-1 < (int)uVar8) {
          local_94 = 2;
          goto LAB_0001648e;
        }
        iVar22 = sprintf((char *)&DAT_000c18b0,
                         "error [%s]:  attempt to seek before beginning of zipfile\n%s",DAT_000d18d8
                         ,
                         "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                        );
LAB_00016cca:
        local_94 = 3;
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
        goto switchD_000175d8_caseD_6e;
      }
      uVar17 = uVar8 & 0x1fff;
      iVar22 = uVar8 - uVar17;
LAB_0001648e:
      if (DAT_000d18e4 == iVar22) {
        DAT_000d18c0 = DAT_000d18c0 + (int)(DAT_000d18bc + (-uVar17 - (int)DAT_000d18b8));
        DAT_000d18bc = (undefined1 *)((int)DAT_000d18b8 + uVar17);
        iVar22 = FUN_00018c68(&DAT_0004189c,4);
        if (iVar22 != 0) goto LAB_000164e2;
LAB_00016bee:
        pcVar11 = "EOF";
LAB_00016c08:
        pcVar18 = DAT_000d2aec;
        iVar22 = sprintf((char *)&DAT_000c18b0,"file #%lu:  bad zipfile offset (%s):  %ld\n",
                         local_90,pcVar11,uVar8);
        goto LAB_00016cca;
      }
      DAT_000d18e4 = lseek(DAT_000d18dc,iVar22,0);
      DAT_000d18c0 = (undefined1 *)read(DAT_000d18dc,DAT_000d18b8,0x2000);
      pcVar18 = DAT_000d2aec;
      if ((int)DAT_000d18c0 < 1) {
        local_94 = 3;
        iVar22 = sprintf((char *)&DAT_000c18b0,"file #%lu:  bad zipfile offset (%s):  %ld\n",
                         local_90,"lseek",iVar22);
LAB_00016f98:
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
        goto switchD_000175d8_caseD_6e;
      }
      DAT_000d18c0 = DAT_000d18c0 + -uVar17;
      DAT_000d18bc = (undefined1 *)(uVar17 + (int)DAT_000d18b8);
      iVar22 = FUN_00018c68(&DAT_0004189c,4);
      if (iVar22 == 0) goto LAB_00016bee;
LAB_000164e2:
      iVar22 = strncmp(&DAT_0004189c,&DAT_0003f760,4);
      pcVar18 = DAT_000d2aec;
      if (iVar22 != 0) {
        iVar22 = sprintf((char *)&DAT_000c18b0,"file #%lu:  bad zipfile offset (%s):  %ld\n",
                         local_90,"local header sig",uVar8);
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
        if (local_90 == 1) {
          if (DAT_000d18e8 == 0) goto LAB_00016536;
LAB_0001653e:
          DAT_000c18b0._0_1_ = ' ';
          DAT_000c18b0._1_1_ = ' ';
          DAT_000c18b0._2_1_ = '(';
          DAT_000c18b0._3_1_ = 'a';
          DAT_000c18b4._0_1_ = 't';
          DAT_000c18b4._1_1_ = 't';
          DAT_000c18b4._2_1_ = 'e';
          DAT_000c18b4._3_1_ = 'm';
          DAT_000c18b8._0_1_ = 'p';
          DAT_000c18b8._1_1_ = 't';
          DAT_000c18b8._2_1_ = 'i';
          DAT_000c18b8._3_1_ = 'n';
          DAT_000c18bc._0_1_ = 'g';
          DAT_000c18bc._1_1_ = ' ';
          DAT_000c18bc._2_1_ = 't';
          DAT_000c18bc._3_1_ = 'o';
          DAT_000c18c0._0_1_ = ' ';
          DAT_000c18c0._1_1_ = 'r';
          DAT_000c18c0._2_1_ = 'e';
          DAT_000c18c0._3_1_ = '-';
          DAT_000c18c4._0_1_ = 'c';
          DAT_000c18c4._1_1_ = 'o';
          DAT_000c18c4._2_1_ = 'm';
          DAT_000c18c4._3_1_ = 'p';
          DAT_000c18c8._0_1_ = 'e';
          DAT_000c18c8._1_1_ = 'n';
          DAT_000c18c8._2_1_ = 's';
          DAT_000c18c8._3_1_ = 'a';
          DAT_000c18cc._0_1_ = 't';
          DAT_000c18cc._1_1_ = 'e';
          DAT_000c18cc._2_1_ = ')';
          DAT_000c18cc._3_1_ = '\n';
          DAT_000c18d0 = DAT_000c18d0 & 0xffffff00;
          (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x20,0x401);
          if (DAT_000d18e8 == 0) {
            iVar22 = local_80;
          }
          else {
            local_80 = 0;
            iVar22 = DAT_000d18e8;
          }
          DAT_000d18e8 = local_80;
          local_94 = FUN_00018e4c(*DAT_000c18ac);
          local_80 = iVar22;
          if (local_94 == 0) {
            iVar22 = FUN_00018c68(&DAT_0004189c,4);
            if (iVar22 != 0) {
              iVar22 = strncmp(&DAT_0004189c,&DAT_0003f760,4);
              if (iVar22 != 0) {
                pcVar11 = "local header sig";
                goto LAB_00016c08;
              }
              local_94 = 2;
              goto LAB_000165ba;
            }
          }
          else if (local_94 == 3) goto switchD_000175d8_caseD_6e;
          pcVar11 = "EOF";
          goto LAB_00016c08;
        }
        if (DAT_000d18e8 == 0) {
LAB_00016536:
          if (local_80 != 0) goto LAB_0001653e;
        }
        local_94 = 2;
        goto switchD_000175d8_caseD_6e;
      }
LAB_000165ba:
      uVar8 = FUN_0001e5f4();
      pcVar18 = DAT_000d2aec;
      if (uVar8 != 0) {
        iVar22 = sprintf((char *)&DAT_000c18b0,"file #%lu:  bad local header\n",local_90);
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x421);
        local_94 = uVar8;
        goto switchD_000175d8_caseD_6e;
      }
      uVar8 = FUN_00019ce4(DAT_000d190a,6);
      pcVar18 = DAT_000d2aec;
      if (uVar8 != 0) {
        if ((int)local_94 < (int)uVar8) {
          local_94 = uVar8;
        }
        if ((int)uVar8 < 2) goto LAB_000165e0;
        uVar6 = FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
        pcVar11 = "%s:  bad filename length (%s)\n";
LAB_00017048:
        iVar22 = sprintf((char *)&DAT_000c18b0,pcVar11,uVar6,"local");
        goto LAB_00016f98;
      }
LAB_000165e0:
      if (DAT_000d18ec != (void *)0x0) {
        free(DAT_000d18ec);
        DAT_000d18ec = (void *)0x0;
      }
      uVar8 = FUN_00019ce4(DAT_000d190c,3);
      pcVar18 = DAT_000d2aec;
      if (uVar8 != 0) {
        if ((int)local_94 < (int)uVar8) {
          local_94 = uVar8;
        }
        if (1 < (int)uVar8) {
          uVar6 = FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          pcVar11 = "%s:  bad extra field length (%s)\n";
          goto LAB_00017048;
        }
      }
      pcVar11 = (char *)DAT_000c18ac[7];
      puVar12 = DAT_000c18ac;
      if (pcVar11 != (char *)0x0) {
        iVar22 = strcmp(pcVar11,&DAT_000d1a04);
        pcVar18 = DAT_000d2aec;
        if (iVar22 != 0) {
          if ((int)local_94 < 1) {
            local_94 = 1;
          }
          pcVar11 = (char *)FUN_00015b94(pcVar11,&DAT_000cd8b0);
          pcVar23 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar22 = sprintf((char *)&DAT_000c18b0,
                           "%s:  mismatching \"local\" filename (%s),\n         continuing with \"central\" filename version\n"
                           ,pcVar11,pcVar23);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
          puVar12 = DAT_000c18ac;
          strcpy(&DAT_000d1a04,(char *)DAT_000c18ac[7]);
          pcVar11 = (char *)puVar12[7];
        }
        free(pcVar11);
        puVar12 = DAT_000c18ac;
        DAT_000c18ac[7] = 0;
      }
      pcVar18 = DAT_000d2aec;
      if (DAT_000d1908 == 0) {
        bVar2 = (byte)puVar12[6];
        uVar8 = DAT_000d18f4;
        if ((bVar2 & 1) != 0) {
          uVar8 = DAT_000d18f4 - 0xc;
        }
        if (DAT_000d18f8 != uVar8) {
          if ((int)local_94 < 1) {
            local_94 = 1;
          }
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          pcVar23 = (char *)FUN_0001a348(DAT_000d18f8,0,&DAT_0002c978);
          pcVar4 = (char *)FUN_0001a348(uVar8,0,&DAT_0002c978);
          iVar22 = sprintf((char *)&DAT_000c18b0,
                           "%s:  ucsize %s <> csize %s for STORED entry\n         continuing with \"compressed\" size value\n"
                           ,pcVar11,pcVar23,pcVar4);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
          puVar12 = DAT_000c18ac;
          DAT_000d18f8 = uVar8;
          goto LAB_000166b2;
        }
      }
      else {
LAB_000166b2:
        bVar2 = (byte)puVar12[6];
      }
      if ((bVar2 & 1) == 0) {
        if (DAT_000417f4 == 0 && DAT_00041824 == 0) {
LAB_00016ef4:
          uVar8 = 0;
LAB_00016efc:
          if ((*(char *)((int)puVar12 + 0x13) == '\0') &&
             (iVar22 = FUN_0001a514(&DAT_000d1a04,0x2f), iVar22 == 0)) {
            if (DAT_000d1a04 != '\0') {
              pcVar11 = &DAT_000d1a04;
              cVar10 = DAT_000d1a04;
              do {
                pcVar18 = DAT_000d2aec;
                if (cVar10 == '\\') {
                  if (DAT_000d19c4 == 0) {
                    iVar22 = sprintf((char *)&DAT_000c18b0,
                                     "warning:  %s appears to use backslashes as path separators\n",
                                     DAT_000d18d8);
                    (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x21);
                    DAT_000d19c4 = 1;
                    uVar17 = 1;
                    if (local_94 != 0) {
                      uVar17 = local_94;
                    }
                    local_94 = uVar17;
                  }
                  *pcVar11 = '/';
                }
                iVar22 = FUN_0001a4fc(pcVar11);
                pcVar11 = pcVar11 + iVar22;
                cVar10 = *pcVar11;
              } while (cVar10 != '\0');
              goto LAB_00016f02;
            }
          }
          else {
LAB_00016f02:
            pcVar18 = DAT_000d2aec;
            if ((uVar8 == 0) && (DAT_000d1a04 == '/')) {
              pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
              iVar22 = sprintf((char *)&DAT_000c18b0,
                               "warning:  stripped absolute path spec from %s\n",pcVar11);
              (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
              if (local_94 == 0) {
                local_94 = 1;
              }
              do {
                pcVar11 = &DAT_000d1a04;
                do {
                  pcVar23 = pcVar11 + 1;
                  *pcVar11 = *pcVar23;
                  pcVar11 = pcVar11 + 1;
                } while (*pcVar23 != '\0');
              } while (DAT_000d1a04 == '/');
            }
          }
          uVar17 = FUN_000239ec(uVar8);
          pcVar18 = DAT_000d2aec;
          uVar13 = uVar17 & 0xffff80ff;
          if ((uVar13 != 0) && ((int)local_94 < (int)uVar13)) {
            local_94 = uVar13;
          }
          uVar17 = uVar17 & 0x7f00;
          if (0x100 < uVar17) {
            if (uVar17 == 0x1000) {
              iVar22 = FUN_000241e8(local_34);
              pcVar18 = DAT_000d2aec;
              if (local_34[0] == (undefined4 *)0x0) {
                if (iVar22 != 0) {
                  memcpy(&DAT_000c18b0,
                         "warning:  cannot alloc memory for dir times/permissions/UID/GID\n",0x41);
                  (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,0x40,0x401);
                  if (local_94 == 0) {
                    local_94 = 1;
                  }
                }
              }
              else {
                local_40 = local_34[0];
                *local_34[0] = puVar7;
                local_48 = local_48 + 1;
              }
            }
            else if (uVar17 == 0x1100) {
              pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
              iVar22 = sprintf((char *)&DAT_000c18b0,"   skipping: %-22s  %svolume label\n",pcVar11,
                               "");
              (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,1);
            }
            else {
              if ((int)local_94 < 2 && 0x200 < uVar17) {
                local_94 = 2;
              }
            }
            goto switchD_000175d8_caseD_6e;
          }
          iVar22 = FUN_00019bc4(&DAT_000d1a04);
          if (iVar22 == 0) {
            if (DAT_000417f0 == 0) {
              if (DAT_00041874 == 2) goto switchD_000175d8_caseD_6e;
joined_r0x0001756e:
              if (DAT_00041874 != 1) {
                do {
                  pcVar18 = DAT_000d2aec;
                  pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
                  iVar22 = sprintf((char *)&DAT_000c18b0,
                                   "replace %s? [y]es, [n]o, [A]ll, [N]one, [r]ename: ",pcVar11);
                  (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x81);
                  pcVar11 = fgets((char *)&DAT_000418a0,9,stdin);
                  pcVar18 = DAT_000d2aec;
                  if (pcVar11 == (char *)0x0) {
                    DAT_000c18b0._0_1_ = ' ';
                    DAT_000c18b0._1_1_ = 'N';
                    DAT_000c18b0._2_1_ = 'U';
                    DAT_000c18b0._3_1_ = 'L';
                    DAT_000c18b4._0_1_ = 'L';
                    DAT_000c18b4._1_1_ = '\n';
                    DAT_000c18b4._2_1_ = '(';
                    DAT_000c18b4._3_1_ = 'E';
                    DAT_000c18b8._0_1_ = 'O';
                    DAT_000c18b8._1_1_ = 'F';
                    DAT_000c18b8._2_1_ = ' ';
                    DAT_000c18b8._3_1_ = 'o';
                    DAT_000c18bc._0_1_ = 'r';
                    DAT_000c18bc._1_1_ = ' ';
                    DAT_000c18bc._2_1_ = 'r';
                    DAT_000c18bc._3_1_ = 'e';
                    DAT_000c18c0._0_1_ = 'a';
                    DAT_000c18c0._1_1_ = 'd';
                    DAT_000c18c0._2_1_ = ' ';
                    DAT_000c18c0._3_1_ = 'e';
                    DAT_000c18c4._0_1_ = 'r';
                    DAT_000c18c4._1_1_ = 'r';
                    DAT_000c18c4._2_1_ = 'o';
                    DAT_000c18c4._3_1_ = 'r';
                    DAT_000c18c8._0_1_ = ',';
                    DAT_000c18c8._1_1_ = ' ';
                    DAT_000c18c8._2_1_ = 't';
                    DAT_000c18c8._3_1_ = 'r';
                    DAT_000c18cc._0_1_ = 'e';
                    DAT_000c18cc._1_1_ = 'a';
                    DAT_000c18cc._2_1_ = 't';
                    DAT_000c18cc._3_1_ = 'i';
                    DAT_000c18d0._0_1_ = 'n';
                    DAT_000c18d0._1_1_ = 'g';
                    DAT_000c18d0._2_1_ = ' ';
                    DAT_000c18d0._3_1_ = 'a';
                    DAT_000c18d4._0_1_ = 's';
                    DAT_000c18d4._1_1_ = ' ';
                    DAT_000c18d4._2_1_ = '\"';
                    DAT_000c18d4._3_1_ = '[';
                    DAT_000c18d8._0_1_ = 'N';
                    DAT_000c18d8._1_1_ = ']';
                    DAT_000c18d8._2_1_ = 'o';
                    DAT_000c18d8._3_1_ = 'n';
                    DAT_000c18dc._0_1_ = 'e';
                    DAT_000c18dc._1_1_ = '\"';
                    DAT_000c18dc._2_1_ = ' ';
                    DAT_000c18dc._3_1_ = '.';
                    DAT_000c18e0._0_1_ = '.';
                    DAT_000c18e0._1_1_ = '.';
                    DAT_000c18e0._2_1_ = ')';
                    DAT_000c18e0._3_1_ = '\n';
                    DAT_000c18e4 = DAT_000c18e4 & 0xffffff00;
                    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x34,1);
                    DAT_000418a0 = CONCAT31(DAT_000418a0._1_3_,0x4e);
                    if (local_94 == 0) {
                      local_94 = 1;
                    }
switchD_000175d8_caseD_4e:
                    DAT_00041874 = 2;
                    goto switchD_000175d8_caseD_6e;
                  }
                  pcVar11 = (char *)(DAT_000418a0 & 0xff);
                  if (pcVar11 < (char *)0x7a) {
                    if (pcVar11 < (char *)0x4e) {
                      if (pcVar11 != (char *)0xd) {
                        if (pcVar11 == (char *)0x41) {
                          DAT_00041874 = 1;
                          puVar12 = DAT_000c18ac;
                          goto LAB_000166f0;
                        }
                        if (pcVar11 != (char *)0xa) goto switchD_000175d8_caseD_4f;
                      }
                      DAT_000418a0._0_1_ = '{';
                      DAT_000418a0._1_1_ = 'E';
                      DAT_000418a0._2_1_ = 'N';
                      DAT_000418a0._3_1_ = 'T';
                      DAT_000418a4._0_1_ = 'E';
                      DAT_000418a4._1_1_ = 'R';
                      DAT_000418a4._2_1_ = '}';
                      DAT_000418a4._3_1_ = '\0';
                      pcVar11 = (char *)0x7b;
                    }
                    else {
                      switch(pcVar11) {
                      case (char *)0x4e:
                        goto switchD_000175d8_caseD_4e;
                      case (char *)0x52:
                      case (char *)0x72:
                        goto switchD_000175d8_caseD_52;
                      case (char *)0x59:
                      case (char *)0x79:
                        goto switchD_000175d8_caseD_59;
                      case (char *)0x6e:
                        goto switchD_000175d8_caseD_6e;
                      }
                    }
                  }
switchD_000175d8_caseD_4f:
                  iVar22 = sprintf((char *)&DAT_000c18b0,"error:  invalid response [%s]\n",pcVar11);
                  (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,1);
                } while( true );
              }
            }
          }
          else {
            if (iVar22 == 1) {
              if (DAT_000417f0 == 0) {
                if (DAT_00041874 != 2) {
                  uVar8 = uVar8 ^ 1;
                  if (DAT_0004182c == 0) {
                    uVar8 = 0;
                  }
                  if (uVar8 == 0) goto joined_r0x0001756e;
                }
                goto switchD_000175d8_caseD_6e;
              }
              uVar8 = uVar8 ^ 1;
              if (DAT_0004182c == 0) {
                uVar8 = 0;
              }
            }
            else {
              if (iVar22 != -1) goto switchD_000175d8_caseD_59;
              uVar8 = uVar8 ^ 1;
              if (DAT_00041800 == 0) {
                uVar8 = 0;
              }
            }
            if (uVar8 != 0) goto switchD_000175d8_caseD_6e;
          }
switchD_000175d8_caseD_59:
          puVar12 = DAT_000c18ac;
        }
      }
      else {
        uVar8 = FUN_00014594(DAT_000417e4);
        pcVar18 = DAT_000d2aec;
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if ((int)local_94 < (int)uVar8) {
              local_94 = uVar8;
            }
            pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            iVar22 = sprintf((char *)&DAT_000c18b0,"   skipping: %-22s  unable to get password\n",
                             pcVar11);
            goto LAB_00016f98;
          }
          if (DAT_00041820 == 0) {
            pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            iVar22 = sprintf((char *)&DAT_000c18b0,"   skipping: %-22s  incorrect password\n",
                             pcVar11);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
          }
          local_54 = local_54 + 1;
          goto switchD_000175d8_caseD_6e;
        }
        puVar12 = DAT_000c18ac;
        if (DAT_000417f4 == 0 && DAT_00041824 == 0) goto LAB_00016ef4;
      }
LAB_000166f0:
      pcVar18 = DAT_000d2aec;
      _DAT_000d19c8 = 0x100000000;
      DAT_000d18c4 = 0;
      DAT_000d18b4 = 0;
      _DAT_000d18c8 = 0;
      if (((int)((uint)(byte)puVar12[6] << 0x19) < 0) && (DAT_000417f4 == 0 && DAT_00041824 == 0)) {
        if (DAT_000d18f8 == 0) {
          DAT_000d19e0 = DAT_000d18f8;
          goto LAB_00016f60;
        }
        DAT_000d19e0 = 1;
LAB_00016728:
        iVar22 = FUN_00018958();
        if (iVar22 == 0) goto LAB_00016732;
        uVar8 = 0x32;
LAB_0001677e:
        if ((int)local_94 < (int)uVar8) {
          local_94 = uVar8;
        }
        if (1 < DAT_000d19c8) {
LAB_00017f7c:
          if ((int)local_84 < (int)local_94) {
            local_84 = local_94;
          }
          local_78 = 0;
          goto LAB_00016804;
        }
      }
      else {
        DAT_000d19e0 = 0;
        if (DAT_00041824 == 0) {
LAB_00016f60:
          if (DAT_000417f4 == 0) goto LAB_00016728;
          DAT_000d19ec = stdout;
        }
        else if (DAT_00041820 == 0) {
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar22 = sprintf((char *)&DAT_000c18b0,"%8sing: %-22s  %s%s","test",pcVar11,"","");
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
        }
LAB_00016732:
        FUN_00018c08();
        pcVar18 = DAT_000d2aec;
        switch(DAT_000d1908) {
        case 0:
          if (DAT_00041824 == 0 && DAT_00041820 == 0) {
            if (DAT_000d19e0 == 0) {
              pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
              if (DAT_000417ec == 1) {
                if (DAT_000d18f8 == 0) {
                  pcVar23 = "[empty] ";
                }
                else {
                  pcVar23 = "[text]  ";
                  if ((DAT_000c18ac[6] & 4) == 0) {
                    pcVar23 = "[binary]";
                  }
                }
              }
              else {
                pcVar23 = local_5c;
              }
              pcVar4 = "\n";
              if (DAT_000417f4 == 0) {
                pcVar4 = local_5c;
              }
              iVar22 = sprintf((char *)&DAT_000c18b0,"%8sing: %-22s  %s%s","extract",pcVar11,pcVar23
                               ,pcVar4);
              (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
            }
            else {
              pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
              iVar22 = sprintf((char *)&DAT_000c18b0,"%8sing: %-22s  %s%s","link",pcVar11,"","");
              (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
            }
          }
          DAT_000d19fc = &DAT_000c18b0;
          DAT_000d1a00 = 0;
          do {
            if ((int)DAT_000d18c0 < 1) {
              DAT_000d18c0 = DAT_000d18c0 + -1;
              iVar22 = FUN_00018d10();
              uVar9 = (undefined1)iVar22;
              if (iVar22 == -1) {
                if (DAT_000d1a00 == 0) goto LAB_00016bc4;
                uVar8 = FUN_00018f0c(&DAT_000c18b0,DAT_000d1a00,0);
                uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
                break;
              }
            }
            else {
              uVar9 = *DAT_000d18bc;
              DAT_000d18bc = DAT_000d18bc + 1;
              DAT_000d18c0 = DAT_000d18c0 + -1;
            }
            puVar7 = (undefined4 *)((int)DAT_000d19fc + 1);
            *(undefined1 *)DAT_000d19fc = uVar9;
            DAT_000d19fc = puVar7;
            DAT_000d1a00 = DAT_000d1a00 + 1;
            if (DAT_000d1a00 == 0x10000) {
              uVar8 = FUN_00018f0c(&DAT_000c18b0,0x10000,0);
              DAT_000d19fc = &DAT_000c18b0;
              DAT_000d1a00 = 0;
              if ((uVar8 != 0) || (DAT_000d19c8 != 0)) break;
            }
          } while( true );
        case 1:
          if (DAT_00041820 == 0 && DAT_00041824 == 0) {
            pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            if (DAT_000417ec == 1) {
              pcVar23 = "[binary]";
              if ((DAT_000c18ac[6] & 4) != 0) {
                pcVar23 = "[text]  ";
              }
            }
            else {
              pcVar23 = local_5c;
            }
            pcVar4 = local_5c;
            if (DAT_000417f4 != 0) {
              pcVar4 = "\n";
            }
            iVar22 = sprintf((char *)&DAT_000c18b0,"%8sing: %-22s  %s%s","unshrink",pcVar11,pcVar23,
                             pcVar4);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
          }
          uVar8 = FUN_0001f058();
          pcVar18 = DAT_000d2aec;
          if (uVar8 == 0) {
LAB_00016bc4:
            uVar8 = 0;
            break;
          }
          if (0x31 < (int)uVar8) break;
          if (DAT_00041820 == 0) {
            pcVar11 = "invalid compressed data to ";
            if (uVar8 == 6) {
              pcVar11 = "not enough memory to ";
            }
            iVar22 = sprintf((char *)&DAT_000c18b0,"\n  error:  %s%s\n",pcVar11,"unshrink");
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
            break;
          }
          pcVar11 = "invalid compressed data to ";
          if (uVar8 == 6) {
            pcVar11 = "not enough memory to ";
          }
          pcVar23 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar22 = sprintf((char *)&DAT_000c18b0,"  error:  %s%s %s\n",pcVar11,"unshrink",pcVar23);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
          if (!(DAT_000417f4 != 0 || DAT_00041824 != 0)) goto LAB_00016b10;
          goto LAB_000169c2;
        default:
          uVar8 = 1;
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar22 = sprintf((char *)&DAT_000c18b0,"%s:  unknown compression method\n",pcVar11);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
          FUN_00018ba4();
          goto LAB_0001677e;
        case 6:
          if (DAT_00041820 == 0 && DAT_00041824 == 0) {
            pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            if (DAT_000417ec == 1) {
              pcVar23 = "[text]  ";
              if ((DAT_000c18ac[6] & 4) == 0) {
                pcVar23 = "[binary]";
              }
            }
            else {
              pcVar23 = local_5c;
            }
            pcVar4 = "\n";
            if (DAT_000417f4 == 0) {
              pcVar4 = local_5c;
            }
            iVar22 = sprintf((char *)&DAT_000c18b0,"%8sing: %-22s  %s%s","explod",pcVar11,pcVar23,
                             pcVar4);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
          }
          uVar8 = FUN_00014b4c();
          pcVar18 = DAT_000d2aec;
          uVar13 = DAT_000d18f4;
          uVar17 = DAT_00041890;
          if (uVar8 == 0) goto LAB_00016bc4;
          if (uVar8 == 5) {
            pcVar11 = local_5c;
            if (DAT_00041820 == 0) {
              if (DAT_000d18f4 < DAT_00041890) {
                pcVar23 = (char *)FUN_0001a348(DAT_00041890,0,0);
                pcVar4 = "error";
                local_50 = (char *)FUN_0001a348(DAT_000d18f8,0,&DAT_0002c978);
              }
              else {
                pcVar23 = (char *)FUN_0001a348(DAT_00041890,0,0);
                pcVar4 = "warning";
                pcVar11 = "  ";
                local_50 = (char *)FUN_0001a348(DAT_000d18f8,0,&DAT_0002c978);
              }
              param7 = (char *)FUN_0001a348(DAT_000d18f4,0,&DAT_0002c978);
              param2 = "\n";
              param10 = ".";
              param8 = local_5c;
              param9 = local_5c;
            }
            else {
              if (DAT_000d18f4 < DAT_00041890) {
                pcVar23 = (char *)FUN_0001a348(DAT_00041890,0);
                pcVar4 = "error";
                local_50 = (char *)FUN_0001a348(DAT_000d18f8,0,&DAT_0002c978);
              }
              else {
                pcVar23 = (char *)FUN_0001a348(DAT_00041890,0);
                pcVar4 = "warning";
                pcVar11 = "  ";
                local_50 = (char *)FUN_0001a348(DAT_000d18f8,0,&DAT_0002c978);
              }
              param7 = (char *)FUN_0001a348(DAT_000d18f4,0,&DAT_0002c978);
              param9 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
              param10 = "]";
              param2 = local_5c;
              param8 = " [";
            }
            iVar22 = sprintf((char *)&DAT_000c18b0,
                             "%s  %s:  %s bytes required to uncompress to %s bytes;\n    %s      supposed to require %s bytes%s%s%s\n"
                             ,param2,pcVar4,pcVar23,local_50,pcVar11,param7,param8,param9,param10);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
            if (uVar13 < uVar17) goto LAB_000169b2;
            uVar8 = 1;
          }
          else if ((int)uVar8 < 0x32) {
            if (DAT_00041820 == 0) {
              pcVar11 = "explode";
              goto LAB_00017a0a;
            }
            pcVar11 = "invalid compressed data to ";
            if (uVar8 == 3) {
              pcVar11 = "not enough memory to ";
            }
            pcVar23 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            pcVar4 = "explode";
LAB_0001698e:
            iVar22 = sprintf((char *)&DAT_000c18b0,"  error:  %s%s %s\n",pcVar11,pcVar4,pcVar23);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
            goto LAB_000169aa;
          }
          break;
        case 8:
        case 9:
          if (DAT_00041820 == 0 && DAT_00041824 == 0) {
            pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            if (DAT_000417ec == 1) {
              pcVar23 = "[text]  ";
              if ((DAT_000c18ac[6] & 4) == 0) {
                pcVar23 = "[binary]";
              }
            }
            else {
              pcVar23 = local_5c;
            }
            pcVar4 = "\n";
            if (DAT_000417f4 == 0) {
              pcVar4 = local_5c;
            }
            iVar22 = sprintf((char *)&DAT_000c18b0,"%8sing: %-22s  %s%s","inflat",pcVar11,pcVar23,
                             pcVar4);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
          }
          uVar8 = FUN_0001bc30(DAT_000d1908 == 9);
          pcVar18 = DAT_000d2aec;
          if (uVar8 == 0) goto LAB_00016bc4;
          if ((int)uVar8 < 0x32) {
            if (DAT_00041820 != 0) {
              pcVar11 = "invalid compressed data to ";
              if (uVar8 == 3) {
                pcVar11 = "not enough memory to ";
              }
              pcVar23 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
              pcVar4 = "inflate";
              goto LAB_0001698e;
            }
            pcVar11 = "inflate";
LAB_00017a0a:
            pcVar18 = DAT_000d2aec;
            pcVar23 = "invalid compressed data to ";
            if (uVar8 == 3) {
              pcVar23 = "not enough memory to ";
            }
            iVar22 = sprintf((char *)&DAT_000c18b0,"\n  error:  %s%s\n",pcVar23,pcVar11);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
LAB_000169aa:
            if (uVar8 == 3) {
              uVar8 = 6;
            }
            else {
LAB_000169b2:
              uVar8 = 2;
            }
          }
        }
        if (!(DAT_000417f4 == 0 && DAT_00041824 == 0)) {
LAB_000169c2:
          if (DAT_000d19c8 != 0) goto LAB_000169cc;
LAB_00016b1e:
          if ((int)uVar8 < 2) goto LAB_000169d6;
LAB_00016b24:
          FUN_00018ba4();
          goto LAB_0001677e;
        }
LAB_00016b10:
        FUN_00023dc4();
        if (DAT_000d19c8 == 0) goto LAB_00016b1e;
LAB_000169cc:
        pcVar18 = DAT_000d2aec;
        if (1 < DAT_000d19c8) {
          uVar8 = 0x32;
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar22 = sprintf((char *)&DAT_000c18b0,"warning:  %s is probably truncated\n",pcVar11);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x421);
          FUN_00018ba4();
          goto LAB_0001677e;
        }
        uVar8 = 1;
LAB_000169d6:
        pcVar18 = DAT_000d2aec;
        if (DAT_000d18b4 != DAT_000d1900) {
          if (DAT_00041820 != 0) {
            pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            iVar22 = sprintf((char *)&DAT_000c18b0,"%-22s ",pcVar11);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
          }
          pcVar18 = DAT_000d2aec;
          sprintf((char *)&DAT_000c18b0," bad CRC %08lx  (should be %08lx)\n",DAT_000d18b4,
                  DAT_000d1900);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,0x28,0x401);
          if ((int)((uint)(byte)DAT_000c18ac[6] << 0x1f) < 0) {
            uVar8 = 2;
            DAT_000c18b0._0_1_ = ' ';
            DAT_000c18b0._1_1_ = ' ';
            DAT_000c18b0._2_1_ = ' ';
            DAT_000c18b0._3_1_ = ' ';
            DAT_000c18b4._0_1_ = '(';
            DAT_000c18b4._1_1_ = 'm';
            DAT_000c18b4._2_1_ = 'a';
            DAT_000c18b4._3_1_ = 'y';
            DAT_000c18b8._0_1_ = ' ';
            DAT_000c18b8._1_1_ = 'i';
            DAT_000c18b8._2_1_ = 'n';
            DAT_000c18b8._3_1_ = 's';
            DAT_000c18bc._0_1_ = 't';
            DAT_000c18bc._1_1_ = 'e';
            DAT_000c18bc._2_1_ = 'a';
            DAT_000c18bc._3_1_ = 'd';
            DAT_000c18c0._0_1_ = ' ';
            DAT_000c18c0._1_1_ = 'b';
            DAT_000c18c0._2_1_ = 'e';
            DAT_000c18c0._3_1_ = ' ';
            DAT_000c18c4._0_1_ = 'i';
            DAT_000c18c4._1_1_ = 'n';
            DAT_000c18c4._2_1_ = 'c';
            DAT_000c18c4._3_1_ = 'o';
            DAT_000c18c8._0_1_ = 'r';
            DAT_000c18c8._1_1_ = 'r';
            DAT_000c18c8._2_1_ = 'e';
            DAT_000c18c8._3_1_ = 'c';
            DAT_000c18cc._0_1_ = 't';
            DAT_000c18cc._1_1_ = ' ';
            DAT_000c18cc._2_1_ = 'p';
            DAT_000c18cc._3_1_ = 'a';
            DAT_000c18d0._0_1_ = 's';
            DAT_000c18d0._1_1_ = 's';
            DAT_000c18d0._2_1_ = 'w';
            DAT_000c18d0._3_1_ = 'o';
            DAT_000c18d4._0_1_ = 'r';
            DAT_000c18d4._1_1_ = 'd';
            DAT_000c18d4._2_1_ = ')';
            DAT_000c18d4._3_1_ = '\n';
            DAT_000c18d8 = DAT_000c18d8 & 0xffffff00;
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x28,0x401);
            goto LAB_00016b24;
          }
          FUN_00018ba4();
          uVar8 = 2;
          goto LAB_0001677e;
        }
        if (DAT_00041824 == 0) {
          if (DAT_00041820 == 0 && uVar8 == 0) {
            DAT_000c18b0 = CONCAT22(DAT_000c18b0._2_2_,10);
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,1);
            FUN_00018ba4();
            goto switchD_000175d8_caseD_6e;
          }
        }
        else if (DAT_000d18ec == (void *)0x0) {
          if (DAT_00041820 == 0) {
            DAT_000c18b0._0_1_ = ' ';
            DAT_000c18b0._1_1_ = 'O';
            DAT_000c18b0._2_1_ = 'K';
            DAT_000c18b0._3_1_ = '\n';
            DAT_000c18b4 = DAT_000c18b4 & 0xffffff00;
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,4);
          }
        }
        else {
          pvVar19 = DAT_000d18ec;
          for (uVar17 = (uint)DAT_000d190c; 3 < uVar17; uVar17 = (uVar17 - (int)pcVar11) - 4) {
            pcVar23 = (char *)(uVar17 - 4);
            uVar13 = FUN_0001a2f0(pvVar19);
            pcVar11 = (char *)FUN_0001a2f0((int)pvVar19 + 2);
            pcVar18 = DAT_000d2aec;
            if (pcVar23 < pcVar11) {
              if (DAT_00041820 != 0) {
                pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
                iVar22 = sprintf((char *)&DAT_000c18b0,"%-22s ",pcVar4);
                (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,1);
              }
              pcVar4 =
              "bad extra-field entry:\n      EF block length (%u bytes) exceeds remaining EF data (%u bytes)\n"
              ;
              local_58 = 2;
LAB_00017de6:
              pcVar18 = DAT_000d2aec;
              iVar22 = sprintf((char *)&DAT_000c18b0,pcVar4,pcVar11,pcVar23);
LAB_00017df0:
              (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,1);
              goto LAB_00017db8;
            }
            if (uVar13 == 0x4453) {
              if (pcVar11 < (char *)0x5) {
                if (DAT_00041820 != 0) {
                  local_58 = 0x4f;
LAB_00018474:
                  pcVar18 = DAT_000d2aec;
                  pcVar23 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
                  iVar22 = sprintf((char *)&DAT_000c18b0,"%-22s ",pcVar23);
                  (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,1);
                  goto LAB_00017200;
                }
LAB_0001842a:
                pcVar11 = pcVar11 + -0xb;
                pcVar4 = " compressed WinNT security data missing (%d bytes)%s";
                pcVar23 = "\n";
                local_58 = 0x4f;
                goto LAB_00017de6;
              }
              uVar13 = (uint)*(byte *)((int)pvVar19 + 8);
              if (uVar13 == 0) {
                local_58 = FUN_0001626c(pvVar19,pcVar11,5);
                if (local_58 == 0) goto LAB_0001711e;
                if (DAT_00041820 != 0) goto LAB_00018474;
LAB_00017200:
                if ((int)local_58 < 8) goto LAB_00017208;
                if (local_58 == 0x4f) goto LAB_0001842a;
                if (local_58 != 0x4001) goto LAB_00018212;
                uVar13 = (uint)*(byte *)((int)pvVar19 + 8);
              }
              else if (DAT_00041820 != 0) {
                local_58 = 0x4001;
                goto LAB_00018474;
              }
              pcVar18 = DAT_000d2aec;
              local_58 = 1;
              iVar22 = sprintf((char *)&DAT_000c18b0," unsupported NTSD EAs version %d\n",uVar13);
              goto LAB_00017df0;
            }
            if (uVar13 < 0x4454) {
              if (uVar13 == 0xc) {
                iVar22 = FUN_0001a2fc((int)pvVar19 + 4);
                iVar3 = FUN_00014058(0,(int)pvVar19 + 8,pcVar11 + -4);
                if (iVar22 != iVar3) {
                  DAT_000c18b0._0_1_ = ' ';
                  DAT_000c18b0._1_1_ = 'b';
                  DAT_000c18b0._2_1_ = 'a';
                  DAT_000c18b0._3_1_ = 'd';
                  DAT_000c18b4._0_1_ = ' ';
                  DAT_000c18b4._1_1_ = 'C';
                  DAT_000c18b4._2_1_ = 'R';
                  DAT_000c18b4._3_1_ = 'C';
                  DAT_000c18b8._0_1_ = ' ';
                  DAT_000c18b8._1_1_ = 'f';
                  DAT_000c18b8._2_1_ = 'o';
                  DAT_000c18b8._3_1_ = 'r';
                  DAT_000c18bc._0_1_ = ' ';
                  DAT_000c18bc._1_1_ = 'e';
                  DAT_000c18bc._2_1_ = 'x';
                  DAT_000c18bc._3_1_ = 't';
                  DAT_000c18c0._0_1_ = 'e';
                  DAT_000c18c0._1_1_ = 'n';
                  DAT_000c18c0._2_1_ = 'd';
                  DAT_000c18c0._3_1_ = 'e';
                  DAT_000c18c4._0_1_ = 'd';
                  DAT_000c18c4._1_1_ = ' ';
                  DAT_000c18c4._2_1_ = 'a';
                  DAT_000c18c4._3_1_ = 't';
                  DAT_000c18c8._0_1_ = 't';
                  DAT_000c18c8._1_1_ = 'r';
                  DAT_000c18c8._2_1_ = 'i';
                  DAT_000c18c8._3_1_ = 'b';
                  DAT_000c18cc._0_1_ = 'u';
                  DAT_000c18cc._1_1_ = 't';
                  DAT_000c18cc._2_1_ = 'e';
                  DAT_000c18cc._3_1_ = 's';
                  DAT_000c18d0 = CONCAT22(DAT_000c18d0._2_2_,10);
                  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x21,1);
                }
              }
              else if (uVar13 == 0x334d) {
                if (((pcVar11 < (char *)0xe) ||
                    (iVar22 = FUN_0001a2f0((int)pvVar19 + 8), -1 < iVar22 << 0x1d)) ||
                   (pcVar23 = (char *)FUN_0001a2fc((int)pvVar19 + 4), pcVar23 != pcVar11 + -0xe)) {
                  iVar22 = 0xe;
                  goto LAB_0001716a;
                }
              }
              else if (uVar13 == 9) goto LAB_00017166;
            }
            else {
              if ((uVar13 == 0x6542) || (uVar13 == 0x7441)) {
                if ((pcVar11 < (char *)0x5) ||
                   (-1 < (int)((uint)*(byte *)((int)pvVar19 + 8) << 0x1f))) {
                  iVar22 = 5;
                }
                else {
                  pcVar23 = (char *)FUN_0001a2fc((int)pvVar19 + 4);
                  if (pcVar23 == pcVar11 + -5) goto LAB_0001711e;
                  iVar22 = 5;
                }
              }
              else {
                if (uVar13 != 0x4c41) goto LAB_0001711e;
LAB_00017166:
                iVar22 = 4;
              }
LAB_0001716a:
              local_58 = FUN_0001626c(pvVar19,pcVar11,iVar22);
              pcVar18 = DAT_000d2aec;
              if (local_58 != 0) {
                if (DAT_00041820 != 0) {
                  pcVar23 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
                  iVar3 = sprintf((char *)&DAT_000c18b0,"%-22s ",pcVar23);
                  (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,1);
                }
                if ((int)local_58 < 8) {
LAB_00017208:
                  if (5 < (int)local_58) {
                    DAT_000c18b0._0_1_ = ' ';
                    DAT_000c18b0._1_1_ = 'o';
                    DAT_000c18b0._2_1_ = 'u';
                    DAT_000c18b0._3_1_ = 't';
                    DAT_000c18b4._0_1_ = ' ';
                    DAT_000c18b4._1_1_ = 'o';
                    DAT_000c18b4._2_1_ = 'f';
                    DAT_000c18b4._3_1_ = ' ';
                    DAT_000c18b8._0_1_ = 'm';
                    DAT_000c18b8._1_1_ = 'e';
                    DAT_000c18b8._2_1_ = 'm';
                    DAT_000c18b8._3_1_ = 'o';
                    DAT_000c18bc._0_1_ = 'r';
                    DAT_000c18bc._1_1_ = 'y';
                    DAT_000c18bc._2_1_ = ' ';
                    DAT_000c18bc._3_1_ = 'w';
                    DAT_000c18c0._0_1_ = 'h';
                    DAT_000c18c0._1_1_ = 'i';
                    DAT_000c18c0._2_1_ = 'l';
                    DAT_000c18c0._3_1_ = 'e';
                    DAT_000c18c4._0_1_ = ' ';
                    DAT_000c18c4._1_1_ = 'i';
                    DAT_000c18c4._2_1_ = 'n';
                    DAT_000c18c4._3_1_ = 'f';
                    DAT_000c18c8._0_1_ = 'l';
                    DAT_000c18c8._1_1_ = 'a';
                    DAT_000c18c8._2_1_ = 't';
                    DAT_000c18c8._3_1_ = 'i';
                    DAT_000c18cc._0_1_ = 'n';
                    DAT_000c18cc._1_1_ = 'g';
                    DAT_000c18cc._2_1_ = ' ';
                    DAT_000c18cc._3_1_ = 'E';
                    DAT_000c18d0._0_1_ = 'A';
                    DAT_000c18d0._1_1_ = 's';
                    DAT_000c18d0._2_1_ = '\n';
                    DAT_000c18d0._3_1_ = '\0';
                    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x23,1);
                    goto LAB_00017db8;
                  }
                  if (local_58 != 2) goto LAB_00018212;
                  pcVar11 = " invalid compressed data for EAs\n";
                }
                else {
                  if (local_58 == 0x4f) {
                    pcVar4 = " compressed EA data missing (%d bytes)%s";
                    pcVar11 = pcVar11 + (-6 - iVar22);
                    pcVar23 = "\n";
                    goto LAB_00017de6;
                  }
LAB_00018212:
                  pcVar18 = DAT_000d2aec;
                  if ((char)local_58 != '\x02') {
                    DAT_000c18b0._0_1_ = ' ';
                    DAT_000c18b0._1_1_ = 'u';
                    DAT_000c18b0._2_1_ = 'n';
                    DAT_000c18b0._3_1_ = 'k';
                    DAT_000c18b4._0_1_ = 'n';
                    DAT_000c18b4._1_1_ = 'o';
                    DAT_000c18b4._2_1_ = 'w';
                    DAT_000c18b4._3_1_ = 'n';
                    DAT_000c18b8._0_1_ = ' ';
                    DAT_000c18b8._1_1_ = 'e';
                    DAT_000c18b8._2_1_ = 'r';
                    DAT_000c18b8._3_1_ = 'r';
                    DAT_000c18bc._0_1_ = 'o';
                    DAT_000c18bc._1_1_ = 'r';
                    DAT_000c18bc._2_1_ = ' ';
                    DAT_000c18bc._3_1_ = 'o';
                    DAT_000c18c0._0_1_ = 'n';
                    DAT_000c18c0._1_1_ = ' ';
                    DAT_000c18c0._2_1_ = 'e';
                    DAT_000c18c0._3_1_ = 'x';
                    DAT_000c18c4._0_1_ = 't';
                    DAT_000c18c4._1_1_ = 'e';
                    DAT_000c18c4._2_1_ = 'n';
                    DAT_000c18c4._3_1_ = 'd';
                    DAT_000c18c8._0_1_ = 'e';
                    DAT_000c18c8._1_1_ = 'd';
                    DAT_000c18c8._2_1_ = ' ';
                    DAT_000c18c8._3_1_ = 'a';
                    DAT_000c18cc._0_1_ = 't';
                    DAT_000c18cc._1_1_ = 't';
                    DAT_000c18cc._2_1_ = 'r';
                    DAT_000c18cc._3_1_ = 'i';
                    DAT_000c18d0._0_1_ = 'b';
                    DAT_000c18d0._1_1_ = 'u';
                    DAT_000c18d0._2_1_ = 't';
                    DAT_000c18d0._3_1_ = 'e';
                    DAT_000c18d4 = CONCAT13(DAT_000c18d4._3_1_,0xa73);
                    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x26,1);
                    goto LAB_00017db8;
                  }
                  if ((local_58 & 0xffffff) >> 8 != 8) {
                    iVar22 = sprintf((char *)&DAT_000c18b0,
                                     " unknown compression method for EAs (%u)\n",
                                     local_58 >> 8 & 0xffff);
                    goto LAB_00017df0;
                  }
                  pcVar11 = " bad CRC for extended attributes\n";
                }
                DAT_000c18b0 = *(undefined4 *)pcVar11;
                DAT_000c18b4 = *(uint *)(pcVar11 + 4);
                DAT_000c18b8 = *(undefined4 *)(pcVar11 + 8);
                DAT_000c18bc = *(undefined4 *)(pcVar11 + 0xc);
                DAT_000c18c0 = *(undefined4 *)(pcVar11 + 0x10);
                DAT_000c18c4 = *(undefined4 *)(pcVar11 + 0x14);
                DAT_000c18c8 = *(undefined4 *)(pcVar11 + 0x18);
                DAT_000c18cc = *(undefined4 *)(pcVar11 + 0x1c);
                DAT_000c18d0 = CONCAT22(DAT_000c18d0._2_2_,(short)*(undefined4 *)(pcVar11 + 0x20));
                (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x21,1);
                goto LAB_00017db8;
              }
            }
LAB_0001711e:
            pvVar19 = (void *)((int)pvVar19 + (int)(pcVar11 + 4));
          }
          if (DAT_00041820 == 0) {
            DAT_000c18b0._0_1_ = ' ';
            DAT_000c18b0._1_1_ = 'O';
            DAT_000c18b0._2_1_ = 'K';
            DAT_000c18b0._3_1_ = '\n';
            DAT_000c18b4 = DAT_000c18b4 & 0xffffff00;
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,4);
            local_58 = 0;
          }
          else {
            local_58 = 0;
          }
LAB_00017db8:
          if ((int)uVar8 < (int)local_58) {
            uVar8 = local_58;
          }
        }
        FUN_00018ba4();
        if (uVar8 != 0) {
          if ((int)local_94 < (int)uVar8) {
            local_94 = uVar8;
          }
          if (DAT_000d19c8 < 2) goto switchD_000175d8_caseD_6e;
          if (local_94 != 0) goto LAB_00017f7c;
          goto LAB_000167c2;
        }
      }
switchD_000175d8_caseD_6e:
      piVar21 = piVar21 + 8;
    } while (local_90 != uVar16);
LAB_0001679e:
    local_90 = uVar16;
    if (local_94 != 0) {
LAB_000167a2:
      if ((int)local_84 < (int)local_94) {
        local_84 = local_94;
      }
      if ((1 < DAT_000d19c8) || (local_84 == 0x50)) {
        local_78 = 0;
        break;
      }
    }
LAB_000167c2:
    local_70 = local_70 + 1;
    DAT_000d18e4 = lseek(DAT_000d18dc,local_64,0);
    read(DAT_000d18dc,DAT_000d18b8,0x2000);
    DAT_000d18bc = local_68;
    DAT_000d18c0 = local_6c;
  } while (local_78 == 0);
LAB_00016804:
  if (DAT_000d19e8 != (int *)0x0) {
    piVar21 = DAT_000d19e4;
    if (DAT_00041820 == 0) {
      DAT_000c18b0._0_1_ = 'f';
      DAT_000c18b0._1_1_ = 'i';
      DAT_000c18b0._2_1_ = 'n';
      DAT_000c18b0._3_1_ = 'i';
      DAT_000c18b4._0_1_ = 's';
      DAT_000c18b4._1_1_ = 'h';
      DAT_000c18b4._2_1_ = 'i';
      DAT_000c18b4._3_1_ = 'n';
      DAT_000c18b8._0_1_ = 'g';
      DAT_000c18b8._1_1_ = ' ';
      DAT_000c18b8._2_1_ = 'd';
      DAT_000c18b8._3_1_ = 'e';
      DAT_000c18bc._0_1_ = 'f';
      DAT_000c18bc._1_1_ = 'e';
      DAT_000c18bc._2_1_ = 'r';
      DAT_000c18bc._3_1_ = 'r';
      DAT_000c18c0._0_1_ = 'e';
      DAT_000c18c0._1_1_ = 'd';
      DAT_000c18c0._2_1_ = ' ';
      DAT_000c18c0._3_1_ = 's';
      DAT_000c18c4._0_1_ = 'y';
      DAT_000c18c4._1_1_ = 'm';
      DAT_000c18c4._2_1_ = 'b';
      DAT_000c18c4._3_1_ = 'o';
      DAT_000c18c8._0_1_ = 'l';
      DAT_000c18c8._1_1_ = 'i';
      DAT_000c18c8._2_1_ = 'c';
      DAT_000c18c8._3_1_ = ' ';
      DAT_000c18cc._0_1_ = 'l';
      DAT_000c18cc._1_1_ = 'i';
      DAT_000c18cc._2_1_ = 'n';
      DAT_000c18cc._3_1_ = 'k';
      DAT_000c18d0._0_1_ = 's';
      DAT_000c18d0._1_1_ = ':';
      DAT_000c18d0._2_1_ = '\n';
      DAT_000c18d0._3_1_ = '\0';
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x23,0);
      piVar21 = DAT_000d19e4;
    }
    while (piVar21 != (int *)0x0) {
      sVar25 = piVar21[1];
      pcVar23 = (char *)piVar21[4];
      DAT_000d19e4 = piVar21;
      pcVar11 = malloc(sVar25 + 1);
      pcVar18 = DAT_000d2aec;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = (char *)FUN_00015b94(pcVar23,&DAT_000c98b0);
        iVar22 = sprintf((char *)&DAT_000c18b0,
                         "warning:  deferred symlink (%s) failed:\n          out of memory\n",
                         pcVar11);
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x201);
      }
      else {
        pcVar11[sVar25] = '\0';
        DAT_000d19ec = fopen(pcVar23,"rb");
        if (((DAT_000d19ec == (FILE *)0x0) ||
            (sVar5 = fread(pcVar11,1,sVar25 + 1,DAT_000d19ec), sVar25 != sVar5)) ||
           (iVar22 = strcmp((char *)piVar21[3],pcVar11), iVar22 != 0)) {
          pcVar18 = DAT_000d2aec;
          pcVar23 = (char *)FUN_00015b94(pcVar23,&DAT_000c98b0);
          iVar22 = sprintf((char *)&DAT_000c18b0,
                           "warning:  deferred symlink (%s) failed:\n          invalid placeholder file\n"
                           ,pcVar23);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x201);
          free(pcVar11);
          if (DAT_000d19ec != (FILE *)0x0) {
            fclose(DAT_000d19ec);
          }
        }
        else {
          fclose(DAT_000d19ec);
          unlink(pcVar23);
          iVar22 = symlink(pcVar11,pcVar23);
          pcVar18 = DAT_000d2aec;
          if (DAT_00041820 == 0 || iVar22 != 0) {
            pcVar23 = (char *)FUN_00015b94(pcVar23,&DAT_000c98b0);
            pcVar4 = (char *)FUN_00015b94(pcVar11,&DAT_000cd8b0);
            iVar3 = sprintf((char *)&DAT_000c18b0,"  %-22s -> %s\n",pcVar23,pcVar4);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
            if (iVar22 != 0) {
              perror("symlink error");
            }
          }
          free(pcVar11);
          FUN_0002416c(piVar21);
        }
      }
      piVar21 = DAT_000d19e4;
      DAT_000d19e8 = DAT_000d19e4;
      DAT_000d19e4 = (int *)*DAT_000d19e4;
      free(piVar21);
      piVar21 = DAT_000d19e4;
    }
    DAT_000d19e8 = (int *)0x0;
    DAT_000d19e4 = (int *)0x0;
  }
  if (local_48 != 0) {
    puVar7 = malloc(local_48 * 4);
    if (puVar7 == (undefined4 *)0x0) {
      DAT_000c18b0._0_1_ = 'w';
      DAT_000c18b0._1_1_ = 'a';
      DAT_000c18b0._2_1_ = 'r';
      DAT_000c18b0._3_1_ = 'n';
      DAT_000c18b4._0_1_ = 'i';
      DAT_000c18b4._1_1_ = 'n';
      DAT_000c18b4._2_1_ = 'g';
      DAT_000c18b4._3_1_ = ':';
      DAT_000c18b8._0_1_ = ' ';
      DAT_000c18b8._1_1_ = ' ';
      DAT_000c18b8._2_1_ = 'c';
      DAT_000c18b8._3_1_ = 'a';
      DAT_000c18bc._0_1_ = 'n';
      DAT_000c18bc._1_1_ = 'n';
      DAT_000c18bc._2_1_ = 'o';
      DAT_000c18bc._3_1_ = 't';
      DAT_000c18c0._0_1_ = ' ';
      DAT_000c18c0._1_1_ = 'a';
      DAT_000c18c0._2_1_ = 'l';
      DAT_000c18c0._3_1_ = 'l';
      DAT_000c18c4._0_1_ = 'o';
      DAT_000c18c4._1_1_ = 'c';
      DAT_000c18c4._2_1_ = ' ';
      DAT_000c18c4._3_1_ = 'm';
      DAT_000c18c8._0_1_ = 'e';
      DAT_000c18c8._1_1_ = 'm';
      DAT_000c18c8._2_1_ = 'o';
      DAT_000c18c8._3_1_ = 'r';
      DAT_000c18cc._0_1_ = 'y';
      DAT_000c18cc._1_1_ = ' ';
      DAT_000c18cc._2_1_ = 't';
      DAT_000c18cc._3_1_ = 'o';
      DAT_000c18d0._0_1_ = ' ';
      DAT_000c18d0._1_1_ = 's';
      DAT_000c18d0._2_1_ = 'o';
      DAT_000c18d0._3_1_ = 'r';
      DAT_000c18d4._0_1_ = 't';
      DAT_000c18d4._1_1_ = ' ';
      DAT_000c18d4._2_1_ = 'd';
      DAT_000c18d4._3_1_ = 'i';
      DAT_000c18d8._0_1_ = 'r';
      DAT_000c18d8._1_1_ = ' ';
      DAT_000c18d8._2_1_ = 't';
      DAT_000c18d8._3_1_ = 'i';
      DAT_000c18dc._0_1_ = 'm';
      DAT_000c18dc._1_1_ = 'e';
      DAT_000c18dc._2_1_ = 's';
      DAT_000c18dc._3_1_ = '/';
      DAT_000c18e0._0_1_ = 'p';
      DAT_000c18e0._1_1_ = 'e';
      DAT_000c18e0._2_1_ = 'r';
      DAT_000c18e0._3_1_ = 'm';
      DAT_000c18e4._0_1_ = 's';
      DAT_000c18e4._1_1_ = '/';
      DAT_000c18e4._2_1_ = 'e';
      DAT_000c18e4._3_1_ = 't';
      DAT_000c18e8._0_1_ = 'c';
      DAT_000c18e8._1_1_ = '.';
      DAT_000c18e8._2_1_ = '\n';
      DAT_000c18e8._3_1_ = '\0';
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x3b,0x401);
      while (local_40 != (void *)0x0) {
        puVar7 = (undefined4 *)*local_40;
        free(local_40);
        local_40 = puVar7;
      }
    }
    else {
      puVar24 = puVar7 + local_48;
      puVar14 = puVar7;
      if (local_48 == 1) {
        *puVar7 = local_40;
      }
      else {
        do {
          puVar15 = puVar14 + 1;
          *puVar14 = local_40;
          local_40 = (undefined4 *)*local_40;
          puVar14 = puVar15;
        } while (puVar24 != puVar15);
        qsort(puVar7,local_48,4,(__compar_fn_t)&LAB_00015b88_1);
      }
      uVar16 = 0;
      puVar14 = puVar7;
      do {
        while( true ) {
          puVar15 = puVar14 + 1;
          pvVar19 = (void *)*puVar14;
          uVar8 = FUN_0002428c(pvVar19);
          pcVar18 = DAT_000d2aec;
          puVar14 = puVar15;
          if (uVar8 == 0) break;
          if (local_84 == 0) {
            local_84 = uVar8;
          }
          uVar16 = uVar16 + 1;
          iVar22 = sprintf((char *)&DAT_000c18b0,"warning:  set times/attribs failed for %s\n",
                           *(char **)((int)pvVar19 + 4));
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x201);
          free(pvVar19);
          if (puVar15 == puVar24) goto LAB_00017f1a;
        }
        free(pvVar19);
      } while (puVar15 != puVar24);
LAB_00017f1a:
      free(puVar7);
      pcVar18 = DAT_000d2aec;
      if (uVar16 != 0 && (DAT_00041820 == 0 && DAT_00041824 == 0)) {
        iVar22 = sprintf((char *)&DAT_000c18b0,
                         "     failed setting times/attribs for %lu dir entries",uVar16);
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
      }
    }
  }
  if (local_60 != (void *)0x0) {
    if ((local_78 != 0) && (_DAT_00041868 != 0)) {
      piVar21 = (int *)((int)local_60 + -4);
      uVar17 = 0;
      uVar8 = _DAT_00041868;
      do {
        while( true ) {
          pcVar18 = DAT_000d2aec;
          piVar21 = piVar21 + 1;
          if (*piVar21 != 0) break;
          iVar22 = uVar17 * 4;
          uVar17 = uVar17 + 1;
          iVar22 = sprintf((char *)&DAT_000c18b0,"caution: filename not matched:  %s\n",
                           *(char **)(DAT_00041894 + iVar22));
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,1);
          if ((int)local_84 < 2) {
            local_84 = 0xb;
          }
          uVar8 = _DAT_00041868;
          if (_DAT_00041868 <= uVar17) goto LAB_00017ca4;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar8);
    }
LAB_00017ca4:
    free(local_60);
  }
  if (local_74 != (void *)0x0) {
    if ((local_78 != 0) && (DAT_0004186c != 0)) {
      piVar21 = (int *)((int)local_74 + -4);
      uVar17 = 0;
      uVar8 = DAT_0004186c;
      do {
        while( true ) {
          pcVar18 = DAT_000d2aec;
          piVar21 = piVar21 + 1;
          if (*piVar21 == 0) break;
          uVar17 = uVar17 + 1;
          if (uVar8 <= uVar17) goto LAB_00017cdc;
        }
        iVar22 = uVar17 * 4;
        uVar17 = uVar17 + 1;
        iVar22 = sprintf((char *)&DAT_000c18b0,"caution: excluded filename not matched:  %s\n",
                         *(char **)(DAT_00041898 + iVar22));
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
        uVar8 = DAT_0004186c;
      } while (uVar17 < DAT_0004186c);
    }
LAB_00017cdc:
    free(local_74);
  }
  pcVar18 = DAT_000d2aec;
  if (local_78 == 0) {
    return local_84;
  }
  if (local_44 == 0) {
LAB_00017cf0:
    pcVar18 = DAT_000d2aec;
    if ((DAT_00041824 != 0) && (DAT_00041820 < 2)) {
      if (local_84 != 0) {
        pcVar11 = "warning-";
        if (local_84 != 1) {
          pcVar11 = "";
        }
        goto LAB_000182a8;
      }
      uVar16 = local_90 - local_54;
      if (uVar16 == 0) {
        iVar22 = sprintf((char *)&DAT_000c18b0,"Caution:  zero files tested in %s.\n",DAT_000d18d8);
      }
      else if ((DAT_00041870 == 0) || (local_54 + local_7c != 0)) {
        pcVar11 = "";
        if (uVar16 != 1) {
          pcVar11 = "s";
        }
        iVar22 = sprintf((char *)&DAT_000c18b0,
                         "No errors detected in %s for the %lu file%s tested.\n",DAT_000d18d8,uVar16
                         ,pcVar11);
      }
      else {
        iVar22 = sprintf((char *)&DAT_000c18b0,"No errors detected in compressed data of %s.\n",
                         DAT_000d18d8);
      }
      (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
      goto LAB_000182c4;
    }
LAB_00017d00:
    if (local_90 != 0) {
      if (local_90 == local_54) {
        if ((int)local_84 < 2) {
          return 0x52;
        }
      }
      else if (local_7c != 0 && (int)local_84 < 2) {
        return 0x51;
      }
      if (local_84 != 0 || local_54 == 0) {
        local_78 = local_84;
      }
      return local_78;
    }
  }
  else {
    iVar22 = sprintf((char *)&DAT_000c18b0,
                     "\nnote:  didn\'t find end-of-central-dir signature at end of central dir.\n");
    (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
    pcVar18 = DAT_000d2aec;
    iVar22 = sprintf((char *)&DAT_000c18b0,
                     "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                    );
    (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
    if (local_84 != 0) goto LAB_00017cf0;
    if ((DAT_00041824 == 0) || (1 < DAT_00041820)) {
      if (local_90 != 0) {
        if (local_90 == local_54) {
          return 0x52;
        }
        local_84 = local_44;
        bVar1 = true;
        goto LAB_00018350;
      }
      goto LAB_00017f68;
    }
    pcVar11 = "warning-";
    local_84 = local_44;
LAB_000182a8:
    pcVar18 = DAT_000d2aec;
    iVar22 = sprintf((char *)&DAT_000c18b0,"At least one %serror was detected in %s.\n",pcVar11,
                     DAT_000d18d8);
    (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
LAB_000182c4:
    pcVar18 = DAT_000d2aec;
    if (local_7c != 0) {
      pcVar11 = "s";
      if (local_7c == 1) {
        pcVar11 = "";
      }
      iVar22 = sprintf((char *)&DAT_000c18b0,
                       "%lu file%s skipped because of unsupported compression or encoding.\n",
                       local_7c,pcVar11);
      (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
    }
    pcVar18 = DAT_000d2aec;
    if (local_54 != 0) {
      pcVar11 = "s";
      if (local_54 == 1) {
        pcVar11 = "";
      }
      iVar22 = sprintf((char *)&DAT_000c18b0,"%lu file%s skipped because of incorrect password.\n",
                       local_54,pcVar11);
      (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
      goto LAB_00017d00;
    }
    if (local_90 != 0) {
      bVar1 = (int)local_84 < 2;
LAB_00018350:
      if (local_7c == 0) {
        bVar1 = false;
      }
      if (!bVar1) {
        return local_84;
      }
      return 0x51;
    }
  }
  if (1 < (int)local_84) {
    return local_84;
  }
LAB_00017f68:
  if (local_7c == 0) {
    return 0xb;
  }
  return 0x51;
switchD_000175d8_caseD_52:
  do {
    while( true ) {
      DAT_000c18b0._0_1_ = 'n';
      DAT_000c18b0._1_1_ = 'e';
      DAT_000c18b0._2_1_ = 'w';
      DAT_000c18b0._3_1_ = ' ';
      DAT_000c18b4._0_1_ = 'n';
      DAT_000c18b4._1_1_ = 'a';
      DAT_000c18b4._2_1_ = 'm';
      DAT_000c18b4._3_1_ = 'e';
      DAT_000c18b8 = CONCAT13(DAT_000c18b8._3_1_,0x203a);
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,10,0x81);
      fgets(&DAT_000d1a04,0x1000,stdin);
      sVar25 = strlen(&DAT_000d1a04);
      pcVar11 = (char *)FUN_0001a4b8(&DAT_000d1a04);
      if (*pcVar11 == '\n') break;
      if (sVar25 != 0) goto LAB_000176f6;
    }
    *(undefined1 *)((int)&DAT_000d1a00 + sVar25 + 3) = 0;
  } while (sVar25 == 1);
LAB_000176f6:
  uVar8 = 1;
  puVar12 = DAT_000c18ac;
  goto LAB_00016efc;
}
