// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。
// rea decompile_all
// name: usb_kill_anchored_urbs
// address: 0x10c5d0
// body: available
// range: 0x10c5d0-0x10c5f3 inclusive
// range: 0x10c5f8-0x10c65f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_kill_anchored_urbs(long *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = param_1 + 5;
  _mcount();
  while (_raw_spin_lock_irq(plVar1), param_1 != (long *)*param_1) {
    lVar2 = param_1[1];
    lVar3 = lVar2 + -0x30;
    usb_get_urb(lVar3);
    _raw_spin_unlock_irq(plVar1);
    if (((lVar3 != 0) && (*(long *)(lVar2 + 0x18) != 0)) && (*(long *)(lVar2 + 0x20) != 0)) {
      FUN_0010c4d8(lVar3);
    }
    usb_free_urb(lVar3);
  }
  _raw_spin_unlock_irq(plVar1);
  return;
}

