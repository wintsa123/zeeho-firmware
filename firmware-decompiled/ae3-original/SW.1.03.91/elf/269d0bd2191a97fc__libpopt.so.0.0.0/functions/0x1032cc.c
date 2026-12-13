// 功能：功能未能确认；可见对 calloc、getenv 的调用。
// rea decompile_all
// name: poptGetContext
// address: 0x1032cc
// body: available
// range: 0x1032cc-0x10340f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10340c to 0x102010 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * poptGetContext(char *param_1,int param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  int *__s;
  void *pvVar1;
  char *pcVar2;
  size_t sVar3;
  
  __s = malloc(0x310);
  if (__s != (int *)0x0) {
    memset(__s,0,0x310);
    *__s = param_2;
    *(undefined8 *)(__s + 2) = param_3;
    __s[4] = 0;
    __s[5] = 0;
    *(int **)(__s + 0xa0) = __s;
    if ((param_5 >> 1 & 1) == 0) {
      __s[6] = 1;
    }
    pvVar1 = calloc((long)(param_2 + 1),8);
    *(void **)(__s + 0xa2) = pvVar1;
    *(undefined8 *)(__s + 0xa6) = param_4;
    __s[0xac] = 0;
    __s[0xad] = 0;
    __s[0xae] = 0;
    __s[0xaf] = param_5;
    __s[0xb0] = 0;
    __s[0xb1] = 0;
    __s[0xb2] = 0;
    __s[0xb7] = param_2 << 1;
    pvVar1 = calloc((long)(param_2 << 1),8);
    *(void **)(__s + 0xb4) = pvVar1;
    __s[0xbe] = 1;
    __s[0xc2] = 0;
    __s[0xc3] = 0;
    pcVar2 = getenv("POSIXLY_CORRECT");
    if ((pcVar2 != (char *)0x0) || (pcVar2 = getenv("POSIX_ME_HARDER"), pcVar2 != (char *)0x0)) {
      __s[0xaf] = __s[0xaf] | 4;
    }
    if (param_1 != (char *)0x0) {
      sVar3 = strlen(param_1);
      pcVar2 = malloc(sVar3 + 1);
      if (pcVar2 == (char *)0x0) {
        fputs("virtual memory exhausted.\n",_stderr);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      pcVar2 = strcpy(pcVar2,param_1);
      *(char **)(__s + 0xaa) = pcVar2;
    }
    FUN_00102584(__s,*(undefined8 *)(__s + 0xa6));
  }
  return __s;
}

