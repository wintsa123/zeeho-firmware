// 功能：功能未能确认；可见对 ecLog、pthread_exit 的调用。
// rea decompile_all
// name: handler_loop
// address: 0x2b7140
// body: available
// range: 0x2b7140-0x2b72d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b71fc to 0x1e73d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b727c to 0x1e6800 <EXTERNAL>::pthread_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void handler_loop(long param_1)

{
  pthread_mutex_t *__mutex;
  char cVar1;
  int iVar2;
  void *local_28;
  timespec local_20;
  timeval local_10;
  
  ecLog(1,2,&DAT_003e7610,"+++[IN]+++");
  if (*(code **)(param_1 + 0xb8) != (code *)0x0) {
    (**(code **)(param_1 + 0xb8))(*(undefined8 *)(param_1 + 0x98));
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x50);
  do {
    local_28 = (void *)0x0;
    do {
      pthread_mutex_lock(__mutex);
      if (*(char *)(param_1 + 0xa0) == '\0') {
LAB_002b7248:
        pthread_mutex_unlock(__mutex);
        if (*(code **)(param_1 + 0xc0) != (code *)0x0) {
          (**(code **)(param_1 + 0xc0))(*(undefined8 *)(param_1 + 0x98));
        }
        ecLog(1,2,&DAT_003e7610,"---[OUT]---");
                    /* WARNING: Subroutine does not return */
        pthread_exit((void *)0x0);
      }
      while (cVar1 = ecQueue_empty(*(undefined8 *)(param_1 + 0x80)), cVar1 != '\0') {
        local_20.tv_sec = 0;
        local_20.tv_nsec = 0;
        local_10.tv_sec = 0;
        local_10.tv_usec = 0;
        iVar2 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
        if (iVar2 != 0) {
          puts("[ECSDK]: gettimeofday ERROR");
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        local_20.tv_sec = (local_10.tv_usec * 1000) / 1000000000 + local_10.tv_sec + 1;
        local_20.tv_nsec = (local_10.tv_usec * 1000) % 1000000000;
        pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x20),__mutex,&local_20);
        if (*(char *)(param_1 + 0xa0) == '\0') goto LAB_002b7248;
      }
      if (*(char *)(param_1 + 0xa0) == '\0') goto LAB_002b7248;
      ecQueue_get(*(undefined8 *)(param_1 + 0x80),&local_28);
      pthread_mutex_unlock(__mutex);
    } while (local_28 == (void *)0x0);
    if (*(code **)(param_1 + 0x90) != (code *)0x0) {
      (**(code **)(param_1 + 0x90))(local_28,*(undefined8 *)(param_1 + 0x98));
    }
    if (*(code **)(param_1 + 0x88) == (code *)0x0) {
      free(local_28);
    }
    else {
      (**(code **)(param_1 + 0x88))();
    }
  } while( true );
}

