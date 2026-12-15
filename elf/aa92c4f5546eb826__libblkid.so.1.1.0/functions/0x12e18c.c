// 功能：功能未能确认；可见对 close、getpid 的调用。
// rea decompile_all
// name: FUN_0012e18c
// address: 0x12e18c
// body: available
// range: 0x12e18c-0x12e323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0012e18c(char *param_1,char *param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  size_t sVar3;
  char *param3;
  
  if (param_1 == (char *)0x0) {
    return 0xffffffea;
  }
  if ((-1 < *(int *)(param_1 + 0x88)) &&
     (close(*(int *)(param_1 + 0x88)), pFVar1 = _stderr, (DAT_00150e88 >> 2 & 1) != 0)) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
    FUN_0012dd04(param_1,"closing old open fd");
  }
  param_1[0x88] = -1;
  param_1[0x89] = -1;
  param_1[0x8a] = -1;
  param_1[0x8b] = -1;
  param_1[0x8c] = '\0';
  param_1[0x8d] = '\0';
  param_1[0x8e] = '\0';
  param_1[0x8f] = '\0';
  param_1[0x94] = param_1[0x94] & 0xfa;
  *param_1 = '\0';
  memset(param_1 + 0xa0,0,0xe8);
  if (param_2 != (char *)0x0) {
    if (*param_2 == '/') {
      strncpy(param_1,param_2,0x80);
      param_1[0x7f] = '\0';
    }
    else {
      if ((*(uint *)(param_1 + 0x90) >> 7 & 1) == 0) {
        param3 = "/dev/";
      }
      else {
        sVar3 = strlen(param_2);
        if (sVar3 < 5) {
          return 0xffffffff;
        }
        param3 = "/dev/loop/";
        param_2 = param_2 + 4;
      }
      snprintf(param_1,0x80,"%s%s",param3,param_2);
    }
    pFVar1 = _stderr;
    if ((DAT_00150e88 >> 2 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
      FUN_0012dd04(param_1,"%s name assigned",param_2);
    }
  }
  FUN_001326c8(*(undefined8 *)(param_1 + 0x98));
  param_1[0x98] = '\0';
  param_1[0x99] = '\0';
  param_1[0x9a] = '\0';
  param_1[0x9b] = '\0';
  param_1[0x9c] = '\0';
  param_1[0x9d] = '\0';
  param_1[0x9e] = '\0';
  param_1[0x9f] = '\0';
  return 0;
}

