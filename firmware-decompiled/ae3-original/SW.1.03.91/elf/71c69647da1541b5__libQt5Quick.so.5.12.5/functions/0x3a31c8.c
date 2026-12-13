// 功能：功能未能确认；函数体调用了 FUN_003a3024、FUN_003a2ba8。
// rea decompile_all
// name: FUN_003a31c8
// address: 0x3a31c8
// body: available
// range: 0x3a31c8-0x3a325b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a31c8(long param_1,long *param_2)

{
  long lVar1;
  double *pdVar2;
  long lVar3;
  double *pdVar4;
  double local_8;
  
  local_8 = (double)CONCAT44(local_8._4_4_,0x10);
  FUN_003a3024(param_1 + 0x30,&local_8);
  local_8 = (double)*(int *)(*param_2 + 4);
  FUN_003a2ba8(param_1 + 0x48,&local_8);
  lVar1 = *param_2;
  lVar3 = *(long *)(lVar1 + 0x10);
  pdVar2 = (double *)FUN_00393214();
  for (pdVar4 = (double *)(lVar1 + lVar3); pdVar4 != pdVar2; pdVar4 = pdVar4 + 1) {
    local_8 = *pdVar4;
    FUN_003a2c58(param_1 + 0x48,&local_8);
  }
  return;
}

