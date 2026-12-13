// 功能：功能未能确认；可见对 strncmp、sscanf 的调用。
// rea decompile_all
// name: FUN_004046fc
// address: 0x4046fc
// body: available
// range: 0x4046fc-0x4046ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004046fc(uint param_1)

{
  __dev_t _Var1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  DIR *__dirp;
  dirent *pdVar6;
  FILE *pFVar7;
  int *piVar8;
  char *pcVar9;
  size_t __n;
  long lVar10;
  long lVar11;
  char *__s2;
  undefined8 uVar12;
  ulong uVar13;
  char *pcVar14;
  undefined4 uStack_12c;
  int iStack_128;
  int iStack_124;
  byte bStack_120;
  undefined7 uStack_11f;
  stat sStack_100;
  
  uVar13 = (ulong)param_1;
  uStack_12c = 0;
  pcVar14 = (char *)(&DAT_0043a3c0)[uVar13 * 6];
  iVar2 = strncmp(pcVar14,"/dev/ubi",8);
  if (iVar2 == 0) {
    (&DAT_0043a3ec)[uVar13 * 0xc] = 1;
    if (*pcVar14 != '\0') {
      pcVar9 = pcVar14;
      if (*pcVar14 != ':') {
        do {
          pcVar9 = pcVar9 + 1;
          if (*pcVar9 == '\0') goto LAB_00404784;
        } while (*pcVar9 != ':');
      }
      __s2 = pcVar9 + 1;
      *pcVar9 = '\0';
      if (__s2 != (char *)0x0) {
        iVar2 = sscanf(pcVar14 + 8,"%d",&sStack_100);
        if (iVar2 == 1) {
          iVar2 = (int)sStack_100.st_dev;
          if ((-1 < (int)sStack_100.st_dev) &&
             (__dirp = opendir("/sys/class/ubi"), __dirp != (DIR *)0x0)) {
            while (pdVar6 = readdir(__dirp), pdVar6 != (dirent *)0x0) {
              iVar3 = sscanf(pdVar6->d_name,"ubi%d_%d",&iStack_128,&iStack_124);
              if ((iVar3 == 2) && (iVar2 == iStack_128)) {
                sStack_100.st_dev._0_1_ = '/';
                sStack_100.st_dev._1_1_ = 's';
                sStack_100.st_dev._2_1_ = 'y';
                sStack_100.st_dev._3_1_ = 's';
                sStack_100.st_dev._4_1_ = '/';
                sStack_100.st_dev._5_1_ = 'c';
                sStack_100.st_dev._6_1_ = 'l';
                sStack_100.st_dev._7_1_ = 'a';
                sStack_100.st_ino._0_1_ = 's';
                sStack_100.st_ino._1_1_ = 's';
                sStack_100.st_ino._2_1_ = '/';
                sStack_100.st_ino._3_1_ = 'u';
                sStack_100.st_ino._4_1_ = 'b';
                sStack_100.st_ino._5_1_ = 'i';
                sStack_100.st_ino._6_1_ = '/';
                sStack_100.st_ino._7_1_ = '\0';
                pcVar9 = stpcpy((char *)((long)&sStack_100.st_ino + 7),pdVar6->d_name);
                builtin_strncpy(pcVar9,"/name",6);
                pFVar7 = fopen((char *)&sStack_100,"r");
                if (pFVar7 != (FILE *)0x0) {
                  uVar4 = fscanf(pFVar7,"%ms",&bStack_120);
                  fclose(pFVar7);
                  pcVar9 = (char *)CONCAT71(uStack_11f,bStack_120);
                  if (((int)uVar4 < 1) || (pcVar9 == (char *)0x0)) {
                    fprintf(stderr,"Failed to read from file %s, ret = %d, name = %s\n",&sStack_100,
                            (ulong)uVar4,pcVar9);
                  }
                  else {
                    iVar3 = strcmp(pcVar9,__s2);
                    if (iVar3 == 0) {
                      free(pcVar9);
                      if (-1 < iStack_124) {
                        iVar2 = asprintf((char **)&sStack_100,"%s_%d",pcVar14);
                        _Var1 = sStack_100.st_dev;
                        if ((-1 < iVar2) && (sStack_100.st_dev != 0)) {
                          free(pcVar14);
                          (&DAT_0043a3c0)[uVar13 * 6] = _Var1;
                          goto LAB_00404784;
                        }
                      }
                      break;
                    }
                    free(pcVar9);
                  }
                }
              }
            }
          }
        }
        fprintf(stderr,"Didn\'t found ubi volume \"%s\"\n",__s2);
      }
    }
  }
LAB_00404784:
  lVar10 = (long)(int)param_1;
  lVar11 = lVar10 * 0x30;
  iVar2 = open((char *)(&DAT_0043a3c0)[lVar10 * 6],0);
  pFVar7 = stderr;
  if (iVar2 < 0) {
    piVar8 = __errno_location();
    uVar12 = (&DAT_0043a3c0)[lVar10 * 6];
    pcVar14 = strerror(*piVar8);
    fprintf(pFVar7,"Cannot open %s: %s\n",uVar12,pcVar14);
    return -1;
  }
  iVar3 = __fxstat(0,iVar2,&sStack_100);
  if (iVar3 < 0) {
    fprintf(stderr,"Cannot stat the file %s\n",(&DAT_0043a3c0)[lVar10 * 6]);
    goto LAB_00404864;
  }
  if ((&DAT_0043a3ec)[lVar10 * 0xc] == 0) {
    if (((uint)sStack_100.st_nlink & 0xf000) == 0x2000) {
      iVar3 = ioctl(iVar2,0x80204d01,&bStack_120);
      if (iVar3 < 0) {
        fprintf(stderr,"Cannot get MTD information for %s\n",(&DAT_0043a3c0)[lVar10 * 6]);
        goto LAB_00404864;
      }
      if (1 < (byte)(bStack_120 - 3) && (bStack_120 != 6 && bStack_120 != 7)) {
        fprintf(stderr,"Unsupported flash type %u on %s\n",(ulong)bStack_120,
                (&DAT_0043a3c0)[lVar10 * 6]);
        goto LAB_00404864;
      }
      (&DAT_0043a3e8)[lVar11] = bStack_120;
      if (*(long *)(&DAT_0043a3d8 + lVar11) == 0) {
        *(undefined8 *)(&DAT_0043a3d8 + lVar11) = (&DAT_0043a3d0)[lVar10 * 6];
      }
    }
    else {
      (&DAT_0043a3e8)[lVar11] = 0;
      if (*(long *)(&DAT_0043a3d8 + lVar11) == 0) {
        *(undefined8 *)(&DAT_0043a3d8 + lVar11) = 0x200;
      }
      lVar11 = lVar10 * 0x30;
      if (*(long *)(&DAT_0043a3c8 + lVar11) < 0) {
        iVar3 = ioctl(iVar2,0x80081272,&bStack_120);
        if (iVar3 < 0) {
          fprintf(stderr,"Could not get block device size on %s\n",(&DAT_0043a3c0)[lVar10 * 6]);
          goto LAB_00404864;
        }
        *(long *)(&DAT_0043a3c8 + lVar11) =
             *(long *)(&DAT_0043a3c8 + lVar11) + CONCAT71(uStack_11f,bStack_120);
      }
    }
  }
  else {
    iVar3 = ioctl(iVar2,0x80044f05,&uStack_12c);
    if (iVar3 < 0) {
      fprintf(stderr,"Cannot get UBI information for %s\n",(&DAT_0043a3c0)[lVar10 * 6]);
      goto LAB_00404864;
    }
  }
  lVar11 = lVar10 * 0x30;
  if (*(long *)(&DAT_0043a3e0 + lVar11) == 0) {
    uVar13 = *(ulong *)(&DAT_0043a3d8 + lVar11);
    uVar5 = 0;
    if (uVar13 != 0) {
      uVar5 = ((uVar13 + (&DAT_0043a3d0)[lVar10 * 6]) - 1) / uVar13;
    }
    *(ulong *)(&DAT_0043a3e0 + lVar11) = uVar5;
  }
  __n = 0x30;
  lVar11 = lVar10 * 0x30;
  uVar5 = *(ulong *)(&DAT_0043a3d8 + lVar11);
  uVar13 = 0;
  if (uVar5 != 0) {
    uVar13 = *(ulong *)(&DAT_0043a3c8 + lVar11) / uVar5;
  }
  if (*(ulong *)(&DAT_0043a3c8 + lVar11) == uVar13 * uVar5) {
    if ((ulong)(&DAT_0043a3d0)[lVar10 * 6] <= uVar5 * *(long *)(&DAT_0043a3e0 + lVar11)) {
LAB_00404864:
      close(iVar2);
      return iVar3;
    }
    pcVar14 = "Environment does not fit into available sectors\n";
  }
  else {
    pcVar14 = "Environment does not start on (erase) block boundary\n";
    __n = 0x35;
  }
  fwrite(pcVar14,1,__n,stderr);
  piVar8 = __errno_location();
  *piVar8 = 0x16;
  return -1;
}

