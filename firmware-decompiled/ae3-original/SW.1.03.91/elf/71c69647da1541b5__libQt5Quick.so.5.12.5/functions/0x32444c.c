// 功能：功能未能确认；可见调整已分配内存的大小、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0032444c
// address: 0x32444c
// body: available
// range: 0x32444c-0x32451b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032444c(double param_1,double param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  double dVar5;
  
  dVar5 = param_2;
  if ((param_1 <= param_2) && (dVar5 = -param_2, -param_2 <= param_1)) {
    dVar5 = param_1;
  }
  uVar2 = *(uint *)(param_3 + 0xf8);
  if (uVar2 == *(uint *)(param_3 + 0xfc)) {
    uVar1 = uVar2 + 10;
    *(uint *)(param_3 + 0xfc) = uVar1;
    pvVar3 = realloc(*(void **)(param_3 + 0x100),
                     -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    *(void **)(param_3 + 0x100) = pvVar3;
  }
  uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
  uVar2 = *(int *)(param_3 + 0xf8) - uVar2;
  if (uVar2 != 0) {
    memmove((void *)(*(long *)(param_3 + 0x100) + uVar4 + 8),
            (void *)(*(long *)(param_3 + 0x100) + uVar4),
            -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
  }
  uVar2 = *(uint *)(param_3 + 0xf8);
  pvVar3 = *(void **)(param_3 + 0x100);
  *(uint *)(param_3 + 0xf8) = uVar2 + 1;
  *(double *)((long)pvVar3 + uVar4) = dVar5;
  if (3 < (int)(uVar2 + 1)) {
    if (uVar2 != 0) {
      memmove(pvVar3,(void *)((long)pvVar3 + 8),
              -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
    }
    *(int *)(param_3 + 0xf8) = *(int *)(param_3 + 0xf8) + -1;
  }
  return;
}

