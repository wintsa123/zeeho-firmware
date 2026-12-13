// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// rea decompile_all
// name: FUN_00477bf0
// address: 0x477bf0
// body: available
// range: 0x477bf0-0x477d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00477bf0(char *param_1)

{
  int iVar1;
  size_t __n;
  undefined8 uVar2;
  byte *local_8;
  
  __n = strlen("set libthread-db-search-path");
  iVar1 = strncmp(param_1,"set libthread-db-search-path",__n);
  if ((iVar1 == 0) && ((param_1[__n] == '\0' || (param_1[__n] == ' ')))) {
    local_8 = (byte *)(param_1 + __n);
    if (DAT_004d3420 != (void *)0x0) {
      free(DAT_004d3420);
    }
    while (iVar1 = isspace((uint)*local_8), iVar1 != 0) {
      local_8 = local_8 + 1;
    }
    if (*local_8 == 0) {
      local_8 = (byte *)0x493dd0;
    }
    DAT_004d3420 = (void *)FUN_0044d5e8(local_8);
    FUN_0042fef4("libthread-db-search-path set to `");
    FUN_0042fef4(DAT_004d3420);
    FUN_0042fef4(&DAT_00493e88);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

