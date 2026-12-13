// 功能：功能未能确认；可见将 0 写入 param_3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00150490
// address: 0x150490
// body: available
// range: 0x150490-0x1505cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x150518 to 0x14fba0 FUN_0014fba0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x150534 to 0x14fba0 FUN_0014fba0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150490(long param_1,long param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(long *)(param_1 + 8) == 0) {
    FUN_0014fba0(param_2,param_3,param_4);
    return;
  }
  if (*(long *)(param_2 + 8) == 0) {
    FUN_0014fba0(param_1,param_3,param_4);
    return;
  }
  if (*(long *)(param_1 + 8) == *(long *)(param_2 + 8)) {
    iVar1 = FUN_0014faf8(param_1,param_2,param_4);
    if (0 < iVar1) {
      FUN_0014fbd0(param_1,param_2,param_3,param_4);
      *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_1 + 8);
      return;
    }
    FUN_0014fbd0(param_2,param_1,param_3,param_4);
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_2 + 8);
  }
  else {
    iVar1 = FUN_0014faf8(param_1,param_2,param_4);
    if (iVar1 == 1) {
      FUN_0014fd38(param_1,param_2,param_3,param_4);
      *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_1 + 8);
    }
    else if (iVar1 == -1) {
      FUN_0014fd38(param_2,param_1,param_3,param_4);
      *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_2 + 8);
    }
    else {
      *(undefined8 *)(param_3 + 8) = 0;
    }
  }
  return;
}

