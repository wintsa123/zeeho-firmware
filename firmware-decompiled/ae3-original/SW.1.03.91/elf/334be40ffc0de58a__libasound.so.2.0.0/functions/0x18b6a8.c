// 功能：功能未能确认；可见对 snd_pcm_hwsync、snd_pcm_hw_fast_tstamp 的调用。
// rea decompile_all
// name: FUN_0018b6a8
// address: 0x18b6a8
// body: available
// range: 0x18b6a8-0x18b743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018b6a8(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  lVar3 = *(long *)(param_1 + 0x1b0);
  if (*(int *)(lVar3 + 0x80) == 2) {
    snd_pcm_hwsync(*(undefined8 *)(lVar3 + 0x28));
    lVar4 = *(long *)(param_1 + 0x1b0);
    lVar2 = -2;
    while( true ) {
      lVar5 = **(long **)(*(long *)(lVar4 + 0x28) + 0x130);
      if (lVar5 == lVar2) break;
      auVar6 = snd_pcm_hw_fast_tstamp();
      *(undefined1 (*) [16])(lVar4 + 0x98) = auVar6;
      lVar2 = lVar5;
    }
    *(long *)(lVar4 + 0x58) = lVar2;
    *(undefined8 *)(lVar3 + 0x50) = *(undefined8 *)(lVar3 + 0x58);
    uVar1 = snd_timer_start(*(undefined8 *)(lVar3 + 0xd8));
    if (-1 < (int)uVar1) {
      *(undefined4 *)(lVar3 + 0x80) = 3;
      *(undefined8 *)(lVar3 + 0x88) = *(undefined8 *)(lVar3 + 0x98);
      *(undefined8 *)(lVar3 + 0x90) = *(undefined8 *)(lVar3 + 0xa0);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffb3;
  }
  return uVar1;
}

