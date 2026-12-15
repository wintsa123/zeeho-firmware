// 功能：功能未能确认；可见对 CdcMemClose、CdcIonClose 的调用。
// rea decompile_all
// name: __AwOmxVencDestroy
// address: 0x103010
// body: available
// range: 0x103010-0x10340b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __AwOmxVencDestroy(OMX_HANDLETYPE pCmp_handle)

{
  int iVar1;
  OMX_HANDLETYPE pCmp_handle_local;
  int ret;
  AwOmxVenc *impl;
  OMX_S32 nIndex;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  COMPONENT_DESTROY \n",___gmon_start__,"omx_venc","__AwOmxVencDestroy",
           299);
  }
  pthread_mutex_lock((pthread_mutex_t *)((long)pCmp_handle + 0x5c0));
  for (nIndex = 0; nIndex < *(long *)((long)pCmp_handle + 0x560); nIndex = nIndex + 1) {
    if ((*(long *)(*(long *)((long)pCmp_handle + 0x550) + nIndex * 0x88 + 0x10) != 0) &&
       ((*(ulong *)((long)pCmp_handle + 0x558) & (long)(1 << (ulong)((uint)nIndex & 0x1f))) != 0)) {
      free(*(void **)(*(long *)((long)pCmp_handle + 0x550) + nIndex * 0x88 + 0x10));
      *(undefined8 *)(*(long *)((long)pCmp_handle + 0x550) + nIndex * 0x88 + 0x10) = 0;
    }
  }
  if (*(long *)((long)pCmp_handle + 0x550) != 0) {
    free(*(void **)((long)pCmp_handle + 0x550));
  }
  if (*(long *)((long)pCmp_handle + 0x530) != 0) {
    free(*(void **)((long)pCmp_handle + 0x530));
  }
  memset((void *)((long)pCmp_handle + 0x530),0,0x48);
  *(undefined8 *)((long)pCmp_handle + 0x560) = *(undefined8 *)((long)pCmp_handle + 0x228);
  pthread_mutex_unlock((pthread_mutex_t *)((long)pCmp_handle + 0x5c0));
  pthread_mutex_lock((pthread_mutex_t *)((long)pCmp_handle + 0x5f0));
  for (nIndex = 0; nIndex < *(long *)((long)pCmp_handle + 0x5a8); nIndex = nIndex + 1) {
    if ((*(long *)(*(long *)((long)pCmp_handle + 0x598) + nIndex * 0x88 + 0x10) != 0) &&
       ((*(ulong *)((long)pCmp_handle + 0x5a0) & (long)(1 << (ulong)((uint)nIndex & 0x1f))) != 0)) {
      free(*(void **)(*(long *)((long)pCmp_handle + 0x598) + nIndex * 0x88 + 0x10));
      *(undefined8 *)(*(long *)((long)pCmp_handle + 0x598) + nIndex * 0x88 + 0x10) = 0;
    }
  }
  if (*(long *)((long)pCmp_handle + 0x598) != 0) {
    free(*(void **)((long)pCmp_handle + 0x598));
  }
  if (*(long *)((long)pCmp_handle + 0x578) != 0) {
    free(*(void **)((long)pCmp_handle + 0x578));
  }
  memset((void *)((long)pCmp_handle + 0x578),0,0x48);
  *(undefined8 *)((long)pCmp_handle + 0x5a8) = *(undefined8 *)((long)pCmp_handle + 0x2d8);
  if (*(long *)((long)pCmp_handle + 0x9c0) != 0) {
    CdcMemClose(*(ScMemOpsS **)((long)pCmp_handle + 0x9c0));
  }
  if (*(long *)((long)pCmp_handle + 0xc50) != -1) {
    iVar1 = CdcIonClose(*(undefined8 *)((long)pCmp_handle + 0xc50));
    if ((iVar1 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdcIonClose ion fd error\n\x1b[0m\n",
             _CdcMessageQueueDestroy,"omx_venc","__AwOmxVencDestroy",0x16d);
    }
    *(undefined8 *)((long)pCmp_handle + 0xc50) = 0xffffffffffffffff;
  }
  pthread_mutex_unlock((pthread_mutex_t *)((long)pCmp_handle + 0x5f0));
  pthread_mutex_destroy((pthread_mutex_t *)((long)pCmp_handle + 0x5c0));
  pthread_mutex_destroy((pthread_mutex_t *)((long)pCmp_handle + 0x5f0));
  omx_sem_deinit((omx_sem_t *)((long)pCmp_handle + 0x628));
  omx_sem_deinit((omx_sem_t *)((long)pCmp_handle + 0xff8));
  if (*(long *)((long)pCmp_handle + 0xc78) != 0) {
    CdcMessageQueueDestroy(*(undefined8 *)((long)pCmp_handle + 0xc78));
  }
  if (*(long *)((long)pCmp_handle + 0xc80) != 0) {
    CdcMessageQueueDestroy(*(undefined8 *)((long)pCmp_handle + 0xc80));
  }
  free(pCmp_handle);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ~omx_enc done!\n",_pthread_create,"omx_venc","__AwOmxVencDestroy",0x17f)
    ;
  }
  return;
}

