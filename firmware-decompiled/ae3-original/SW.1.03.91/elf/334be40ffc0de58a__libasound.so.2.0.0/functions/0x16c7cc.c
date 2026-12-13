// 功能：功能未能确认；可见对 snd1_pcm_generic_get_chmap、calloc 的调用。
// rea decompile_all
// name: FUN_0016c7cc
// address: 0x16c7cc
// body: available
// range: 0x16c7cc-0x16c8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0016c7cc(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *__ptr;
  uint *puVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0x1b0);
  __ptr = (void *)snd1_pcm_generic_get_chmap();
  puVar5 = (uint *)0x0;
  if (__ptr != (void *)0x0) {
    uVar1 = *(uint *)(lVar10 + 0x6c);
    puVar5 = calloc(4,(ulong)(uVar1 + 1));
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
      free(__ptr);
    }
    else {
      *puVar5 = uVar1;
      puVar7 = puVar5;
      while (puVar7 = puVar7 + 1, puVar7 != puVar5 + (ulong)uVar1 + 1) {
        *puVar7 = 1;
      }
      uVar2 = *(uint *)(lVar10 + 0x70);
      for (lVar6 = 0; (uint)lVar6 < uVar2; lVar6 = lVar6 + 1) {
        lVar9 = *(long *)(lVar10 + 0x78) + lVar6 * 0x18;
        uVar3 = *(uint *)(lVar9 + 4);
        for (lVar8 = 0; (uint)lVar8 < uVar3; lVar8 = lVar8 + 1) {
          uVar4 = *(uint *)(*(long *)(lVar9 + 8) + lVar8 * 0xc);
          if ((uVar4 < uVar1) && (puVar5[(ulong)uVar4 + 1] == 1)) {
            puVar5[(ulong)uVar4 + 1] = *(uint *)((long)__ptr + lVar6 * 4 + 4);
          }
        }
      }
      free(__ptr);
    }
  }
  return puVar5;
}

