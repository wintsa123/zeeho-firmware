// 功能：功能未能确认；可见对 calloc、snd_pcm_free_chmaps 的调用。
// rea decompile_all
// name: _snd_pcm_copy_chmap_query
// address: 0x16032c
// body: available
// range: 0x16032c-0x1603d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * _snd_pcm_copy_chmap_query(long param_1)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  void *__dest;
  long lVar4;
  size_t __size;
  void *__src;
  
  lVar4 = 0;
  do {
    lVar1 = lVar4 * 8;
    iVar2 = (int)lVar4;
    lVar4 = lVar4 + 1;
  } while (*(long *)(param_1 + lVar1) != 0);
  pvVar3 = calloc((long)(iVar2 + 1),8);
  if (pvVar3 != (void *)0x0) {
    lVar4 = 0;
    while ((int)lVar4 < iVar2) {
      __src = *(void **)(param_1 + lVar4 * 8);
      __size = (ulong)(*(int *)((long)__src + 4) + 2) << 2;
      __dest = malloc(__size);
      *(void **)((long)pvVar3 + lVar4 * 8) = __dest;
      lVar4 = lVar4 + 1;
      if (__dest == (void *)0x0) {
        snd_pcm_free_chmaps(pvVar3);
        return (void *)0x0;
      }
      memcpy(__dest,__src,__size);
    }
  }
  return pvVar3;
}

