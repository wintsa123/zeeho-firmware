// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_0017df80
// address: 0x17df80
// body: available
// range: 0x17df80-0x17e0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17e008 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0017df80(long param_1)

{
  pthread_mutex_t *__mutex;
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  undefined4 uVar4;
  long *__ptr;
  void *__ptr_00;
  
  __ptr = *(long **)(param_1 + 0x1b0);
  __ptr_00 = (void *)__ptr[3];
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001dcff8);
  __mutex = (pthread_mutex_t *)((long)__ptr_00 + 0x110);
  pthread_mutex_lock(__mutex);
  iVar3 = *(int *)((long)__ptr_00 + 0x48) + -1;
  *(int *)((long)__ptr_00 + 0x48) = iVar3;
  if (iVar3 == 0) {
    pthread_cond_signal((pthread_cond_t *)((long)__ptr_00 + 0x140));
    pthread_mutex_unlock(__mutex);
    iVar3 = pthread_join(*(pthread_t *)((long)__ptr_00 + 0x108),(void **)0x0);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("err == 0","pcm_share.c",0x4f1,"snd_pcm_share_close");
    }
    uVar4 = snd_pcm_close(*(undefined8 *)((long)__ptr_00 + 0x20));
    pthread_mutex_destroy(__mutex);
    pthread_cond_destroy((pthread_cond_t *)((long)__ptr_00 + 0x140));
    puVar1 = *(undefined8 **)((long)__ptr_00 + 0x18);
    *puVar1 = *(undefined8 *)((long)__ptr_00 + 0x10);
    *(undefined8 **)(*(long *)((long)__ptr_00 + 0x10) + 8) = puVar1;
    free(__ptr_00);
    plVar2 = (long *)__ptr[1];
    *plVar2 = *__ptr;
    *(long **)(*__ptr + 8) = plVar2;
  }
  else {
    plVar2 = (long *)__ptr[1];
    uVar4 = 0;
    *plVar2 = *__ptr;
    *(long **)(*__ptr + 8) = plVar2;
    pthread_mutex_unlock(__mutex);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001dcff8);
  close(*(int *)((long)__ptr + 100));
  close((int)__ptr[0xd]);
  free((void *)__ptr[5]);
  free(__ptr);
  return uVar4;
}

