// 功能：功能未能确认；可见对 libusb_get_device_list、libusb_get_device_descriptor 的调用。
// rea decompile_all
// name: libusb_open_device_with_vid_pid
// address: 0x105e90
// body: available
// range: 0x105e90-0x105f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 libusb_open_device_with_vid_pid(undefined8 param_1,short param_2,short param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *local_28;
  undefined8 local_20;
  undefined1 auStack_18 [8];
  short local_10;
  short local_e;
  
  local_20 = 0;
  lVar3 = libusb_get_device_list(param_1,&local_28);
  if (lVar3 < 0) {
    local_20 = 0;
  }
  else {
    lVar3 = 8;
    lVar4 = *local_28;
    while( true ) {
      if ((lVar4 == 0) || (iVar2 = libusb_get_device_descriptor(lVar4,auStack_18), iVar2 < 0))
      goto LAB_00105f20;
      if ((local_10 == param_2) && (local_e == param_3)) break;
      plVar1 = (long *)((long)local_28 + lVar3);
      lVar3 = lVar3 + 8;
      lVar4 = *plVar1;
    }
    iVar2 = libusb_open(lVar4,&local_20);
    if (iVar2 < 0) {
      local_20 = 0;
    }
LAB_00105f20:
    libusb_free_device_list(local_28,1);
  }
  return local_20;
}

