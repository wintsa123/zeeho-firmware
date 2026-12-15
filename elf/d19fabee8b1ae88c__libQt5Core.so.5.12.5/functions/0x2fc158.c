// 功能：功能未能确认；可见对 ppoll、__errno_location 的调用。
// rea decompile_all
// name: qt_safe_poll
// address: 0x2fc158
// body: available
// range: 0x2fc158-0x2fc27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_safe_poll(pollfd*, unsigned long, timespec const*) */

int qt_safe_poll(pollfd *param_1,ulong param_2,timespec *param_3)

{
  int iVar1;
  int *piVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  timespec local_20;
  long local_10;
  long local_8;
  
  if (param_3 == (timespec *)0x0) {
    do {
      iVar1 = ppoll(param_1,param_2,(timespec *)0x0,(__sigset_t *)0x0);
      if (iVar1 != -1) {
        return iVar1;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
LAB_002fc1ac:
    iVar1 = -1;
  }
  else {
    auVar4 = FUN_002fee74();
    local_20.tv_sec = param_3->tv_sec;
    local_20.tv_nsec = param_3->tv_nsec;
    do {
      iVar1 = ppoll(param_1,param_2,&local_20,(__sigset_t *)0x0);
      if (iVar1 != -1) {
        return iVar1;
      }
      piVar2 = __errno_location();
      if (*piVar2 != 4) goto LAB_002fc1ac;
      auVar5 = FUN_002fee74();
      local_10 = param_3->tv_sec + auVar4._0_8_;
      local_8 = param_3->tv_nsec + auVar4._8_8_;
      plVar3 = (long *)FUN_002fc280(&local_10);
      local_10 = *plVar3 - (auVar5._0_8_ + -1);
      local_8 = plVar3[1] - (auVar5._8_8_ + 1000000000);
      plVar3 = (long *)FUN_002fc280(&local_10);
      local_20.tv_sec = *plVar3;
      local_20.tv_nsec = plVar3[1];
    } while (-1 < local_20.tv_sec);
    iVar1 = 0;
  }
  return iVar1;
}

