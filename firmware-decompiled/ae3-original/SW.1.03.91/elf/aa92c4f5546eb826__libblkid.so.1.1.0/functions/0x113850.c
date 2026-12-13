// 功能：功能未能确认；可见对 getpid、strncmp 的调用。
// rea decompile_all
// name: FUN_00113850
// address: 0x113850
// body: available
// range: 0x113850-0x113fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00113850(long *param_1)

{
  char cVar1;
  FILE *pFVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  FILE *pFVar8;
  long lVar9;
  char *pcVar10;
  size_t sVar11;
  char *__s1;
  long *plVar12;
  char *param0;
  char *__old;
  long *plVar13;
  undefined1 auStack_80 [16];
  uint local_70;
  
  pFVar8 = _stderr;
  if ((param_1 == (long *)*param_1) || ((*(uint *)(param_1 + 6) >> 2 & 1) == 0)) {
    if ((DAT_00150b0c >> 0xb & 1) == 0) {
      return 0;
    }
    _Var3 = getpid();
    fprintf(pFVar8,"%d: %s: %8s: ",_Var3,"libblkid","SAVE");
    FUN_001137b4("skipping cache file write");
    return 0;
  }
  __s1 = (char *)param_1[7];
  if ((__s1 == (char *)0x0) && (__s1 = (char *)FUN_0010b1cc(0), __s1 == (char *)0x0)) {
    return -0x16;
  }
  iVar4 = strncmp(__s1,"/run/blkid/",0xb);
  if ((((iVar4 == 0) && (iVar4 = FUN_00136648("/run/blkid",auStack_80), iVar4 != 0)) &&
      (piVar7 = __errno_location(), *piVar7 == 2)) &&
     ((iVar4 = mkdir("/run/blkid",0x1ed), pFVar8 = _stderr, iVar4 != 0 && (*piVar7 != 0x11)))) {
    if ((DAT_00150b0c >> 0xb & 1) == 0) {
      return 0;
    }
    _Var3 = getpid();
    fprintf(pFVar8,"%d: %s: %8s: ",_Var3,"libblkid","SAVE");
    FUN_001137b4("can\'t create %s directory for cache file","/run/blkid");
    return 0;
  }
  iVar4 = FUN_00136648(__s1,auStack_80);
  if (iVar4 < 0) {
    piVar7 = __errno_location();
    if (*piVar7 != 2) {
LAB_00113a34:
      pFVar8 = _stderr;
      if ((DAT_00150b0c >> 0xb & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar8,"%d: %s: %8s: ",_Var3,"libblkid","SAVE");
        FUN_001137b4("can\'t write to cache file %s",__s1);
      }
      return 0;
    }
LAB_001139fc:
    param0 = (char *)0x0;
LAB_00113a00:
    pFVar8 = fopen64(__s1,"we");
    __old = __s1;
  }
  else {
    if (iVar4 != 0) goto LAB_001139fc;
    iVar5 = access(__s1,2);
    if (iVar5 < 0) goto LAB_00113a34;
    if ((local_70 & 0xf000) != 0x8000) goto LAB_001139fc;
    sVar11 = strlen(__s1);
    param0 = malloc(sVar11 + 8);
    if (param0 == (char *)0x0) goto LAB_001139fc;
    sprintf(param0,"%s-XXXXXX",__s1);
    iVar5 = FUN_00125374(param0);
    if (iVar5 < 0) goto LAB_00113a00;
    iVar6 = fchmod(iVar5,0x1a4);
    pFVar8 = _stderr;
    if (iVar6 != 0) {
      if ((DAT_00150b0c >> 0xb & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar8,"%d: %s: %8s: ",_Var3,"libblkid","SAVE");
        FUN_001137b4("%s: fchmod failed",__s1);
      }
LAB_00113fc0:
      close(iVar5);
      goto LAB_00113a00;
    }
    pFVar8 = fdopen(iVar5,"we");
    if (pFVar8 == (FILE *)0x0) goto LAB_00113fc0;
    __old = param0;
  }
  pFVar2 = _stderr;
  if ((DAT_00150b0c >> 0xb & 1) != 0) {
    _Var3 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","SAVE");
    FUN_001137b4("writing cache file %s (really %s)",__s1,__old);
  }
  if (pFVar8 == (FILE *)0x0) {
    piVar7 = __errno_location();
    iVar4 = *piVar7;
    goto LAB_00113b04;
  }
  for (plVar12 = (long *)*param_1; pFVar2 = _stderr, param_1 != plVar12; plVar12 = (long *)*plVar12)
  {
    if ((plVar12[7] != 0) && ((*(uint *)(plVar12 + 0xc) >> 3 & 1) == 0)) {
      if (*(char *)plVar12[5] == '/') {
        if ((DAT_00150b0c >> 0xb & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","SAVE");
          pcVar10 = (char *)plVar12[7];
          if (pcVar10 == (char *)0x0) {
            pcVar10 = "(null)";
          }
          FUN_001137b4("device %s, type %s",plVar12[5],pcVar10);
        }
        fprintf(pFVar8,"<device DEVNO=\"0x%04lx\" TIME=\"%ld.%ld\"",plVar12[9],plVar12[10],
                plVar12[0xb]);
        if ((int)plVar12[8] != 0) {
          fprintf(pFVar8," PRI=\"%d\"",(int)plVar12[8]);
        }
        for (plVar13 = (long *)plVar12[2]; plVar13 != plVar12 + 2; plVar13 = (long *)*plVar13) {
          fputc(0x20,pFVar8);
          fputs((char *)plVar13[4],pFVar8);
          fputc(0x3d,pFVar8);
          iVar4 = 0x22;
          for (pcVar10 = (char *)plVar13[5];
              (fputc(iVar4,pFVar8), pcVar10 != (char *)0x0 && (cVar1 = *pcVar10, cVar1 != '\0'));
              pcVar10 = pcVar10 + 1) {
            if (cVar1 == '\"' || cVar1 == '\\') {
              fputc(0x5c,pFVar8);
            }
            iVar4 = (int)*pcVar10;
          }
          fputc(0x22,pFVar8);
        }
        fprintf(pFVar8,">%s</device>\n",(char *)plVar12[5]);
      }
      iVar4 = 0;
    }
  }
  if (-1 < iVar4) {
    iVar4 = 1;
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) & 0xfffffffb;
  }
  lVar9 = __fpending(pFVar8);
  iVar5 = ferror(pFVar8);
  iVar6 = fclose(pFVar8);
  if (iVar5 == 0) {
    if ((iVar6 != 0) && ((lVar9 != 0 || (piVar7 = __errno_location(), *piVar7 != 9))))
    goto LAB_00113d64;
  }
  else {
    if ((iVar6 == 0) && (piVar7 = __errno_location(), *piVar7 != 0x20)) {
      *piVar7 = 0;
    }
LAB_00113d64:
    pFVar8 = _stderr;
    if ((DAT_00150b0c >> 0xb & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar8,"%d: %s: %8s: ",_Var3,"libblkid","SAVE");
      FUN_001137b4("write failed: %s",__s1);
    }
  }
  if (__old == __s1) goto LAB_00113b04;
  if (iVar4 < 0) {
    unlink(__old);
    pFVar8 = _stderr;
    if ((DAT_00150b0c >> 0xb & 1) == 0) goto LAB_00113b04;
    _Var3 = getpid();
    fprintf(pFVar8,"%d: %s: %8s: ",_Var3,"libblkid","SAVE");
    pcVar10 = "unlinked temp cache %s";
  }
  else {
    sVar11 = strlen(__s1);
    pcVar10 = malloc(sVar11 + 5);
    if (pcVar10 != (char *)0x0) {
      sprintf(pcVar10,"%s.old",__s1);
      unlink(pcVar10);
      iVar5 = link(__s1,pcVar10);
      pFVar8 = _stderr;
      if ((iVar5 != 0) && ((DAT_00150b0c >> 0xb & 1) != 0)) {
        _Var3 = getpid();
        fprintf(pFVar8,"%d: %s: %8s: ",_Var3,"libblkid","SAVE");
        FUN_001137b4("can\'t link %s to %s",__s1,pcVar10);
      }
      free(pcVar10);
    }
    iVar5 = rename(__old,__s1);
    pFVar8 = _stderr;
    if (iVar5 != 0) {
      piVar7 = __errno_location();
      pFVar8 = _stderr;
      iVar4 = *piVar7;
      if ((DAT_00150b0c >> 0xb & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar8,"%d: %s: %8s: ",_Var3,"libblkid","SAVE");
        FUN_001137b4("can\'t rename %s to %s",__old,__s1);
      }
      goto LAB_00113b04;
    }
    if ((DAT_00150b0c >> 0xb & 1) == 0) goto LAB_00113b04;
    _Var3 = getpid();
    fprintf(pFVar8,"%d: %s: %8s: ",_Var3,"libblkid","SAVE");
    pcVar10 = "moved temp cache %s";
  }
  FUN_001137b4(pcVar10,__old);
LAB_00113b04:
  free(param0);
  if ((char *)param_1[7] == __s1) {
    return iVar4;
  }
  free(__s1);
  return iVar4;
}

