// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_003336f0
// address: 0x3336f0
// body: available
// range: 0x3336f0-0x33378f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x333744 to 0x345f40 FUN_00345f40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33378c to 0x333110 FUN_00333110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003336f0(long param_1,long param_2)

{
  long lVar1;
  
  if (param_1 == 0) {
    lVar1 = *(long *)(param_2 + 0x10) + -1;
    *(long *)(param_2 + 0x10) = lVar1;
    if (lVar1 == 0) {
      FUN_00333110(param_2);
      return;
    }
    return;
  }
  if (*(long *)(param_1 + 0xd0) == 0) {
    lVar1 = *(long *)(param_2 + 0x10) + -1;
    *(long *)(param_2 + 0x10) = lVar1;
    if (lVar1 != 0) {
      return;
    }
  }
  else {
    FUN_00345ee0(param_1,3,2);
    lVar1 = *(long *)(param_2 + 0x10) + -1;
    *(long *)(param_2 + 0x10) = lVar1;
    if (lVar1 != 0) {
      lVar1 = *(long *)(param_1 + 0xd0);
      goto joined_r0x00333764;
    }
  }
  FUN_00333110(param_2);
  lVar1 = *(long *)(param_1 + 0xd0);
joined_r0x00333764:
  if (lVar1 == 0) {
    return;
  }
  FUN_00345f40(param_1,3);
  return;
}

