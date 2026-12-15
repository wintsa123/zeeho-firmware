// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_001cbf78
// address: 0x1cbf78
// body: available
// range: 0x1cbf78-0x1cc03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cbf78(long param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  long lVar4;
  size_t __size;
  long lVar5;
  
  for (__size = 0x2000; __size <= param_2; __size = __size << 1) {
  }
  iVar1 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == *(int *)(param_1 + 0x10)) {
    uVar2 = 8;
    if (iVar1 != 0) {
      uVar2 = iVar1 * 2;
    }
    *(uint *)(param_1 + 0x10) = uVar2;
    pvVar3 = realloc(*(void **)(param_1 + 8),
                     -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
    *(void **)(param_1 + 8) = pvVar3;
    iVar1 = *(int *)(param_1 + 0x10);
    for (lVar4 = (long)*(int *)(param_1 + 0x14); (int)lVar4 < iVar1; lVar4 = lVar4 + 1) {
      *(undefined8 *)((long)pvVar3 + lVar4 * 8) = 0;
    }
  }
  lVar5 = *(long *)(param_1 + 8);
  lVar4 = (long)*(int *)(param_1 + 0x14) * 8;
  if (*(long *)(lVar5 + lVar4) == 0) {
    pvVar3 = malloc(__size);
    *(void **)(lVar5 + lVar4) = pvVar3;
  }
  lVar4 = *(long *)(lVar5 + lVar4);
  *(ulong *)(param_1 + 0x18) = lVar4 + param_2;
  *(size_t *)(param_1 + 0x20) = lVar4 + __size;
  return;
}

