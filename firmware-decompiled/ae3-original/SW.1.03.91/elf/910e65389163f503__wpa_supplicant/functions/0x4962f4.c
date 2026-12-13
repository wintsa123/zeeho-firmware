// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_004962f4
// address: 0x4962f4
// body: available
// range: 0x4962f4-0x496393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x496354 to 0x4961cc FUN_004961cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x496390 to 0x41bba8 FUN_0041bba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004962f4(long param_1,long param_2)

{
  int iVar1;
  
  iVar1 = FUN_00495d68(param_1,param_2,*(undefined8 *)(param_2 + 0x30),1000);
  if (iVar1 < 0) {
    FUN_004161dc(2,"GAS: Failed to send Action frame to %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 0x18),*(undefined1 *)(param_2 + 0x19),
                 *(undefined1 *)(param_2 + 0x1a),*(undefined1 *)(param_2 + 0x1b),
                 *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d));
    FUN_004961cc(param_1,param_2,4);
    return;
  }
  *(long *)(param_1 + 0x18) = param_2;
  FUN_004161dc(2,"GAS: Starting query timeout for dialog token %u",*(undefined1 *)(param_2 + 0x1e));
  FUN_0041bba8(2,0,FUN_00496488,param_1,param_2);
  return;
}

