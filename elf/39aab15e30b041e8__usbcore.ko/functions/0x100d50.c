// 功能：功能未能确认；可见对 _mcount、usb_create_sysfs_dev_files 的调用。
// rea decompile_all
// name: FUN_00100d50
// address: 0x100d50
// body: available
// range: 0x100d50-0x100dab inclusive
// range: 0x100db0-0x100ddb inclusive
// range: 0x100de0-0x100deb inclusive
// range: 0x100df0-0x100dfb inclusive
// range: 0x100e00-0x100e0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100d50(undefined8 param_1,long param_2,long param_3)

{
  _mcount();
  if (param_2 == 1) {
    if (*(undefined ***)(param_3 + 0x58) == &usb_device_type) {
      usb_create_sysfs_dev_files(param_3 + -0x98);
    }
    else if (*(undefined ***)(param_3 + 0x58) == &usb_if_device_type) {
      usb_create_sysfs_intf_files(param_3 + -0x30);
    }
  }
  else if (param_2 == 2) {
    if (*(undefined ***)(param_3 + 0x58) == &usb_device_type) {
      usb_remove_sysfs_dev_files(param_3 + -0x98);
    }
    else if (*(undefined ***)(param_3 + 0x58) == &usb_if_device_type) {
      usb_remove_sysfs_intf_files(param_3 + -0x30);
    }
  }
  return 0;
}

