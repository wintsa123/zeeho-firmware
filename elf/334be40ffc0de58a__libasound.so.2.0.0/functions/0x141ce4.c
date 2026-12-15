// 功能：功能未能确认；可见对 pthread_mutex_lock 的调用。
// rea decompile_all
// name: snd1_dlobj_cache_put
// address: 0x141ce4
// body: available
// range: 0x141ce4-0x141d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 snd1_dlobj_cache_put(undefined *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  
  if (param_1 == (undefined *)0x0) {
    return 0xfffffffe;
  }
  uVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_001dcf88);
  ppuVar4 = (undefined **)(ulong)uVar2;
  ppuVar5 = (undefined **)PTR_LOOP_001dccf8;
  while( true ) {
    if (ppuVar5 == &PTR_LOOP_001dccf8) {
      FUN_00141964(ppuVar4);
      return 0xfffffffe;
    }
    ppuVar4 = ppuVar5 + -5;
    if (ppuVar5[-2] == param_1) break;
    ppuVar5 = (undefined **)*ppuVar5;
  }
  iVar1 = *(int *)(ppuVar5 + -1);
  if (iVar1 != 0) {
    *(int *)(ppuVar5 + -1) = iVar1 + -1;
  }
  FUN_00141964();
  uVar3 = 0;
  if (iVar1 != 1) {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}

