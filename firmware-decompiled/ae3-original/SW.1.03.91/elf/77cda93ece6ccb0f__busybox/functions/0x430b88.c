// 功能：功能未能确认；检查条件 param_1[0x1c] != 0xffffffff。
// rea decompile_all
// name: FUN_00430b88
// address: 0x430b88
// body: available
// range: 0x430b88-0x430c03 inclusive
// range: 0x430c08-0x430c1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x430bdc to 0x431f18 FUN_00431f18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x430c00 to 0x431f18 FUN_00431f18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00430b88(uint *param_1)

{
  long lVar1;
  
  if (param_1[0x1c] != 0xffffffff) {
    if ((int)param_1[0x30] < 1) {
      FUN_004305c0(param_1,*(long *)(param_1 + 8),*(long *)(param_1 + 10) - *(long *)(param_1 + 8));
    }
    else {
      lVar1 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
      FUN_0042d998(param_1,lVar1,*(long *)(*(long *)(param_1 + 0x28) + 0x20) - lVar1 >> 2);
    }
    if ((*param_1 >> 6 & 1) == 0) {
      (**(code **)(*(long *)(param_1 + 0x36) + 0x88))(param_1);
      FUN_00431f18(param_1,0);
      return;
    }
  }
  FUN_00431f18(param_1,0);
  return;
}

