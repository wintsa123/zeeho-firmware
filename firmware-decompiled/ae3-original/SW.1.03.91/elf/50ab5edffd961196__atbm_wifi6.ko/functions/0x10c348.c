// 功能：功能未能确认；可见对 _mcount、del_timer_sync 的调用。
// rea decompile_all
// name: FUN_0010c348
// address: 0x10c348
// body: available
// range: 0x10c348-0x10c4f3 inclusive
// range: 0x10c4f8-0x10c51b inclusive
// range: 0x10c520-0x10c523 inclusive
// range: 0x10c538-0x10c53b inclusive
// range: 0x10c548-0x10c54b inclusive
// range: 0x10c550-0x10c553 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c348(long param_1,char param_2,undefined1 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0x160);
  if (*(long *)(param_1 + 0x560) == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x10c524);
    (*pcVar2)();
  }
  del_timer_sync(param_1 + 0x480);
  uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x560) + 0x3a);
  local_8 = (undefined2)*(undefined4 *)(*(long *)(param_1 + 0x560) + 0x38);
  uStack_6 = (undefined2)uVar1;
  uStack_4 = (undefined2)((uint)uVar1 >> 0x10);
  ieee80211_csa_cancel(param_1);
  ieee80211_work_purge(param_1,&local_8,0x1a,1);
  if (*(long *)(param_1 + 0x500) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x10c554);
    (*pcVar2)();
  }
  if (*(long *)(param_1 + 0x508) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x10c53c);
    (*pcVar2)();
  }
  del_timer_sync(param_1 + 0x480);
  *(undefined4 *)(param_1 + 0x4f0) = 0;
  *(undefined8 *)(param_1 + 0x530) = 0;
  *(undefined1 *)(param_1 + 0x584) = 0;
  *(undefined8 *)(param_1 + 0x560) = 0;
  *(undefined4 *)(param_1 + 0x570) = 0;
  *(undefined4 *)(param_1 + 0x574) = 0;
  synchronize_rcu();
  *(undefined2 *)(param_1 + 0x57c) = 0;
  *(undefined4 *)(param_1 + 0x578) = 0;
  DataMemoryBarrier(2,3);
  netif_tx_stop_all_queues(*(undefined8 *)(param_1 + 0x158));
  netif_carrier_off(*(undefined8 *)(param_1 + 0x158));
  ieee80211_rekey_set_data_disable(param_1);
  ieee80211_medium_traffic_concle(param_1);
  mutex_lock(lVar6 + 0x310);
  lVar5 = sta_info_get(param_1,&local_8);
  if (lVar5 != 0) {
    set_bit(9,lVar5 + 0xb0);
    ieee80211_sta_tear_down_BA_sessions(lVar5,param_3);
    ieee80211_twt_sta_deinit(lVar5);
  }
  mutex_unlock(lVar6 + 0x310);
  uVar4 = ieee80211_reset_erp_info(param_1);
  *(undefined1 *)(param_1 + 0xc8c) = 0;
  ieee80211_set_wmm_default(param_1);
  cVar3 = ieee80211_set_channel_type(lVar6,param_1,0);
  if (cVar3 == '\0') {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x10c54c);
    (*pcVar2)();
  }
  *(undefined1 *)(param_1 + 400) = 0;
  *(undefined4 *)(lVar6 + 0x144c) = 0;
  if (*(char *)(param_1 + 0xcf0) != '\0') {
    *(undefined1 *)(param_1 + 0xcf0) = 0;
    ieee80211_bss_info_change_notify(param_1,0x10000);
  }
  *(undefined1 *)(param_1 + 0x192) = 0;
  ieee80211_hw_config(lVar6,0);
  if (*(char *)(param_1 + 0xced) == '\0') {
    uVar4 = uVar4 | 1;
  }
  else {
    *(undefined1 *)(param_1 + 0xced) = 0;
    uVar4 = uVar4 | 0x1001;
  }
  ieee80211_bss_info_change_notify(param_1,uVar4 | 0x90);
  if (param_2 != '\0') {
    sta_info_flush(lVar6,param_1);
  }
  ieee80211_recalc_dcm(lVar6);
  return;
}

