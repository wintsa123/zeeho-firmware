// 功能：功能未能确认；可见对 _mcount、usb_free_urb 的调用。
// rea decompile_all
// name: FUN_00101658
// address: 0x101658
// body: available
// range: 0x101658-0x1017fb inclusive
// range: 0x101800-0x10187b inclusive
// range: 0x101880-0x1018a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00101658(undefined8 *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  
  _mcount();
  if (((uint)param_1[0x4b] >> 10 & 1) != 0) {
    usb_free_urb(param_2);
    return 0xffffffbd;
  }
  iVar4 = (int)param_1[0x21];
  if (((uint)param_1[0x4b] >> 0xd & 1) == 0) {
    plVar5 = (long *)__netdev_alloc_skb(param_1[0x19],iVar4 + 2,param_3);
    if (plVar5 == (long *)0x0) goto LAB_001017e0;
    lVar6 = plVar5[0x19] + 2;
    *(int *)(plVar5 + 0x17) = (int)plVar5[0x17] + 2;
    plVar5[0x19] = lVar6;
  }
  else {
    plVar5 = (long *)__netdev_alloc_skb(param_1[0x19],param_1[0x21] & 0xffffffff,param_3);
    if (plVar5 == (long *)0x0) {
LAB_001017e0:
      usbnet_defer_kevent(param_1,2);
      usb_free_urb(param_2);
      return 0xfffffff4;
    }
    lVar6 = plVar5[0x19];
  }
  plVar5[5] = param_2;
  lVar1 = (long)param_1 + 0x154;
  plVar5[6] = (long)param_1;
  plVar5[8] = 0;
  uVar2 = *(undefined4 *)((long)param_1 + 0x74);
  uVar8 = *param_1;
  *(long *)(param_2 + 0x68) = lVar6;
  *(undefined8 *)(param_2 + 0x48) = uVar8;
  *(undefined4 *)(param_2 + 0x58) = uVar2;
  *(int *)(param_2 + 0x88) = iVar4;
  *(long **)(param_2 + 0xb0) = plVar5;
  *(code **)(param_2 + 0xb8) = FUN_00101b70;
  uVar8 = _raw_spin_lock_irqsave(lVar1);
  if ((((*(ulong *)(param_1[0x19] + 0x48) & 1) == 0) ||
      (((uint)*(undefined8 *)(param_1[0x19] + 0x48) >> 1 & 1) == 0)) ||
     (((uint)param_1[0x4b] >> 1 & 1) != 0)) {
LAB_00101714:
    uVar10 = 0xffffffbd;
  }
  else {
    uVar10 = 0xffffffbd;
    uVar9 = (ulong)param_1[0x4b] >> 6 & 1;
    if ((int)uVar9 == 0) {
      uVar3 = usb_submit_urb(param_2,0x2080020);
      uVar10 = (ulong)uVar3;
      if (uVar3 != 0xffffffed) {
        if ((int)uVar3 < -0x12) {
          if (uVar3 == 0xffffff8f) goto LAB_00101714;
          if (uVar3 == 0xffffffe0) {
            usbnet_defer_kevent(param_1,1);
            goto LAB_00101718;
          }
        }
        else {
          if (uVar3 == 0xfffffff4) {
            usbnet_defer_kevent(param_1,2);
            goto LAB_00101718;
          }
          if (uVar3 == 0) {
            puVar7 = (undefined8 *)param_1[0x29];
            *plVar5 = (long)(param_1 + 0x28);
            plVar5[1] = (long)puVar7;
            *puVar7 = plVar5;
            param_1[0x29] = plVar5;
            *(int *)(param_1 + 0x2a) = *(int *)(param_1 + 0x2a) + 1;
            *(undefined4 *)(plVar5 + 7) = 3;
            _raw_spin_unlock_irqrestore(lVar1,uVar8);
            return uVar9;
          }
        }
        iVar4 = test_and_set_bit(0,param_1 + 0x43);
        if (iVar4 == 0) {
          __tasklet_schedule(param_1 + 0x42);
        }
        _raw_spin_unlock_irqrestore(lVar1,uVar8);
        if (uVar3 == 0) {
          return uVar9;
        }
        goto LAB_00101724;
      }
      netif_device_detach(param_1[0x19]);
    }
  }
LAB_00101718:
  _raw_spin_unlock_irqrestore(lVar1,uVar8);
LAB_00101724:
  __dev_kfree_skb_any(plVar5,1);
  usb_free_urb(param_2);
  return uVar10;
}

