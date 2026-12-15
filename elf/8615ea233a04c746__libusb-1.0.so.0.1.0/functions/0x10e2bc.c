// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010e2bc
// address: 0x10e2bc
// body: available
// range: 0x10e2bc-0x10e41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010e2bc(long param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0010c78c(*(undefined8 *)(param_1 + 0x48),2,0);
  *(int *)(param_1 + 0x58) = iVar1;
  if (iVar1 < 0) {
    if (iVar1 == -4) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00123450);
      if (*(int *)(*(long *)(param_1 + 0x48) + 0x84) != 0) {
        FUN_0010480c(0,4,"op_open","open failed with no device, but device still attached");
        FUN_0010e058(*(undefined1 *)(*(long *)(param_1 + 0x48) + 0x40),
                     *(undefined1 *)(*(long *)(param_1 + 0x48) + 0x50));
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00123450);
    }
    iVar1 = *(int *)(param_1 + 0x58);
  }
  else {
    iVar1 = ioctl(iVar1,0x8004551a,param_1 + 0x60);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 0x19) {
        FUN_0010480c(0,4,"op_open","getcap not available");
      }
      else {
        FUN_0010480c(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"op_open",
                     "getcap failed (%d)");
      }
      *(undefined4 *)(param_1 + 0x60) = 0;
      if (DAT_00123358 != 0) {
        *(undefined4 *)(param_1 + 0x60) = 1;
      }
      if (DAT_00123354 != 0) {
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 2;
      }
    }
    iVar1 = FUN_0010980c(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),
                         *(undefined4 *)(param_1 + 0x58),4);
    if (iVar1 < 0) {
      close(*(int *)(param_1 + 0x58));
    }
  }
  return iVar1;
}

