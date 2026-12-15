// 功能：功能未能确认；可见对 snprintf、open 的调用。
// rea decompile_all
// name: FUN_0010cf58
// address: 0x10cf58
// body: available
// range: 0x10cf58-0x10d14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010cf58(long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  char acStack_1000 [4096];
  
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  if (DAT_00126518 == 0) {
    snprintf(acStack_1000,0x1000,"%s/%03d/%03d",DAT_00126510,(uint)*(byte *)(param_1 + 0x40),
             (uint)*(byte *)(param_1 + 0x50));
    iVar1 = open(acStack_1000,param_2);
  }
  else {
    snprintf(acStack_1000,0x1000,"%s/usbdev%d.%d",DAT_00126510,(uint)*(byte *)(param_1 + 0x40),
             (uint)*(byte *)(param_1 + 0x50));
    iVar1 = open(acStack_1000,param_2);
  }
  if (iVar1 != -1) {
    return iVar1;
  }
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  if (iVar1 == 2) {
    if (param_3 == 0) {
      usbi_log(uVar5,1,"_get_usbfs_fd","File doesn\'t exist, wait %d ms and try again",10);
      usleep(10000);
      iVar1 = open(acStack_1000,param_2);
      if (iVar1 != -1) goto LAB_0010cfcc;
      iVar1 = *piVar3;
      goto LAB_0010d070;
    }
    usleep(10000);
    iVar1 = open(acStack_1000,param_2);
    if (iVar1 != -1) goto LAB_0010cfcc;
LAB_0010d0c8:
    iVar1 = *piVar3;
  }
  else if (param_3 == 0) {
LAB_0010d070:
    pcVar4 = strerror(iVar1);
    usbi_log(uVar5,1,"_get_usbfs_fd","libusb couldn\'t open USB device %s: %s",acStack_1000,pcVar4);
    iVar1 = *piVar3;
    if (param_2 == 2 && iVar1 == 0xd) {
      usbi_log(uVar5,1,"_get_usbfs_fd","libusb requires write access to USB device nodes.");
      goto LAB_0010d0c8;
    }
  }
  if (iVar1 != 0xd) {
    iVar2 = -1;
    if (iVar1 == 2) {
      iVar2 = -4;
    }
    return iVar2;
  }
  iVar1 = -3;
LAB_0010cfcc:
  return iVar1;
}

