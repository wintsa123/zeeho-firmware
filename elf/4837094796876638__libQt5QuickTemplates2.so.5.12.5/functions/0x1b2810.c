// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_001b2810
// address: 0x1b2810
// body: available
// range: 0x1b2810-0x1b28f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b2864 to 0x1b2480 FUN_001b2480 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1b28b0 to 0x1b1de0 FUN_001b1de0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1b28dc to 0x1b2594 FUN_001b2594 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001b2810(long param_1,undefined8 param_2,long param_3,long param_4)

{
  short sVar1;
  byte bVar2;
  ulong uVar3;
  
  sVar1 = *(short *)(param_3 + 0x10);
  if (sVar1 == 3) {
    if (param_4 == 0) {
      param_4 = FUN_0018cd70(param_1 + 0x168);
    }
    uVar3 = FUN_001b2594(param_1,param_2,param_3,param_4);
    return uVar3;
  }
  if (sVar1 == 5) {
    if (param_4 == 0) {
      param_4 = FUN_0018cd70(param_1 + 0x168);
    }
    uVar3 = FUN_001b1de0(param_1,param_2,param_3,param_4);
    return uVar3;
  }
  if (sVar1 != 2) {
    return 0;
  }
  if (param_4 == 0) {
    bVar2 = FUN_001b26d4(param_1,param_3,param_3 + 0x30);
    if (bVar2 != 0) {
      return (ulong)bVar2;
    }
  }
  uVar3 = FUN_001b2480(param_1,param_2,param_3,param_4);
  return uVar3;
}

