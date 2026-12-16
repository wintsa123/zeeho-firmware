// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 read、perror、FUN_00017bd0、printf、FUN_00017d4c，使用字符串 "read"，并访问全局量 DAT_000321c0，按多分支选择处理路径。
// 名称：FUN_00017e24
// 地址：0x17e24
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_00017e24(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  ssize_t sVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  size_t sVar13;
  int *__base;
  size_t sVar14;
  char *__format;
  byte *pbVar15;
  int *piVar16;
  size_t sVar17;
  uint uVar18;
  size_t sVar19;
  undefined4 *puVar20;
  size_t sVar21;
  size_t sVar22;
  size_t __n;
  byte local_2c [8];

  sVar9 = read(param_1,local_2c,1);
  iVar10 = DAT_000321c0;
  if (sVar9 < 0) {
    perror("read");
LAB_00017e3c:
    uVar18 = 0x13c;
  }
  else {
    if (sVar9 == 0) goto LAB_00017e3c;
    uVar18 = (uint)local_2c[0];
    if (DAT_000321c0 < 0) {
LAB_00017e7e:
      if (DAT_000321c0 == 1) {
        if ((DAT_000323d4 != '[') && (DAT_000323d4 != 'O')) {
          FUN_00017bd0();
          iVar10 = 1;
LAB_00017e9e:
          printf("\rESC buffer \'%s\' c=\'%c\' [%d]\n",&DAT_000323d4,local_2c[0],iVar10);
          FUN_00017d4c();
          DAT_000321c0 = -1;
        }
        goto LAB_00017e5a;
      }
      if (DAT_000321c0 < 2) {
        if (uVar18 < 0x1c) {
          if (uVar18 != 0) {
            switch(uVar18) {
            case 1:
              uVar18 = 0x11e;
              break;
            case 2:
              uVar18 = 0x11f;
              break;
            case 4:
              uVar18 = 0x120;
              break;
            case 5:
              uVar18 = 0x121;
              break;
            case 6:
              uVar18 = 0x122;
              break;
            case 7:
              uVar18 = 0x123;
              break;
            case 8:
              uVar18 = 0x124;
              break;
            case 9:
              uVar18 = 0x101;
              break;
            case 10:
              uVar18 = 0x125;
              break;
            case 0xb:
              uVar18 = 0x126;
              break;
            case 0xc:
              uVar18 = 0x127;
              break;
            case 0xd:
              uVar18 = 0x106;
              break;
            case 0xe:
              uVar18 = 0x128;
              break;
            case 0xf:
              uVar18 = 0x129;
              break;
            case 0x10:
              uVar18 = 0x12a;
              break;
            case 0x12:
              uVar18 = 299;
              break;
            case 0x14:
              uVar18 = 300;
              break;
            case 0x15:
              uVar18 = 0x12d;
              break;
            case 0x16:
              uVar18 = 0x12e;
              break;
            case 0x17:
              uVar18 = 0x12f;
              break;
            case 0x1b:
              DAT_000321c0 = 0;
              goto LAB_00017e5a;
            }
          }
        }
        else if (uVar18 == 0x7f) {
          uVar18 = 0x107;
        }
        goto switchD_00018030_caseD_3;
      }
      if ((uVar18 - 0x30 < 10) || (uVar18 == 0x3b)) goto LAB_00017e5a;
      if ((uVar18 != 0x7e) && (0x19 < uVar18 - 0x41)) {
        FUN_00017bd0();
        iVar10 = 2;
        goto LAB_00017e9e;
      }
      DAT_000321c0 = -1;
      pbVar15 = (byte *)&DAT_000323d4;
      uVar8 = 0;
      do {
        uVar18 = uVar8;
        bVar1 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        uVar8 = (uint)bVar1;
      } while (bVar1 != 0);
      if (DAT_000323d5 - 0x30 < 10) {
        iVar10 = atoi((char *)&DAT_000323d5);
        pcVar11 = strchr(&DAT_000323d4,0x3b);
        if (pcVar11 == (char *)0x0) {
          iVar12 = -1;
        }
        else {
          iVar12 = atoi(pcVar11 + 1);
        }
      }
      else {
        iVar12 = -1;
        iVar10 = -1;
      }
      if (DAT_000323d4 != '[') {
        if ((((DAT_000323d4 == 'O') && (iVar10 < 0)) && (iVar12 < 0)) &&
           (uVar18 = uVar18 - 0x46 & 0xff, uVar18 < 0xe)) {
          uVar3 = *(ushort *)(&DAT_0002129c + uVar18 * 2);
LAB_00017fde:
          uVar18 = (uint)uVar3;
          if (uVar18 != 0x100) goto switchD_00018030_caseD_3;
        }
LAB_00017fe4:
        FUN_00017bd0();
        printf("\rUnknown escape sequence \'%s\'\n",&DAT_000323d4);
        FUN_00017d4c();
        goto LAB_00017e5a;
      }
      if (iVar10 < 0) {
        if ((iVar12 < 0) && (uVar18 - 0x41 < 4)) {
          uVar18 = uVar18 + 0xc1;
          goto switchD_00018030_caseD_3;
        }
        goto LAB_00017fe4;
      }
      if (iVar10 != 1) {
LAB_00017fca:
        if (((iVar12 < 0) && (uVar18 == 0x7e)) && (iVar10 - 2U < 0x17)) {
          uVar3 = *(ushort *)(&DAT_0002126e + (iVar10 - 2U) * 2);
          goto LAB_00017fde;
        }
        goto LAB_00017fe4;
      }
      if (iVar12 == 2) {
        if (3 < uVar18 - 0x41) goto LAB_00017fe4;
        uVar18 = uVar18 + 0xf3;
      }
      else if (iVar12 == 3) {
        if (3 < uVar18 - 0x41) goto LAB_00017fe4;
        uVar18 = uVar18 + 0xef;
      }
      else if (iVar12 == 4) {
        if (3 < uVar18 - 0x41) goto LAB_00017fe4;
        uVar18 = uVar18 + 0xf7;
      }
      else {
        if (iVar12 != 5) goto LAB_00017fca;
        if (3 < uVar18 - 0x41) goto LAB_00017fe4;
        uVar18 = uVar18 + 0xd9;
      }
    }
    else {
      if (uVar18 != 0x1b) {
        if (DAT_000321c0 == 6) {
          FUN_00017bd0();
          printf("\rESC buffer \'%s\' c=\'%c\' [%d]\n",&DAT_000323d4,local_2c[0],0);
          FUN_00017d4c();
          DAT_000321c0 = -1;
        }
        else {
          pbVar15 = (byte *)(&DAT_000323d4 + DAT_000321c0);
          DAT_000321c0 = DAT_000321c0 + 1;
          *pbVar15 = local_2c[0];
          (&DAT_000323d5)[iVar10] = 0;
        }
        goto LAB_00017e7e;
      }
      DAT_000321c0 = 0;
LAB_00017e5a:
      uVar18 = 0x100;
    }
  }
switchD_00018030_caseD_3:
  uVar4 = (undefined1)uVar18;
  if (DAT_000323dc != 0) {
    if (uVar18 < 0x10c) {
      if (0x101 < uVar18) {
        switch(uVar18) {
        case 0x102:
        case 0x103:
          DAT_00032318 = 0;
          FUN_00017a7c();
          printf("\r\x1b[K");
          FUN_00017d4c();
          DAT_000323dc = 0;
          return;
        case 0x104:
        case 0x105:
        case 0x106:
        case 0x10a:
        case 0x10b:
          goto switchD_00017f60_caseD_104;
        case 0x107:
          goto switchD_00017f60_caseD_107;
        }
      }
    }
    else {
      switch(uVar18) {
      case 0x11e:
      case 0x121:
      case 0x125:
switchD_00017f60_caseD_104:
        iVar10 = FUN_00017a30();
        DAT_00032318 = 0;
        FUN_00017a7c();
        printf("\r\x1b[K");
        if (iVar10 != 0) {
          FUN_00017032(&DAT_000333e8,iVar10,0x1000);
          DAT_00032340 = strlen(&DAT_000333e8);
          DAT_000323d0 = DAT_00032340;
        }
        FUN_00017d4c();
        DAT_000323dc = 0;
        if (uVar18 == 0x13c) {
          DAT_000323dc = 0;
          return;
        }
        goto LAB_00018202;
      case 0x124:
switchD_00017f60_caseD_107:
        sVar13 = strlen(&DAT_00032318);
        if (sVar13 == 0) {
          return;
        }
        *(undefined1 *)((int)&DAT_00032314 + sVar13 + 3) = 0;
        goto LAB_000181ee;
      case 299:
        DAT_00032330 = DAT_00032330 + 1;
        FUN_00017a30();
        goto LAB_000181fc;
      }
    }
    if (0xdf < uVar18 - 0x20) {
      return;
    }
    sVar13 = strlen(&DAT_00032318);
    if (sVar13 == 0x14) {
      return;
    }
    (&DAT_00032318)[sVar13] = uVar4;
    (&DAT_00032319)[sVar13] = 0;
LAB_000181ee:
    DAT_00032330 = 0;
LAB_000181fc:
    FUN_00017a7c();
    return;
  }
LAB_00018202:
  sVar21 = DAT_000323d0;
  pcVar7 = DAT_00032354;
  uVar6 = DAT_00032348;
  sVar13 = DAT_00032340;
  if (1 < uVar18 - 0x100) {
    DAT_000323e0 = 0;
  }
  iVar10 = DAT_000323e0;
  switch(uVar18 - 0x100) {
  case 0:
    goto switchD_00018218_caseD_0;
  case 1:
    if (DAT_00032354 == (code *)0x0) {
      DAT_000323e0 = 1;
      return;
    }
    (&DAT_000333e8)[DAT_00032340] = 0;
    __base = (int *)(*pcVar7)(uVar6,&DAT_000333e8,DAT_000323d0);
    sVar13 = DAT_000323d0;
    if (__base == (int *)0x0) {
      DAT_000323e0 = 1;
      return;
    }
    for (sVar21 = DAT_000323d0; (0 < (int)sVar21 && ((&DAT_000333e7)[sVar21] != ' '));
        sVar21 = sVar21 - 1) {
    }
    __n = DAT_000323d0 - sVar21;
    sVar22 = 0;
    for (sVar19 = 0; pcVar11 = (char *)__base[sVar19], pcVar11 != (char *)0x0; sVar19 = sVar19 + 1)
    {
      iVar12 = strncasecmp(pcVar11,&DAT_000333e8 + sVar21,__n);
      if (iVar12 == 0) {
        sVar14 = sVar22 + 1;
        if (sVar22 != sVar19) {
          __base[sVar22] = (int)pcVar11;
          __base[sVar19] = 0;
          sVar14 = sVar22 + 1;
        }
      }
      else {
        free(pcVar11);
        __base[sVar19] = 0;
        sVar14 = sVar22;
      }
      sVar22 = sVar14;
    }
    __base[sVar22] = 0;
    if (sVar22 != 0) {
      pcVar11 = (char *)*__base;
      sVar14 = strlen(pcVar11);
      sVar19 = DAT_00032340;
      piVar16 = __base;
      while( true ) {
        piVar16 = piVar16 + 1;
        if (*piVar16 == 0) break;
        for (sVar17 = 0;
            (cVar2 = pcVar11[sVar17], cVar2 != '\0' && (*(char *)(*piVar16 + sVar17) == cVar2));
            sVar17 = sVar17 + 1) {
        }
        if ((int)sVar17 <= (int)sVar14) {
          sVar14 = sVar17;
        }
      }
      if (((int)__n < (int)sVar14) || (sVar22 == 1)) {
        iVar12 = 0xfff - DAT_00032340;
        iVar10 = sVar14 - __n;
        if (iVar12 <= (int)(sVar14 - __n)) {
          iVar10 = iVar12;
        }
        if (sVar22 == 1) {
          if (iVar10 < iVar12) {
            iVar12 = 1;
          }
          else {
            iVar12 = 0;
          }
        }
        else {
          iVar12 = 0;
        }
        memmove(&DAT_000333e8 + iVar10 + sVar13 + iVar12,&DAT_000333e8 + sVar13,
                DAT_00032340 - sVar13);
        memcpy(&DAT_000333e8 + sVar21,(void *)*__base,__n + iVar10);
        if (iVar12 != 0) {
          (&DAT_000333e8 + sVar13)[iVar10] = 0x20;
        }
        DAT_000323d0 = sVar13 + iVar10 + iVar12;
        DAT_00032340 = iVar10 + iVar12 + sVar19;
      }
      else {
        if (iVar10 == 0) goto LAB_000183c0;
        qsort(__base,sVar22,4,(__compar_fn_t)&LAB_00017abc_1);
        FUN_00017bd0();
        putchar(0xd);
        for (iVar10 = 0; __base[iVar10] != 0; iVar10 = iVar10 + 1) {
          if (iVar10 == 0) {
            pcVar11 = "";
          }
          else {
            pcVar11 = " ";
          }
          printf("%s%s",pcVar11);
        }
        putchar(10);
      }
      FUN_00017d4c();
    }
LAB_000183c0:
    FUN_00017ac4(__base);
    DAT_000323e0 = 1;
    return;
  case 2:
  case 0x2a:
    if (DAT_0003233c == (undefined4 *)0x0) {
      return;
    }
    if ((undefined4 **)DAT_00032334 != &DAT_00032334) {
      if ((DAT_0003233c == DAT_00032334) && (DAT_000323e4 == 0)) {
        (&DAT_000333e8)[DAT_00032340] = 0;
        memcpy(&DAT_000323e8,&DAT_000333e8,sVar13 + 1);
        DAT_000323e4 = 1;
        goto LAB_00018532;
      }
      if (DAT_0003233c == DAT_00032338) {
        return;
      }
    }
    DAT_0003233c = (undefined4 *)*DAT_0003233c;
LAB_00018532:
    FUN_00017db4();
    return;
  case 3:
  case 0x28:
    if ((DAT_0003233c != (undefined4 *)0x0) &&
       (((undefined4 **)DAT_00032334 == &DAT_00032334 || (DAT_0003233c != DAT_00032334)))) {
      DAT_0003233c = (undefined4 *)DAT_0003233c[1];
      goto LAB_00018532;
    }
    if (DAT_000323e4 == 0) {
      return;
    }
    DAT_000323e4 = 0;
    FUN_00017bd0();
    DAT_00032340 = strlen(&DAT_000323e8);
    DAT_000323d0 = DAT_00032340;
    memcpy(&DAT_000333e8,&DAT_000323e8,DAT_00032340);
    break;
  case 4:
  case 0x22:
    if ((int)DAT_00032340 <= (int)DAT_000323d0) {
      return;
    }
    sVar13 = DAT_000323d0 + 1;
    goto LAB_00018598;
  case 5:
  case 0x1f:
    if ((int)DAT_000323d0 < 1) {
      return;
    }
    sVar13 = DAT_000323d0 - 1;
    goto LAB_00018598;
  case 6:
  case 0x25:
    DAT_000323e4 = 0;
    if (DAT_00032340 == 0) {
      __format = "\n%s> ";
      pcVar11 = DAT_00032344;
      if (DAT_00032344 == (char *)0x0) {
        pcVar11 = "";
      }
    }
    else {
      putchar(10);
      (&DAT_000333e8)[DAT_00032340] = 0;
      FUN_00017ae4(&DAT_000333e8);
      DAT_000323d0 = 0;
      DAT_00032340 = 0;
      (*DAT_0003234c)(DAT_00032348,&DAT_000333e8);
      __format = "%s> ";
      pcVar11 = DAT_00032344;
      if (DAT_00032344 == (char *)0x0) {
        pcVar11 = "";
      }
    }
    printf(__format,pcVar11);
LAB_00018694:
    fflush(stdout);
    return;
  case 7:
  case 0x24:
    if (DAT_000323d0 == 0) {
      return;
    }
    FUN_00017bd0();
    sVar21 = DAT_000323d0 - 1;
    sVar13 = DAT_00032340 - 1;
    memmove(&DAT_000333e7 + DAT_000323d0,&DAT_000333e8 + DAT_000323d0,DAT_00032340 - DAT_000323d0);
    DAT_00032340 = sVar13;
    DAT_000323d0 = sVar21;
    break;
  default:
    if (0xdf < uVar18 - 0x20) {
      return;
    }
    if (0xffe < (int)DAT_00032340) {
      return;
    }
    sVar22 = DAT_00032340 + 1;
    sVar13 = DAT_000323d0 + 1;
    if (DAT_00032340 == DAT_000323d0) {
      DAT_000323d0 = sVar13;
      (&DAT_000333e8)[DAT_00032340] = uVar4;
      DAT_00032340 = sVar22;
      putchar(uVar18);
      goto LAB_00018694;
    }
    memmove((void *)(DAT_000323d0 + 0x333e9),&DAT_000333e8 + DAT_000323d0,
            DAT_00032340 - DAT_000323d0);
    DAT_000323d0 = sVar13;
    (&DAT_000333e8)[sVar21] = uVar4;
    DAT_00032340 = sVar22;
    break;
  case 9:
switchD_00018218_caseD_9:
    FUN_00017de8();
    return;
  case 10:
  case 0x1e:
    goto switchD_00018218_caseD_a;
  case 0xb:
  case 0x21:
    goto LAB_00018598;
  case 0xf:
    FUN_00017bd0();
    putchar(0xd);
    for (puVar20 = DAT_00032338; (undefined4 **)puVar20 != &DAT_00032334;
        puVar20 = (undefined4 *)puVar20[1]) {
      if (DAT_0003233c == puVar20) {
        pcVar11 = "[C]";
      }
      else {
        pcVar11 = "";
      }
      printf("%s%s\n",pcVar11,(char *)(puVar20 + 2));
    }
    if (DAT_000323e4 != 0) {
      printf("{%s}\n",&DAT_000323e8);
    }
    break;
  case 0x1c:
    bVar5 = false;
    for (sVar13 = DAT_000323d0; (int)sVar13 < (int)DAT_00032340; sVar13 = sVar13 + 1) {
      if ((&DAT_000333e8)[sVar13] != ' ') {
        if (bVar5) {
          DAT_000323d0 = sVar13;
        }
        goto LAB_00018356;
      }
      bVar5 = true;
    }
    if (bVar5) {
      DAT_000323d0 = sVar13;
    }
LAB_00018356:
    bVar5 = false;
    for (sVar13 = DAT_000323d0; (int)sVar13 < (int)DAT_00032340; sVar13 = sVar13 + 1) {
      if ((&DAT_000333e8)[sVar13] == ' ') {
        if (bVar5) {
          DAT_000323d0 = sVar13;
        }
        goto LAB_00018580;
      }
      bVar5 = true;
    }
    goto LAB_00018366;
  case 0x1d:
    bVar5 = false;
    for (sVar13 = DAT_000323d0; (0 < (int)sVar13 && ((&DAT_000333e7)[sVar13] == ' '));
        sVar13 = sVar13 - 1) {
      bVar5 = true;
    }
    if (bVar5) {
      DAT_000323d0 = sVar13;
    }
    bVar5 = false;
    for (sVar13 = DAT_000323d0; (0 < (int)sVar13 && ((&DAT_000333e7)[sVar13] != ' '));
        sVar13 = sVar13 - 1) {
      bVar5 = true;
    }
LAB_00018366:
    if (bVar5) goto LAB_00018598;
    break;
  case 0x20:
    if (0 < (int)DAT_00032340) goto switchD_00018218_caseD_9;
    putchar(10);
  case 0x3c:
    (*DAT_00032350)(DAT_00032348);
    goto switchD_00018218_caseD_0;
  case 0x26:
    if (DAT_000323d0 == DAT_00032340) {
      return;
    }
    FUN_00017bd0();
    DAT_00032340 = DAT_000323d0;
    break;
  case 0x27:
    FUN_00017bd0();
    break;
  case 0x2b:
    DAT_000323dc = 1;
    FUN_00017bd0();
    DAT_00032318 = 0;
    goto LAB_000181ee;
  case 0x2d:
    if (DAT_000323d0 == 0) {
      return;
    }
    FUN_00017bd0();
    sVar13 = DAT_00032340 - DAT_000323d0;
    memmove(&DAT_000333e8,&DAT_000333e8 + DAT_000323d0,sVar13);
    DAT_00032340 = sVar13;
    goto switchD_00018218_caseD_a;
  case 0x2f:
    FUN_00017bd0();
    sVar13 = DAT_00032340;
    for (sVar21 = DAT_000323d0; 0 < (int)sVar21; sVar21 = sVar21 - 1) {
      sVar22 = sVar21;
      if ((&DAT_000333e7)[sVar21] != ' ') goto LAB_00018734;
    }
    goto LAB_0001874a;
  }
LAB_00018580:
  FUN_00017d4c();
switchD_00018218_caseD_0:
  return;
  while (sVar22 = sVar21, sVar21 != 0) {
LAB_00018734:
    sVar21 = sVar22 - 1;
    if ((&DAT_000333e7)[sVar22] == ' ') {
      sVar21 = sVar22;
      break;
    }
  }
LAB_0001874a:
  iVar10 = DAT_000323d0 - sVar21;
  memmove(&DAT_000333e8 + sVar21,&DAT_000333e8 + DAT_000323d0,DAT_00032340 - DAT_000323d0);
  DAT_00032340 = sVar13 - iVar10;
  DAT_000323d0 = sVar21;
  goto LAB_00018580;
switchD_00018218_caseD_a:
  sVar13 = 0;
LAB_00018598:
  DAT_000323d0 = sVar13;
  goto LAB_00018580;
}
