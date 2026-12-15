// 功能：功能未能确认；可见对 usbi_log 的调用。
// rea decompile_all
// name: usbi_remove_pollfd
// address: 0x10c0d0
// body: available
// range: 0x10c0d0-0x10c203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c190 to 0x104d00 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong usbi_remove_pollfd(long param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  ulong extraout_x0;
  ulong uVar5;
  long lVar6;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x1c0);
  usbi_log(0,4,"usbi_remove_pollfd","remove fd %d",param_2);
  pthread_mutex_lock(__mutex);
  plVar4 = *(long **)(param_1 + 0x200);
  if ((long *)(param_1 + 0x1f8) != plVar4) {
    iVar2 = (int)plVar4[-1];
    while( true ) {
      if (param_2 == iVar2) {
        plVar1 = (long *)plVar4[1];
        lVar6 = *(long *)(param_1 + 0x210);
        *plVar1 = *plVar4;
        *(long **)(*plVar4 + 8) = plVar1;
        *plVar4 = 0;
        plVar4[1] = 0;
        *(long *)(param_1 + 0x210) = lVar6 + -1;
        FUN_0010a528(param_1);
        pthread_mutex_unlock(__mutex);
        free(plVar4 + -1);
        if (*(code **)(param_1 + 0x118) == (code *)0x0) {
          return extraout_x0;
        }
                    /* WARNING: Could not recover jumptable at 0x0010c1ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(param_1 + 0x118))(param_2,*(undefined8 *)(param_1 + 0x120));
        return uVar5;
      }
      plVar4 = (long *)plVar4[1];
      if ((long *)(param_1 + 0x1f8) == plVar4) break;
      iVar2 = (int)plVar4[-1];
    }
  }
  usbi_log(0,4,"usbi_remove_pollfd","couldn\'t find fd %d to remove",param_2);
  uVar3 = pthread_mutex_unlock(__mutex);
  return (ulong)uVar3;
}

