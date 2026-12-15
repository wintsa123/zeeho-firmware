// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00018e4c、FUN_00018c68、free、malloc、sprintf，使用字符串 "--- Press `Q\' to quit, or any other key to c…"，并访问全局量 DAT_000d18e4，按多分支选择处理路径。
// 名称：FUN_00019ce4
// 地址：0x19ce4
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_00019ce4(size_t param_1,uint param_2)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  ushort **ppuVar6;
  __int32_t **pp_Var7;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  uint uVar11;
  size_t sVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  ushort uVar17;
  bool bVar18;
  size_t local_30;

  if (param_1 == 0) {
    return 0;
  }
  local_30 = param_1;
  switch(param_2) {
  case 0:
    FUN_00018e4c((DAT_000d18e4 - DAT_000d18e8) + (DAT_000d18bc - DAT_000d18b8) + param_1);
    return param_2;
  case 1:
  case 5:
    do {
      pbVar8 = DAT_000d19f0;
      sVar12 = local_30;
      if (0xffff < local_30) {
        sVar12 = 0x10000;
      }
      iVar5 = FUN_00018c68(DAT_000d19f0,sVar12);
      if (iVar5 == 0) {
        return 0x33;
      }
      DAT_000d19f0[iVar5] = 0;
      local_30 = local_30 - iVar5;
      bVar9 = *pbVar8;
      pbVar15 = pbVar8;
      pbVar10 = pbVar8;
      if (bVar9 != 0) {
        while( true ) {
          while (bVar9 == 0xd) {
            bVar9 = pbVar10[1];
            pbVar10 = pbVar10 + 1;
          }
          pbVar8 = pbVar15 + 1;
          *pbVar15 = bVar9;
          bVar9 = pbVar10[1];
          if (bVar9 == 0) break;
          pbVar15 = pbVar8;
          pbVar10 = pbVar10 + 1;
        }
      }
      *pbVar8 = 0;
      if (param_2 == 5) {
        cVar1 = *(char *)(DAT_000c18ac + 0x13);
        if (cVar1 == '\0') {
          if (*(char *)(DAT_000c18ac + 0x18) < '\0') {
            bVar9 = *(byte *)(DAT_000c18ac + 0x12);
            bVar18 = 0x27 < bVar9;
            if (bVar9 != 0x28) {
              bVar18 = bVar9 != 0x19;
            }
            if (!bVar18 || (bVar9 == 0x28 || bVar9 == 0x1a)) goto LAB_00019da8;
          }
        }
        else if ((cVar1 != '\x06') && ((cVar1 != '\v' || (*(byte *)(DAT_000c18ac + 0x12) < 0x32))))
        goto LAB_00019da8;
        if (DAT_0003f744 == 0) goto LAB_00019da8;
        uVar13 = (uint)*DAT_000d19f0;
        pbVar15 = (byte *)0x0;
        pbVar8 = DAT_000d19f0;
        if (uVar13 != 0) {
          do {
            while ((int)(uVar13 << 0x18) < 0) {
              *pbVar8 = *(byte *)(DAT_0003f744 + (uVar13 & 0x7f));
              pbVar8 = pbVar8 + 1;
              uVar13 = (uint)*pbVar8;
              if (uVar13 == 0) goto LAB_00019da8;
            }
            *pbVar8 = (byte)uVar13;
            pbVar8 = pbVar8 + 1;
            uVar13 = (uint)*pbVar8;
          } while (uVar13 != 0);
          goto LAB_00019da8;
        }
      }
      else {
LAB_00019da8:
        bVar9 = *DAT_000d19f0;
        if (bVar9 == 0) {
          pbVar15 = (byte *)0x0;
        }
        else {
          pbVar8 = (byte *)&DAT_000c18b0;
          pbVar10 = DAT_000d19f0 + -1;
          pbVar14 = DAT_000d19f0;
          do {
            while (bVar9 != 0x1b) {
              if (bVar9 == 0x13) {
                if (pbVar10[2] == 10) {
                  pbVar14 = pbVar10 + 2;
                  *pbVar8 = 10;
                  pbVar15 = pbVar8 + -0xc18af;
                }
                else if ((pbVar10[2] == 0xd) && (pbVar10[3] == 10)) {
                  *pbVar8 = 0xd;
                  pbVar15 = pbVar8 + -0xc18ae;
                  pbVar14 = pbVar10 + 3;
                  pbVar8[1] = pbVar10[3];
                }
                else {
                  pbVar15 = pbVar8 + -0xc18b0;
                }
                (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,pbVar15,0);
                if (DAT_0004187c != 0) {
                  (*DAT_000d2af4)(&DAT_000417e0,
                                  "--- Press `Q\' to quit, or any other key to continue ---",0);
                }
                pbVar15 = (byte *)0x0;
                pbVar10 = (byte *)&DAT_000c18b0;
              }
              else {
                pbVar10 = pbVar8 + 1;
                *pbVar8 = bVar9;
                pbVar15 = pbVar8 + -0xc18af;
                if ((byte *)0xfffd < pbVar15) goto LAB_00019dda;
              }
LAB_00019dec:
              bVar9 = pbVar14[1];
              pbVar8 = pbVar10;
              pbVar10 = pbVar14;
              pbVar14 = pbVar14 + 1;
              if (bVar9 == 0) goto LAB_00019e24;
            }
            *pbVar8 = 0x5e;
            pbVar15 = pbVar8 + -0xc18ae;
            pbVar8[1] = 0x5b;
            if ((byte *)0xfffd < pbVar15) {
LAB_00019dda:
              (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,pbVar15,0);
              pbVar15 = (byte *)0x0;
              pbVar10 = (byte *)&DAT_000c18b0;
              goto LAB_00019dec;
            }
            bVar9 = pbVar14[1];
            pbVar8 = pbVar8 + 2;
            pbVar10 = pbVar14;
            pbVar14 = pbVar14 + 1;
          } while (bVar9 != 0);
        }
      }
LAB_00019e24:
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,pbVar15,0);
      if (local_30 == 0) {
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0,0x40);
        return 0;
      }
    } while( true );
  case 2:
  case 6:
    break;
  case 3:
    if (DAT_000d18ec != (void *)0x0) {
      free(DAT_000d18ec);
    }
    DAT_000d18ec = malloc(param_1);
    pcVar2 = DAT_000d2aec;
    if (DAT_000d18ec == (void *)0x0) {
      iVar5 = sprintf((char *)&DAT_000c18b0,"warning:  extra field too long (%d).  Ignoring...\n",
                      param_1);
      (*pcVar2)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
      FUN_00018e4c((DAT_000d18e4 - DAT_000d18e8) + (DAT_000d18bc - DAT_000d18b8) + param_1);
      return 0;
    }
    iVar5 = FUN_00018c68(DAT_000d18ec,param_1);
    if (iVar5 == 0) {
      return 0x33;
    }
    FUN_0001e6c4(DAT_000d18ec,param_1);
    pcVar4 = DAT_000d2a04;
    DAT_000d2a20 = (char *)0x0;
    if (DAT_00041830 < 2) {
      if ((int)((uint)*(byte *)(DAT_000c18ac + 0x19) << 0x1f) < 0) {
        sVar12 = strlen(DAT_000d2a04);
        pcVar3 = malloc(sVar12 + 1);
        if (pcVar3 == (char *)0x0) {
          DAT_000d2a20 = pcVar3;
          return 4;
        }
        DAT_000d2a20 = pcVar3;
        strcpy(pcVar3,pcVar4);
      }
      else {
        FUN_0001e7bc(DAT_000d18ec,param_1);
        if (DAT_000d2a20 == (char *)0x0) {
          return 0;
        }
        pcVar3 = DAT_000d2a20;
        if (*DAT_000d2a20 == '\0') {
          free(DAT_000d2a20);
          DAT_000d2a20 = DAT_000d2a04;
          pcVar3 = DAT_000d2a04;
          if (DAT_000d2a04 == (char *)0x0) {
            DAT_000d2a20 = DAT_000d2a04;
            return 0;
          }
        }
      }
      if ((DAT_000d2a14 == 0) || ((int)DAT_000d2a0c != 0)) {
        pcVar4 = (char *)FUN_0001ead4(pcVar3,(int)DAT_000d2a0c);
        sVar12 = strlen(pcVar4);
        if (0xfff < sVar12) {
          pcVar4[0xfff] = '\0';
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
          DAT_000c18b8._2_1_ = 'C';
          DAT_000c18b8._3_1_ = 'o';
          DAT_000c18bc._0_1_ = 'n';
          DAT_000c18bc._1_1_ = 'v';
          DAT_000c18bc._2_1_ = 'e';
          DAT_000c18bc._3_1_ = 'r';
          DAT_000c18c0._0_1_ = 't';
          DAT_000c18c0._1_1_ = 'e';
          DAT_000c18c0._2_1_ = 'd';
          DAT_000c18c0._3_1_ = ' ';
          DAT_000c18c4._0_1_ = 'u';
          DAT_000c18c4._1_1_ = 'n';
          DAT_000c18c4._2_1_ = 'i';
          DAT_000c18c4._3_1_ = 'c';
          DAT_000c18c8._0_1_ = 'o';
          DAT_000c18c8._1_1_ = 'd';
          DAT_000c18c8._2_1_ = 'e';
          DAT_000c18c8._3_1_ = ' ';
          DAT_000c18cc._0_1_ = 'f';
          DAT_000c18cc._1_1_ = 'i';
          DAT_000c18cc._2_1_ = 'l';
          DAT_000c18cc._3_1_ = 'e';
          DAT_000c18d0._0_1_ = 'n';
          DAT_000c18d0._1_1_ = 'a';
          DAT_000c18d0._2_1_ = 'm';
          DAT_000c18d0._3_1_ = 'e';
          DAT_000c18d4._0_1_ = ' ';
          DAT_000c18d4._1_1_ = 't';
          DAT_000c18d4._2_1_ = 'o';
          DAT_000c18d4._3_1_ = 'o';
          DAT_000c18d8._0_1_ = ' ';
          DAT_000c18d8._1_1_ = 'l';
          DAT_000c18d8._2_1_ = 'o';
          DAT_000c18d8._3_1_ = 'n';
          DAT_000c18dc._0_1_ = 'g';
          DAT_000c18dc._1_1_ = '-';
          DAT_000c18dc._2_1_ = '-';
          DAT_000c18dc._3_1_ = 't';
          DAT_000c18e0._0_1_ = 'r';
          DAT_000c18e0._1_1_ = 'u';
          DAT_000c18e0._2_1_ = 'n';
          DAT_000c18e0._3_1_ = 'c';
          DAT_000c18e4._0_1_ = 'a';
          DAT_000c18e4._1_1_ = 't';
          DAT_000c18e4._2_1_ = 'i';
          DAT_000c18e4._3_1_ = 'n';
          DAT_000c18e8._0_1_ = 'g';
          DAT_000c18e8._1_1_ = '.';
          DAT_000c18e8._2_1_ = '\n';
          DAT_000c18e8._3_1_ = '\0';
          (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x3b,0x401);
        }
        strcpy((char *)&DAT_000d1a04,pcVar4);
        free(pcVar4);
        return (uint)(0xfff < sVar12);
      }
      strncpy((char *)&DAT_000d1a04,pcVar3,0xfff);
      sVar12 = strlen(pcVar3);
      if (0xfff < sVar12) {
        DAT_000d2a03 = 0;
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
        DAT_000c18b8._2_1_ = 'C';
        DAT_000c18b8._3_1_ = 'o';
        DAT_000c18bc._0_1_ = 'n';
        DAT_000c18bc._1_1_ = 'v';
        DAT_000c18bc._2_1_ = 'e';
        DAT_000c18bc._3_1_ = 'r';
        DAT_000c18c0._0_1_ = 't';
        DAT_000c18c0._1_1_ = 'e';
        DAT_000c18c0._2_1_ = 'd';
        DAT_000c18c0._3_1_ = ' ';
        DAT_000c18c4._0_1_ = 'u';
        DAT_000c18c4._1_1_ = 'n';
        DAT_000c18c4._2_1_ = 'i';
        DAT_000c18c4._3_1_ = 'c';
        DAT_000c18c8._0_1_ = 'o';
        DAT_000c18c8._1_1_ = 'd';
        DAT_000c18c8._2_1_ = 'e';
        DAT_000c18c8._3_1_ = ' ';
        DAT_000c18cc._0_1_ = 'f';
        DAT_000c18cc._1_1_ = 'i';
        DAT_000c18cc._2_1_ = 'l';
        DAT_000c18cc._3_1_ = 'e';
        DAT_000c18d0._0_1_ = 'n';
        DAT_000c18d0._1_1_ = 'a';
        DAT_000c18d0._2_1_ = 'm';
        DAT_000c18d0._3_1_ = 'e';
        DAT_000c18d4._0_1_ = ' ';
        DAT_000c18d4._1_1_ = 't';
        DAT_000c18d4._2_1_ = 'o';
        DAT_000c18d4._3_1_ = 'o';
        DAT_000c18d8._0_1_ = ' ';
        DAT_000c18d8._1_1_ = 'l';
        DAT_000c18d8._2_1_ = 'o';
        DAT_000c18d8._3_1_ = 'n';
        DAT_000c18dc._0_1_ = 'g';
        DAT_000c18dc._1_1_ = '-';
        DAT_000c18dc._2_1_ = '-';
        DAT_000c18dc._3_1_ = 't';
        DAT_000c18e0._0_1_ = 'r';
        DAT_000c18e0._1_1_ = 'u';
        DAT_000c18e0._2_1_ = 'n';
        DAT_000c18e0._3_1_ = 'c';
        DAT_000c18e4._0_1_ = 'a';
        DAT_000c18e4._1_1_ = 't';
        DAT_000c18e4._2_1_ = 'i';
        DAT_000c18e4._3_1_ = 'n';
        DAT_000c18e8._0_1_ = 'g';
        DAT_000c18e8._1_1_ = '.';
        DAT_000c18e8._2_1_ = '\n';
        DAT_000c18e8._3_1_ = '\0';
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x3b,0x401);
        return 1;
      }
    }
  default:
    return 0;
  }
  if (param_1 < DAT_000d2a08) {
  }
  else {
    if (param_1 < 0x1000) {
      sVar12 = 0x1000;
    }
    else {
      sVar12 = param_1 + 1;
    }
    if (DAT_000d2a04 != (char *)0x0) {
      free(DAT_000d2a04);
    }
    DAT_000d2a04 = malloc(sVar12);
    if (DAT_000d2a04 == (char *)0x0) {
      return 4;
    }
    DAT_000d2a08 = sVar12;
  }
  iVar5 = FUN_00018c68(DAT_000d2a04,param_1);
  if (iVar5 == 0) {
    return 0x33;
  }
  uVar13 = 0;
  DAT_000d2a04[param_1] = '\0';
  if (param_1 < 0x1000) {
    if (param_1 < 9) {
      uVar16 = 0;
    }
    else {
      uVar16 = 1;
    }
  }
  else {
    uVar16 = 1;
    uVar13 = 1;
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
    DAT_000c18b8._2_1_ = 'f';
    DAT_000c18b8._3_1_ = 'i';
    DAT_000c18bc._0_1_ = 'l';
    DAT_000c18bc._1_1_ = 'e';
    DAT_000c18bc._2_1_ = 'n';
    DAT_000c18bc._3_1_ = 'a';
    DAT_000c18c0._0_1_ = 'm';
    DAT_000c18c0._1_1_ = 'e';
    DAT_000c18c0._2_1_ = ' ';
    DAT_000c18c0._3_1_ = 't';
    DAT_000c18c4._0_1_ = 'o';
    DAT_000c18c4._1_1_ = 'o';
    DAT_000c18c4._2_1_ = ' ';
    DAT_000c18c4._3_1_ = 'l';
    DAT_000c18c8._0_1_ = 'o';
    DAT_000c18c8._1_1_ = 'n';
    DAT_000c18c8._2_1_ = 'g';
    DAT_000c18c8._3_1_ = '-';
    DAT_000c18cc._0_1_ = '-';
    DAT_000c18cc._1_1_ = 't';
    DAT_000c18cc._2_1_ = 'r';
    DAT_000c18cc._3_1_ = 'u';
    DAT_000c18d0._0_1_ = 'n';
    DAT_000c18d0._1_1_ = 'c';
    DAT_000c18d0._2_1_ = 'a';
    DAT_000c18d0._3_1_ = 't';
    DAT_000c18d4._0_1_ = 'i';
    DAT_000c18d4._1_1_ = 'n';
    DAT_000c18d4._2_1_ = 'g';
    DAT_000c18d4._3_1_ = '.';
    DAT_000c18d8 = CONCAT22(DAT_000c18d8._2_2_,10);
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x29,0x401);
    local_30 = 0xfff;
  }
  strncpy((char *)&DAT_000d1a04,DAT_000d2a04,local_30);
  (&DAT_000d1a04)[local_30] = 0;
  iVar5 = DAT_0003f744;
  uVar17 = DAT_000d1906;
  if (param_2 != 6) {
    uVar17 = DAT_000d1930;
  }
  if ((int)((uint)uVar17 << 0x14) < 0) {
LAB_0001a0de:
    uVar11 = (uint)*(byte *)(DAT_000c18ac + 0x18);
    if (-1 < (int)(uVar11 << 0x1b)) goto LAB_0001a138;
    uVar17 = (ushort)DAT_000d1a04;
    pbVar8 = &DAT_000d1a04;
    if (uVar17 == 0) goto LAB_0001a1b2;
    do {
      sVar12 = __ctype_get_mb_cur_max();
      iVar5 = mblen((char *)pbVar8,sVar12);
      if (iVar5 < 2) {
        ppuVar6 = __ctype_b_loc();
        if ((int)((uint)(*ppuVar6)[(short)uVar17] << 0x17) < 0) {
          pp_Var7 = __ctype_tolower_loc();
          uVar17 = (ushort)*(byte *)(*pp_Var7 + (short)uVar17);
        }
        pbVar15 = pbVar8 + 1;
        *pbVar8 = (byte)uVar17;
      }
      else {
        pbVar15 = pbVar8 + iVar5;
      }
      uVar17 = (ushort)*pbVar15;
      pbVar8 = pbVar15;
    } while (uVar17 != 0);
  }
  else {
    cVar1 = *(char *)(DAT_000c18ac + 0x13);
    if (cVar1 == '\0') {
      if ((param_2 == 6) || (*(char *)(DAT_000c18ac + 0x18) < '\0')) {
        bVar9 = *(byte *)(DAT_000c18ac + 0x12);
        bVar18 = 0x27 < bVar9;
        if (bVar9 != 0x28) {
          bVar18 = bVar9 != 0x19;
        }
        if (!bVar18 || (bVar9 == 0x28 || bVar9 == 0x1a)) goto LAB_0001a0de;
      }
    }
    else if ((cVar1 != '\x06') && ((cVar1 != '\v' || (*(byte *)(DAT_000c18ac + 0x12) < 0x32))))
    goto LAB_0001a0de;
    if (DAT_0003f744 == 0) goto LAB_0001a0de;
    uVar11 = (uint)DAT_000d1a04;
    if (uVar11 != 0) {
      pbVar8 = &DAT_000d1a04;
      do {
        while ((int)(uVar11 << 0x18) < 0) {
          *pbVar8 = *(byte *)(iVar5 + (uVar11 & 0x7f));
          pbVar8 = pbVar8 + 1;
          uVar11 = (uint)*pbVar8;
          if (uVar11 == 0) goto LAB_0001a0de;
        }
        *pbVar8 = (byte)uVar11;
        pbVar8 = pbVar8 + 1;
        uVar11 = (uint)*pbVar8;
      } while (uVar11 != 0);
      goto LAB_0001a0de;
    }
    uVar11 = (uint)*(byte *)(DAT_000c18ac + 0x18);
    if (-1 < (int)(uVar11 << 0x1b)) goto LAB_0001a138;
LAB_0001a1b2:
    pbVar15 = &DAT_000d1a04;
  }
  *pbVar15 = 0;
  uVar11 = (uint)*(byte *)(DAT_000c18ac + 0x18);
LAB_0001a138:
  if ((uVar16 & uVar11 >> 5) == 0) {
    return uVar13;
  }
  if (DAT_000d1a0c != '.') {
    return uVar13;
  }
  pcVar4 = &DAT_000d1a0c;
  do {
    pcVar3 = pcVar4 + 1;
    *pcVar4 = *pcVar3;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar3 != '\0');
  return uVar13;
}
