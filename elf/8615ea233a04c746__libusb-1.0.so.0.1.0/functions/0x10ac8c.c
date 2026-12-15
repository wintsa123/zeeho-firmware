// 功能：功能未能确认；可见对 ioctl、strcmp 的调用。
// rea decompile_all
// name: FUN_0010ac8c
// address: 0x10ac8c
// body: available
// range: 0x10ac8c-0x10ad43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010ac8c(long param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  ulong uVar3;
  undefined4 local_108;
  char acStack_104 [260];
  
  local_108 = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x58),0x41045508,&local_108);
  if (iVar1 == 0) {
    iVar1 = strcmp(acStack_104,"usbfs");
    uVar3 = (ulong)(iVar1 != 0);
  }
  else {
    piVar2 = __errno_location();
    if (*piVar2 == 0x3d) {
      uVar3 = 0;
    }
    else if (*piVar2 == 0x13) {
      uVar3 = 0xfffffffc;
    }
    else {
      FUN_0010480c(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"op_kernel_driver_active",
                   "get driver failed error %d errno %d",iVar1);
      uVar3 = 0xffffff9d;
    }
  }
  return uVar3;
}

