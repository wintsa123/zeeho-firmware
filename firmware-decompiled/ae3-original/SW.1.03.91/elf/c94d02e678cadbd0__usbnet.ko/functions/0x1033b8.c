// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: usbnet_resume
// address: 0x1033b8
// body: available
// range: 0x1033b8-0x103433 inclusive
// range: 0x103438-0x10357b inclusive
// range: 0x103580-0x1035cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 usbnet_resume(long param_1)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  
  _mcount();
  lVar9 = *(long *)(param_1 + 0xd0);
  cVar2 = *(char *)(lVar9 + 0x68);
  *(char *)(lVar9 + 0x68) = cVar2 + -1;
  if (cVar2 == '\x01') {
    mutex_lock(lVar9 + 0x1b0);
    if (*(int *)(lVar9 + 0x1a8) != 0) {
      usb_submit_urb(*(undefined8 *)(lVar9 + 0x1a0),0x2400000);
    }
    mutex_unlock(lVar9 + 0x1b0);
    _raw_spin_lock_irq(lVar9 + 0x16c);
    while (lVar5 = usb_get_from_anchor(lVar9 + 0x1d8), lVar5 != 0) {
      while( true ) {
        plVar7 = *(long **)(lVar5 + 0xb0);
        iVar4 = usb_submit_urb(lVar5,0x2080020);
        if (iVar4 < 0) break;
        lVar5 = *(long *)(*(long *)(lVar9 + 200) + 0x400);
        if (*(long *)(lVar5 + 0x88) != _jiffies) {
          *(long *)(lVar5 + 0x88) = _jiffies;
        }
        puVar6 = *(undefined8 **)(lVar9 + 0x160);
        *plVar7 = lVar9 + 0x158;
        plVar7[1] = (long)puVar6;
        *puVar6 = plVar7;
        *(long **)(lVar9 + 0x160) = plVar7;
        *(int *)(lVar9 + 0x168) = *(int *)(lVar9 + 0x168) + 1;
        lVar5 = usb_get_from_anchor(lVar9 + 0x1d8);
        if (lVar5 == 0) goto LAB_001034e4;
      }
      __dev_kfree_skb_any(plVar7,1);
      kfree(*(undefined8 *)(lVar5 + 0x78));
      usb_free_urb(lVar5);
      usb_autopm_put_interface_async(*(undefined8 *)(lVar9 + 8));
    }
LAB_001034e4:
    DataMemoryBarrier(2,3);
    clear_bit(6,lVar9 + 600);
    _raw_spin_unlock_irq(lVar9 + 0x16c);
    if (((uint)*(undefined8 *)(lVar9 + 600) >> 7 & 1) != 0) {
      if (((((uint)*(undefined8 *)(*(long *)(lVar9 + 200) + 0x48) >> 1 & 1) != 0) &&
          (*(long *)(lVar9 + 0x98) == 0)) && (((uint)*(undefined8 *)(lVar9 + 600) >> 1 & 1) == 0)) {
        FUN_001018b0(lVar9,0x2400000);
      }
      if ((*(uint *)(lVar9 + 0x168) < (uint)*(ushort *)(lVar9 + 0x6e)) &&
         (lVar5 = *(long *)(lVar9 + 200), *(int *)(lVar5 + 0x408) != 0)) {
        uVar8 = 0;
        do {
          lVar3 = uVar8 * 0x200;
          uVar1 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar1;
          netif_tx_wake_queue(*(long *)(lVar5 + 0x400) + lVar3);
        } while (uVar1 < *(uint *)(lVar5 + 0x408));
      }
      iVar4 = test_and_set_bit(0,lVar9 + 0x218);
      if (iVar4 == 0) {
        __tasklet_schedule(lVar9 + 0x210);
      }
    }
  }
  iVar4 = test_and_clear_bit(8,lVar9 + 600);
  if (iVar4 != 0) {
    usb_autopm_get_interface_no_resume(param_1);
  }
  return 0;
}

