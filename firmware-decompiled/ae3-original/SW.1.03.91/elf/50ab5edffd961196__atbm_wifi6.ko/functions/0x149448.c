// 功能：功能未能确认；可见对 _mcount、__init_waitqueue_head 的调用。
// rea decompile_all
// name: FUN_00149448
// address: 0x149448
// body: available
// range: 0x149448-0x1494ab inclusive
// range: 0x1494b0-0x14965b inclusive
// range: 0x149660-0x14966b inclusive
// range: 0x149670-0x14969b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00149448(long param_1)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  long *plVar4;
  long *plVar5;
  undefined4 local_20 [2];
  undefined1 auStack_18 [24];
  
  _mcount();
  local_20[0] = 0;
  plVar5 = *(long **)(param_1 + 0xb0);
  __init_waitqueue_head(auStack_18,"&x->wait",&f_hdev);
  _raw_spin_lock_bh(plVar5 + 2);
  plVar4 = (long *)*plVar5;
  do {
    if (plVar5 == plVar4) {
LAB_00149660:
      complete(local_20);
LAB_00149560:
      _raw_spin_unlock_bh(plVar5 + 2);
      lVar2 = wait_for_completion_timeout(local_20,0x9c4);
      if (lVar2 == 0) {
        printk(&DAT_002bf178,atbm_log,"ieee80211_ble_file_prepare_exit");
        FUN_00147d70(plVar5);
      }
      _raw_spin_lock_bh(param_1 + 0x2ec);
      *(undefined1 *)(param_1 + 0x2e8) = 0;
      _raw_spin_unlock_bh(param_1 + 0x2ec);
      synchronize_rcu();
      FUN_001482e0(param_1 + 0x3a8);
      skb_queue_purge(param_1 + 800);
      FUN_001482e0(param_1 + 0x350);
      skb_queue_purge(param_1 + 0x338);
      printk(&DAT_002bf198,atbm_log);
      FUN_00148220(param_1);
      mutex_lock(plVar5[4] + 0x60);
      lVar2 = plVar5[6];
      if (lVar2 != 0) {
        *(undefined8 *)(lVar2 + 0xcf0) = 0;
        plVar5[6] = 0;
        hci_unregister_dev(lVar2);
        hci_free_dev(lVar2);
      }
      *(undefined8 *)(plVar5[4] + 0xa0) = 0;
      FUN_00147d70(plVar5);
      mutex_unlock(plVar5[4] + 0x60);
      synchronize_rcu();
      device_destroy(DAT_002d0f98,(int)plVar5[5]);
      *(undefined8 *)(param_1 + 0xb0) = 0;
      printk(&DAT_002bf1a8,atbm_log,plVar5);
      atbm_mem_free(plVar5);
      return 0;
    }
    if (*(int *)plVar4[6] == 2) {
      lVar2 = __netdev_alloc_skb(0,0x203,0x2080020);
      if (lVar2 != 0) {
        puVar3 = *(undefined1 **)(lVar2 + 200);
        *(long **)(lVar2 + 0x40) = plVar4;
        *(undefined4 **)(lVar2 + 0x48) = local_20;
        *(undefined8 *)(lVar2 + 0x28) = 8;
        *(undefined8 *)(lVar2 + 0x30) = 4;
        puVar3[7] = 4;
        puVar3[9] = 1;
        puVar3[8] = 0x10;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[1] = 0;
        *puVar3 = 0;
        puVar3[2] = 0;
        puVar3[10] = 0xff;
        *(undefined1 *)(plVar4 + 10) = 1;
        skb_put(lVar2,0x203);
        *(code **)(lVar2 + 0x60) = FUN_00148288;
        iVar1 = (**(code **)(plVar4[6] + 0x28))(plVar4,lVar2);
        if (iVar1 != 0) {
          kfree_skb(lVar2);
        }
        goto LAB_00149560;
      }
      goto LAB_00149660;
    }
    plVar4 = (long *)*plVar4;
  } while( true );
}

