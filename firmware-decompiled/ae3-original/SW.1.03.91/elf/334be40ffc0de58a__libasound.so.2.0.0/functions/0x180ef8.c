// 功能：功能未能确认；可见对 snd1_pcm_linear_put_index、snd1_pcm_linear_convert_index 的调用。
// rea decompile_all
// name: FUN_00180ef8
// address: 0x180ef8
// body: available
// range: 0x180ef8-0x18102f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00180ef8(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  ulong __nmemb;
  
  plVar8 = *(long **)(param_1 + 0x18);
  plVar9 = *(long **)(*plVar8 + 0x1b0);
  lVar7 = *plVar9;
  iVar1 = *(int *)(lVar7 + 0x38);
  if (iVar1 == 2) {
    if (*(int *)(lVar7 + 0x34) == 1) {
      plVar8[4] = plVar9[6];
      return 0xffffffea;
    }
  }
  else {
    if (iVar1 < 0) {
      return 0xffffffea;
    }
    if (0xd < iVar1) {
      if (2 < iVar1 - 0x14U) {
        return 0xffffffea;
      }
      uVar3 = snd1_pcm_linear_put_index(2);
      goto LAB_00180f68;
    }
  }
  uVar3 = snd1_pcm_linear_convert_index(iVar1,2);
LAB_00180f68:
  uVar2 = *(uint *)(lVar7 + 0x40);
  *(undefined4 *)(plVar8 + 2) = uVar3;
  __nmemb = (ulong)uVar2;
  if (*(int *)(lVar7 + 0x38) == 0x16) {
    pvVar4 = calloc(__nmemb,8);
    plVar8[1] = (long)pvVar4;
    if (pvVar4 == (void *)0x0) {
      return 0xfffffff4;
    }
  }
  lVar7 = plVar9[3];
  pvVar4 = malloc(__nmemb * lVar7 * 2);
  plVar8[4] = (long)pvVar4;
  if (pvVar4 != (void *)0x0) {
    puVar5 = calloc(__nmemb,0x10);
    if (puVar5 != (undefined8 *)0x0) {
      plVar8[5] = (long)puVar5;
      puVar6 = puVar5;
      while (puVar6 + 2 != puVar5 + (ulong)uVar2 * 2 + 2) {
        *puVar6 = pvVar4;
        pvVar4 = (void *)((long)pvVar4 + lVar7 * 2);
        *(undefined4 *)(puVar6 + 1) = 0;
        *(undefined4 *)((long)puVar6 + 0xc) = 0x10;
        puVar6 = puVar6 + 2;
      }
      return 0;
    }
    free(pvVar4);
  }
  free((void *)plVar8[1]);
  return 0xfffffff4;
}

