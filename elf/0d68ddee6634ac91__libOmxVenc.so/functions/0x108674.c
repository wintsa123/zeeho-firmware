// 功能：功能未能确认；可见对 post_event、pthread_join 的调用。
// rea decompile_all
// name: __AwOmxVencDeInit
// address: 0x108674
// body: available
// range: 0x108674-0x10898f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE __AwOmxVencDeInit(OMX_HANDLETYPE hComponent)

{
  OMX_HANDLETYPE hComponent_local;
  OMX_ERRORTYPE eError;
  ThrCmdType eCmdNative;
  AwOmxVenc *impl;
  OMX_S32 nIndex;
  
  eError = OMX_ErrorNone;
  eCmdNative = MAIN_THREAD_CMD_STOP;
  nIndex = 0;
  impl = hComponent;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: COMPONENT_DEINIT \n",___gmon_start__,"omx_venc","__AwOmxVencDeInit",
           0x848);
  }
  if ((impl->m_sInBufList).nAllocSize != 0) {
    for (nIndex = 0; nIndex < (impl->m_sInBufList).nBufArrSize; nIndex = nIndex + 1) {
      if (((impl->m_sInBufList).pBufArr[nIndex].pBuffer != (OMX_U8 *)0x0) &&
         (((impl->m_sInBufList).nAllocBySelfFlags & (long)(1 << (ulong)((uint)nIndex & 0x1f))) != 0)
         ) {
        free((impl->m_sInBufList).pBufArr[nIndex].pBuffer);
        (impl->m_sInBufList).pBufArr[nIndex].pBuffer = (OMX_U8 *)0x0;
      }
    }
    if ((impl->m_sInBufList).pBufArr != (OMX_BUFFERHEADERTYPE *)0x0) {
      free((impl->m_sInBufList).pBufArr);
    }
    if ((impl->m_sInBufList).pBufHdrList != (OMX_BUFFERHEADERTYPE **)0x0) {
      free((impl->m_sInBufList).pBufHdrList);
    }
    memset(&impl->m_sInBufList,0,0x48);
    (impl->m_sInBufList).nBufArrSize = (impl->m_sInPortDefType).nBufferCountActual;
  }
  if ((impl->m_sOutBufList).nAllocSize != 0) {
    for (nIndex = 0; nIndex < (impl->m_sOutBufList).nBufArrSize; nIndex = nIndex + 1) {
      if (((impl->m_sOutBufList).pBufArr[nIndex].pBuffer != (OMX_U8 *)0x0) &&
         (((impl->m_sOutBufList).nAllocBySelfFlags & (long)(1 << (ulong)((uint)nIndex & 0x1f))) != 0
         )) {
        free((impl->m_sOutBufList).pBufArr[nIndex].pBuffer);
        (impl->m_sOutBufList).pBufArr[nIndex].pBuffer = (OMX_U8 *)0x0;
      }
    }
    if ((impl->m_sOutBufList).pBufArr != (OMX_BUFFERHEADERTYPE *)0x0) {
      free((impl->m_sOutBufList).pBufArr);
    }
    if ((impl->m_sOutBufList).pBufHdrList != (OMX_BUFFERHEADERTYPE **)0x0) {
      free((impl->m_sOutBufList).pBufHdrList);
    }
    memset(&impl->m_sOutBufList,0,0x48);
    (impl->m_sOutBufList).nBufArrSize = (impl->m_sOutPortDefType).nBufferCountActual;
  }
  post_event(impl,eCmdNative,(ulong)eCmdNative,(OMX_PTR)0x0);
  pthread_join(impl->m_thread_id,(void **)&eError);
  pthread_join(impl->m_venc_thread_id,(void **)&eError);
  if ((impl->bSaveStreamFlag != OMX_FALSE) && (impl->m_outFile != (FILE *)0x0)) {
    fclose((FILE *)impl->m_outFile);
    impl->m_outFile = (FILE *)0x0;
  }
  return eError;
}

