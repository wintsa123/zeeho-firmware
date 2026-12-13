// 功能：功能未能确认；可见对 getpid、strdup 的调用。
// rea decompile_all
// name: FUN_0011b67c
// address: 0x11b67c
// body: available
// range: 0x11b67c-0x11b953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0011b67c(char *param_1,undefined8 *param_2)

{
  char *__path;
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  char *__dest;
  char *__s;
  int *piVar4;
  char *pcVar5;
  size_t sVar6;
  char acStack_1000 [4096];
  
  pFVar1 = _stderr;
  if ((param_1 == (char *)0x0) || (*param_1 != '/')) {
    return -0x16;
  }
  if ((DAT_00154eac >> 8 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UTILS");
    FUN_0011b108("moving to %s parent",param_1);
  }
  __dest = strdup(param_1);
  if (__dest == (char *)0x0) {
    return -0xc;
  }
  if (__dest[1] == '\0') {
    __s = (char *)0x0;
LAB_0011b738:
    __path = "/";
    if (*__dest != '\0') {
      __path = __dest;
    }
    iVar3 = chdir(__path);
    pFVar1 = _stderr;
    if (iVar3 == -1) {
      if ((DAT_00154eac >> 8 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UTILS");
        FUN_0011b108("failed to chdir to %s: %m",__path);
      }
    }
    else {
      pcVar5 = getcwd(acStack_1000,0x1000);
      pFVar1 = _stderr;
      if (pcVar5 != (char *)0x0) {
        iVar3 = strcmp(acStack_1000,__path);
        pFVar1 = _stderr;
        if (iVar3 == 0) {
          if ((DAT_00154eac >> 9 & 1) != 0) {
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
            FUN_0011b108("current directory moved to %s [last_component=\'%s\']",__path,__s);
          }
          iVar3 = 0;
          if (param_2 != (undefined8 *)0x0) {
            *param_2 = __dest;
            if ((__s == (char *)0x0) || (*__s == '\0')) {
              __dest[0] = '.';
              __dest[1] = '\0';
              return 0;
            }
            sVar6 = strlen(__s);
            memmove(__dest,__s,sVar6 + 1);
            return 0;
          }
          goto LAB_0011b7b8;
        }
        if ((DAT_00154eac >> 8 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UTILS");
          FUN_0011b108("unexpected chdir (expected=%s, cwd=%s)",__path,acStack_1000);
        }
        goto LAB_0011b72c;
      }
      if ((DAT_00154eac >> 8 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UTILS");
        FUN_0011b108("failed to obtain current directory: %m");
      }
    }
    piVar4 = __errno_location();
    iVar3 = -*piVar4;
  }
  else {
    __s = (char *)FUN_0012ac88();
    if (__s != (char *)0x0) goto LAB_0011b738;
LAB_0011b72c:
    iVar3 = -0x16;
  }
LAB_0011b7b8:
  free(__dest);
  return iVar3;
}

