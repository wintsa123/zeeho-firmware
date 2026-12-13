// 功能：功能未能确认；可见对 _mcount、wsm_lock_tx 的调用。
// rea decompile_all
// name: atbm_stop
// address: 0x158760
// body: available
// range: 0x158760-0x1587ab inclusive
// range: 0x1587b0-0x15887f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_stop(long param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x50);
  if (((*(long *)(lVar5 + 0x770) != 0) && (*(int *)(lVar5 + 0x778) != 1)) &&
     (*(int *)(lVar5 + 0x624) != 0)) {
    wsm_lock_tx(lVar5);
    while (iVar3 = down_trylock(lVar5 + 0x9b0), iVar3 != 0) {
      *(undefined8 *)(lVar5 + 0xa28) = 0;
      schedule();
    }
    up(lVar5 + 0x9b0);
    cancel_delayed_work_sync(lVar5 + 0x9c8);
    flush_workqueue(*(undefined8 *)(lVar5 + 0x560));
    mutex_lock(lVar5 + 0x598);
    *(undefined2 *)(lVar5 + 0xaac) = 0;
    lVar4 = lVar5 + 8;
    do {
      lVar1 = lVar4 + 0x130;
      atbm_queue_clear(lVar4,0xffffffff);
      lVar4 = lVar1;
    } while (lVar5 + 0x4c8 != lVar1);
    lVar4 = *(long *)(lVar5 + 0x530);
    iVar3 = 0;
    plVar6 = (long *)(lVar5 + 0x538);
    bVar2 = false;
    if (lVar4 == 0) goto LAB_0015885c;
    while (!bVar2) {
      *(undefined1 *)(lVar4 + 0x29d) = 0;
      *(undefined4 *)(lVar4 + 0x26c) = 0;
      *(undefined4 *)(lVar4 + 0x3b0) = 0;
      del_timer_sync(lVar4 + 0x850);
      while( true ) {
        lVar4 = *plVar6;
        iVar3 = iVar3 + 1;
        bVar2 = iVar3 == 2;
        plVar6 = plVar6 + 1;
        if (lVar4 != 0) break;
LAB_0015885c:
        if (bVar2) goto LAB_00158860;
      }
    }
LAB_00158860:
    wsm_unlock_tx(lVar5);
    mutex_unlock(lVar5 + 0x598);
  }
  return;
}

