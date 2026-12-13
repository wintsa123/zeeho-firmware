// 功能：功能未能确认；可见对 sprintf、open 的调用。
// rea decompile_all
// name: FUN_00109eb4
// address: 0x109eb4
// body: available
// range: 0x109eb4-0x10a0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00109eb4(long param_1,uint param_2,int param_3)

{
  int *piVar1;
  timespec local_40;
  char acStack_30 [24];
  undefined8 local_18;
  int local_c;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)(param_1 + 0x38);
  if (DAT_00151998 == 0) {
    sprintf(acStack_30,"/dev/bus/usb/%03u/%03u",(uint)*(byte *)(param_1 + 0x48),
            (uint)*(byte *)(param_1 + 0x4a));
  }
  else {
    sprintf(acStack_30,"/dev/usbdev%u.%u",(uint)*(byte *)(param_1 + 0x48),
            (uint)*(byte *)(param_1 + 0x4a));
  }
  local_c = open(acStack_30,param_2 | 0x80000);
  if (local_c == -1) {
    piVar1 = __errno_location();
    if (*piVar1 == 2) {
      local_18 = 10;
      local_40.tv_sec = 0;
      local_40.tv_nsec = 10000000;
      if (param_3 == 0) {
        FUN_00124b84(local_8,1,"get_usbfs_fd","File doesn\'t exist, wait %ld ms and try again",10);
      }
      nanosleep(&local_40,(timespec *)0x0);
      local_c = open(acStack_30,param_2 | 0x80000);
      if (local_c != -1) {
        return local_c;
      }
    }
    if (param_3 == 0) {
      piVar1 = __errno_location();
      FUN_00124b84(local_8,1,"get_usbfs_fd","libusb couldn\'t open USB device %s, errno=%d",
                   acStack_30,*piVar1);
      piVar1 = __errno_location();
      if ((*piVar1 == 0xd) && (param_2 == 2)) {
        FUN_00124b84(local_8,1,"get_usbfs_fd","libusb requires write access to USB device nodes");
      }
    }
    piVar1 = __errno_location();
    if (*piVar1 == 0xd) {
      local_c = -3;
    }
    else {
      piVar1 = __errno_location();
      if (*piVar1 == 2) {
        local_c = -4;
      }
      else {
        local_c = -1;
      }
    }
  }
  return local_c;
}

