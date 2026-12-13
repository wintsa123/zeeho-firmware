// 功能：功能未能确认；函数体调用了 FUN_0042530c、FUN_0040d450。
// rea decompile_all
// name: FUN_004298f0
// address: 0x4298f0
// body: available
// range: 0x4298f0-0x429a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004298f0(long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *local_10;
  undefined8 *local_8;
  
  lVar3 = FUN_0042530c();
  local_8 = *(undefined8 **)(lVar3 + 0x18);
  local_10 = (undefined8 *)(lVar3 + 0x18);
  do {
    while( true ) {
      if (local_8 == (undefined8 *)0x0) {
        return;
      }
      lVar4 = local_8[2];
      if (((*(int *)(lVar4 + 8) == 0) || (*(int *)(lVar4 + 8) == 1)) &&
         (param_1 == *(long *)(lVar4 + 0x10))) break;
LAB_00429a08:
      local_10 = local_8;
      local_8 = (undefined8 *)*local_8;
    }
    if (*(int *)(lVar4 + 0x24) == 0) {
      FUN_0040d450("Hit a removed breakpoint?");
      return;
    }
    if (*(int *)(local_8 + 1) != 6) goto LAB_00429a08;
    if ((local_8[3] == 0) || (iVar2 = (*(code *)local_8[3])(param_1), iVar2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) goto LAB_00429a08;
    *local_10 = *local_8;
    FUN_00428354(lVar3,local_8);
    local_8 = (undefined8 *)*local_10;
  } while( true );
}

