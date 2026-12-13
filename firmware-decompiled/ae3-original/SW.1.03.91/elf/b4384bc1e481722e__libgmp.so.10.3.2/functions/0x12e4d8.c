// 功能：功能未能确认；可见对 __gmpn_matrix22_mul 的调用。
// rea decompile_all
// name: __gmpn_hgcd_matrix_mul
// address: 0x12e4d8
// body: available
// range: 0x12e4d8-0x12e5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_hgcd_matrix_mul(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  __gmpn_matrix22_mul(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),
                      *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                      *(undefined8 *)(param_1 + 8),*(undefined8 *)(param_2 + 0x10),
                      *(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20),
                      *(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 8),param_3);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 0x18);
  lVar3 = *(long *)(param_1 + 0x20);
  lVar4 = *(long *)(param_1 + 8) + *(long *)(param_2 + 8);
  lVar6 = *(long *)(param_1 + 0x28);
  lVar5 = lVar4 * 8;
  lVar4 = lVar4 - (ulong)((*(long *)(lVar2 + lVar5) == 0 && *(long *)(lVar1 + lVar5) == 0) &&
                         (*(long *)(lVar3 + lVar5) == 0 && *(long *)(lVar6 + lVar5) == 0));
  lVar5 = lVar4 * 8;
  lVar4 = lVar4 - (ulong)((*(long *)(lVar2 + lVar5) == 0 && *(long *)(lVar1 + lVar5) == 0) &&
                         (*(long *)(lVar3 + lVar5) == 0 && *(long *)(lVar6 + lVar5) == 0));
  lVar5 = lVar4 * 8;
  if ((*(long *)(lVar2 + lVar5) != 0 || *(long *)(lVar1 + lVar5) != 0) ||
      (*(long *)(lVar3 + lVar5) != 0 || *(long *)(lVar6 + lVar5) != 0)) {
    lVar4 = lVar4 + 1;
  }
  *(long *)(param_1 + 8) = lVar4;
  return;
}

