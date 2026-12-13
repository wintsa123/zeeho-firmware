// 功能：功能未能确认；可见对 libusb_get_active_config_descriptor、libusb_free_config_descriptor 的调用。
// rea decompile_all
// name: libusb_get_max_iso_packet_size
// address: 0x104a30
// body: available
// range: 0x104a30-0x104ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint libusb_get_max_iso_packet_size(long param_1,undefined1 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 extraout_x13;
  uint uVar3;
  undefined8 local_8;
  
  iVar1 = libusb_get_active_config_descriptor(param_1,&local_8);
  if (iVar1 < 0) {
    uVar3 = 0xffffff9d;
    FUN_0010480c(*(undefined8 *)(param_1 + 0x38),1,"libusb_get_max_iso_packet_size",
                 "could not retrieve active config descriptor");
  }
  else {
    lVar2 = FUN_00104044(local_8,param_2);
    if (lVar2 == 0) {
      uVar3 = 0xfffffffb;
    }
    else {
      uVar3 = *(ushort *)(lVar2 + 4) & 0x7ff;
      if ((*(byte *)(lVar2 + 3) & 1) != 0) {
        uVar3 = uVar3 + (*(ushort *)(lVar2 + 4) >> 0xb & 3) * uVar3;
      }
    }
    libusb_free_config_descriptor(extraout_x13);
  }
  return uVar3;
}

