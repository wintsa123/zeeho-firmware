// 功能：功能未能确认；可见对 fuse_session_next_chan、pthread_self 的调用。
// rea decompile_all
// name: fuse_session_loop_mt
// address: 0x111350
// body: available
// range: 0x111350-0x1114af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fuse_session_loop_mt(undefined8 param_1)

{
  long ***ppplVar1;
  long ***ppplVar2;
  int iVar3;
  long ****pppplVar4;
  pthread_mutex_t pStack_a0;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long ****local_58;
  long ****local_50;
  pthread_t local_48;
  sem_t sStack_28;
  undefined4 local_8;
  int local_4;
  
  memset(&pStack_a0,0,0xa0);
  local_68 = param_1;
  local_60 = fuse_session_next_chan(param_1,0);
  local_70 = 0;
  local_4 = 0;
  local_48 = pthread_self();
  local_58 = (long ****)&local_58;
  local_50 = local_58;
  sem_init(&sStack_28,0,0);
  pthread_mutex_init(&pStack_a0,(pthread_mutexattr_t *)0x0);
  pthread_mutex_lock(&pStack_a0);
  iVar3 = FUN_001110a0(&pStack_a0);
  pthread_mutex_unlock(&pStack_a0);
  if (iVar3 == 0) {
    while (iVar3 = fuse_session_exited(param_1), iVar3 == 0) {
      sem_wait(&sStack_28);
    }
    pthread_mutex_lock(&pStack_a0);
    for (pppplVar4 = local_50; (long *****)pppplVar4 != &local_58;
        pppplVar4 = (long ****)pppplVar4[1]) {
      pthread_cancel((pthread_t)pppplVar4[2]);
    }
    local_8 = 1;
    pthread_mutex_unlock(&pStack_a0);
    while (pppplVar4 = local_50, (long *****)local_50 != &local_58) {
      pthread_join((pthread_t)local_50[2],(void **)0x0);
      pthread_mutex_lock(&pStack_a0);
      ppplVar1 = *pppplVar4;
      ppplVar2 = pppplVar4[1];
      ppplVar1[1] = (long **)ppplVar2;
      *ppplVar2 = (long **)ppplVar1;
      pthread_mutex_unlock(&pStack_a0);
      free(pppplVar4[4]);
      free(pppplVar4);
    }
    iVar3 = local_4;
  }
  pthread_mutex_destroy(&pStack_a0);
  sem_destroy(&sStack_28);
  fuse_session_reset(param_1);
  return iVar3;
}

