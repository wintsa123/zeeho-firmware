// 功能：功能未能确认；可见对 _mcount、usb_free_urb 的调用。
// rea decompile_all
// name: usb_wwan_port_remove
// address: 0x100db8
// body: available
// range: 0x100db8-0x100e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8429c79717191fb4005625135f453433c01c91f7a8cb656532cb8ccffdd2bea
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 usb_wwan_port_remove(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  _mcount();
  puVar3 = *(undefined8 **)(param_1 + 0x380);
  *(undefined8 *)(param_1 + 0x380) = 0;
  puVar2 = puVar3;
  do {
    puVar1 = puVar2 + 1;
    usb_free_urb(*puVar2);
    free_pages(puVar2[4],0);
    puVar2 = puVar1;
  } while (puVar1 != puVar3 + 4);
  puVar2 = puVar3 + 8;
  do {
    puVar1 = puVar2 + 1;
    usb_free_urb(*puVar2);
    kfree(puVar2[4]);
    puVar2 = puVar1;
  } while (puVar1 != puVar3 + 0xc);
  kfree(puVar3);
  return 0;
}

