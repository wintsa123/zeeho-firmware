// 功能：功能未能确认；可见对 snprintf、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010c78c
// address: 0x10c78c
// body: available
// range: 0x10c78c-0x10c91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010c78c(long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  timespec local_1010;
  char acStack_1000 [4096];
  
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  if (DAT_00123410 == 0) {
    pcVar4 = "%s/%03d/%03d";
  }
  else {
    pcVar4 = "%s/usbdev%d.%d";
  }
  snprintf(acStack_1000,0x1000,pcVar4,DAT_00123408,(ulong)*(byte *)(param_1 + 0x40),
           (ulong)*(byte *)(param_1 + 0x50));
  iVar1 = FUN_0010c3e0(acStack_1000,param_2);
  if (iVar1 != -1) {
    return iVar1;
  }
  piVar3 = __errno_location();
  if (*piVar3 == 2) {
    if (param_3 == 0) {
      FUN_0010480c(uVar5,1,"_get_usbfs_fd","File doesn\'t exist, wait %d ms and try again",10);
    }
    local_1010.tv_sec = 0;
    local_1010.tv_nsec = 10000000;
    nanosleep(&local_1010,(timespec *)0x0);
    iVar1 = FUN_0010c3e0(acStack_1000,param_2);
    if (iVar1 != -1) {
      return iVar1;
    }
  }
  if (param_3 == 0) {
    pcVar4 = strerror(*piVar3);
    FUN_0010480c(uVar5,1,"_get_usbfs_fd","libusb couldn\'t open USB device %s: %s",acStack_1000,
                 pcVar4);
    iVar1 = *piVar3;
    if (iVar1 != 0xd) goto LAB_0010c884;
    if (param_2 != 2) {
      return -3;
    }
    FUN_0010480c(uVar5,1,"_get_usbfs_fd","libusb requires write access to USB device nodes.");
  }
  iVar1 = *piVar3;
  if (iVar1 == 0xd) {
    return -3;
  }
LAB_0010c884:
  iVar2 = -1;
  if (iVar1 == 2) {
    iVar2 = -4;
  }
  return iVar2;
}

