// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_001499a0
// address: 0x1499a0
// body: available
// range: 0x1499a0-0x149c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001499a0(long param_1)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  _mcount();
  lVar5 = atbm_mem_zalloc(0x8a8,0x24000c0);
  if (lVar5 == 0) goto LAB_00149b44;
  lVar2 = param_1 + -0x1600;
  lVar7 = param_1 + 0x338;
  lVar1 = param_1 + 0x350;
  printk(&DAT_002bf200,atbm_log);
  *(undefined2 *)(param_1 + 0x34c) = 0;
  *(undefined2 *)(param_1 + 0x34e) = 0;
  *(long *)(param_1 + 0x338) = lVar7;
  *(long *)(param_1 + 0x340) = lVar7;
  *(undefined4 *)(param_1 + 0x348) = 0;
  *(undefined8 *)(param_1 + 0x360) = 0;
  uVar6 = ieee80211_alloc_name(lVar2,"ble_recv");
  *(undefined8 *)(param_1 + 0x350) = uVar6;
  *(undefined8 *)(param_1 + 0x368) = 0x7fffffffffffffff;
  *(code **)(param_1 + 0x390) = FUN_00148450;
  *(undefined8 *)(param_1 + 0x398) = 0;
  *(long *)(param_1 + 0x3a0) = lVar2;
  iVar4 = FUN_00149760(lVar1);
  if (iVar4 == 0) {
    FUN_00147e28(lVar1);
    *(undefined2 *)(param_1 + 0x334) = 0;
    *(undefined2 *)(param_1 + 0x336) = 0;
    *(long *)(param_1 + 800) = param_1 + 800;
    *(long *)(param_1 + 0x328) = param_1 + 800;
    *(undefined4 *)(param_1 + 0x330) = 0;
    *(undefined8 *)(param_1 + 0x3b8) = 0;
    uVar6 = ieee80211_alloc_name(lVar2,"ble_xmit");
    *(undefined8 *)(param_1 + 0x3a8) = uVar6;
    *(long *)(param_1 + 0x3f8) = lVar2;
    *(undefined8 *)(param_1 + 0x3c0) = 0x7fffffffffffffff;
    *(code **)(param_1 + 1000) = FUN_001496e0;
    *(undefined8 *)(param_1 + 0x3f0) = 0;
    iVar4 = FUN_00149760(param_1 + 0x3a8);
    if (iVar4 != 0) {
      printk(&DAT_002bf250,atbm_log);
      FUN_001482e0(lVar1);
      skb_queue_purge(lVar7);
      goto LAB_00149b7c;
    }
    FUN_00147e28(param_1 + 0x3a8);
    _raw_spin_lock_bh(param_1 + 0x2ec);
    *(undefined1 *)(param_1 + 0x2e8) = 1;
    _raw_spin_unlock_bh(param_1 + 0x2ec);
    printk(&DAT_002bf270,atbm_log);
    mutex_lock(param_1 + 0x2f0);
    *(code **)(param_1 + 0x318) = FUN_00148350;
    mutex_unlock(param_1 + 0x2f0);
    *(long *)lVar5 = lVar5;
    *(undefined2 *)(lVar5 + 0x10) = 0;
    *(undefined2 *)(lVar5 + 0x12) = 0;
    *(long *)(lVar5 + 8) = lVar5;
    *(long *)(lVar5 + 0x18) = param_1;
    uVar6 = DAT_002d0f98;
    uVar3 = DAT_002d0f90;
    *(long *)(param_1 + 0xb0) = lVar5;
    *(undefined4 *)(lVar5 + 0x28) = uVar3;
    lVar7 = device_create(uVar6,param_1 + 0x10,uVar3,lVar5,"atbm_ioctl");
    *(long *)(lVar5 + 0x20) = lVar7;
    if (lVar7 != 0) {
      mutex_lock(lVar7 + 0x60);
      *(long *)(*(long *)(lVar5 + 0x20) + 0xa0) = lVar5;
      mutex_unlock(*(long *)(lVar5 + 0x20) + 0x60);
      printk(&DAT_002bf2b0,atbm_log,lVar5);
      lVar7 = hci_alloc_dev();
      f_hdev = lVar7;
      if (lVar7 == 0) {
        *(undefined8 *)(lVar5 + 0x30) = 0;
      }
      else {
        *(long *)(lVar5 + 0x30) = lVar7;
        *(undefined1 *)(lVar7 + 0x4a) = 1;
        *(long *)(lVar7 + 0xc50) = *(long *)(lVar5 + 0x18) + 0x10;
        *(long *)(lVar7 + 0xcf0) = lVar5;
        *(code **)(lVar7 + 0x1050) = FUN_001490b8;
        *(code **)(lVar7 + 0x1058) = FUN_00147dd0;
        *(code **)(lVar7 + 0x1060) = FUN_00147bf8;
        *(code **)(lVar7 + 0x1078) = ieee80211_ble_bluez_send_frame;
        iVar4 = hci_register_dev();
        if (-1 < iVar4) {
          return 0;
        }
        printk(&DAT_002bf2d0,atbm_log);
        *(undefined8 *)(lVar5 + 0x30) = 0;
        hci_free_dev(lVar7);
      }
    }
  }
  else {
    printk(&DAT_002bf220,atbm_log);
LAB_00149b7c:
    printk(&DAT_002bf298,atbm_log);
  }
  FUN_00147d70(lVar5);
  atbm_mem_free(lVar5);
LAB_00149b44:
  FUN_00148220(param_1);
  return 0xffffffff;
}

