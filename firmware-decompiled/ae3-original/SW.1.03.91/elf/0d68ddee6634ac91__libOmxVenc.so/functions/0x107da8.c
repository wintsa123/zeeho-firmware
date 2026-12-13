// 功能：功能未能确认；可见对 printf、pthread_mutex_lock 的调用。
// rea decompile_all
// name: __AwOmxVencFreeBuffer
// address: 0x107da8
// body: available
// range: 0x107da8-0x108283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVencFreeBuffer(OMX_HANDLETYPE hComponent,OMX_U32 nPortIndex,OMX_BUFFERHEADERTYPE *pBufferHdr)

{
  uint param6;
  OMX_BUFFERHEADERTYPE *pBufferHdr_local;
  OMX_U32 nPortIndex_local;
  OMX_HANDLETYPE hComponent_local;
  OMX_PARAM_PORTDEFINITIONTYPE *pPortDef;
  AwOmxVenc *impl;
  OMX_S32 nIndex;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  free buffer, nPortIndex = %d, pBufferHdr = %p\n",_pthread_create,
           "omx_venc","__AwOmxVencFreeBuffer",0x787,(int)nPortIndex,pBufferHdr);
  }
  if ((hComponent == (OMX_HANDLETYPE)0x0) || (pBufferHdr == (OMX_BUFFERHEADERTYPE *)0x0)) {
    return OMX_ErrorBadParameter;
  }
  if (nPortIndex == *(OMX_U32 *)((long)hComponent + 0x218)) {
    pthread_mutex_lock((pthread_mutex_t *)((long)hComponent + 0x5c0));
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: vencInPort: free_buffer\n",_pthread_create,"omx_venc",
             "__AwOmxVencFreeBuffer",0x795);
    }
    for (nIndex = 0;
        (nIndex < *(long *)((long)hComponent + 0x560) &&
        (pBufferHdr != (OMX_BUFFERHEADERTYPE *)(*(long *)((long)hComponent + 0x550) + nIndex * 0x88)
        )); nIndex = nIndex + 1) {
    }
    if (nIndex == *(long *)((long)hComponent + 0x560)) {
      pthread_mutex_unlock((pthread_mutex_t *)((long)hComponent + 0x5c0));
      return OMX_ErrorBadParameter;
    }
    if ((*(ulong *)((long)hComponent + 0x558) & (long)(1 << (ulong)((uint)nIndex & 0x1f))) != 0) {
      free(*(void **)(*(long *)((long)hComponent + 0x550) + nIndex * 0x88 + 0x10));
      *(undefined8 *)(*(long *)((long)hComponent + 0x550) + nIndex * 0x88 + 0x10) = 0;
      *(ulong *)((long)hComponent + 0x558) =
           *(ulong *)((long)hComponent + 0x558) & (long)~(1 << (ulong)((uint)nIndex & 0x1f));
    }
    *(long *)((long)hComponent + 0x568) = *(long *)((long)hComponent + 0x568) + -1;
    if (*(long *)((long)hComponent + 0x568) == 0) {
      *(undefined4 *)((long)hComponent + 0x244) = 0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)((long)hComponent + 0x5c0));
  }
  else {
    if (nPortIndex != *(OMX_U32 *)((long)hComponent + 0x2c8)) {
      return OMX_ErrorBadParameter;
    }
    pthread_mutex_lock((pthread_mutex_t *)((long)hComponent + 0x5f0));
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: vencOutPort: free_buffer\n",_pthread_create,"omx_venc",
             "__AwOmxVencFreeBuffer",0x7b9);
    }
    for (nIndex = 0; param6 = (uint)nIndex, nIndex < *(long *)((long)hComponent + 0x5a8);
        nIndex = nIndex + 1) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: pBufferHdr = %p, &m_sOutBufList.pBufArr[%d] = %p\n",_pthread_create,
               "omx_venc","__AwOmxVencFreeBuffer",0x7be,pBufferHdr,param6,
               (void *)(*(long *)((long)hComponent + 0x598) + nIndex * 0x88));
      }
      if (pBufferHdr ==
          (OMX_BUFFERHEADERTYPE *)(*(long *)((long)hComponent + 0x598) + nIndex * 0x88)) break;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: index = %d\n",_pthread_create,"omx_venc","__AwOmxVencFreeBuffer",0x7c3
             ,param6);
    }
    if (nIndex == *(long *)((long)hComponent + 0x5a8)) {
      pthread_mutex_unlock((pthread_mutex_t *)((long)hComponent + 0x5f0));
      return OMX_ErrorBadParameter;
    }
    if ((*(ulong *)((long)hComponent + 0x5a0) & (long)(1 << (ulong)(param6 & 0x1f))) != 0) {
      free(*(void **)(*(long *)((long)hComponent + 0x598) + nIndex * 0x88 + 0x10));
      *(undefined8 *)(*(long *)((long)hComponent + 0x598) + nIndex * 0x88 + 0x10) = 0;
      *(ulong *)((long)hComponent + 0x5a0) =
           *(ulong *)((long)hComponent + 0x5a0) & (long)~(1 << (ulong)(param6 & 0x1f));
    }
    *(long *)((long)hComponent + 0x5b0) = *(long *)((long)hComponent + 0x5b0) + -1;
    if (*(long *)((long)hComponent + 0x5b0) == 0) {
      *(undefined4 *)((long)hComponent + 0x2f4) = 0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)((long)hComponent + 0x5f0));
  }
  return OMX_ErrorNone;
}

