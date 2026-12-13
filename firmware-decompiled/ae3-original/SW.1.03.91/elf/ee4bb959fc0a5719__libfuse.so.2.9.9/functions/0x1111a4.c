// 功能：功能未能确认；可见对 fuse_session_exited、sem_post 的调用。
// rea decompile_all
// name: FUN_001111a4
// address: 0x1111a4
// body: available
// range: 0x1111a4-0x11134f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001111a4(long *param_1)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  undefined8 local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  __mutex = (pthread_mutex_t *)param_1[5];
LAB_001111c8:
  do {
    iVar4 = fuse_session_exited(*(undefined8 *)((long)__mutex + 0x38));
    if (iVar4 != 0) {
LAB_00111240:
      sem_post((sem_t *)(__mutex + 3));
      return 0;
    }
    local_30 = *(undefined8 *)((long)__mutex + 0x40);
    local_28 = param_1[3];
    local_18 = param_1[4];
    local_20 = 0;
    local_10 = 0;
    uStack_8 = 0;
    pthread_setcancelstate(0,(int *)0x0);
    iVar4 = fuse_session_receive_buf(*(undefined8 *)((long)__mutex + 0x38),&local_28,&local_30);
    pthread_setcancelstate(1,(int *)0x0);
  } while (iVar4 == -4);
  if (iVar4 < 1) {
    if (iVar4 != 0) {
      fuse_session_exit(*(undefined8 *)((long)__mutex + 0x38));
      *(undefined4 *)((long)__mutex + 0x9c) = 0xffffffff;
    }
    goto LAB_00111240;
  }
  pthread_mutex_lock(__mutex);
  if (*(int *)((long)__mutex + 0x98) == 0) {
    if ((((uint)local_20 >> 1 & 1) == 0) &&
       (*(int *)(local_18 + 4) == 0x2a || *(int *)(local_18 + 4) == 2)) {
      bVar3 = true;
    }
    else {
      *(int *)((long)__mutex + 0x34) = *(int *)((long)__mutex + 0x34) + -1;
      bVar3 = false;
    }
    if (*(int *)((long)__mutex + 0x34) == 0) {
      FUN_001110a0(__mutex);
    }
    pthread_mutex_unlock(__mutex);
    fuse_session_process_buf(*(undefined8 *)((long)__mutex + 0x38),&local_28,local_30);
    pthread_mutex_lock(__mutex);
    if (!bVar3) {
      *(int *)((long)__mutex + 0x34) = *(int *)((long)__mutex + 0x34) + 1;
    }
    iVar4 = *(int *)((long)__mutex + 0x34);
    if (iVar4 < 0xb) {
      pthread_mutex_unlock(__mutex);
      goto LAB_001111c8;
    }
    if (*(int *)((long)__mutex + 0x98) == 0) {
      lVar1 = *param_1;
      plVar2 = (long *)param_1[1];
      *(long **)(lVar1 + 8) = plVar2;
      *plVar2 = lVar1;
      *(int *)((long)__mutex + 0x34) = iVar4 + -1;
      *(int *)((long)__mutex + 0x30) = *(int *)((long)__mutex + 0x30) + -1;
      pthread_mutex_unlock(__mutex);
      pthread_detach(param_1[2]);
      free((void *)param_1[4]);
      free(param_1);
      return 0;
    }
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}

