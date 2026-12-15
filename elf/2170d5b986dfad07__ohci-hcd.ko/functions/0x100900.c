// 功能：功能未能确认；可见对 _mcount、dma_pool_free 的调用。
// rea decompile_all
// name: FUN_00100900
// address: 0x100900
// body: available
// range: 0x100900-0x10096b inclusive
// range: 0x100970-0x10099f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100900(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  
  _mcount();
  lVar1 = ((*(ulong *)(param_2 + 0x38) ^ *(ulong *)(param_2 + 0x38) >> 6) & 0x3f) + 0x2a;
  lVar2 = *(long *)(param_1 + lVar1 * 8);
  if (lVar2 != 0) {
    if (param_2 == lVar2) {
      puVar3 = (undefined8 *)(param_1 + lVar1 * 8);
LAB_00100974:
      *puVar3 = *(undefined8 *)(param_2 + 0x20);
      dma_pool_free(*(undefined8 *)(param_1 + 0x140),param_2,*(undefined8 *)(param_2 + 0x38));
      return;
    }
    while( true ) {
      lVar1 = *(long *)(lVar2 + 0x20);
      if (lVar1 == 0) break;
      if (param_2 == lVar1) {
        puVar3 = (undefined8 *)(lVar2 + 0x20);
        goto LAB_00100974;
      }
      lVar2 = lVar1;
    }
  }
  dma_pool_free(*(undefined8 *)(param_1 + 0x140),param_2);
  return;
}

