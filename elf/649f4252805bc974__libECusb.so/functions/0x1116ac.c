// 功能：功能未能确认；可见对 usbi_log、linux_device_disconnected 的调用。
// rea decompile_all
// name: FUN_001116ac
// address: 0x1116ac
// body: available
// range: 0x1116ac-0x1116af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001116ac(long param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0010cf58(*(undefined8 *)(param_1 + 0x48),2,0);
  *(int *)(param_1 + 0x54) = iVar1;
  if (iVar1 < 0) {
    if (iVar1 == -4) {
      pthread_mutex_lock((pthread_mutex_t *)linux_hotplug_lock);
      if (*(int *)(*(long *)(param_1 + 0x48) + 0x84) != 0) {
        usbi_log(0,4,"op_open","open failed with no device, but device still attached");
        linux_device_disconnected
                  (*(undefined1 *)(*(long *)(param_1 + 0x48) + 0x40),
                   *(undefined1 *)(*(long *)(param_1 + 0x48) + 0x50));
      }
      pthread_mutex_unlock((pthread_mutex_t *)linux_hotplug_lock);
      return *(int *)(param_1 + 0x54);
    }
  }
  else {
    iVar1 = ioctl(iVar1,0x8004551a,param_1 + 0x5c);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 0x19) {
        usbi_log(0,4,"op_open","getcap not available");
      }
      else {
        usbi_log(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"op_open","getcap failed (%d)")
        ;
      }
      *(undefined4 *)(param_1 + 0x5c) = 0;
      if (DAT_00126464 != 0) {
        *(undefined4 *)(param_1 + 0x5c) = 1;
      }
      if (DAT_00126468 != 0) {
        *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 2;
      }
    }
    iVar1 = usbi_add_pollfd(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),
                            *(undefined4 *)(param_1 + 0x54),4);
    if (iVar1 < 0) {
      close(*(int *)(param_1 + 0x54));
      return iVar1;
    }
  }
  return iVar1;
}

