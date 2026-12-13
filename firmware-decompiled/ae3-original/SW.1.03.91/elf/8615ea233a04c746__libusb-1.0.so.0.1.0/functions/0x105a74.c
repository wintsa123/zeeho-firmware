// 功能：功能未能确认；可见对 ioctl、strcmp 的调用。
// rea decompile_all
// name: libusb_detach_kernel_driver
// address: 0x105a74
// body: available
// range: 0x105a74-0x105af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00105aec) */

undefined4 libusb_detach_kernel_driver(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  char acStack_104 [228];
  
  FUN_0010480c(0,4,"libusb_detach_kernel_driver","interface %d",param_2);
  if (*(int *)(*(long *)(param_1 + 0x48) + 0x84) == 0) {
    return 0xfffffffc;
  }
  iVar2 = *(int *)(param_1 + 0x58);
  uStack_114 = 0x5516;
  uStack_110 = 0;
  uStack_118 = param_2;
  uStack_108 = param_2;
  iVar1 = ioctl(iVar2,0x41045508,&uStack_108);
  if ((iVar1 != 0) || (iVar1 = strcmp(acStack_104,"usbfs"), iVar1 != 0)) {
    iVar2 = ioctl(iVar2,0xc0105512,&uStack_118);
    if (iVar2 == 0) {
      return 0;
    }
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    if (iVar1 != 0x3d) {
      if (iVar1 == 0x16) {
        return 0xfffffffe;
      }
      if (iVar1 == 0x13) {
        return 0xfffffffc;
      }
      FUN_0010480c(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"op_detach_kernel_driver",
                   "detach failed error %d errno %d",iVar2);
      return 0xffffff9d;
    }
  }
  return 0xfffffffb;
}

