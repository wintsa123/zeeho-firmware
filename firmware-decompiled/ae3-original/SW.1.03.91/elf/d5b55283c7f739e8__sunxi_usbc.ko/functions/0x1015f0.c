// 功能：功能未能确认；可见对 _mcount、sunxi_usb_disable_ehci 的调用。
// rea decompile_all
// name: sunxi_usb_disable_hcd
// address: 0x1015f0
// body: available
// range: 0x1015f0-0x101643 inclusive
// range: 0x101648-0x10167b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f71f3212dcd025a4601fefe0d15dfade58de26717b77bce5d73ff9a617235a8c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sunxi_usb_disable_hcd(int param_1)

{
  undefined8 uVar1;
  
  _mcount();
  if (param_1 == 0) {
    sunxi_usb_disable_ehci(0);
    sunxi_usb_disable_ohci(0);
    return 0;
  }
  if (((param_1 == 1) || (param_1 == 2)) || (param_1 == 3)) {
    sunxi_usb_disable_ehci(param_1);
    sunxi_usb_disable_ohci(param_1);
    uVar1 = 0;
  }
  else {
    printk("ERR: unknown usbc_no(%d)\n",param_1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

