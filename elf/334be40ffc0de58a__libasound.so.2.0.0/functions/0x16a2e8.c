// 功能：功能未能确认；可见对 snd_pcm_avail_update、snd_pcm_sw_params_sizeof 的调用。
// rea decompile_all
// name: snd1_pcm_plugin_may_wait_for_avail_min
// address: 0x16a2e8
// body: available
// range: 0x16a2e8-0x16a3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd1_pcm_plugin_may_wait_for_avail_min(long param_1,ulong param_2)

{
  long lVar1;
  size_t __n;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long alStack_440 [128];
  
  if ((*(int *)(param_1 + 0x14) == 1) && (1 < *(int *)(param_1 + 0x34) - 3U)) {
    lVar4 = **(long **)(param_1 + 0x1b0);
    param_2 = snd_pcm_avail_update();
    if (((long)param_2 < 0) || (*(ulong *)(param_1 + 0x70) <= param_2)) {
      return 0;
    }
    lVar3 = *(ulong *)(param_1 + 0x70) - param_2;
    if (*(long *)(lVar4 + 0x70) != lVar3) {
      lVar1 = snd_pcm_sw_params_sizeof();
      lVar1 = -(lVar1 + 0x1eU & 0xfffffffffffffff0);
      __n = snd_pcm_sw_params_sizeof();
      memset((void *)((long)alStack_440 + lVar1 + 0x400),0,__n);
      snd_pcm_sw_params_current(lVar4,(long)alStack_440 + lVar1 + 0x400);
      *(long *)((long)alStack_440 + lVar1 + 0x410) = lVar3;
      snd_pcm_sw_params(lVar4,(long)alStack_440 + lVar1 + 0x400);
    }
  }
  uVar2 = snd1_pcm_generic_may_wait_for_avail_min(param_1,param_2);
  return uVar2;
}

