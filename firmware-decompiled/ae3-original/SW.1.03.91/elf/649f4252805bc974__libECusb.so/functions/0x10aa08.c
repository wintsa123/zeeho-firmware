// 功能：功能未能确认；可见对 usbi_log 的调用。
// rea decompile_all
// name: libusb_cancel_transfer
// address: 0x10aa08
// body: available
// range: 0x10aa08-0x10ab37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int libusb_cancel_transfer(long *param_1)

{
  byte bVar1;
  int iVar2;
  
  usbi_log(0,4,"libusb_cancel_transfer","transfer %p",param_1);
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + -0xc));
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + -6));
  if ((*(byte *)(param_1 + -0xd) & 0x24) == 0x20) {
    iVar2 = FUN_0010d398(param_1 + -0x15);
    if (iVar2 < 0) {
      if (iVar2 + 5U < 2) {
        usbi_log(0,4,"libusb_cancel_transfer","cancel transfer failed error %d",iVar2);
      }
      else {
        usbi_log(*(undefined8 *)(*(long *)(*param_1 + 0x48) + 0x38),1,"libusb_cancel_transfer",
                 "cancel transfer failed error %d",iVar2);
      }
      bVar1 = *(byte *)(param_1 + -0xd) | 8;
      if (iVar2 != -4) {
        bVar1 = *(byte *)(param_1 + -0xd);
      }
    }
    else {
      bVar1 = *(byte *)(param_1 + -0xd);
    }
    *(byte *)(param_1 + -0xd) = bVar1 | 4;
  }
  else {
    iVar2 = -5;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + -6));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + -0xc));
  return iVar2;
}

