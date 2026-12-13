// 功能：功能未能确认；可见对 calloc、_nc_doalloc 的调用。
// rea decompile_all
// name: _nc_reserve_pairs
// address: 0x115a9c
// body: available
// range: 0x115a9c-0x115b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long _nc_reserve_pairs(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  
  uVar3 = *(uint *)(param_1 + 0x3d8);
  lVar4 = *(long *)(param_1 + 0x3c8);
  if ((lVar4 == 0) || ((int)uVar3 <= param_2)) {
    uVar2 = uVar3;
    if (uVar3 == 0) {
      uVar2 = 1;
    }
    for (; (int)uVar2 <= param_2; uVar2 = uVar2 << 1) {
    }
    uVar1 = *(uint *)(param_1 + 0x3d4);
    if ((int)uVar2 < (int)*(uint *)(param_1 + 0x3d4)) {
      uVar1 = uVar2;
    }
    if (lVar4 == 0) {
      pvVar5 = calloc((ulong)uVar1,8);
      *(void **)(param_1 + 0x3c8) = pvVar5;
    }
    else if ((int)uVar3 < (int)uVar1) {
      lVar4 = _nc_doalloc(lVar4,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      *(long *)(param_1 + 0x3c8) = lVar4;
      if (lVar4 == 0) {
        lVar4 = _nc_err_abort("Out of memory");
      }
      uVar3 = uVar1 - *(int *)(param_1 + 0x3d8);
      memset((void *)(lVar4 + (long)*(int *)(param_1 + 0x3d8) * 8),0,
             -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3);
    }
    lVar4 = *(long *)(param_1 + 0x3c8);
    if (lVar4 != 0) {
      lVar4 = lVar4 + (long)param_2 * 8;
      *(uint *)(param_1 + 0x3d8) = uVar1;
    }
  }
  else {
    lVar4 = lVar4 + (long)param_2 * 8;
  }
  return lVar4;
}

