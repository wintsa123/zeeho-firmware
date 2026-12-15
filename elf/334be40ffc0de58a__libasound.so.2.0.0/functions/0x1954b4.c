// 功能：功能未能确认；可见对 snd1_pcm_read_mmap、snd1_pcm_mmap_hw_forward 的调用。
// rea decompile_all
// name: FUN_001954b4
// address: 0x1954b4
// body: available
// range: 0x1954b4-0x19559f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001954b4(long param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  plVar1 = *(long **)(param_1 + 0x1b0);
  if (((*(byte *)(plVar1 + 2) & 1) == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    plVar1[3] = **(long **)(*plVar1 + 0x130);
  }
  else {
    uVar3 = plVar1[3];
    lVar2 = **(long **)(*plVar1 + 0x130) - uVar3;
    if (lVar2 < 0) {
      lVar2 = lVar2 + *(long *)(param_1 + 0xa0);
    }
    if (lVar2 == 0) {
      lVar2 = **(long **)(param_1 + 0x130);
      lVar4 = **(long **)(param_1 + 0xf0);
      goto LAB_0019558c;
    }
    uVar5 = *(ulong *)(param_1 + 200);
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar3 / uVar5;
    }
    lVar2 = snd1_pcm_read_mmap(param_1,uVar3 - uVar6 * uVar5);
    if (0 < lVar2) {
      snd1_pcm_mmap_hw_forward(param_1,lVar2);
    }
  }
  lVar2 = **(long **)(param_1 + 0x130);
  lVar4 = **(long **)(param_1 + 0xf0);
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar6 = *(ulong *)(param_1 + 0xa0);
    uVar3 = (lVar2 + *(long *)(param_1 + 200)) - lVar4;
    if ((long)uVar3 < 0) {
      return uVar3 + uVar6;
    }
    if (uVar3 < uVar6) {
      return uVar3;
    }
    return uVar3 - uVar6;
  }
LAB_0019558c:
  uVar3 = lVar2 - lVar4;
  if ((long)uVar3 < 0) {
    uVar3 = uVar3 + *(long *)(param_1 + 0xa0);
  }
  return uVar3;
}

