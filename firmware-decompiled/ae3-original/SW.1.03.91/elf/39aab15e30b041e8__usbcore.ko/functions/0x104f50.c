// 功能：功能未能确认；可见对 _mcount、usb_autopm_get_interface 的调用。
// rea decompile_all
// name: usb_remove_device
// address: 0x104f50
// body: available
// range: 0x104f50-0x104fdb inclusive
// range: 0x104fe0-0x104fef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 usb_remove_device(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  
  _mcount();
  lVar1 = *(long *)(param_1 + 0x38);
  if (lVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (*(long *)(lVar1 + 0x370) == 0) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = (long *)0x0;
      if (*(int *)(lVar1 + 0x4b8) != 0) {
        plVar3 = *(long **)(*(long *)(*(long *)(lVar1 + 0x370) + 0x98) + 0xd0);
      }
    }
    lVar1 = *plVar3;
    usb_autopm_get_interface(lVar1 + -0x30);
    set_bit(*(undefined1 *)(param_1 + 0x482),plVar3 + 0xe);
    FUN_00102ec0(plVar3,*(undefined1 *)(param_1 + 0x482));
    usb_autopm_put_interface(lVar1 + -0x30);
    uVar2 = 0;
  }
  return uVar2;
}

