// 功能：功能未能确认；可见对 calloc、snd_pcm_query_chmaps 的调用。
// rea decompile_all
// name: FUN_0017874c
// address: 0x17874c
// body: available
// range: 0x17874c-0x1788bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0017874c(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  uint *puVar7;
  long *plVar8;
  uint uVar9;
  int iVar10;
  long alStack_440 [128];
  
  puVar7 = *(uint **)(param_1 + 0x1b0);
  lVar1 = -((ulong)*puVar7 * 8 + 0x16 & 0xffffffff0);
  memset((void *)((long)alStack_440 + lVar1 + 0x400),0,(ulong)*puVar7 * 8);
  plVar2 = calloc(2,8);
  plVar8 = plVar2;
  if (plVar2 != (long *)0x0) {
    uVar9 = puVar7[4];
    puVar3 = calloc((ulong)(uVar9 + 2),8);
    *plVar2 = (long)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
LAB_001787b4:
      iVar10 = -0xc;
    }
    else {
      *puVar3 = 1;
      puVar3[1] = uVar9;
      for (uVar9 = 0; uVar9 < *puVar7; uVar9 = uVar9 + 1) {
        lVar5 = snd_pcm_query_chmaps(*(undefined8 *)(*(long *)(puVar7 + 2) + (ulong)uVar9 * 0x18));
        *(long *)((long)alStack_440 + (ulong)uVar9 * 8 + lVar1 + 0x400) = lVar5;
        if (lVar5 == 0) goto LAB_001787b4;
      }
      uVar9 = puVar7[4];
      for (uVar4 = 0; (uint)uVar4 < uVar9; uVar4 = uVar4 + 1) {
        iVar10 = *(int *)(*(long *)(puVar7 + 6) + uVar4 * 8);
        for (plVar6 = *(long **)((long)alStack_440 + (long)iVar10 * 8 + lVar1 + 0x400);
            lVar5 = *plVar6, lVar5 != 0; plVar6 = plVar6 + 1) {
          if (*(int *)(lVar5 + 4) == *(int *)(*(long *)(puVar7 + 2) + (long)iVar10 * 0x18 + 8)) {
            *(undefined4 *)(*plVar2 + (uVar4 & 0xffffffff) * 4 + 8) =
                 *(undefined4 *)
                  (lVar5 + (ulong)*(uint *)(*(long *)(puVar7 + 6) + uVar4 * 8 + 4) * 4 + 8);
            break;
          }
        }
      }
      iVar10 = 0;
    }
    for (uVar9 = 0; uVar9 < *puVar7; uVar9 = uVar9 + 1) {
      if (*(long *)((long)alStack_440 + (ulong)uVar9 * 8 + lVar1 + 0x400) != 0) {
        snd_pcm_free_chmaps();
      }
    }
    if (iVar10 != 0) {
      plVar8 = (long *)0x0;
      snd_pcm_free_chmaps(plVar2);
    }
  }
  return plVar8;
}

