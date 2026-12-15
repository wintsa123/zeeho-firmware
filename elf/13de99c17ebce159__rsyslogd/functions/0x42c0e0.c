// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: wtpShutdownAll
// address: 0x42c0e0
// body: available
// range: 0x42c0e0-0x42c2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wtpShutdownAll(long param_1,undefined4 param_2,timespec *param_3)

{
  pthread_mutex_t *__mutex;
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  __pthread_unwind_buf_t a_Stack_e0 [2];
  
  pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0xe0));
  uVar7 = 0;
  wtpSetState(param_1,param_2);
  do {
    if (*(int *)(param_1 + 0x14) <= (int)uVar7) {
      pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0xe0));
      __mutex = (pthread_mutex_t *)(param_1 + 0x38);
      pthread_mutex_lock(__mutex);
      uVar2 = __sigsetjmp(a_Stack_e0,0);
      uVar7 = (ulong)uVar2;
      if (uVar2 == 0) {
        __pthread_register_cancel(a_Stack_e0);
        bVar1 = false;
        while ((0 < *(int *)(param_1 + 0x18) && (!bVar1))) {
          if (Debug != 0) {
            puVar6 = *(undefined **)(param_1 + 0x110);
            if (puVar6 == (undefined *)0x0) {
              puVar6 = &DAT_004576e6;
            }
            uVar5 = timeoutVal(param_3);
            pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x118));
            uVar3 = *(undefined4 *)(param_1 + 0x18);
            pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x118));
            dbgprintf("%s: waiting %ldms on worker thread termination, %d still running\n",puVar6,
                      uVar5,uVar3);
          }
          iVar4 = pthread_cond_timedwait
                            ((pthread_cond_t *)(param_1 + 0x68),(pthread_mutex_t *)(param_1 + 0x38),
                             param_3);
          bVar1 = false;
          if (iVar4 != 0) {
            if (Debug != 0) {
              puVar6 = *(undefined **)(param_1 + 0x110);
              if (puVar6 == (undefined *)0x0) {
                puVar6 = &DAT_004576e6;
              }
              dbgprintf("%s: timeout waiting on worker thread termination\n",puVar6);
            }
            bVar1 = true;
          }
          for (lVar8 = 0; (int)lVar8 < *(int *)(param_1 + 0x14); lVar8 = lVar8 + 1) {
            wtiWakeupThrd(*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar8 * 8));
          }
        }
        __pthread_unregister_cancel(a_Stack_e0);
        mutexCancelCleanup(__mutex);
        uVar3 = 0;
        if (bVar1) {
          uVar3 = 0xfffff807;
        }
        return uVar3;
      }
      mutexCancelCleanup(__mutex);
      __pthread_unwind_next(a_Stack_e0);
    }
    lVar8 = uVar7 * 8;
    uVar7 = uVar7 + 1;
    pthread_cond_signal((pthread_cond_t *)(*(long *)(*(long *)(param_1 + 0x20) + lVar8) + 0x68));
    wtiWakeupThrd(*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar8));
  } while( true );
}

