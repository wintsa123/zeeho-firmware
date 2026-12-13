// 功能：功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_0040b8c8
// address: 0x40b8c8
// body: available
// range: 0x40b8c8-0x40b96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40b968 to 0x402440 <EXTERNAL>::strdup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0040b8c8(char *param_1,int param_2)

{
  int iVar1;
  size_t __n;
  long lVar2;
  int iVar3;
  char *pcVar4;
  
  lVar2 = DAT_004255b0;
  if (DAT_004255b0 != 0) {
    __n = DAT_004255d0;
    if (param_2 == 0) {
      DAT_004255c8 = 0;
      DAT_004255d0 = strlen(param_1);
      __n = DAT_004255d0;
    }
    while (pcVar4 = *(char **)(lVar2 + (long)DAT_004255c8 * 8), pcVar4 != (char *)0x0) {
      iVar1 = DAT_004255c8 + 1;
      iVar3 = strncmp(pcVar4,param_1,__n);
      DAT_004255c8 = iVar1;
      if (iVar3 == 0) {
        pcVar4 = strdup(pcVar4);
        return pcVar4;
      }
    }
  }
  rl_attempted_completion_over = 1;
  return (char *)0x0;
}

