// 功能：功能未能确认；可见对 _mcount、usb_autopm_get_interface 的调用。
// rea decompile_all
// name: FUN_00102468
// address: 0x102468
// body: available
// range: 0x102468-0x102533 inclusive
// range: 0x102538-0x10259b inclusive
// range: 0x1025a0-0x10269b inclusive
// range: 0x1026a0-0x1026ab inclusive
// range: 0x1026b0-0x1026d3 inclusive
// range: 0x1026d8-0x102723 inclusive
// range: 0x102728-0x10275f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102468(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  plVar5 = (long *)(param_1 + -0x238);
  _mcount();
  if ((*(ulong *)(param_1 + 0x20) & 1) == 0) {
LAB_00102490:
    uVar1 = (uint)*(undefined8 *)(param_1 + 0x20);
  }
  else {
    FUN_00101e20(param_1 + -0xe0);
    iVar2 = usb_autopm_get_interface(*(undefined8 *)(param_1 + -0x230));
    if (-1 < iVar2) {
      iVar2 = usb_clear_halt(*plVar5,*(undefined4 *)(param_1 + -0x1c0));
      usb_autopm_put_interface(*(undefined8 *)(param_1 + -0x230));
      if ((iVar2 < 0 && iVar2 != -0x20) && iVar2 != -0x6c) {
        if ((*(uint *)(param_1 + -0x168) >> 7 & 1) != 0) goto LAB_00102620;
      }
      else {
        clear_bit(0,param_1 + 0x20);
        if (iVar2 != -0x6c) {
          netif_tx_wake_queue(*(undefined8 *)(*(long *)(param_1 + -0x170) + 0x400));
        }
      }
      goto LAB_00102490;
    }
LAB_00102620:
    netdev_err(*(undefined8 *)(param_1 + -0x170),"can\'t clear tx halt, status %d\n",iVar2);
    uVar1 = (uint)*(undefined8 *)(param_1 + 0x20);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    FUN_00101e20(param_1 + -0xf8);
    iVar2 = usb_autopm_get_interface(*(undefined8 *)(param_1 + -0x230));
    if (iVar2 < 0) {
LAB_00102688:
      netdev_err(*(undefined8 *)(param_1 + -0x170),"can\'t clear rx halt, status %d\n",iVar2);
    }
    else {
      iVar2 = usb_clear_halt(*plVar5,*(undefined4 *)(param_1 + -0x1c4));
      usb_autopm_put_interface(*(undefined8 *)(param_1 + -0x230));
      if ((iVar2 < 0 && iVar2 != -0x20) && iVar2 != -0x6c) {
        if ((*(uint *)(param_1 + -0x168) >> 6 & 1) != 0) goto LAB_00102688;
      }
      else {
        clear_bit(1,param_1 + 0x20);
        iVar2 = test_and_set_bit(0,param_1 + -0x20);
        if (iVar2 == 0) {
          __tasklet_schedule(param_1 + -0x28);
        }
      }
    }
  }
  if (((uint)*(undefined8 *)(param_1 + 0x20) >> 2 & 1) == 0) {
LAB_00102504:
    uVar1 = (uint)*(undefined8 *)(param_1 + 0x20);
  }
  else {
    if ((*(ulong *)(*(long *)(param_1 + -0x170) + 0x48) & 1) != 0) {
      lVar3 = usb_alloc_urb(0,0x24000c0);
      if (lVar3 != 0) {
        clear_bit(2,param_1 + 0x20);
        iVar2 = usb_autopm_get_interface(*(undefined8 *)(param_1 + -0x230));
        if (iVar2 < 0) {
          usb_free_urb(lVar3);
        }
        else {
          iVar2 = FUN_00101658(plVar5,lVar3,0x24000c0);
          usb_autopm_put_interface(*(undefined8 *)(param_1 + -0x230));
          if (iVar2 == -0x43) goto LAB_00102504;
        }
        iVar2 = test_and_set_bit(0,param_1 + -0x20);
        if (iVar2 == 0) {
          __tasklet_schedule(param_1 + -0x28);
        }
      }
      goto LAB_00102504;
    }
    clear_bit(2,param_1 + 0x20);
    uVar1 = (uint)*(undefined8 *)(param_1 + 0x20);
  }
  if ((uVar1 >> 4 & 1) == 0) goto LAB_0010250c;
  puVar6 = *(undefined8 **)(param_1 + -0x228);
  clear_bit(4,param_1 + 0x20);
  iVar2 = usb_autopm_get_interface(*(undefined8 *)(param_1 + -0x230));
  if (iVar2 < 0) {
    iVar2 = 0;
LAB_00102730:
    netdev_info(*(undefined8 *)(param_1 + -0x170),"link reset failed (%d) usbnet usb-%s-%s, %s\n",
                iVar2,*(undefined8 *)(*(long *)(*plVar5 + 0x40) + 0x10),*plVar5 + 4,*puVar6);
  }
  else {
    pcVar4 = (code *)puVar6[9];
    if ((pcVar4 != (code *)0x0) && (iVar2 = (*pcVar4)(plVar5), iVar2 < 0)) {
      usb_autopm_put_interface(*(undefined8 *)(param_1 + -0x230));
      goto LAB_00102730;
    }
    usb_autopm_put_interface(*(undefined8 *)(param_1 + -0x230));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x20) >> 7 & 1) != 0) {
    FUN_001023d8(plVar5);
  }
LAB_0010250c:
  if ((((uint)*(undefined8 *)(param_1 + 0x20) >> 0xb & 1) != 0) &&
     (((uint)*(undefined8 *)(param_1 + 0x20) >> 7 & 1) != 0)) {
    FUN_001023d8(plVar5);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x20) >> 0xc & 1) == 0) {
    return;
  }
  pcVar4 = *(code **)(*(long *)(param_1 + -0x228) + 0x78);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(plVar5);
  }
  clear_bit(0xc,param_1 + 0x20);
  return;
}

