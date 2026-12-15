// 功能：功能未能确认；可见对 snd_pcm_hook_remove、snd_dlclose 的调用。
// rea decompile_all
// name: FUN_00182a40
// address: 0x182a40
// body: available
// range: 0x182a40-0x182b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00182a40(long param_1)

{
  long *plVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  
  lVar6 = *(long *)(param_1 + 0x1b0);
  iVar7 = 0;
  puVar3 = *(undefined8 **)(lVar6 + 0x30);
  while (puVar8 = (undefined8 *)*puVar3, puVar3 != (undefined8 *)(lVar6 + 0x30)) {
    iVar2 = (*(code *)puVar3[-2])(puVar3 + -3);
    if (iVar2 < 0) {
      iVar7 = iVar2;
    }
    puVar3 = puVar8;
  }
  plVar4 = (long *)(lVar6 + 0x10);
  do {
    while ((long *)*plVar4 != plVar4) {
      snd_pcm_hook_remove((long *)*plVar4 + -3);
    }
    plVar4 = plVar4 + 2;
  } while (plVar4 != (long *)(lVar6 + 0x40));
  while (plVar4 = *(long **)(lVar6 + 0x40), plVar4 != (long *)(lVar6 + 0x40)) {
    plVar1 = (long *)plVar4[1];
    lVar5 = plVar4[-1];
    *plVar1 = *plVar4;
    *(long **)(*plVar4 + 8) = plVar1;
    snd_dlclose(lVar5);
    free(plVar4 + -1);
  }
  iVar2 = snd1_pcm_generic_close(param_1);
  if (iVar2 < 0) {
    iVar7 = iVar2;
  }
  return iVar7;
}

