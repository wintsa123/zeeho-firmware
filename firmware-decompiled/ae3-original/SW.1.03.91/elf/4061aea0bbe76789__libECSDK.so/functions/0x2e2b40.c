// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: adbResetUsbDevice
// address: 0x2e2b40
// body: available
// range: 0x2e2b40-0x2e2cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 adbResetUsbDevice(int param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 local_8;
  
  local_8 = 0;
  if (DAT_00550ef0 == 0) {
    piVar4 = __errno_location();
    uVar6 = 0xffffffff;
    iVar2 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar4 = iVar2;
    ecLog(2,4,"ERROR","resetUsbDevice usbCtx is null");
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar4 = iVar2;
  }
  else {
    lVar3 = libusb_get_device2(DAT_00550ef0,param_2,param_1);
    if (lVar3 == 0) {
      piVar4 = __errno_location();
      uVar6 = 0xffffffff;
      iVar2 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","addAndroidDevice get_device fail");
      *piVar4 = iVar2;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar4 = iVar2;
    }
    else if (param_1 < 0) {
      iVar2 = libusb_open(lVar3,&local_8);
      if (iVar2 == 0) {
        libusb_unref_device(lVar3);
        libusb_reset_device(local_8);
        libusb_close(local_8);
        uVar6 = 0;
      }
      else {
        piVar4 = __errno_location();
        iVar1 = *piVar4;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar4 = iVar1;
        uVar6 = 0xffffffff;
        uVar5 = libusb_error_name(iVar2);
        ecLog(2,4,"ERROR","failed to open usb device at %s:%s",param_2,uVar5);
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar4 = iVar1;
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}

