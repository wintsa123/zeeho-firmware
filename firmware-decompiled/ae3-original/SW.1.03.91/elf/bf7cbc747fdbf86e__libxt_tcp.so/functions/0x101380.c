// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_00101380
// address: 0x101380
// body: available
// range: 0x101380-0x10143f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fdceda80e468801b8a99c5ea382633f2ca3cf1eb84b0a3731436039fe0cd0726
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101400 to 0x101320 FUN_00101320 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101380(undefined8 param_1,short param_2,short param_3,int param_4,undefined4 param_5)

{
  char *param1;
  
  param1 = "!";
  if (param_4 == 0) {
    param1 = "";
  }
  if ((param_2 == 0 && param_3 == -1) && (param_4 == 0)) {
    return;
  }
  printf(" %s",param_1);
  if (param_2 == param_3) {
    printf(":%s",param1);
    param_3 = param_2;
  }
  else {
    printf("s:%s",param1);
    FUN_00101320(param_2,param_5);
    putchar(0x3a);
  }
  FUN_00101320(param_3,param_5);
  return;
}

