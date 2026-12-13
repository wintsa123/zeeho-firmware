// 功能：功能未能确认；可见对 libusb_try_lock_events、libusb_lock_event_waiters 的调用。
// rea decompile_all
// name: libusb_handle_events_timeout_completed
// address: 0x1095d8
// body: available
// range: 0x1095d8-0x109743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int libusb_handle_events_timeout_completed(long param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_10 [16];
  
  if (param_1 == 0) {
    param_1 = DAT_00123370;
  }
  else {
  }
  iVar1 = FUN_00109560(param_1,param_2,auStack_10);
  if (iVar1 == 0) {
    while (iVar1 = libusb_try_lock_events(param_1), iVar1 != 0) {
      libusb_lock_event_waiters(param_1);
      if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
        iVar1 = 0;
LAB_00109710:
        libusb_unlock_event_waiters(param_1);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (iVar1 != 1) {
          return 0;
        }
        goto LAB_00109724;
      }
      iVar1 = libusb_event_handler_active(param_1);
      if (iVar1 != 0) {
        FUN_0010480c(0,4,"libusb_handle_events_timeout_completed",
                     "another thread is doing event handling");
        iVar1 = libusb_wait_for_event(param_1,auStack_10);
        goto LAB_00109710;
      }
      libusb_unlock_event_waiters(param_1);
      FUN_0010480c(0,4,"libusb_handle_events_timeout_completed",
                   "event handler was active but went away, retrying");
    }
    if ((param_3 == (int *)0x0) || (iVar1 = 0, *param_3 == 0)) {
      FUN_0010480c(0,4,"libusb_handle_events_timeout_completed","doing our own event handling");
      iVar1 = FUN_00108848(param_1,auStack_10);
    }
    libusb_unlock_events(param_1);
  }
  else {
LAB_00109724:
    iVar1 = FUN_001087f4(param_1);
  }
  return iVar1;
}

