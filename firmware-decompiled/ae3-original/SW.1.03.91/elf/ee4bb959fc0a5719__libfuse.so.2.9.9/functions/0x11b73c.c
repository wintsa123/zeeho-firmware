// 功能：功能未能确认；可见对 strdup、strlen 的调用。
// rea decompile_all
// name: FUN_0011b73c
// address: 0x11b73c
// body: available
// range: 0x11b73c-0x11b97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_0011b73c(char *param_1,char *param_2)

{
  FILE *param0;
  int iVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  int *piVar4;
  size_t sVar5;
  char *pcVar6;
  char *__s1;
  char acStack_1000 [4096];
  
  if (*param_2 == '\0') {
    fprintf(_stderr,"%s: invalid mountpoint \'%s\'\n",param_1,param_2);
    return (char *)0x0;
  }
  __s = strdup(param_2);
  if (__s == (char *)0x0) {
    fprintf(_stderr,"%s: failed to allocate memory\n",param_1);
    return (char *)0x0;
  }
  sVar2 = strlen(__s);
  for (pcVar3 = __s + (sVar2 - 1); __s < pcVar3; pcVar3 = pcVar3 + -1) {
    if (*pcVar3 != '/') goto LAB_0011b818;
  }
  if (*pcVar3 != '/') {
LAB_0011b818:
    pcVar3[1] = '\0';
    pcVar3 = strrchr(__s,0x2f);
    if (pcVar3 == (char *)0x0) {
      pcVar6 = ".";
      __s1 = __s;
    }
    else {
      pcVar6 = "/";
      if (__s != pcVar3) {
        pcVar6 = __s;
      }
      __s1 = pcVar3 + 1;
    }
    iVar1 = strcmp(__s1,".");
    if ((iVar1 != 0) && (iVar1 = strcmp(__s1,".."), iVar1 != 0)) {
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
      goto LAB_0011b874;
    }
  }
  __s1 = (char *)0x0;
  pcVar6 = __s;
LAB_0011b874:
  pcVar3 = realpath(pcVar6,acStack_1000);
  param0 = _stderr;
  if (pcVar3 == (char *)0x0) {
    piVar4 = __errno_location();
    pcVar3 = strerror(*piVar4);
    fprintf(param0,"%s: bad mount point %s: %s\n",param_1,param_2,pcVar3);
    free(__s);
    return (char *)0x0;
  }
  if (__s1 == (char *)0x0) {
    pcVar3 = strdup(acStack_1000);
  }
  else {
    sVar2 = strlen(acStack_1000);
    sVar5 = strlen(__s1);
    pcVar3 = malloc(sVar2 + sVar5 + 2);
    if (pcVar3 != (char *)0x0) {
      sVar2 = strlen(acStack_1000);
      if (((int)sVar2 == 0) || (acStack_1000[(int)sVar2 - 1] != '/')) {
        pcVar6 = "%s/%s";
      }
      else {
        pcVar6 = "%s%s";
      }
      sprintf(pcVar3,pcVar6,acStack_1000,__s1);
    }
  }
  free(__s);
  if (pcVar3 == (char *)0x0) {
    fprintf(_stderr,"%s: failed to allocate memory\n",param_1);
    return (char *)0x0;
  }
  return pcVar3;
}

