// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00401c00
// address: 0x401c00
// body: available
// range: 0x401c00-0x401cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c3e0fc4f3057ae0d9b0887781e702e8feab6f67c8fa3a93bb4c5471ca26875ee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401cdc to 0x400d00 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401c00(void *param_1)

{
  free(*(void **)((long)param_1 + 0xc0));
  free(*(void **)((long)param_1 + 0xb8));
  free(*(void **)((long)param_1 + 0xb0));
  free(*(void **)((long)param_1 + 0xa8));
  free(*(void **)((long)param_1 + 0xa0));
  free(*(void **)((long)param_1 + 0x98));
  free(*(void **)((long)param_1 + 0x90));
  free(*(void **)((long)param_1 + 0x88));
  free(*(void **)((long)param_1 + 0x80));
  free(*(void **)((long)param_1 + 0x78));
  free(*(void **)((long)param_1 + 0x70));
  free(*(void **)((long)param_1 + 0x68));
  free(*(void **)((long)param_1 + 0x60));
  free(*(void **)((long)param_1 + 0x58));
  free(*(void **)((long)param_1 + 0x50));
  free(*(void **)((long)param_1 + 0x48));
  free(*(void **)((long)param_1 + 0x40));
  free(*(void **)((long)param_1 + 0x38));
  free(*(void **)((long)param_1 + 0x30));
  free(*(void **)((long)param_1 + 0x28));
  free(*(void **)((long)param_1 + 0x20));
  free(*(void **)((long)param_1 + 0x18));
  free(*(void **)((long)param_1 + 0x10));
  free(*(void **)((long)param_1 + 8));
  free(param_1);
  return;
}

