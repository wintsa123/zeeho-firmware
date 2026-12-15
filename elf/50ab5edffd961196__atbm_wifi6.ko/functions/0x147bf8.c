// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00147bf8
// address: 0x147bf8
// body: available
// range: 0x147bf8-0x147c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00147bf8(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0xcf0);
  if (lVar6 != 0) {
    plVar1 = (long *)(lVar6 + 0x90);
    uVar4 = _raw_spin_lock_irqsave(lVar6 + 0xa4);
    plVar5 = *(long **)(lVar6 + 0x90);
    if (plVar5 != (long *)0x0 && plVar1 != plVar5) {
      do {
        *(int *)(lVar6 + 0xa0) = *(int *)(lVar6 + 0xa0) + -1;
        lVar2 = *plVar5;
        plVar3 = (long *)plVar5[1];
        *plVar5 = 0;
        plVar5[1] = 0;
        *(long **)(lVar2 + 8) = plVar3;
        *plVar3 = lVar2;
        kfree_skb(plVar5);
        plVar5 = (long *)*plVar1;
      } while (plVar5 != (long *)0x0 && plVar5 != plVar1);
    }
    _raw_spin_unlock_irqrestore(lVar6 + 0xa4,uVar4);
  }
  return 0;
}

