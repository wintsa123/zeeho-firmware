// 功能：功能未能确认；可见对 _mcount、usb_set_device_state 的调用。
// rea decompile_all
// name: usb_disconnect
// address: 0x105118
// body: available
// range: 0x105118-0x105313 inclusive
// range: 0x105318-0x105343 inclusive
// range: 0x105348-0x10534f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_disconnect(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  
  _mcount();
  piVar6 = (int *)*param_1;
  piVar1 = piVar6 + 0x26;
  usb_set_device_state(piVar6,0);
  _dev_info(piVar1,"USB disconnect, device number %d\n",*piVar6);
  pm_runtime_barrier(piVar1);
  mutex_lock(piVar6 + 0x3e);
  if (piVar6 == (int *)0x0) {
    lVar7 = 0;
    iVar2 = iRam00000000000004b8;
LAB_001052a8:
    if (0 < iVar2) {
      iVar2 = 0;
      do {
        plVar3 = *(long **)(*(long *)(lVar7 + 0x1f8) + (long)iVar2 * 8);
        iVar2 = iVar2 + 1;
        if (*plVar3 != 0) {
          usb_disconnect(plVar3);
        }
      } while (iVar2 < piVar6[0x12e]);
      usb_disable_device(piVar6,0);
      usb_hcd_synchronize_unlinks(piVar6);
      lVar7 = *(long *)(piVar6 + 0xe);
      goto joined_r0x001052f4;
    }
  }
  else {
    lVar7 = 0;
    iVar2 = piVar6[0x12e];
    if (*(long *)(piVar6 + 0xdc) == 0) goto LAB_001052a8;
    if (iVar2 != 0) {
      lVar7 = *(long *)(*(long *)(*(long *)(piVar6 + 0xdc) + 0x98) + 0xd0);
      goto LAB_001052a8;
    }
  }
  usb_disable_device(piVar6,0);
  usb_hcd_synchronize_unlinks(piVar6);
  lVar7 = *(long *)(piVar6 + 0xe);
joined_r0x001052f4:
  if (lVar7 == 0) {
    uVar8 = 1;
    lVar5 = 0;
    lVar7 = 0;
  }
  else {
    uVar8 = (ulong)*(byte *)((long)piVar6 + 0x482);
    if (*(long *)(lVar7 + 0x370) == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = 0;
      if (*(int *)(lVar7 + 0x4b8) != 0) {
        lVar5 = *(long *)(*(long *)(*(long *)(lVar7 + 0x370) + 0x98) + 0xd0);
      }
    }
    lVar7 = *(long *)(*(long *)(lVar5 + 0x1f8) + uVar8 * 8 + -8);
    sysfs_remove_link(piVar6 + 0x2a,&DAT_00121348);
    sysfs_remove_link(lVar7 + 0x18,"device");
    iVar2 = test_and_set_bit(uVar8,lVar5 + 0x88);
    if (iVar2 == 0) {
      __pm_runtime_resume(lVar7 + 8,4);
    }
  }
  usb_remove_ep_devs(piVar6 + 0x12);
  mutex_unlock(piVar6 + 0x3e);
  device_del(piVar1);
  if (0 < *piVar6) {
    clear_bit(*piVar6,*(long *)(piVar6 + 0x10) + 0x50);
    *piVar6 = -1;
  }
  _raw_spin_lock_irq(&DAT_00128018);
  *param_1 = 0;
  _raw_spin_unlock_irq(&DAT_00128018);
  if ((lVar7 != 0) && (iVar2 = test_and_clear_bit(uVar8,lVar5 + 0x88), iVar2 != 0)) {
    __pm_runtime_idle(lVar7 + 8,5);
  }
  pcVar4 = *(code **)(*(long *)(*(long *)(piVar6 + 0x10) + 0x108) + 0xd8);
  if ((pcVar4 != (code *)0x0) && (*(long *)(piVar6 + 0xe) != 0)) {
    (*pcVar4)(*(long *)(piVar6 + 0x10),piVar6);
  }
  put_device(piVar1);
  return;
}

