// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: sunxi_usb_disable_ohci
// address: 0x1017a8
// body: available
// range: 0x1017a8-0x1017fb inclusive
// range: 0x101800-0x10181f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sunxi_usb_disable_ohci(uint param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  _mcount();
  lVar2 = *(long *)(&DAT_00109300 + (ulong)param_1 * 8);
  if (lVar2 == 0) {
    printk(&DAT_001080b8);
    uVar1 = 0xffffffff;
  }
  else if (*(char *)(lVar2 + 0x1b4) == '\0') {
    printk(&DAT_00108110);
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined1 *)(lVar2 + 0x1b4) = 0;
    printk("[%s]: sunxi_usb_disable_ohci\n",lVar2 + 8);
    FUN_001016a8(*(undefined8 *)(lVar2 + 0xe8));
    uVar1 = 0;
  }
  return uVar1;
}

