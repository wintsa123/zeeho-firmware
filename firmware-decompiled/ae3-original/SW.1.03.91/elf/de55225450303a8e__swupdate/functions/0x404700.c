// 功能：功能未能确认；可见对 strncmp、sscanf 的调用。
// rea decompile_all
// name: FUN_00404700
// address: 0x404700
// body: available
// range: 0x404700-0x404c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00404700(uint param_1)

{
  __dev_t _Var1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  DIR *__dirp;
  dirent *pdVar5;
  FILE *pFVar6;
  int *piVar7;
  char *pcVar8;
  size_t __n;
  long lVar9;
  long lVar10;
  char *__s2;
  ulong uVar11;
  char *pcVar12;
  undefined4 local_12c;
  int local_128;
  int local_124;
  byte local_120;
  undefined7 uStack_11f;
  stat local_100;
  
  uVar11 = (ulong)param_1;
  local_12c = 0;
  pcVar12 = (char *)(&DAT_0043a3c0)[uVar11 * 6];
  iVar2 = strncmp(pcVar12,"/dev/ubi",8);
  if (iVar2 == 0) {
    (&DAT_0043a3ec)[uVar11 * 0xc] = 1;
    if (*pcVar12 != '\0') {
      pcVar8 = pcVar12;
      if (*pcVar12 != ':') {
        do {
          pcVar8 = pcVar8 + 1;
          if (*pcVar8 == '\0') goto LAB_00404784;
        } while (*pcVar8 != ':');
      }
      __s2 = pcVar8 + 1;
      *pcVar8 = '\0';
      if (__s2 != (char *)0x0) {
        iVar2 = sscanf(pcVar12 + 8,"%d",&local_100);
        if (iVar2 == 1) {
          iVar2 = (int)local_100.st_dev;
          if ((-1 < (int)local_100.st_dev) &&
             (__dirp = opendir("/sys/class/ubi"), __dirp != (DIR *)0x0)) {
            while (pdVar5 = readdir(__dirp), pdVar5 != (dirent *)0x0) {
              iVar3 = sscanf(pdVar5->d_name,"ubi%d_%d",&local_128,&local_124);
              if ((iVar3 == 2) && (iVar2 == local_128)) {
                local_100.st_dev._0_1_ = '/';
                local_100.st_dev._1_1_ = 's';
                local_100.st_dev._2_1_ = 'y';
                local_100.st_dev._3_1_ = 's';
                local_100.st_dev._4_1_ = '/';
                local_100.st_dev._5_1_ = 'c';
                local_100.st_dev._6_1_ = 'l';
                local_100.st_dev._7_1_ = 'a';
                local_100.st_ino._0_1_ = 's';
                local_100.st_ino._1_1_ = 's';
                local_100.st_ino._2_1_ = '/';
                local_100.st_ino._3_1_ = 'u';
                local_100.st_ino._4_1_ = 'b';
                local_100.st_ino._5_1_ = 'i';
                local_100.st_ino._6_1_ = '/';
                local_100.st_ino._7_1_ = '\0';
                pcVar8 = stpcpy((char *)((long)&local_100.st_ino + 7),pdVar5->d_name);
                builtin_strncpy(pcVar8,"/name",6);
                pFVar6 = fopen((char *)&local_100,"r");
                if (pFVar6 != (FILE *)0x0) {
                  iVar3 = fscanf(pFVar6,"%ms",&local_120);
                  fclose(pFVar6);
                  pcVar8 = (char *)CONCAT71(uStack_11f,local_120);
                  if ((iVar3 < 1) || (pcVar8 == (char *)0x0)) {
                    fprintf(stderr,"Failed to read from file %s, ret = %d, name = %s\n",
                            (char *)&local_100,iVar3,pcVar8);
                  }
                  else {
                    iVar3 = strcmp(pcVar8,__s2);
                    if (iVar3 == 0) {
                      free(pcVar8);
                      if (-1 < local_124) {
                        iVar2 = asprintf((char **)&local_100,"%s_%d",pcVar12,local_124);
                        _Var1 = local_100.st_dev;
                        if ((-1 < iVar2) && (local_100.st_dev != 0)) {
                          free(pcVar12);
                          (&DAT_0043a3c0)[uVar11 * 6] = _Var1;
                          goto LAB_00404784;
                        }
                      }
                      break;
                    }
                    free(pcVar8);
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
  lVar9 = (long)(int)param_1;
  lVar10 = lVar9 * 0x30;
  iVar2 = open((char *)(&DAT_0043a3c0)[lVar9 * 6],0);
  pFVar6 = stderr;
  if (iVar2 < 0) {
    piVar7 = __errno_location();
    pcVar8 = (char *)(&DAT_0043a3c0)[lVar9 * 6];
    pcVar12 = strerror(*piVar7);
    fprintf(pFVar6,"Cannot open %s: %s\n",pcVar8,pcVar12);
    return -1;
  }
  iVar3 = __fxstat(0,iVar2,&local_100);
  if (iVar3 < 0) {
    fprintf(stderr,"Cannot stat the file %s\n",(char *)(&DAT_0043a3c0)[lVar9 * 6]);
    goto LAB_00404864;
  }
  if ((&DAT_0043a3ec)[lVar9 * 0xc] == 0) {
    if (((uint)local_100.st_nlink & 0xf000) == 0x2000) {
      iVar3 = ioctl(iVar2,0x80204d01,&local_120);
      if (iVar3 < 0) {
        fprintf(stderr,"Cannot get MTD information for %s\n",(char *)(&DAT_0043a3c0)[lVar9 * 6]);
        goto LAB_00404864;
      }
      if (1 < (byte)(local_120 - 3) && (local_120 != 6 && local_120 != 7)) {
        fprintf(stderr,"Unsupported flash type %u on %s\n",(uint)local_120,
                (char *)(&DAT_0043a3c0)[lVar9 * 6]);
        goto LAB_00404864;
      }
      (&DAT_0043a3e8)[lVar10] = local_120;
      if (*(long *)(&DAT_0043a3d8 + lVar10) == 0) {
        *(undefined8 *)(&DAT_0043a3d8 + lVar10) = (&DAT_0043a3d0)[lVar9 * 6];
      }
    }
    else {
      (&DAT_0043a3e8)[lVar10] = 0;
      if (*(long *)(&DAT_0043a3d8 + lVar10) == 0) {
        *(undefined8 *)(&DAT_0043a3d8 + lVar10) = 0x200;
      }
      lVar10 = lVar9 * 0x30;
      if (*(long *)(&DAT_0043a3c8 + lVar10) < 0) {
        iVar3 = ioctl(iVar2,0x80081272,&local_120);
        if (iVar3 < 0) {
          fprintf(stderr,"Could not get block device size on %s\n",
                  (char *)(&DAT_0043a3c0)[lVar9 * 6]);
          goto LAB_00404864;
        }
        *(long *)(&DAT_0043a3c8 + lVar10) =
             *(long *)(&DAT_0043a3c8 + lVar10) + CONCAT71(uStack_11f,local_120);
      }
    }
  }
  else {
    iVar3 = ioctl(iVar2,0x80044f05,&local_12c);
    if (iVar3 < 0) {
      fprintf(stderr,"Cannot get UBI information for %s\n",(char *)(&DAT_0043a3c0)[lVar9 * 6]);
      goto LAB_00404864;
    }
  }
  lVar10 = lVar9 * 0x30;
  if (*(long *)(&DAT_0043a3e0 + lVar10) == 0) {
    uVar11 = *(ulong *)(&DAT_0043a3d8 + lVar10);
    uVar4 = 0;
    if (uVar11 != 0) {
      uVar4 = ((uVar11 + (&DAT_0043a3d0)[lVar9 * 6]) - 1) / uVar11;
    }
    *(ulong *)(&DAT_0043a3e0 + lVar10) = uVar4;
  }
  __n = 0x30;
  lVar10 = lVar9 * 0x30;
  uVar4 = *(ulong *)(&DAT_0043a3d8 + lVar10);
  uVar11 = 0;
  if (uVar4 != 0) {
    uVar11 = *(ulong *)(&DAT_0043a3c8 + lVar10) / uVar4;
  }
  if (*(ulong *)(&DAT_0043a3c8 + lVar10) == uVar11 * uVar4) {
    if ((ulong)(&DAT_0043a3d0)[lVar9 * 6] <= uVar4 * *(long *)(&DAT_0043a3e0 + lVar10)) {
LAB_00404864:
      close(iVar2);
      return iVar3;
    }
    pcVar12 = "Environment does not fit into available sectors\n";
  }
  else {
    pcVar12 = "Environment does not start on (erase) block boundary\n";
    __n = 0x35;
  }
  fwrite(pcVar12,1,__n,stderr);
  piVar7 = __errno_location();
  *piVar7 = 0x16;
  return -1;
}

