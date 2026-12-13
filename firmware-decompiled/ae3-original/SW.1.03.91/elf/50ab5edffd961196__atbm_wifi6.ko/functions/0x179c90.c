// 功能：功能未能确认；可见对 _mcount、mutex_trylock 的调用。
// rea decompile_all
// name: FUN_00179c90
// address: 0x179c90
// body: available
// range: 0x179c90-0x179f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00179c90(long *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  
  _mcount();
  iVar3 = mutex_trylock(*param_1 + 0x68);
  if (iVar3 == 0) {
    printk(&DAT_002c6c48,atbm_log,"atbm_sdio_lmac_restart");
    return 0xffffffff;
  }
  get_device(*param_1 + 8);
  lVar9 = param_1[1];
  lVar8 = lVar9 + 8;
  lVar1 = lVar9 + 0x4c8;
  wsm_lock_tx_async(lVar9);
  lVar6 = lVar8;
  do {
    lVar2 = lVar6 + 0x130;
    atbm_queue_lock(lVar6,0);
    lVar6 = lVar2;
  } while (lVar2 != lVar1);
  lVar6 = lVar8;
  do {
    lVar2 = lVar6 + 0x130;
    atbm_queue_lock(lVar6,1);
    lVar6 = lVar2;
  } while (lVar2 != lVar1);
  printk(&DAT_002c6b90,atbm_log,"__atbm_sdio_lmac_restart");
  (**(code **)(*(long *)(lVar9 + 0x5c0) + 0x48))(*(undefined8 *)(lVar9 + 0x5c8));
  lVar6 = *(long *)(lVar9 + 0x5c0);
  if (*(code **)(lVar6 + 0xe0) != (code *)0x0) {
    (**(code **)(lVar6 + 0xe0))(*(undefined8 *)(lVar9 + 0x5c8));
    lVar6 = *(long *)(lVar9 + 0x5c0);
  }
  if (*(code **)(lVar6 + 0xf8) != (code *)0x0) {
    (**(code **)(lVar6 + 0xf8))(*(undefined8 *)(lVar9 + 0x5c8));
  }
  FUN_00177bc8(lVar9);
  atbm_destroy_wsm_cmd(lVar9);
  lVar6 = lVar8;
  do {
    lVar2 = lVar6 + 0x130;
    atbm_queue_clear(lVar6,0xffffffff);
    lVar6 = lVar2;
  } while (lVar1 != lVar2);
  rtnl_lock();
  ieee80211_pre_restart_hw_sync(*(undefined8 *)(lVar9 + 0x518));
  *(undefined4 *)(lVar9 + 0x5d0) = 0;
  uVar4 = atbm_reset_lmc_cpu(lVar9);
  if (uVar4 != 0) {
    printk(&DAT_002c6bb0,atbm_log,"__atbm_sdio_lmac_restart");
    goto LAB_00179dc8;
  }
  printk(&DAT_002c6bc8,atbm_log,"__atbm_sdio_lmac_restart");
  atbm_rx_bh_flush(lVar9);
  printk(&DAT_002c6be0,atbm_log,"__atbm_sdio_lmac_restart");
  atbm_destroy_wsm_cmd(lVar9);
  printk(&DAT_002c6c00,atbm_log);
  *(undefined4 *)(lVar9 + 0x778) = 0;
  *(undefined4 *)(lVar9 + 0x624) = 1;
  *(undefined4 *)(lVar9 + 0x7b4) = 0;
  *(undefined4 *)(lVar9 + 0x7b8) = 0;
  *(undefined4 *)(lVar9 + 0x7bc) = 0;
  *(undefined4 *)(lVar9 + 0x7c0) = 0;
  *(undefined4 *)(lVar9 + 0x7d8) = 0;
  *(undefined4 *)(lVar9 + 0x7dc) = 0;
  *(undefined4 *)(lVar9 + 0x7e0) = 0;
  *(undefined4 *)(lVar9 + 0x7e4) = 0;
  *(undefined4 *)(lVar9 + 0x7e8) = 0;
  *(undefined4 *)(lVar9 + 0x7f0) = 0;
  *(undefined4 *)(lVar9 + 0x7f4) = 0;
  pcVar7 = *(code **)(*(long *)(lVar9 + 0x5c0) + 0xd8);
  if (pcVar7 == (code *)0x0) {
    pcVar7 = *(code **)(*(long *)(lVar9 + 0x5c0) + 0xf0);
    uVar4 = 0;
    if (pcVar7 != (code *)0x0) goto LAB_00179eec;
  }
  else {
    uVar4 = (*pcVar7)(*(undefined8 *)(lVar9 + 0x5c8));
    pcVar7 = *(code **)(*(long *)(lVar9 + 0x5c0) + 0xf0);
    if (pcVar7 != (code *)0x0) {
LAB_00179eec:
      uVar5 = (*pcVar7)(*(undefined8 *)(lVar9 + 0x5c8));
      uVar4 = uVar4 | uVar5;
    }
    if (uVar4 != 0) {
      printk(&DAT_002c6c18,atbm_log,"__atbm_sdio_lmac_restart");
      goto LAB_00179dc8;
    }
  }
  uVar4 = atbm_reinit_firmware(lVar9);
  if (uVar4 == 0) {
    atbm_default_driver_configuration(lVar9);
    uVar4 = ieee80211_restart_hw_sync(*(undefined8 *)(lVar9 + 0x518));
  }
  else {
    printk(&DAT_002c6c30,atbm_log,"__atbm_sdio_lmac_restart");
  }
LAB_00179dc8:
  lVar6 = lVar8;
  do {
    lVar2 = lVar6 + 0x130;
    atbm_queue_unlock(lVar6,0);
    lVar6 = lVar2;
  } while (lVar1 != lVar2);
  do {
    lVar6 = lVar8 + 0x130;
    atbm_queue_unlock(lVar8,1);
    lVar8 = lVar6;
  } while (lVar1 != lVar6);
  wsm_unlock_tx(lVar9);
  rtnl_unlock();
  put_device(*param_1 + 8);
  mutex_unlock(*param_1 + 0x68);
  return uVar4;
}

