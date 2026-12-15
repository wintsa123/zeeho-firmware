// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010c920
// address: 0x10c920
// body: available
// range: 0x10c920-0x10c9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010c920(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  byte local_19;
  undefined8 local_18;
  undefined4 local_10;
  byte *local_8;
  
  local_18 = 0x1000000000880;
  local_10 = 1000;
  local_8 = &local_19;
  local_19 = 0;
  iVar1 = ioctl(param_2,0xc0185500,&local_18);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 == 0x13) {
      return 0xfffffffc;
    }
    FUN_0010480c(*(undefined8 *)(param_1 + 0x38),2,"usbfs_get_active_config",
                 "get_configuration failed ret=%d errno=%d",iVar1);
    *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  }
  else {
    uVar2 = (uint)local_19;
    if (local_19 == 0) {
      FUN_0010480c(*(undefined8 *)(param_1 + 0x38),2,"usbfs_get_active_config",
                   "active cfg 0? assuming unconfigured device");
      uVar2 = 0xffffffff;
    }
    *(uint *)(param_1 + 0x9c) = uVar2;
  }
  return 0;
}

