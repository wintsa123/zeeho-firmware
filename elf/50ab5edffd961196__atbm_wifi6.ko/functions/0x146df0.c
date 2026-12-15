// 功能：功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
// rea decompile_all
// name: FUN_00146df0
// address: 0x146df0
// body: available
// range: 0x146df0-0x146f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00146df0(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  
  _mcount();
  lVar14 = *(long *)(param_1 + 0x160);
  uVar13 = (ulong)*(byte *)(param_1 + *(int *)(&ieee802_1d_to_ac + (param_3 & 7) * 2) + 0xda9);
  piVar2 = (int *)(lVar14 + (uVar13 + 0x36c) * 4);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar5 = *piVar2;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar7) {
      *piVar2 = iVar5 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar5 + 1 == 1) {
    ieee80211_stop_queue_by_reason(*(undefined8 *)(param_1 + 0x160),uVar13,4);
  }
  if (param_2 == 0) {
    printk("TID %d gone but expected when splicing aggregates from the pending queue\n",
           param_3 & 0xffff);
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0x146f10);
    (*pcVar8)();
  }
  lVar1 = param_2 + 0x58;
  if (*(long *)(param_2 + 0x58) != lVar1) {
    uVar9 = _raw_spin_lock_irqsave(lVar14 + 0x238);
    lVar10 = *(long *)(param_2 + 0x58);
    lVar3 = lVar14 + uVar13 * 0x18;
    if (lVar1 != lVar10) {
      lVar4 = lVar14 + uVar13 * 0x18;
      plVar11 = *(long **)(param_2 + 0x60);
      plVar12 = *(long **)(lVar4 + 0xc10);
      *(long **)(lVar10 + 8) = plVar12;
      *plVar12 = lVar10;
      *plVar11 = lVar3 + 0xc08;
      *(long **)(lVar3 + 0xc10) = plVar11;
      *(int *)(lVar4 + 0xc18) = *(int *)(lVar4 + 0xc18) + *(int *)(param_2 + 0x68);
      *(long *)(param_2 + 0x58) = lVar1;
      *(long *)(param_2 + 0x60) = lVar1;
      *(undefined4 *)(param_2 + 0x68) = 0;
    }
    _raw_spin_unlock_irqrestore(lVar14 + 0x238,uVar9);
  }
  return;
}

