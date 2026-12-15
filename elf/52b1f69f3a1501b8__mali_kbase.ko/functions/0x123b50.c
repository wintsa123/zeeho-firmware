// 功能：功能未能确认；可见对 _mcount、seq_release 的调用。
// rea decompile_all
// name: FUN_00123b50
// address: 0x123b50
// body: available
// range: 0x123b50-0x123c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00123b50(long param_1,undefined8 param_2)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  
  _mcount();
  lVar9 = *(long *)(param_1 + 0x220);
  lVar1 = lVar9 + 0x2cd8;
  seq_release(param_1,param_2);
  uVar7 = _raw_spin_lock_irqsave(lVar1);
  piVar2 = (int *)(lVar9 + 0x2c78);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar6) {
      *piVar2 = *piVar2 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (lVar9 + 0x2cc8 != *(long *)(lVar9 + 0x2cc8)) {
    do {
      plVar8 = *(long **)(lVar9 + 0x2cc8);
      lVar3 = *plVar8;
      plVar4 = (long *)plVar8[1];
      *(long **)(lVar3 + 8) = plVar4;
      *plVar4 = lVar3;
      *plVar8 = (long)&DAT_dead000000000100;
      plVar8[1] = (long)&DAT_dead000000000200;
      _raw_spin_unlock_irqrestore(lVar1,uVar7);
      __wake_up(lVar9 + 0x2ca8,3,1,0);
      uVar7 = _raw_spin_lock_irqsave(lVar1);
    } while (lVar9 + 0x2cc8 != *(long *)(lVar9 + 0x2cc8));
  }
  _raw_spin_unlock_irqrestore(lVar1,uVar7);
  _dev_info(*(undefined8 *)(lVar9 + 0x20),"debug job fault seq close");
  return 0;
}

