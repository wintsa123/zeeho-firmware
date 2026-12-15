// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00106234
// address: 0x106234
// body: available
// range: 0x106234-0x10649b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00106234(long param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  
  _mcount();
  if (param_1 == 0) {
    printk(&DAT_00108078);
  }
  else {
    lVar4 = *(long *)(param_1 + 0xa0);
    if (lVar4 == 0) {
      printk(&DAT_00108098);
    }
    else {
      lVar3 = *(long *)(param_1 + 0x98);
      if (lVar3 == 0) {
        printk(&DAT_001080b8);
      }
      else if (*(char *)(lVar3 + 0x1b4) == '\0') {
        printk("[%s]: is disable, can not suspend\n",lVar3 + 8);
      }
      else if (*(int *)(lVar3 + 0x1bc) == 1) {
        printk("[%s]: usb suspend\n",lVar3 + 8);
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(*(long *)(lVar4 + 0x230) + 4) = *(uint *)(*(long *)(lVar4 + 0x230) + 4) | 0x400;
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(*(long *)(lVar4 + 0x230) + 0x10) =
             *(uint *)(*(long *)(lVar4 + 0x230) + 0x10) | 0x80000008;
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(*(long *)(lVar4 + 0x230) + 4) = *(uint *)(*(long *)(lVar4 + 0x230) + 4) | 0xc0;
        sunxi_hci_set_wakeup_ctrl(lVar3,1);
        sunxi_hci_set_siddq(lVar3,1);
        if ((*(long *)(lVar3 + 0x128) != 0) && (*(long *)(lVar3 + 0x140) != 0)) {
          clk_set_parent();
        }
        sunxi_suspend_set_vbus(lVar3,0);
      }
      else if (*(int *)(lVar3 + 0x1bc) == 2) {
        printk("[%s]: not suspend\n",lVar3 + 8);
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(*(long *)(lVar4 + 0x230) + 4) = *(uint *)(*(long *)(lVar4 + 0x230) + 4) | 0x400;
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(*(long *)(lVar4 + 0x230) + 0x10) =
             *(uint *)(*(long *)(lVar4 + 0x230) + 0x10) | 0x80000008;
        if ((*(long *)(lVar3 + 0x128) != 0) && (*(long *)(lVar3 + 0x140) != 0)) {
          clk_set_parent();
          return 0;
        }
      }
      else {
        printk("[%s]: sunxi_ohci_hcd_suspend\n",lVar3 + 8);
        Hint_Prefetch(&g_sunxi_usb_super_standby,2,0,1);
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(&g_sunxi_usb_super_standby,0x10);
          if (bVar2) {
            cVar1 = ExclusiveMonitorsStatus();
            _g_sunxi_usb_super_standby = _g_sunxi_usb_super_standby + 1;
          }
        } while (cVar1 != '\0');
        bVar2 = false;
        if ((*(byte *)(param_1 + 0xac) & 1) != 0) {
          bVar2 = *(long *)(param_1 + 0xe8) != 0;
        }
        ohci_suspend(lVar4,bVar2);
        cancel_work_sync(lVar3 + 0x330);
        sunxi_suspend_set_vbus(lVar3,0);
        (**(code **)(lVar3 + 0x268))(lVar3,0);
        (**(code **)(lVar3 + 0x250))(lVar3,1);
        cancel_work_sync(lVar3 + 0x330);
      }
    }
  }
  return 0;
}

