// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_unregister_common
// address: 0x160100
// body: available
// range: 0x160100-0x160287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_unregister_common(long param_1)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  
  _mcount();
  lVar4 = *(long *)(param_1 + 0x50);
  printk(&DAT_002c15a0,atbm_log);
  ieee80211_unregister_hw(param_1);
  (**(code **)(*(long *)(lVar4 + 0x5c0) + 0x48))(*(undefined8 *)(lVar4 + 0x5c8));
  lVar2 = *(long *)(lVar4 + 0x5c0);
  if (*(code **)(lVar2 + 0xe0) != (code *)0x0) {
    (**(code **)(lVar2 + 0xe0))(*(undefined8 *)(lVar4 + 0x5c8));
    lVar2 = *(long *)(lVar4 + 0x5c0);
  }
  if (*(code **)(lVar2 + 0xf8) != (code *)0x0) {
    (**(code **)(lVar2 + 0xf8))(*(undefined8 *)(lVar4 + 0x5c8));
  }
  *(undefined4 *)(lVar4 + 0x5d0) = 0;
  atbm_unregister_bh(lVar4);
  atbm_rx_bh_flush(lVar4);
  *(undefined4 *)(lVar4 + 0x624) = 0;
  del_timer_sync(lVar4 + 0xba0);
  _raw_spin_lock_bh(lVar4 + 0xbe8);
  if (*(int *)(lVar4 + 0xbec) == 1) {
    *(undefined4 *)(lVar4 + 0xbec) = 0;
    wsm_oper_unlock(lVar4);
    atbm_pm_stay_awake_unlock(lVar4 + 0x630);
  }
  _raw_spin_unlock_bh(lVar4 + 0xbe8);
  lVar2 = lVar4 + 0x1028;
  do {
    lVar1 = lVar2 + 0x18;
    wsm_buf_deinit(lVar2);
    lVar2 = lVar1;
  } while (lVar1 != lVar4 + 0x12f8);
  flush_workqueue(*(undefined8 *)(lVar4 + 0x560));
  destroy_workqueue(*(undefined8 *)(lVar4 + 0x560));
  *(undefined8 *)(lVar4 + 0x560) = 0;
  wsm_buf_deinit(lVar4 + 0x8e0);
  if (*(long *)(lVar4 + 0x7f8) != 0) {
    consume_skb();
    *(undefined8 *)(lVar4 + 0x7f8) = 0;
  }
  atbm_queue_deinit(lVar4 + 8);
  atbm_queue_deinit(lVar4 + 0x138);
  atbm_queue_deinit(lVar4 + 0x268);
  atbm_queue_deinit(lVar4 + 0x398);
  atbm_queue_stats_deinit(lVar4 + 0x4c8);
  atbm_pm_deinit(lVar4 + 0x630);
  pcVar3 = *(code **)(*(long *)(lVar4 + 0x5c0) + 0xa0);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(*(undefined8 *)(lVar4 + 0x5c8));
  }
  printk(&DAT_002c15c0,atbm_log);
  return;
}

