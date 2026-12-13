// 功能：功能未能确认；可见对 XML_GetErrorCode、XML_ErrorString 的调用。
// rea decompile_all
// name: FUN_00403894
// address: 0x403894
// body: available
// range: 0x403894-0x40393b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8e38d7962bff922256b0b658c9e868875e7a7dd2f8e5efc8da8255b5c082b0e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40390c to 0x401d20 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403938 to 0x401d20 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00403894(undefined8 param_1,char *param_2)

{
  FILE *param0;
  int iVar1;
  char *param5;
  ulong param3;
  ulong param4;
  
  iVar1 = XML_GetErrorCode();
  param5 = (char *)XML_ErrorString();
  param0 = stdout;
  if (param5 == (char *)0x0) {
    iVar1 = fprintf(stderr,"%s: (unknown message %d)\n",param_2,iVar1);
    return iVar1;
  }
  param3 = XML_GetCurrentLineNumber(param_1);
  param4 = XML_GetCurrentColumnNumber(param_1);
  iVar1 = fprintf(param0,"%s:%lu:%lu: %s\n",param_2,param3,param4,param5);
  return iVar1;
}

