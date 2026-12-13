// 功能：功能未能确认；可见对 printf、pthread_mutex_lock 的调用。
// rea decompile_all
// name: __AwOmxVencUseBuffer
// address: 0x107290
// body: available
// range: 0x107290-0x107713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVencUseBuffer
          (OMX_HANDLETYPE hComponent,OMX_BUFFERHEADERTYPE **ppBufferHdr,OMX_U32 nPortIndex,
          OMX_PTR pAppPrivate,OMX_U32 nSizeBytes,OMX_U8 *pBuffer)

{
  OMX_ERRORTYPE OVar1;
  long lVar2;
  OMX_U8 *pBuffer_local;
  OMX_U32 nSizeBytes_local;
  OMX_PTR pAppPrivate_local;
  OMX_U32 nPortIndex_local;
  OMX_BUFFERHEADERTYPE **ppBufferHdr_local;
  OMX_HANDLETYPE hComponent_local;
  OMX_U32 nIndex;
  AwOmxVenc *impl;
  OMX_PARAM_PORTDEFINITIONTYPE *pPortDef;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: use buffer, nPortIndex: %d, nSizeBytes: %d\n",___gmon_start__,"omx_venc"
           ,"__AwOmxVencUseBuffer",0x6b1,(int)nPortIndex,(int)nSizeBytes);
  }
  if (((hComponent == (OMX_HANDLETYPE)0x0) || (ppBufferHdr == (OMX_BUFFERHEADERTYPE **)0x0)) ||
     (pBuffer == (OMX_U8 *)0x0)) {
    OVar1 = OMX_ErrorBadParameter;
  }
  else {
    if (nPortIndex == *(OMX_U32 *)((long)hComponent + 0x218)) {
      pPortDef = (OMX_PARAM_PORTDEFINITIONTYPE *)((long)hComponent + 0x208);
    }
    else {
      if (nPortIndex != *(OMX_U32 *)((long)hComponent + 0x2c8)) {
        return OMX_ErrorBadParameter;
      }
      pPortDef = (OMX_PARAM_PORTDEFINITIONTYPE *)((long)hComponent + 0x2b8);
    }
    if (pPortDef->bEnabled == OMX_FALSE) {
      OVar1 = OMX_ErrorIncorrectStateOperation;
    }
    else if (pPortDef->bPopulated == OMX_FALSE) {
      if (nPortIndex == *(OMX_U32 *)((long)hComponent + 0x218)) {
        pthread_mutex_lock((pthread_mutex_t *)((long)hComponent + 0x5c0));
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: vencInPort: use_buffer\n",_pthread_create,"omx_venc",
                 "__AwOmxVencUseBuffer",0x6cb);
        }
        if (*(long *)((long)hComponent + 0x560) <=
            (long)(int)*(undefined8 *)((long)hComponent + 0x568)) {
          pthread_mutex_unlock((pthread_mutex_t *)((long)hComponent + 0x5c0));
          return OMX_ErrorInsufficientResources;
        }
        lVar2 = *(long *)((long)hComponent + 0x568);
        *(long *)((long)hComponent + 0x568) = *(long *)((long)hComponent + 0x568) + 1;
        *(OMX_U8 **)(*(long *)((long)hComponent + 0x550) + lVar2 * 0x88 + 0x10) = pBuffer;
        *(OMX_U32 *)(*(long *)((long)hComponent + 0x550) + lVar2 * 0x88 + 0x18) = nSizeBytes;
        *(OMX_PTR *)(*(long *)((long)hComponent + 0x550) + lVar2 * 0x88 + 0x30) = pAppPrivate;
        *(OMX_U32 *)(*(long *)((long)hComponent + 0x550) + lVar2 * 0x88 + 0x80) = nPortIndex;
        *(undefined8 *)(*(long *)((long)hComponent + 0x550) + lVar2 * 0x88 + 0x78) = 0xfffffffe;
        *ppBufferHdr = (OMX_BUFFERHEADERTYPE *)(*(long *)((long)hComponent + 0x550) + lVar2 * 0x88);
        if (*(OMX_U32 *)((long)hComponent + 0x568) == pPortDef->nBufferCountActual) {
          pPortDef->bPopulated = OMX_TRUE;
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)hComponent + 0x5c0));
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)((long)hComponent + 0x5f0));
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: vencOutPort: use_buffer\n",_pthread_create,"omx_venc",
                 "__AwOmxVencUseBuffer",0x6e6);
        }
        if (*(long *)((long)hComponent + 0x5a8) <=
            (long)(int)*(undefined8 *)((long)hComponent + 0x5b0)) {
          pthread_mutex_unlock((pthread_mutex_t *)((long)hComponent + 0x5f0));
          return OMX_ErrorInsufficientResources;
        }
        lVar2 = *(long *)((long)hComponent + 0x5b0);
        *(long *)((long)hComponent + 0x5b0) = *(long *)((long)hComponent + 0x5b0) + 1;
        *(OMX_U8 **)(*(long *)((long)hComponent + 0x598) + lVar2 * 0x88 + 0x10) = pBuffer;
        *(OMX_U32 *)(*(long *)((long)hComponent + 0x598) + lVar2 * 0x88 + 0x18) = nSizeBytes;
        *(OMX_PTR *)(*(long *)((long)hComponent + 0x598) + lVar2 * 0x88 + 0x30) = pAppPrivate;
        *(undefined8 *)(*(long *)((long)hComponent + 0x598) + lVar2 * 0x88 + 0x80) = 0xfffffffe;
        *(OMX_U32 *)(*(long *)((long)hComponent + 0x598) + lVar2 * 0x88 + 0x78) = nPortIndex;
        *ppBufferHdr = (OMX_BUFFERHEADERTYPE *)(*(long *)((long)hComponent + 0x598) + lVar2 * 0x88);
        if (*(OMX_U32 *)((long)hComponent + 0x5b0) == pPortDef->nBufferCountActual) {
          pPortDef->bPopulated = OMX_TRUE;
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)hComponent + 0x5f0));
      }
      OVar1 = OMX_ErrorNone;
    }
    else {
      OVar1 = OMX_ErrorBadParameter;
    }
  }
  return OVar1;
}

