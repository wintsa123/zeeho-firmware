// 功能：功能未能确认；检查条件 param_2 == 0x10。
// rea decompile_all
// name: FUN_002ab4a8
// address: 0x2ab4a8
// body: available
// range: 0x2ab4a8-0x2ab507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ab500 to 0x2ab430 FUN_002ab430 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ab504 to 0x2ab46c FUN_002ab46c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002ab4a8(long param_1,uint param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == 0x10) {
    auVar2 = FUN_002ab430();
    return auVar2;
  }
  if (param_2 < 0x11) {
    if (param_2 == 2) {
      uVar1 = *(ulong *)(*(long *)(param_1 + 8) + 0x100);
      goto LAB_002ab4f0;
    }
    if (param_2 == 8) {
      uVar1 = *(ulong *)(*(long *)(param_1 + 8) + 0x108);
      goto LAB_002ab4f0;
    }
  }
  else {
    if (param_2 == 0x20) {
      auVar2 = FUN_002ab46c();
      return auVar2;
    }
    if (param_2 == 0x40) {
      uVar1 = *(ulong *)(*(long *)(param_1 + 8) + 0x120);
      goto LAB_002ab4f0;
    }
  }
  uVar1 = 0;
LAB_002ab4f0:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar1;
  return auVar2;
}

