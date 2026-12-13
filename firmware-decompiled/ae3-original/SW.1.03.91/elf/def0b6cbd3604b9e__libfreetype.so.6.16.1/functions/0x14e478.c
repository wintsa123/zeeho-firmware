// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0014e478
// address: 0x14e478
// body: available
// range: 0x14e478-0x14e507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014e478(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  
  uVar1 = *param_1;
  if (param_2 < uVar1) {
    piVar3 = (int *)(*(long *)(param_1 + 2) + (ulong)param_2 * 0x30);
    if (((uint)piVar3[6] >> 2 & 1) == 0) {
      lVar6 = *(long *)(param_1 + 6);
      piVar3[6] = piVar3[6] | 4;
      uVar2 = param_1[1];
      piVar3[8] = 0;
      piVar3[9] = 0;
      for (lVar4 = 0; (ulong)uVar2 * 8 != lVar4; lVar4 = lVar4 + 8) {
        piVar5 = *(int **)(lVar6 + lVar4);
        if ((*piVar5 <= *piVar3 + piVar3[1]) && (*piVar3 <= *piVar5 + piVar5[1])) {
          *(int **)(piVar3 + 8) = piVar5;
          break;
        }
      }
      if (uVar2 < uVar1) {
        param_1[1] = uVar2 + 1;
        *(int **)(lVar6 + (ulong)uVar2 * 8) = piVar3;
      }
    }
  }
  return;
}

