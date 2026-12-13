// 功能：功能未能确认；可见对 strrchr、chdir 的调用。
// rea decompile_all
// name: FUN_00403904
// address: 0x403904
// body: available
// range: 0x403904-0x403a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d319cc9819623364fc3111cc7119cbb13a599c9d8e74c6825a94a714c76c6f08
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00403904(char *param_1,long *param_2)

{
  int iVar1;
  char *pcVar2;
  FILE *pFVar3;
  int *piVar4;
  char *pcVar5;
  char acStack_10000 [65536];
  
  pcVar2 = strrchr(param_1,0x2f);
  if ((pcVar2 == (char *)0x0) || (pcVar2[1] == '\0')) {
    pcVar5 = "%s: internal error: invalid abs path: <%s>\n";
    pFVar3 = stderr;
    pcVar2 = DAT_00416278;
  }
  else {
    if (param_1 == pcVar2) {
      *param_2 = (long)(param_1 + 1);
      param_1 = "/";
    }
    else {
      *pcVar2 = '\0';
      *param_2 = (long)(pcVar2 + 1);
    }
    iVar1 = chdir(param_1);
    pcVar2 = DAT_00416278;
    pFVar3 = stderr;
    if (iVar1 == -1) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      fprintf(pFVar3,"%s: failed to chdir to %s: %s\n",pcVar2,param_1,pcVar5);
      return 0xffffffff;
    }
    pcVar5 = getcwd(acStack_10000,0x10000);
    pcVar2 = DAT_00416278;
    pFVar3 = stderr;
    if (pcVar5 != (char *)0x0) {
      iVar1 = strcmp(acStack_10000,param_1);
      if (iVar1 == 0) {
        return 0;
      }
      fprintf(stderr,"%s: mountpoint moved (%s -> %s)\n",DAT_00416278,param_1,acStack_10000);
      return 0xffffffff;
    }
    piVar4 = __errno_location();
    param_1 = strerror(*piVar4);
    pcVar5 = "%s: failed to obtain current directory: %s\n";
  }
  fprintf(pFVar3,pcVar5,pcVar2,param_1);
  return 0xffffffff;
}

