// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00428208
// address: 0x428208
// body: available
// range: 0x428208-0x428353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00428208(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_8 = *(undefined8 **)(param_1 + 0x20);
  local_10 = (undefined8 *)(param_1 + 0x20);
  while( true ) {
    if (local_8 == (undefined8 *)0x0) {
      FUN_0040d450("Could not find raw breakpoint in list.");
      return 2;
    }
    if (local_8 == param_2) break;
    local_10 = local_8;
    local_8 = (undefined8 *)*local_8;
  }
  if (*(int *)((long)local_8 + 0x24) < 1) {
    *local_10 = *local_8;
  }
  else {
    uVar2 = *local_10;
    *local_10 = *local_8;
    iVar1 = (**(code **)(DAT_004d0e18 + 0xa8))
                      (*(undefined4 *)(local_8 + 1),local_8[2],*(undefined4 *)(local_8 + 3),local_8)
    ;
    if (iVar1 != 0) {
      *local_10 = uVar2;
      if (DAT_004ce358 != 0) {
        uVar2 = FUN_0044d914(local_8[2]);
        FUN_0040b5b8("Failed to uninsert raw breakpoint at 0x%s while deleting it.\n",uVar2);
      }
      return iVar1;
    }
  }
  free(local_8);
  return 0;
}

