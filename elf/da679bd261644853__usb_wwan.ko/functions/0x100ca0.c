// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。
// rea decompile_all
// name: usb_wwan_close
// address: 0x100ca0
// body: available
// range: 0x100ca0-0x100d9b inclusive
// range: 0x100da0-0x100db7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8429c79717191fb4005625135f453433c01c91f7a8cb656532cb8ccffdd2bea
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_wwan_close(long *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  _mcount();
  lVar8 = *param_1;
  lVar7 = param_1[0x70];
  lVar5 = *(long *)(lVar8 + 0x90);
  _raw_spin_lock_irq(lVar5);
  iVar3 = *(int *)(lVar5 + 0xc) + -1;
  *(int *)(lVar5 + 0xc) = iVar3;
  if (iVar3 == 0) {
    *(byte *)(*(long *)(lVar8 + 0x10) + 0x28) = *(byte *)(*(long *)(lVar8 + 0x10) + 0x28) & 0xf7;
  }
  _raw_spin_unlock_irq(lVar5);
  lVar5 = usb_get_from_anchor(lVar7 + 0x88);
  do {
    if (lVar5 == 0) {
      lVar5 = 0;
      do {
        puVar1 = (undefined8 *)(lVar7 + lVar5);
        lVar5 = lVar5 + 8;
        usb_kill_urb(*puVar1);
      } while (lVar5 != 0x20);
      plVar2 = (long *)(lVar7 + 0x40);
      do {
        plVar6 = plVar2 + 1;
        usb_kill_urb(*plVar2);
        plVar2 = plVar6;
      } while ((long *)(lVar7 + 0x60) != plVar6);
      usb_kill_urb(param_1[0x31]);
      usb_autopm_get_interface_no_resume(*(undefined8 *)(lVar8 + 0x10));
      return;
    }
    iVar3 = 0;
    plVar2 = (long *)(lVar7 + 0x40);
    do {
      lVar4 = *plVar2;
      plVar2 = plVar2 + 1;
      if (lVar5 == lVar4) {
        clear_bit(iVar3,lVar7 + 0x80);
        usb_autopm_put_interface_async(*(undefined8 *)(lVar8 + 0x10));
        goto LAB_00100d40;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    usb_autopm_put_interface_async(*(undefined8 *)(lVar8 + 0x10));
LAB_00100d40:
    lVar5 = usb_get_from_anchor(lVar7 + 0x88);
  } while( true );
}

