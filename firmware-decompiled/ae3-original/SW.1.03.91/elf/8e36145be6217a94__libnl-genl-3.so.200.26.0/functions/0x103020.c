// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00103020
// address: 0x103020
// body: available
// range: 0x103020-0x1030c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51ce1162c7c91895515efe90c84bfdfbe9a16f5b04b26bc6989e761e457e35d6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103020(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  if (param_1 == 0) {
    return;
  }
  plVar4 = *(long **)(param_1 + 0x58);
  plVar3 = (long *)*plVar4;
  while (plVar2 = plVar3, plVar4 != (long *)(param_1 + 0x58)) {
    lVar1 = *plVar4;
    *(long *)(lVar1 + 8) = plVar4[1];
    *(long *)plVar4[1] = lVar1;
    free(plVar4 + -1);
    plVar3 = (long *)*plVar2;
    plVar4 = plVar2;
  }
  plVar4 = *(long **)(param_1 + 0x68);
  plVar3 = (long *)*plVar4;
  while (plVar2 = plVar3, plVar4 != (long *)(param_1 + 0x68)) {
    lVar1 = *plVar4;
    *(long *)(lVar1 + 8) = plVar4[1];
    *(long *)plVar4[1] = lVar1;
    free(plVar4 + -1);
    plVar3 = (long *)*plVar2;
    plVar4 = plVar2;
  }
  return;
}

