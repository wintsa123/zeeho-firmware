// 功能：功能未能确认；可见对 _mcount、ieee80211_scan_cancel 的调用。
// rea decompile_all
// name: ieee80211_pre_restart_hw_sync
// address: 0x100b00
// body: available
// range: 0x100b00-0x100bcb inclusive
// range: 0x100bd0-0x100bf3 inclusive
// range: 0x100bf8-0x100c6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_pre_restart_hw_sync(long param_1)

{
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long lVar1;
  long *plVar2;
  
  _mcount();
  if (*(int *)(param_1 + 0x23c) != 0) {
    ieee80211_scan_cancel(param_1);
    for (plVar2 = *(long **)(param_1 + 0xdf8); plVar2 != (long *)(param_1 + 0xdf8);
        plVar2 = (long *)*plVar2) {
      cancel_work_sync(plVar2 + 0x7c);
      if ((plVar2[0x2e] & 1U) != 0) {
        if ((long *)*(long *)(param_1 + 0x13b8) == plVar2 && *(long *)(param_1 + 0x13b8) != 0) {
          printk(&DAT_002b5eb8,atbm_log);
          *(undefined8 *)(param_1 + 0xef0) = *(undefined8 *)(param_1 + 0xf00);
          *(undefined8 *)(param_1 + 0xf00) = 0;
          *(undefined8 *)(param_1 + 0x13b0) = *(undefined8 *)(param_1 + 0x13b8);
          *(undefined8 *)(param_1 + 0x13b8) = 0;
          ieee80211_scan_cancel(param_1);
        }
        ieee80211_work_purge(plVar2,0,0x1a,1);
        ieee80211_roc_purge(plVar2);
      }
    }
  }
  ieee80211_stop_queues_by_reason(param_1,6);
  synchronize_net();
  *(undefined1 *)(param_1 + 0x283) = 1;
  DataSynchronizationBarrier(3,3,0);
  flush_workqueue(*(undefined8 *)(param_1 + 0x1b0));
  lVar1 = extraout_x1;
  for (plVar2 = *(long **)(param_1 + 0xdf8); (long *)(param_1 + 0xdf8) != plVar2;
      plVar2 = (long *)*plVar2) {
    cancel_work_sync(plVar2 + 0x7c,lVar1);
    lVar1 = extraout_x1_00;
    if (((plVar2[0x2e] & 1U) != 0) &&
       (lVar1 = (long)(plVar2 + 0x18e), *(int *)(plVar2 + 0x18e) != 6)) {
      (**(code **)(*(long *)(param_1 + 0x100) + 0x38))(param_1);
      lVar1 = extraout_x1_01;
    }
  }
  if (*(int *)(param_1 + 0x23c) != 0) {
    ieee80211_stop_device(param_1);
  }
  *(undefined1 *)(param_1 + 0x281) = 1;
  *(undefined1 *)(param_1 + 0x283) = 0;
  return 0;
}

