// 功能：功能未能确认；可见对 printf、pthread_mutex_lock 的调用。
// rea decompile_all
// name: putOneBufferToList
// address: 0x108eac
// body: available
// range: 0x108eac-0x1090af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int putOneBufferToList(AwOmxVenc *impl,BufferList *pBufferList,uintptr_t pCmdData)

{
  int iVar1;
  long lVar2;
  OMX_BUFFERHEADERTYPE **ppOVar3;
  uintptr_t pCmdData_local;
  BufferList *pBufferList_local;
  AwOmxVenc *impl_local;
  pthread_mutex_t mutex;
  BufferList *pRealBufferList;
  OMX_BUFFERHEADERTYPE *pOutBufHdr;
  
  if (((impl == (AwOmxVenc *)0x0) || (pBufferList == (BufferList *)0x0)) || (pCmdData == 0)) {
    iVar1 = -1;
  }
  else {
    if (pBufferList == &impl->m_sInBufList) {
      pRealBufferList = &impl->m_sInBufList;
      mutex.__align = (impl->m_inBufMutex).__align;
      mutex.__size._8_8_ = *(undefined8 *)((long)&impl->m_inBufMutex + 8);
      mutex.__size._16_8_ = *(undefined8 *)((long)&impl->m_inBufMutex + 0x10);
      mutex.__data.__list.__prev = (impl->m_inBufMutex).__data.__list.__prev;
      mutex.__data.__list.__next = (impl->m_inBufMutex).__data.__list.__next;
      mutex.__size._40_8_ = *(undefined8 *)((long)&impl->m_inBufMutex + 0x28);
    }
    else {
      if (pBufferList != &impl->m_sOutBufList) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mneither output or input buffer list.\x1b[0m\n",
                 _CdcMessageQueueDestroy,"omx_venc","putOneBufferToList",0x920);
        }
        return -1;
      }
      pRealBufferList = &impl->m_sOutBufList;
      mutex.__align = (impl->m_outBufMutex).__align;
      mutex.__size._8_8_ = *(undefined8 *)((long)&impl->m_outBufMutex + 8);
      mutex.__size._16_8_ = *(undefined8 *)((long)&impl->m_outBufMutex + 0x10);
      mutex.__data.__list.__prev = (impl->m_outBufMutex).__data.__list.__prev;
      mutex.__data.__list.__next = (impl->m_outBufMutex).__data.__list.__next;
      mutex.__size._40_8_ = *(undefined8 *)((long)&impl->m_outBufMutex + 0x28);
    }
    pthread_mutex_lock((pthread_mutex_t *)&mutex);
    if (pRealBufferList->nSizeOfList <= pRealBufferList->nAllocSize) {
      pRealBufferList->nSizeOfList = pRealBufferList->nSizeOfList + 1;
      ppOVar3 = pRealBufferList->pBufHdrList;
      lVar2 = pRealBufferList->nWritePos;
      pRealBufferList->nWritePos = lVar2 + 1;
      ppOVar3[lVar2] = (OMX_BUFFERHEADERTYPE *)pCmdData;
      pOutBufHdr = ppOVar3[lVar2];
      if ((long)(int)pRealBufferList->nAllocSize <= pRealBufferList->nWritePos) {
        pRealBufferList->nWritePos = 0;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ###[Empty or FillBuf ] BufHdr=%p\n",_pthread_create,"omx_venc",
             "putOneBufferToList",0x930,pOutBufHdr);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&mutex);
    iVar1 = 0;
  }
  return iVar1;
}

