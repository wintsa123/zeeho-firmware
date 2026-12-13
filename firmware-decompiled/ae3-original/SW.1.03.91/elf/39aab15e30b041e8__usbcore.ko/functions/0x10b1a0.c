// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。
// rea decompile_all
// name: usb_hcd_flush_endpoint
// address: 0x10b1a0
// body: available
// range: 0x10b1a0-0x10b27b inclusive
// range: 0x10b280-0x10b2b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_hcd_flush_endpoint(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  _mcount();
  if (param_2 != 0) {
    lVar1 = param_2 + 0x18;
    uVar4 = *(undefined8 *)(param_1 + 0x40);
    _raw_spin_lock_irq(&DAT_00128038);
    while (lVar2 = *(long *)(param_2 + 0x20), lVar1 != lVar2) {
      while (lVar3 = lVar2 + -0x20, *(int *)(lVar2 + -8) != 0) {
        lVar2 = *(long *)(lVar2 + 8);
        if (lVar1 == lVar2) goto LAB_0010b204;
      }
      usb_get_urb(lVar3);
      _raw_spin_unlock(&DAT_00128038);
      FUN_00109190(uVar4,lVar3,0xffffff94);
      usb_free_urb(lVar3);
      _raw_spin_lock(&DAT_00128038);
    }
LAB_0010b204:
    _raw_spin_unlock_irq(&DAT_00128038);
    while (lVar1 != *(long *)(param_2 + 0x18)) {
      while( true ) {
        _raw_spin_lock_irq(&DAT_00128038);
        if (lVar1 == *(long *)(param_2 + 0x18)) goto LAB_0010b204;
        lVar2 = *(long *)(param_2 + 0x20) + -0x20;
        usb_get_urb(lVar2);
        _raw_spin_unlock_irq(&DAT_00128038);
        if (lVar2 == 0) break;
        usb_kill_urb(lVar2);
        usb_free_urb(lVar2);
        if (lVar1 == *(long *)(param_2 + 0x18)) {
          return;
        }
      }
    }
  }
  return;
}

