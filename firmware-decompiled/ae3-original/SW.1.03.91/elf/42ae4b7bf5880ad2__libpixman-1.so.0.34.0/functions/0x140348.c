// 功能：功能未能确认；函数体调用了 FUN_0014391c。
// rea decompile_all
// name: FUN_00140348
// address: 0x140348
// body: available
// range: 0x140348-0x140453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00140348(long *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  
  iVar2 = param_3 - param_2;
  if ((long)iVar2 != *(long *)(*param_1 + 8) - (long)param_3) {
    FUN_0014391c("pixman_coalesce",
                 "The expression numRects == region->data->numRects - cur_start was false");
  }
  if (iVar2 != 0) {
    lVar6 = *param_1;
    piVar3 = (int *)(lVar6 + (long)param_2 * 0x10 + 0x10);
    piVar4 = (int *)(lVar6 + (long)param_3 * 0x10 + 0x10);
    if (piVar3[3] == piVar4[1]) {
      piVar5 = piVar4;
      do {
        if (*piVar3 != *piVar5) {
          return param_3;
        }
        if (piVar3[2] != piVar5[2]) {
          return param_3;
        }
        piVar5 = piVar5 + 4;
        piVar3 = piVar3 + 4;
      } while (piVar5 != piVar4 + (ulong)(iVar2 - 1) * 4 + 4);
      iVar1 = piVar4[3];
      *(long *)(lVar6 + 8) = *(long *)(lVar6 + 8) - (long)iVar2;
      piVar4 = piVar3;
      do {
        piVar5 = piVar4 + -4;
        piVar4[-1] = iVar1;
        piVar4 = piVar5;
      } while (piVar5 != piVar3 + (ulong)(iVar2 - 1) * -4 + -4);
      param_3 = param_2;
    }
  }
  return param_3;
}

