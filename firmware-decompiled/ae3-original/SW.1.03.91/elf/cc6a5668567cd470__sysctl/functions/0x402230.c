// 功能：功能未能确认；可见对 strchr、error 的调用。
// rea decompile_all
// name: FUN_00402230
// address: 0x402230
// body: available
// range: 0x402230-0x402523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78c8dfa4be44652a7a161f324424053e34a5c926d7ff829be356d7fde9fce696
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00402230(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *__dest;
  char *__dest_00;
  char *pcVar4;
  int *piVar5;
  FILE *param0;
  long lVar6;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  pcVar3 = strchr(param_1,0x3d);
  if (pcVar3 == (char *)0x0) {
    error(0,0,"\"%s\" must be of the form name=value",param_1);
    return -1;
  }
  if ((*param_1 == '\0') || (param_1 == pcVar3)) {
    error(0,0,"malformed setting \"%s\"",param_1);
    return -2;
  }
  lVar6 = (long)pcVar3 - (long)param_1;
  __dest = (char *)FUN_004021ec(lVar6 + 0xb);
  strcpy(__dest,"/proc/sys/");
  strncat(__dest,param_1,(long)(int)lVar6);
  __dest[lVar6 + 10] = '\0';
  FUN_00402078(__dest + 10,0x2e,0x2f);
  __dest_00 = (char *)FUN_004021ec(lVar6 + 1);
  strncpy(__dest_00,param_1,(long)(int)lVar6);
  __dest_00[lVar6] = '\0';
  FUN_00402078(__dest_00,0x2f,0x2e);
  pcVar4 = strrchr(__dest_00,0x2e);
  if ((pcVar4 == (char *)0x0) || (iVar1 = FUN_00401e10(pcVar4 + 1), iVar1 == 0)) {
    iVar1 = FUN_004032d8(__dest,auStack_80);
    if (iVar1 < 0) {
      if (DAT_00414200 != '\0') goto LAB_0040238c;
      piVar5 = __errno_location();
      iVar1 = *piVar5;
      pcVar4 = "cannot stat %s";
      pcVar3 = __dest;
LAB_00402438:
      iVar2 = -1;
      error(0,iVar1,pcVar4,pcVar3);
      goto LAB_00402440;
    }
    if (((local_70 >> 7 & 1) == 0) || ((local_70 & 0xf000) == 0x4000)) {
      piVar5 = __errno_location();
      iVar1 = *piVar5;
      pcVar3 = "setting key \"%s\"";
      goto LAB_00402364;
    }
    param0 = (FILE *)FUN_0040306c(__dest,&DAT_00403a37);
    if (param0 == (FILE *)0x0) {
      piVar5 = __errno_location();
      iVar1 = *piVar5;
      pcVar3 = __dest_00;
      if (iVar1 == 2) {
        if (DAT_00414200 != '\0') goto LAB_0040238c;
        pcVar4 = "\"%s\" is an unknown key";
        iVar1 = 0;
      }
      else if (iVar1 == 0xd) {
        pcVar4 = "permission denied on key \'%s\'";
        iVar1 = 0;
      }
      else {
        pcVar4 = "setting key \"%s\"";
      }
      goto LAB_00402438;
    }
    pcVar3 = pcVar3 + 1;
    iVar2 = fprintf(param0,"%s\n",pcVar3);
    iVar1 = FUN_00402cb8(param0);
    if (iVar1 != 0) {
      piVar5 = __errno_location();
      error(0,*piVar5,"setting key \"%s\"",__dest_00);
    }
    if (iVar2 < 0) goto LAB_00402440;
    if (DAT_00414201 == '\0') {
      if (DAT_00414202 == '\0') {
        if (DAT_00414203 == '\0') {
          if (DAT_00414204 != '\0') goto LAB_004024d0;
          fputs(pcVar3,stdout);
        }
        else {
          fprintf(stdout,"%s = %s\n",__dest_00,pcVar3);
        }
      }
      else {
        pcVar3 = __dest_00;
LAB_004024d0:
        fprintf(stdout,"%s\n",pcVar3);
      }
    }
  }
  else {
    pcVar3 = "%s is deprecated, value not set";
    iVar1 = 0;
LAB_00402364:
    error(0,iVar1,pcVar3,__dest_00);
  }
LAB_0040238c:
  iVar2 = 0;
LAB_00402440:
  free(__dest);
  free(__dest_00);
  return iVar2;
}

