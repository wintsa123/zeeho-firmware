// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: ieee80211_rate_control_unregister
// address: 0x1418b8
// body: available
// range: 0x1418b8-0x1418fb inclusive
// range: 0x141900-0x14192b inclusive
// range: 0x141930-0x14196b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_rate_control_unregister(undefined *param_1)

{
  long *plVar1;
  undefined *puVar2;
  undefined **ppuVar3;
  
  _mcount();
  mutex_lock(&DAT_002cbbf0);
  if ((undefined **)PTR_LOOP_002cbc18 != &PTR_LOOP_002cbc18) {
    puVar2 = *(undefined **)(PTR_LOOP_002cbc18 + 0x10);
    ppuVar3 = (undefined **)PTR_LOOP_002cbc18;
    while( true ) {
      if (param_1 == puVar2) {
        puVar2 = *ppuVar3;
        plVar1 = (long *)ppuVar3[1];
        *(long **)(puVar2 + 8) = plVar1;
        *plVar1 = (long)puVar2;
        *ppuVar3 = (undefined *)0xdead000000000100;
        ppuVar3[1] = &DAT_dead000000000200;
        atbm_mem_free(ppuVar3);
        mutex_unlock(&DAT_002cbbf0);
        return;
      }
      ppuVar3 = (undefined **)*ppuVar3;
      if (ppuVar3 == &PTR_LOOP_002cbc18) break;
      puVar2 = ppuVar3[2];
    }
  }
  mutex_unlock(&DAT_002cbbf0);
  return;
}

