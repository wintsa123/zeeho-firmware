// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: FUN_001059d4
// address: 0x1059d4
// body: available
// range: 0x1059d4-0x1059d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001059d4(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  
  puVar4 = (undefined8 *)(param_1 + 0x1258);
  _mcount();
  _raw_spin_lock_bh(param_1 + 0x12f0);
  do {
    plVar3 = (long *)*puVar4;
    while (plVar3 != (long *)0x0) {
      plVar5 = (long *)*plVar3;
      *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + -1;
      lVar1 = *plVar3;
      plVar2 = (long *)plVar3[1];
      *plVar2 = lVar1;
      if (lVar1 != 0) {
        *(long **)(lVar1 + 8) = plVar2;
      }
      *plVar3 = -0x2152ffffffffff00;
      plVar3[1] = (long)&DAT_dead000000000200;
      if (plVar3[-2] != 0) {
        atbm_mem_free(plVar3[-2]);
        *(undefined1 *)((long)plVar3 + -0x12) = 0;
        plVar3[-2] = 0;
      }
      atbm_mem_free(plVar3 + -9);
      plVar3 = plVar5;
    }
    puVar4 = puVar4 + 1;
  } while (puVar4 != (undefined8 *)(param_1 + 0x12d8));
  _raw_spin_unlock_bh(param_1 + 0x12f0);
  return;
}

