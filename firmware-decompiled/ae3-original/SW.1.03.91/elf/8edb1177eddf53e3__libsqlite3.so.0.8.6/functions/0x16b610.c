// 功能：功能未能确认；函数体调用了 FUN_0011524c、FUN_0016b1e8。
// rea decompile_all
// name: FUN_0016b610
// address: 0x16b610
// body: available
// range: 0x16b610-0x16b6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16b680 to 0x13a098 FUN_0013a098 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x16b6e0 to 0x16b1e8 FUN_0016b1e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016b610(long param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  if ((param_2 == 0) || (iVar1 = FUN_0011524c(param_2), iVar1 == 0)) {
    FUN_0016b1e8(param_1,param_2,param_3);
    return;
  }
  if ((*(uint *)(param_2 + 4) >> 0xb & 1) != 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    uVar2 = FUN_00169920(param_1,param_2,0,0);
    FUN_0013a098(uVar4,0x4e,uVar2,param_3,param_4 + -1);
    return;
  }
  lVar3 = *(long *)(param_2 + 0x20);
  for (puVar5 = (undefined8 *)(lVar3 + 8);
      puVar5 != (undefined8 *)(lVar3 + (long)param_4 * 0x20 + 8); puVar5 = puVar5 + 4) {
    FUN_0016b1e8(param_1,*puVar5,param_3);
    param_3 = param_3 + 1;
  }
  return;
}

