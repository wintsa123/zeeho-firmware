// 功能：功能未能确认；可见对 isInputPort、OmxAcquireMutex 的调用。
// rea decompile_all
// name: AwOmxVdecPortFreeBuffer
// address: 0x10b1fc
// body: available
// range: 0x10b1fc-0x10b3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE AwOmxVdecPortFreeBuffer(AwOmxVdecPort *mPort,OMX_BUFFERHEADERTYPE *pBufferHdr)

{
  char *param1;
  OMX_BOOL OVar1;
  OMX_ERRORTYPE OVar2;
  char *param5;
  OMX_BUFFERHEADERTYPE *pBufferHdr_local;
  AwOmxVdecPort *mPort_local;
  OMX_U32 nIndex;
  
  param1 = _pthread_mutex_init;
  if (_GLOBAL_LOG_LEVEL < 4) {
    OVar1 = isInputPort(mPort);
    if (OVar1 == OMX_FALSE) {
      param5 = ">>>>>>>out";
    }
    else {
      param5 = "<<<<<<<<in";
    }
    printf("%s: %s <%s:%u>: port:%s, pBufferHdr:%p\n",param1,"omx_vdec","AwOmxVdecPortFreeBuffer",
           0x1ba,param5,pBufferHdr);
  }
  OmxAcquireMutex(mPort->m_bufMutex);
  for (nIndex = 0;
      (nIndex < (mPort->m_sBufList).nBufNeedSize &&
      (pBufferHdr != (mPort->m_sBufList).pBufArr + nIndex)); nIndex = nIndex + 1) {
  }
  if (nIndex == (mPort->m_sBufList).nBufNeedSize) {
    OmxReleaseMutex(mPort->m_bufMutex);
    OVar2 = OMX_ErrorBadParameter;
  }
  else {
    if (((mPort->m_sBufList).nAllocBySelfFlags & (long)(1 << (ulong)((uint)nIndex & 0x1f))) != 0) {
      pBufferHdr->pBuffer = (OMX_U8 *)0x0;
      (mPort->m_sBufList).nAllocBySelfFlags =
           (mPort->m_sBufList).nAllocBySelfFlags & (long)~(1 << (ulong)((uint)nIndex & 0x1f));
    }
    (mPort->m_sBufList).nAllocSize = (mPort->m_sBufList).nAllocSize - 1;
    if ((mPort->m_sBufList).nAllocSize == 0) {
      (mPort->m_sPortDefType).bPopulated = OMX_FALSE;
    }
    OmxReleaseMutex(mPort->m_bufMutex);
    OVar2 = OMX_ErrorNone;
  }
  return OVar2;
}

