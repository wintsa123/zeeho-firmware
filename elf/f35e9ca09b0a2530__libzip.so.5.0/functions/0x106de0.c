// 功能：功能未能确认；可见对 snprintf、strerror 的调用。
// rea decompile_all
// name: zip_error_to_str
// address: 0x106de0
// body: available
// range: 0x106de0-0x106eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106e04 to 0x103680 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x106e94 to 0x103680 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int zip_error_to_str(char *param_1,size_t param_2,int param_3,int param_4)

{
  int iVar1;
  char *param5;
  char *param4;
  char *param3;
  
  if ((param_3 < 0) || (0x1f < param_3)) {
    iVar1 = snprintf(param_1,param_2,"Unknown error %d",param_3);
    return iVar1;
  }
  param3 = (&PTR_s_No_error_00120c68)[param_3];
  if (*(int *)(&DAT_0010ff2c + (long)param_3 * 4) == 1) {
    param5 = strerror(param_4);
  }
  else {
    if (*(int *)(&DAT_0010ff2c + (long)param_3 * 4) != 2) {
      param4 = "";
      param5 = "";
      goto LAB_00106e70;
    }
    param5 = (char *)zError(param_4);
  }
  if (param5 == (char *)0x0) {
    param5 = "";
    param4 = "";
  }
  else {
    param4 = ": ";
  }
LAB_00106e70:
  iVar1 = snprintf(param_1,param_2,"%s%s%s",param3,param4,param5);
  return iVar1;
}

