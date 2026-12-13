// 功能：功能未能确认；可见对 strdup、getcwd 的调用。
// rea decompile_all
// name: FUN_00429514
// address: 0x429514
// body: available
// range: 0x429514-0x429633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x429574 to 0x404bd0 <EXTERNAL>::strdup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00429514(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *__s;
  int *piVar3;
  size_t __n;
  char *__dest;
  size_t sVar4;
  int iVar5;
  
  if (param_1 != (char *)0x0) {
    if (*param_1 == '/') {
      pcVar2 = strdup(param_1);
      return pcVar2;
    }
    iVar5 = 4;
    sVar4 = 0x80;
    do {
      pcVar2 = malloc(sVar4);
      if (pcVar2 == (char *)0x0) {
        return (char *)0x0;
      }
      __s = getcwd(pcVar2,sVar4);
      if (__s != (char *)0x0) {
        pcVar2[sVar4 - 1] = '\0';
        sVar4 = strlen(__s);
        __n = strlen(param_1);
        __dest = malloc(sVar4 + __n + 2);
        if (__dest != (char *)0x0) {
          memcpy(__dest,__s,sVar4);
          __dest[sVar4] = '/';
          memcpy(__dest + sVar4 + 1,param_1,__n);
          __dest[sVar4 + __n + 1] = '\0';
        }
        free(pcVar2);
        return __dest;
      }
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      free(pcVar2);
      if (iVar1 != 0x22) {
        return (char *)0x0;
      }
      sVar4 = sVar4 << 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return (char *)0x0;
}

