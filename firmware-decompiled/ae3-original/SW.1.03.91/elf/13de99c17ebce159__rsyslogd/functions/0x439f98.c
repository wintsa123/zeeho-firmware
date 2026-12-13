// 功能：功能未能确认；可见对 dbgprintf、timeoutComp 的调用。
// rea decompile_all
// name: FUN_00439f98
// address: 0x439f98
// body: available
// range: 0x439f98-0x43a0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00439f98(pthread_mutex_t *param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  timespec tStack_410;
  undefined1 auStack_400 [1024];
  
  if (Debug != 0) {
    dbgprintf("request term via SIGTTIN for input thread \'%s\' %p\n",
              *(undefined8 *)((long)param_1 + 0x88),param_1[3].__align);
  }
  *(undefined4 *)((long)param_1 + 100) = 1;
  timeoutComp(&tStack_410,1000);
  pthread_mutex_lock(param_1);
  iVar6 = *(int *)((long)param_1 + 0x60);
  do {
    if (iVar6 == 0) {
LAB_0043a05c:
      pthread_mutex_unlock(param_1);
      if (iVar6 == 0) {
        if (Debug == 0) {
          return 0;
        }
        pcVar2 = "non-cancel input thread termination succeeded for thread %s %p\n";
        lVar5 = param_1[3].__align;
        uVar4 = *(undefined8 *)((long)param_1 + 0x88);
      }
      else {
        if (Debug == 0) {
          return 0;
        }
        lVar5 = param_1[3].__align;
        pcVar2 = "non-cancel input thread termination FAILED for thread %s %p\n";
        uVar4 = *(undefined8 *)((long)param_1 + 0x88);
      }
      dbgprintf(pcVar2,uVar4,lVar5);
      return 0;
    }
    pthread_kill(param_1[3].__align,0x15);
    iVar1 = pthread_cond_timedwait((pthread_cond_t *)((long)param_1 + 0x30),param_1,&tStack_410);
    if (iVar1 == 0x6e) {
      if (Debug != 0) {
        dbgprintf("input thread term: timeout expired waiting on thread %s termination - canceling\n"
                  ,*(undefined8 *)((long)param_1 + 0x88));
      }
      pthread_cancel(param_1[3].__align);
      goto LAB_0043a05c;
    }
    if (iVar1 != 0) {
      piVar3 = __errno_location();
      iVar6 = *piVar3;
      rs_strerror_r(iVar6,auStack_400,0x400);
      if (Debug != 0) {
        dbgprintf("input thread term: cond_wait returned with error %d: %s\n",iVar6,auStack_400);
      }
    }
    iVar6 = *(int *)((long)param_1 + 0x60);
  } while( true );
}

