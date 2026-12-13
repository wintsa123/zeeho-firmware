// 功能：功能未能确认；可见对 XML_GetBase、XML_GetCurrentByteIndex 的调用。
// rea decompile_all
// name: FUN_00402bdc
// address: 0x402bdc
// body: available
// range: 0x402bdc-0x402c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8e38d7962bff922256b0b658c9e868875e7a7dd2f8e5efc8da8255b5c082b0e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402c70 to 0x401d20 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00402bdc(undefined8 *param_1)

{
  int iVar1;
  char *param2;
  long param2_00;
  ulong param4;
  ulong param5;
  FILE *param0;
  
  param2 = (char *)XML_GetBase();
  param0 = *(FILE **)*param_1;
  if (param2 != (char *)0x0) {
    fprintf(param0," uri=\"%s\"",param2);
  }
  param2_00 = XML_GetCurrentByteIndex(param_1);
  iVar1 = XML_GetCurrentByteCount(param_1);
  param4 = XML_GetCurrentLineNumber(param_1);
  param5 = XML_GetCurrentColumnNumber(param_1);
  iVar1 = fprintf(param0," byte=\"%ld\" nbytes=\"%d\" line=\"%lu\" col=\"%lu\"",param2_00,iVar1,
                  param4,param5);
  return iVar1;
}

