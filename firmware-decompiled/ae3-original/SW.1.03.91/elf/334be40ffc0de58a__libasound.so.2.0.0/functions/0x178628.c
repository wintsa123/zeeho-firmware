// 功能：功能未能确认；可见对 calloc、snd_pcm_get_chmap 的调用。
// rea decompile_all
// name: FUN_00178628
// address: 0x178628
// body: available
// range: 0x178628-0x17874b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00178628(long param_1)

{
  long lVar1;
  uint *__ptr;
  long lVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  long alStack_440 [128];
  
  puVar3 = *(uint **)(param_1 + 0x1b0);
  lVar1 = -((ulong)*puVar3 * 8 + 0x16 & 0xffffffff0);
  memset((void *)((long)alStack_440 + lVar1 + 0x400),0,(ulong)*puVar3 * 8);
  __ptr = calloc((ulong)(puVar3[4] + 1),4);
  puVar4 = __ptr;
  if (__ptr != (uint *)0x0) {
    for (uVar5 = 0; uVar5 < *puVar3; uVar5 = uVar5 + 1) {
      lVar2 = snd_pcm_get_chmap(*(undefined8 *)(*(long *)(puVar3 + 2) + (ulong)uVar5 * 0x18));
      *(long *)((long)alStack_440 + (ulong)uVar5 * 8 + lVar1 + 0x400) = lVar2;
      if (lVar2 == 0) {
        iVar6 = -0xc;
        goto LAB_001786a8;
      }
    }
    uVar5 = puVar3[4];
    *__ptr = uVar5;
    for (lVar2 = 0; (uint)lVar2 < uVar5; lVar2 = lVar2 + 1) {
      __ptr[lVar2 + 1] =
           *(uint *)(*(long *)((long)alStack_440 +
                              (long)*(int *)(*(long *)(puVar3 + 6) + lVar2 * 8) * 8 + lVar1 + 0x400)
                     + (ulong)*(uint *)(*(long *)(puVar3 + 6) + lVar2 * 8 + 4) * 4 + 4);
    }
    iVar6 = 0;
LAB_001786a8:
    for (uVar5 = 0; uVar5 < *puVar3; uVar5 = uVar5 + 1) {
      free(*(void **)((long)alStack_440 + (ulong)uVar5 * 8 + lVar1 + 0x400));
    }
    if (iVar6 != 0) {
      puVar4 = (uint *)0x0;
      free(__ptr);
    }
  }
  return puVar4;
}

