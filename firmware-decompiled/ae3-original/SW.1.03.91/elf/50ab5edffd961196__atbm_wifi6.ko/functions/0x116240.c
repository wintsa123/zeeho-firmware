// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_00116240
// address: 0x116240
// body: available
// range: 0x116240-0x11674f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116240(long param_1,char param_2)

{
  int iVar1;
  long *plVar2;
  uint *puVar3;
  uint *puVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  long lVar13;
  long lVar14;
  
  _mcount();
  puVar12 = *(uint **)(param_1 + 0x160);
  puVar11 = puVar12 + 0x396;
  mutex_lock(puVar11);
  if (param_1 == *(long *)(puVar12 + 0x538)) {
    FUN_00113fe0(puVar12,0,0);
  }
  mutex_unlock(puVar11);
  clear_bit(0,param_1 + 0x170);
  if (param_1 == *(long *)(puVar12 + 0x4ec)) {
    ieee80211_scan_cancel(puVar12);
  }
  else {
    lVar8 = *(long *)(puVar12 + 0x4ee);
    if (lVar8 != 0 && param_1 == lVar8) {
      uVar7 = *(undefined8 *)(puVar12 + 0x3c0);
      puVar12[0x3c0] = 0;
      puVar12[0x3c1] = 0;
      *(undefined8 *)(puVar12 + 0x3bc) = uVar7;
      *(long *)(puVar12 + 0x4ec) = lVar8;
      puVar12[0x4ee] = 0;
      puVar12[0x4ef] = 0;
      ieee80211_scan_cancel(puVar12);
    }
  }
  ieee80211_csa_cancel(param_1);
  netif_tx_stop_all_queues(*(undefined8 *)(param_1 + 0x158));
  ieee80211_roc_purge(param_1);
  ieee80211_conn_purge(param_1);
  ieee80211_work_purge(param_1,0,0x1a,1);
  sta_info_flush(puVar12,param_1);
  _raw_spin_lock_bh(*(long *)(param_1 + 0x158) + 0x278);
  _raw_spin_lock_bh(puVar12 + 0x97);
  __hw_addr_unsync(param_1 + 0x740,*(long *)(param_1 + 0x158) + 0x298,
                   *(undefined1 *)(*(long *)(param_1 + 0x158) + 0x26f));
  _raw_spin_unlock_bh(puVar12 + 0x97);
  _raw_spin_unlock_bh(*(long *)(param_1 + 0x158) + 0x278);
  ieee80211_configure_filter(param_1);
  *(undefined1 *)(param_1 + 0xda7) = 0;
  del_timer_sync(param_1 + 0x198);
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  iVar1 = *(int *)(param_1 + 0xc70);
  *(undefined8 *)(param_1 + 0x1e8) = *(undefined8 *)(*(long *)(param_1 + 0x158) + 0x148);
  *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(*(long *)(param_1 + 0x158) + 0x140);
  if (iVar1 == 3) {
    uVar7 = *(undefined8 *)(param_1 + 0x480);
    lVar14 = *(long *)(param_1 + 0x490);
    lVar8 = *(long *)(param_1 + 0x498);
    ieee80211_ap_flush_csa(param_1);
    lVar13 = *(long *)(param_1 + 0x488);
    *(undefined8 *)(param_1 + 0x488) = 0;
    ieee80211_bss_info_change_notify(param_1,0x200);
    *(undefined8 *)(param_1 + 0x480) = 0;
    *(undefined8 *)(param_1 + 0x490) = 0;
    *(undefined8 *)(param_1 + 0x498) = 0;
    synchronize_rcu();
    atbm_mem_free(uVar7);
    if (lVar14 != 0) {
      atbm_mem_free(lVar14);
    }
    if (lVar13 != 0) {
      atbm_mem_free(lVar13);
    }
    if (lVar8 != 0) {
      atbm_mem_free(lVar8);
    }
    plVar9 = *(long **)(param_1 + 0x4a8);
    plVar2 = (long *)**(long **)(param_1 + 0x4a8);
    while ((long *)(param_1 + 0x4a8) != plVar9) {
      dev_close(plVar9[-0x65]);
      plVar9 = plVar2;
      plVar2 = (long *)*plVar2;
    }
    if (param_1 + 0x4a8 != *(long *)(param_1 + 0x4a8)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x116750);
      (*pcVar5)();
    }
    puVar12[0x507] = puVar12[0x507] - *(int *)(param_1 + 0x5c8);
    skb_queue_purge();
    iVar1 = *(int *)(param_1 + 0xc70);
  }
  if (iVar1 == 2) {
    lVar8 = *(long *)(param_1 + 0x568);
    *(undefined8 *)(param_1 + 0x568) = 0;
    synchronize_rcu();
    if (lVar8 != 0) {
      atbm_mem_free(lVar8);
    }
    ieee80211_rekey_set_data_disable(param_1);
  }
  if ((*(char *)(param_1 + 0x9e8) != '\0') &&
     (((uint)*(undefined8 *)(param_1 + 0x170) >> 2 & 1) != 0)) {
    FUN_00115320(param_1);
  }
  ieee80211_update_ap_config(param_1,0,1);
  if (param_2 != '\0') {
    puVar12[0x8f] = puVar12[0x8f] - 1;
  }
  if (*(int *)(param_1 + 0xc70) == 4) {
    lVar8 = *(long *)(param_1 + 0x480);
    plVar9 = *(long **)(param_1 + 0x488);
    uVar10 = 0;
    *(long **)(lVar8 + 8) = plVar9;
    *plVar9 = lVar8;
    *(undefined8 *)(param_1 + 0x480) = 0xdead000000000100;
    *(undefined1 **)(param_1 + 0x488) = &DAT_dead000000000200;
  }
  else {
    if (*(int *)(param_1 + 0xc70) == 6) {
      if ((*(uint *)(param_1 + 0x480) >> 5 & 1) != 0) {
        uVar10 = 0;
        puVar12[0x91] = puVar12[0x91] - 1;
        goto LAB_00116410;
      }
      uVar6 = puVar12[0x90];
      uVar10 = 0;
      puVar12[0x90] = uVar6 - 1;
      if (uVar6 - 1 == 0) {
        uVar10 = 8;
        *puVar12 = *puVar12 & 0xfffffffe;
      }
      ieee80211_adjust_monitor_flags(param_1,0xffffffff);
      ieee80211_configure_filter(param_1);
      puVar12[0x94] = 0;
      puVar12[0x95] = 0;
      puVar12[0x92] = puVar12[0x92] - 1;
      *(undefined8 *)(*(long *)(param_1 + 0x160) + 0xed0) = 0;
      *(undefined8 *)(*(long *)(param_1 + 0x160) + 0xec8) = 0;
      synchronize_rcu();
    }
    else {
      uVar10 = 0;
    }
    flush_work(param_1 + 0x3e0);
    ieee80211_special_filter_exit(param_1);
    synchronize_rcu();
    skb_queue_purge(param_1 + 0x400);
    skb_queue_purge(param_1 + 0x418);
    ieee80211_free_keys(param_1);
    mutex_lock(puVar11);
    if (*(long *)(param_1 + 0x760) != 0) {
      atbm_mem_free();
    }
    *(undefined8 *)(param_1 + 0x760) = 0;
    *(undefined4 *)(param_1 + 0x768) = 0;
    mutex_unlock(puVar11);
    if (param_2 != '\0') {
      (**(code **)(*(long *)(puVar12 + 0x40) + 0x38))(puVar12,param_1 + 0xc70);
    }
  }
LAB_00116410:
  *(undefined8 *)(param_1 + 0x438) = 0;
  mutex_lock(puVar11);
  uVar6 = __ieee80211_recalc_idle(puVar12);
  mutex_unlock(puVar11);
  ieee80211_recalc_ps(puVar12,0xffffffff);
  if (puVar12[0x8f] == 0) {
    ieee80211_clear_tx_pending(puVar12);
    ieee80211_stop_device(puVar12);
    uVar6 = puVar12[0x4f4];
    ieee80211_set_channel_type(puVar12,param_1,0);
LAB_00116460:
    if (puVar12[0x4f4] == uVar6) goto LAB_0011647c;
    uVar10 = 0;
  }
  else {
    uVar10 = uVar10 | uVar6;
    uVar6 = puVar12[0x4f4];
    ieee80211_set_channel_type(puVar12,param_1,0);
    if (uVar10 == 0) goto LAB_00116460;
  }
  ieee80211_hw_config(puVar12,uVar10);
LAB_0011647c:
  puVar11 = puVar12 + 0x302;
  uVar7 = _raw_spin_lock_irqsave(puVar12 + 0x8e);
  do {
    puVar3 = *(uint **)puVar11;
    puVar4 = *(uint **)*(uint **)puVar11;
    while (puVar11 != puVar3) {
      if (*(long *)(puVar3 + 0x12) == param_1 + 0xc70) {
        puVar11[4] = puVar11[4] - 1;
        lVar8 = *(long *)puVar3;
        plVar9 = *(long **)(puVar3 + 2);
        puVar3[0] = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        *(long **)(lVar8 + 8) = plVar9;
        *plVar9 = lVar8;
        __dev_kfree_skb_irq(puVar3,1);
      }
      puVar3 = puVar4;
      puVar4 = *(uint **)puVar4;
    }
    puVar11 = puVar11 + 6;
  } while (puVar12 + 0x362 != puVar11);
  _raw_spin_unlock_irqrestore(puVar12 + 0x8e,uVar7);
  return;
}

