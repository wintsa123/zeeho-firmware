// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt_long、strcmp、fprintf、exit、fwrite，使用字符串 "hs:f:l:opqncaV"，并访问全局量 DAT_000270f0，按多分支选择处理路径。
// 名称：FUN_00010d78
// 地址：0x10d78
// 组件：nanddump
// 反编译器：Ghidra 12.2

undefined4 FUN_00010d78(int param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  void *__s;
  void *__s_00;
  undefined4 uVar4;
  size_t sVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 extraout_r2;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  longlong lVar18;
  uint local_1e8;
  uint uStack_1e4;
  int local_1dc;
  uint local_1d8;
  int iStack_1d4;
  uint local_1d0;
  uint uStack_1cc;
  uint local_1b8;
  int iStack_1b4;
  uint local_1b0;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int iStack_188;
  int iStack_184;
  int local_180 [20];
  char *local_130 [54];
  uint local_58;
  int iStack_54;
  uint local_4c;
  uint local_48;
  size_t local_40;

  iVar12 = 0;
  bVar14 = true;
  uVar17 = (ulonglong)DAT_000270f0;
  lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
switchD_00010dd0_caseD_40:
  while( true ) {
    DAT_000270e4 = (uint)((ulonglong)lVar18 >> 0x20);
    DAT_000270e0 = (uint)lVar18;
    DAT_000270f0 = (uint)uVar17;
    local_180[0] = 0;
    iVar2 = getopt_long(param_1,param_2,"hs:f:l:opqncaV",&DAT_00015b64,local_180);
    iVar3 = local_180[0];
    pcVar8 = optarg;
    if (iVar2 == -1) break;
    if (iVar2 != 0) goto code_r0x00010dce;
    if (local_180[0] == 2) {
      if (!bVar14) goto LAB_0001191e;
      DAT_000270bc = '\x01';
      bVar14 = false;
      uVar17 = (ulonglong)DAT_000270f0;
      lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
    }
    else if (local_180[0] == 3) {
      DAT_000270d8 = '\x01';
      uVar17 = (ulonglong)DAT_000270f0;
      lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
    }
    else {
      uVar17 = (ulonglong)DAT_000270f0;
      lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
      if (local_180[0] == 1) {
        iVar2 = strcmp(optarg,"padbad");
        if (iVar2 == 0) {
          DAT_000270b8 = 0;
          uVar17 = CONCAT44(pcVar8,DAT_000270f0);
          lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
        }
        else {
          iVar2 = strcmp(pcVar8,"dumpbad");
          if (iVar2 == 0) {
            DAT_000270b8 = iVar3;
            uVar17 = CONCAT44(pcVar8,DAT_000270f0);
            lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
          }
          else {
            iVar3 = strcmp(pcVar8,"skipbad");
            if (iVar3 != 0) goto switchD_00010dd0_caseD_3f;
            DAT_000270b8 = 2;
            uVar17 = CONCAT44(pcVar8,DAT_000270f0);
            lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
          }
        }
      }
    }
  }
  if ((int)DAT_000270e4 < 0) {
    fprintf(stderr,"%s: error!: Can\'t specify negative offset with option -s: %lld\n","nanddump",
            CONCAT44(DAT_000270e4,DAT_000270e0));
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (DAT_000270f4 < 0) {
    fprintf(stderr,"%s: error!: Can\'t specify negative length with option -l: %lld\n","nanddump",
            CONCAT44(DAT_000270f4,DAT_000270f0));
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (DAT_000270fb == 0) {
    if ((DAT_000270f8 != '\0') && (DAT_000270fa != '\0')) {
      fwrite("The forcebinary and pretty print options are\nmutually-exclusive. Choose one or the other.\n"
             ,1,0x5a,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
  }
  else if (DAT_000270fa != '\0') {
    fwrite("The quiet and pretty print options are mutually-\nexclusive. Choose one or the other.\n"
           ,1,0x55,stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  bVar14 = param_1 - optind != 1;
  local_1b0 = (uint)(iVar12 != 0 || bVar14);
  if (iVar12 != 0 || bVar14) {
    fprintf(stderr,
            "Usage: %s [OPTIONS] MTD-device\nDumps the contents of a nand mtd partition.\n\n-h         --help               Display this help and exit\n           --version            Output version information and exit\n           --bb=METHOD          Choose bad block handling method (see below).\n-a         --forcebinary        Force printing of binary data to tty\n-c         --canonicalprint     Print canonical Hex+ASCII dump\n-f file    --file=file          Dump to file\n-l length  --length=length      Length\n-n         --noecc              Read without error correction\n           --omitoob            Omit OOB data (default)\n-o         --oob                Dump OOB data\n-p         --prettyprint        Print nice (hexdump)\n-q         --quiet              Don\'t display progress and status messages\n-s addr    --startaddress=addr  Start address\n           --skip-bad-blocks-to-start\n                                Skip bad blocks when seeking to the start address\n\n--bb=METHOD, where METHOD can be `padbad\', `dumpbad\', or `skipbad\':\n    padbad:  dump flash data, substituting 0xFF for any bad blocks\n    dumpbad: dump flash data, including any bad blocks\n    skipbad: dump good data, completely skipping any bad blocks (default)\n"
            ,"nanddump");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  DAT_00027100 = *(char **)(param_2 + optind * 4);
  iVar12 = FUN_000128cc();
  if (iVar12 == 0) {
    fprintf(stderr,"%s: error!: can\'t initialize libmtd\n","nanddump");
    return 0xffffffff;
  }
  iVar3 = open(DAT_00027100,local_1b0);
  if (iVar3 == -1) {
    perror(DAT_00027100);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar2 = FUN_00012ffc(iVar12,DAT_00027100,local_130);
  if (iVar2 < 0) {
    fprintf(stderr,"%s: error!: mtd_get_dev_info failed\n","nanddump");
    return 0xffffffff;
  }
  __s = (void *)FUN_00011a04(local_40);
  __s_00 = (void *)FUN_00011a04(local_48);
  if (DAT_000270fc != '\0') {
    iVar2 = ioctl(iVar3,0x4d13,3);
    if (iVar2 == 0) goto LAB_00011102;
    perror("MTDFILEMODE");
LAB_00011864:
    close(iVar3);
    goto LAB_00011398;
  }
  iVar2 = ioctl(iVar3,0x80104d12,&local_1a0);
  if (iVar2 == 0) {
    local_1b0 = (uint)DAT_000270fb;
    if (local_1b0 == 0) {
      fprintf(stderr,"ECC failed: %d\n",local_19c);
      local_1b0 = 1;
      fprintf(stderr,"ECC corrected: %d\n",local_1a0);
      fprintf(stderr,"Number of bad blocks: %d\n",local_198);
      fprintf(stderr,"Number of bbt blocks: %d\n",local_194);
    }
  }
  else {
    perror("No ECC status information available");
  }
LAB_00011102:
  if (DAT_000270e8 == (char *)0x0) {
    iVar2 = 1;
  }
  else {
    iVar2 = open(DAT_000270e8,0x241,0x1a4);
    if (iVar2 == -1) {
      perror(DAT_000270e8);
      goto LAB_00011864;
    }
  }
  if (((DAT_000270fa == '\0') && (DAT_000270f8 == '\0')) && (iVar9 = isatty(iVar2), iVar9 != 0)) {
    fwrite("Not printing binary garbage to tty. Use \'-a\'\nor \'--forcebinary\' to override.\n",1,
           0x4d,stderr);
    goto LAB_00011388;
  }
  uVar10 = DAT_000270e0 & local_48 - 1;
  uVar11 = DAT_000270e4 & (int)(local_48 - 1) >> 0x1f;
  if (uVar10 != 0 || uVar11 != 0) {
    fprintf(stderr,
            "the start address (-s parameter) is not page-aligned!\nThe pagesize of this NAND Flash is 0x%x.\n"
            ,local_48);
    goto LAB_00011388;
  }
  if ((DAT_000270d8 == '\0') || ((int)DAT_000270e4 < (int)(uint)(DAT_000270e0 == 0)))
  goto LAB_000111c6;
  iVar9 = (int)local_4c >> 0x1f;
  goto LAB_00011184;
code_r0x00010dce:
  uVar17 = (ulonglong)DAT_000270f0;
  lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
  switch(iVar2) {
  case 0x3f:
switchD_00010dd0_caseD_3f:
    iVar12 = iVar12 + 1;
    uVar17 = (ulonglong)DAT_000270f0;
    lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
    break;
  case 0x56:
    printf("%s (mtd-utils) %s\n","nanddump","2.1.2");
    printf("%1$s comes with NO WARRANTY\nto the extent permitted by law.\n\nYou may redistribute copies of %1$s\nunder the terms of the GNU General Public Licence.\nSee the file `COPYING\' for more information.\n"
           ,"nanddump");
                    /* WARNING: Subroutine does not return */
    exit(0);
  case 0x61:
    DAT_000270f8 = '\x01';
    uVar17 = (ulonglong)DAT_000270f0;
    lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
    break;
  case 99:
    DAT_000270f9 = 1;
  case 0x70:
    DAT_000270fa = '\x01';
    uVar17 = (ulonglong)DAT_000270f0;
    lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
    break;
  case 0x66:
    free(DAT_000270e8);
    pcVar8 = (char *)0x0;
    if ((optarg != (char *)0x0) && (pcVar8 = strdup(optarg), pcVar8 == (char *)0x0)) {
      piVar7 = __errno_location();
      iVar12 = *piVar7;
      fprintf(stderr,"%s: error!: out of memory\n","nanddump");
      pFVar1 = stderr;
      pcVar8 = strerror(iVar12);
      fprintf(pFVar1,"%*serror %d (%s)\n",10,"",iVar12,pcVar8);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    DAT_000270e8 = pcVar8;
    uVar17 = (ulonglong)DAT_000270f0;
    lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
    break;
  case 0x68:
    fprintf(stdout,
            "Usage: %s [OPTIONS] MTD-device\nDumps the contents of a nand mtd partition.\n\n-h         --help               Display this help and exit\n           --version            Output version information and exit\n           --bb=METHOD          Choose bad block handling method (see below).\n-a         --forcebinary        Force printing of binary data to tty\n-c         --canonicalprint     Print canonical Hex+ASCII dump\n-f file    --file=file          Dump to file\n-l length  --length=length      Length\n-n         --noecc              Read without error correction\n           --omitoob            Omit OOB data (default)\n-o         --oob                Dump OOB data\n-p         --prettyprint        Print nice (hexdump)\n-q         --quiet              Don\'t display progress and status messages\n-s addr    --startaddress=addr  Start address\n           --skip-bad-blocks-to-start\n                                Skip bad blocks when seeking to the start address\n\n--bb=METHOD, where METHOD can be `padbad\', `dumpbad\', or `skipbad\':\n    padbad:  dump flash data, substituting 0xFF for any bad blocks\n    dumpbad: dump flash data, including any bad blocks\n    skipbad: dump good data, completely skipping any bad blocks (default)\n"
            ,"nanddump");
                    /* WARNING: Subroutine does not return */
    exit(0);
  case 0x6c:
    uVar17 = strtoll(optarg,local_130,0);
    if ((*pcVar8 == '\0') || (*local_130[0] != '\0')) {
      fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","nanddump","strtoll",
              pcVar8);
      iVar12 = 1;
    }
    DAT_000270f4 = (int)(uVar17 >> 0x20);
    lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
    break;
  case 0x6e:
    DAT_000270fc = '\x01';
    uVar17 = (ulonglong)DAT_000270f0;
    lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
    break;
  case 0x6f:
    if (!bVar14) {
LAB_0001191e:
      fprintf(stderr,"%s: error!: --oob and --oomitoob are mutually exclusive\n","nanddump");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    bVar14 = false;
    DAT_000270bc = '\0';
    uVar17 = (ulonglong)DAT_000270f0;
    lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
    break;
  case 0x71:
    DAT_000270fb = 1;
    uVar17 = (ulonglong)DAT_000270f0;
    lVar18 = CONCAT44(DAT_000270e4,DAT_000270e0);
    break;
  case 0x73:
    lVar18 = strtoll(optarg,local_130,0);
    if ((*pcVar8 == '\0') || (*local_130[0] != '\0')) {
      fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","nanddump","strtoll",
              pcVar8);
      iVar12 = 1;
    }
    uVar17 = (ulonglong)DAT_000270f0;
  }
  goto switchD_00010dd0_caseD_40;
  while( true ) {
    bVar14 = CARRY4(uVar10,local_4c);
    uVar10 = uVar10 + local_4c;
    iVar9 = (int)local_4c >> 0x1f;
    uVar11 = uVar11 + iVar9 + (uint)bVar14;
    if ((int)((uVar11 - DAT_000270e4) - (uint)(uVar10 < DAT_000270e0)) < 0 ==
        (SBORROW4(uVar11,DAT_000270e4) !=
        SBORROW4(uVar11 - DAT_000270e4,(uint)(uVar10 < DAT_000270e0)))) break;
LAB_00011184:
    uVar4 = FUN_00014d78(uVar10,uVar11,local_4c,iVar9);
    iVar9 = FUN_0001347c(local_130,iVar3,uVar4);
    if (iVar9 < 0) {
      piVar7 = __errno_location();
      iVar12 = *piVar7;
      fprintf(stderr,"%s: error!: %s: MTD get bad block failed\n","nanddump",DAT_00027100);
      pFVar1 = stderr;
      pcVar8 = strerror(iVar12);
      fprintf(pFVar1,"%*serror %d (%s)\n",10,"",iVar12,pcVar8);
      goto LAB_00011388;
    }
    if (iVar9 == 1) {
      if (DAT_000270fb == 0) {
        fprintf(stderr,"Bad block at %llx\n",CONCAT44(uVar11,uVar10));
      }
      iVar9 = (int)local_4c >> 0x1f;
      bVar14 = CARRY4(DAT_000270e0,local_4c);
      DAT_000270e0 = DAT_000270e0 + local_4c;
      DAT_000270e4 = DAT_000270e4 + iVar9 + (uint)bVar14;
      bVar14 = CARRY4(uVar10,local_4c);
      uVar10 = uVar10 + local_4c;
      uVar11 = uVar11 + iVar9 + (uint)bVar14;
      if ((int)((uVar11 - DAT_000270e4) - (uint)(uVar10 < DAT_000270e0)) < 0 ==
          (SBORROW4(uVar11,DAT_000270e4) !=
          SBORROW4(uVar11 - DAT_000270e4,(uint)(uVar10 < DAT_000270e0)))) break;
      goto LAB_00011184;
    }
  }
LAB_000111c6:
  if (DAT_000270f0 != 0 || DAT_000270f4 != 0) {
    local_1d8 = DAT_000270f0 + DAT_000270e0;
    iStack_1d4 = DAT_000270f4 + DAT_000270e4 + CARRY4(DAT_000270f0,DAT_000270e0);
    if ((int)((iStack_54 - iStack_1d4) - (uint)(local_58 < local_1d8)) < 0 ==
        (SBORROW4(iStack_54,iStack_1d4) !=
        SBORROW4(iStack_54 - iStack_1d4,(uint)(local_58 < local_1d8)))) goto LAB_000111f4;
  }
  local_1d8 = local_58;
  iStack_1d4 = iStack_54;
LAB_000111f4:
  if (DAT_000270fb == 0) {
    fprintf(stderr,"Block size %d, page size %d, OOB size %d\n",local_4c,local_48,local_40);
    fprintf(stderr,"Dumping data starting at 0x%08llx and ending at 0x%08llx...\n",
            CONCAT44(DAT_000270e4,DAT_000270e0),CONCAT44(iStack_1d4,local_1d8));
  }
  local_1e8 = DAT_000270e0;
  uStack_1e4 = DAT_000270e4;
  if ((int)((DAT_000270e4 - iStack_1d4) - (uint)(DAT_000270e0 < local_1d8)) < 0 !=
      (SBORROW4(DAT_000270e4,iStack_1d4) !=
      SBORROW4(DAT_000270e4 - iStack_1d4,(uint)(DAT_000270e0 < local_1d8)))) {
    uVar16 = VectorShiftRight(CONCAT44(local_48,local_48),0x20);
    local_1d0 = 1;
    uStack_1cc = 0;
    bVar14 = true;
    local_1dc = 0;
    do {
      if (DAT_000270b8 == 1) {
LAB_00011344:
        uVar4 = FUN_00014d78(local_1e8,uStack_1e4,local_4c,(int)local_4c >> 0x1f);
        local_1dc = FUN_00013600(local_130,iVar3,uVar4,extraout_r2,__s_00,local_48);
        if (local_1dc != 0) {
          fprintf(stderr,"%s: error!: mtd_read\n","nanddump");
          goto LAB_00011388;
        }
LAB_000112bc:
        if (local_1b0 == 0) {
          if (DAT_000270fa == '\0') goto LAB_000112ce;
LAB_000114dc:
          if (0 < (int)local_48) {
            pvVar13 = __s_00;
            do {
              FUN_00011af0(pvVar13,0x10,local_180,1,DAT_000270f9);
              sVar5 = strlen((char *)local_180);
              iVar9 = FUN_00011a74(iVar2,local_180,sVar5);
              if (iVar9 != 0) goto LAB_00011388;
              pvVar13 = (void *)((int)pvVar13 + 0x10);
            } while ((void *)((local_48 - 1 & 0xfffffff0) + 0x10 + (int)__s_00) != pvVar13);
          }
        }
        else {
          iVar9 = ioctl(iVar3,0x80104d12,&local_190);
          if (iVar9 != 0) {
            perror("ioctl(ECCGETSTATS)");
LAB_00011388:
            close(iVar3);
            if (1 < iVar2) {
              close(iVar2);
            }
LAB_00011398:
            free(__s);
            free(__s_00);
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          if (local_19c != local_18c) {
            fprintf(stderr,"ECC: %d uncorrectable bitflip(s) at offset 0x%08llx\n",
                    local_18c - local_19c,CONCAT44(uStack_1e4,local_1e8));
          }
          if (local_1a0 != local_190) {
            fprintf(stderr,"ECC: %d corrected bitflip(s) at offset 0x%08llx\n",local_190 - local_1a0
                    ,CONCAT44(uStack_1e4,local_1e8));
          }
          local_1a0 = local_190;
          local_19c = local_18c;
          local_198 = iStack_188;
          local_194 = iStack_184;
          if (DAT_000270fa != '\0') goto LAB_000114dc;
LAB_000112ce:
          if ((DAT_000270bc == '\0') ||
             (uVar10 = local_1d8 - local_1e8, local_48 <= local_1d8 - local_1e8)) {
            uVar10 = local_48;
          }
          iVar9 = FUN_00011a74(iVar2,__s_00,uVar10);
          if (iVar9 != 0) goto LAB_00011388;
        }
        sVar5 = local_40;
        if (DAT_000270bc == '\0') {
          if (local_1dc == 0) {
            iVar9 = FUN_00013ca4(iVar12,local_130,iVar3,0,local_1e8,uStack_1e4,local_40,
                                 (int)local_40 >> 0x1f,__s);
            sVar5 = local_40;
            if (iVar9 != 0) {
              fprintf(stderr,"%s: error!: libmtd: mtd_read_oob\n","nanddump");
              goto LAB_00011388;
            }
          }
          else {
            memset(__s,0xff,local_40);
          }
          if (DAT_000270fa == '\0') {
            iVar9 = FUN_00011a74(iVar2,__s,sVar5);
            if (iVar9 != 0) goto LAB_00011388;
          }
          else if (0 < (int)sVar5) {
            iVar9 = 0;
            do {
              FUN_00011af0((int)__s + iVar9,sVar5 - iVar9,local_180,0,DAT_000270f9);
              sVar5 = strlen((char *)local_180);
              iVar6 = FUN_00011a74(iVar2,local_180,sVar5);
              if (iVar6 != 0) goto LAB_00011388;
              iVar9 = iVar9 + 0x10;
              sVar5 = local_40;
            } while (iVar9 < (int)local_40);
          }
        }
      }
      else {
        uVar11 = uStack_1e4 & (int)-local_4c >> 0x1f;
        uVar10 = local_1e8 & -local_4c;
        if (uVar11 != uStack_1cc || uVar10 != local_1d0) {
          bVar14 = true;
        }
        if (bVar14) {
          uVar4 = FUN_00014d78();
          local_1dc = FUN_0001347c(local_130,iVar3,uVar4);
          local_1d0 = uVar10;
          uStack_1cc = uVar11;
          if (local_1dc < 0) {
            fprintf(stderr,"%s: error!: libmtd: mtd_is_bad\n","nanddump");
            goto LAB_00011388;
          }
        }
        if (local_1dc == 0) {
          bVar14 = false;
          goto LAB_00011344;
        }
        if (DAT_000270b8 != 2) {
          memset(__s_00,0xff,local_48);
          bVar14 = false;
          goto LAB_000112bc;
        }
        uVar10 = local_1d8 + local_4c;
        iVar9 = iStack_1d4 + ((int)local_4c >> 0x1f) + (uint)CARRY4(local_1d8,local_4c);
        uVar11 = local_4c - local_48;
        bVar14 = CARRY4(local_1e8,uVar11);
        local_1e8 = local_1e8 + uVar11;
        uStack_1e4 = uStack_1e4 + ((int)uVar11 >> 0x1f) + (uint)bVar14;
        local_1d8 = local_58;
        iStack_1d4 = iStack_54;
        if ((int)((iVar9 - iStack_54) - (uint)(uVar10 < local_58)) < 0 !=
            (SBORROW4(iVar9,iStack_54) != SBORROW4(iVar9 - iStack_54,(uint)(uVar10 < local_58)))) {
          local_1d8 = uVar10;
          iStack_1d4 = iVar9;
        }
        bVar14 = false;
      }
      local_1b8 = (uint)uVar16;
      iStack_1b4 = (int)((ulonglong)uVar16 >> 0x20);
      bVar15 = CARRY4(local_1b8,local_1e8);
      local_1e8 = local_1b8 + local_1e8;
      uStack_1e4 = iStack_1b4 + uStack_1e4 + (uint)bVar15;
    } while ((int)((uStack_1e4 - iStack_1d4) - (uint)(local_1e8 < local_1d8)) < 0 !=
             (SBORROW4(uStack_1e4,iStack_1d4) !=
             SBORROW4(uStack_1e4 - iStack_1d4,(uint)(local_1e8 < local_1d8))));
  }
  close(iVar3);
  close(iVar2);
  free(__s);
  free(__s_00);
  return 0;
}
