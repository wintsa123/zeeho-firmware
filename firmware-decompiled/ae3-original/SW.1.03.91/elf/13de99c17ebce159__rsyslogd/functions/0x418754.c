// 功能：功能未能确认；可见对 rsCStrDestruct、fjson_object_put 的调用。
// rea decompile_all
// name: msgDestruct
// address: 0x418754
// body: available
// range: 0x418754-0x41895b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 msgDestruct(undefined8 *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  __mutex = (pthread_mutex_t *)((long)__ptr + 0x18);
  pthread_mutex_lock(__mutex);
  iVar1 = *(int *)((long)__ptr + 0x48) + -1;
  *(int *)((long)__ptr + 0x48) = iVar1;
  if (iVar1 == 0) {
    if (*(void **)((long)__ptr + 0x70) != (void *)((long)__ptr + 0x148)) {
      free(*(void **)((long)__ptr + 0x70));
    }
    if (0x1f < *(int *)((long)__ptr + 100)) {
      free(*(void **)((long)__ptr + 0x1e0));
    }
    if (0x1f < *(int *)((long)__ptr + 0x68)) {
      free(*(void **)((long)__ptr + 0x78));
    }
    if (*(long *)((long)__ptr + 0xe8) != 0) {
      (*DAT_004862c8)((long)__ptr + 0xe8);
    }
    if ((*(uint *)((long)__ptr + 0x58) >> 6 & 1) == 0) {
      if (*(void **)((long)__ptr + 0xf8) != (void *)0x0) {
        (*DAT_004862c8)((long)__ptr + 0xf8);
      }
    }
    else {
      free(*(void **)((long)__ptr + 0xf8));
    }
    if (*(long *)((long)__ptr + 0xf0) != 0) {
      (*DAT_004862c8)((long)__ptr + 0xf0);
    }
    free(*(void **)((long)__ptr + 0x80));
    free(*(void **)((long)__ptr + 0x88));
    free(*(void **)((long)__ptr + 0x90));
    free(*(void **)((long)__ptr + 0x98));
    free(*(void **)((long)__ptr + 0xb0));
    free(*(void **)((long)__ptr + 0xb8));
    free(*(void **)((long)__ptr + 0xc0));
    if (0xf < *(int *)((long)__ptr + 0x6c)) {
      free(*(void **)((long)__ptr + 0x1d0));
    }
    if (*(long *)((long)__ptr + 0xd0) != 0) {
      rsCStrDestruct((long)__ptr + 0xd0);
    }
    if (*(long *)((long)__ptr + 0xd8) != 0) {
      rsCStrDestruct((long)__ptr + 0xd8);
    }
    if (*(long *)((long)__ptr + 0xe0) != 0) {
      rsCStrDestruct((long)__ptr + 0xe0);
    }
    if (*(long *)((long)__ptr + 0x138) != 0) {
      fjson_object_put();
    }
    if (*(long *)((long)__ptr + 0x140) != 0) {
      fjson_object_put();
    }
    if (*(void **)((long)__ptr + 0x260) != (void *)0x0) {
      free(*(void **)((long)__ptr + 0x260));
    }
    pthread_mutex_unlock(__mutex);
    pthread_mutex_destroy(__mutex);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0048abe8);
    iVar1 = DAT_00486368 + 1;
    DAT_00486368 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048abe8);
    if (iVar1 % 100000 == 0) {
      malloc_trim(0x20000);
    }
    (*DAT_00486390)(__ptr);
    free(__ptr);
  }
  else {
    pthread_mutex_unlock(__mutex);
  }
  *param_1 = 0;
  return 0;
}

