// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003194cc
// address: 0x3194cc
// body: available
// range: 0x3194cc-0x319593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003194cc(long *param_1,long param_2,ulong param_3,int param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar4 = *param_1;
  lVar3 = param_2;
  while (lVar5 = lVar3 * 8, lVar3 < (long)(param_3 - 1) / 2) {
    lVar1 = lVar3 + 1;
    lVar6 = lVar1 * 2;
    lVar3 = lVar6 + -1;
    if (*(int *)(lVar4 + lVar3 * 8) <= *(int *)(lVar4 + lVar1 * 0x10)) {
      lVar3 = lVar6;
    }
    *(undefined4 *)(lVar4 + lVar5) = *(undefined4 *)(lVar4 + lVar3 * 8);
  }
  if (((param_3 & 1) == 0) && ((long)(param_3 - 2) / 2 == lVar3)) {
    lVar3 = lVar3 * 2 + 1;
    *(undefined4 *)(lVar4 + lVar5) = *(undefined4 *)(lVar4 + lVar3 * 8);
  }
  while( true ) {
    lVar5 = (lVar3 + -1) / 2;
    if ((lVar3 <= param_2) || (iVar2 = *(int *)(lVar4 + lVar5 * 8), param_4 <= iVar2)) break;
    *(int *)(lVar4 + lVar3 * 8) = iVar2;
    lVar3 = lVar5;
  }
  *(int *)(lVar4 + lVar3 * 8) = param_4;
  return;
}

