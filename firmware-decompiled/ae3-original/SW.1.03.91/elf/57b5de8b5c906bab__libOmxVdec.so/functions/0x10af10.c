// 功能：功能未能确认；可见对 isInputPort、OmxAcquireMutex 的调用。
// rea decompile_all
// name: AwOmxVdecPortAddBuffer
// address: 0x10af10
// body: available
// range: 0x10af10-0x10b1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
AwOmxVdecPortAddBuffer
          (AwOmxVdecPort *mPort,OMX_BUFFERHEADERTYPE **ppBufferHdr,OMX_PTR pAppPrivate,
          OMX_U32 nSizeBytes,OMX_U8 *pBuffer,OMX_BOOL bAllocBySelfFlags)

{
  OMX_BUFFERHEADERTYPE *pOVar1;
  char cVar2;
  char *param1;
  OMX_BOOL OVar3;
  OMX_ERRORTYPE OVar4;
  char *param5;
  OMX_U32 OVar5;
  AwOmxVdecPort *pAVar6;
  OMX_BOOL bAllocBySelfFlags_local;
  OMX_U8 *pBuffer_local;
  OMX_U32 nSizeBytes_local;
  OMX_PTR pAppPrivate_local;
  OMX_BUFFERHEADERTYPE **ppBufferHdr_local;
  AwOmxVdecPort *mPort_local;
  OMX_BUFFERHEADERTYPE *pBufHdr;
  OMX_S8 nIndex;
  
  param1 = _pthread_mutex_init;
  if (_GLOBAL_LOG_LEVEL < 4) {
    OVar3 = isInputPort(mPort);
    if (OVar3 == OMX_FALSE) {
      param5 = ">>>>>>>out";
    }
    else {
      param5 = "<<<<<<<<in";
    }
    printf("%s: %s <%s:%u>: %s port add buffer: %p\n",param1,"omx_vdec","AwOmxVdecPortAddBuffer",
           0x17c,param5,pBuffer);
  }
  OmxAcquireMutex(mPort->m_bufMutex);
  if ((nSizeBytes == (mPort->m_sPortDefType).nBufferSize) &&
     ((mPort->m_sPortDefType).bPopulated == OMX_FALSE)) {
    if ((mPort->m_sBufList).nAllocSize < (mPort->m_sBufList).nBufNeedSize) {
      if (pBuffer == (OMX_U8 *)0x0) {
        OmxReleaseMutex(mPort->m_bufMutex);
        OVar4 = OMX_ErrorInsufficientResources;
      }
      else {
        cVar2 = (char)(mPort->m_sBufList).nAllocSize;
        pOVar1 = (mPort->m_sBufList).pBufArr + cVar2;
        pOVar1->pBuffer = pBuffer;
        if (pOVar1->pBuffer == (OMX_U8 *)0x0) {
          OmxReleaseMutex(mPort->m_bufMutex);
          OVar4 = OMX_ErrorInsufficientResources;
        }
        else {
          if (bAllocBySelfFlags == OMX_FALSE) {
            mPort->bAllocBySelfFlags = OMX_FALSE;
          }
          else {
            (mPort->m_sBufList).nAllocBySelfFlags =
                 (mPort->m_sBufList).nAllocBySelfFlags | (long)(1 << (ulong)((int)cVar2 & 0x1f));
            mPort->bAllocBySelfFlags = OMX_TRUE;
          }
          pOVar1->nAllocLen = nSizeBytes;
          pOVar1->pAppPrivate = pAppPrivate;
          OVar3 = isInputPort(mPort);
          if (OVar3 == OMX_FALSE) {
            OVar5 = 0xfffffffe;
          }
          else {
            OVar5 = getPortIndex(mPort);
          }
          pOVar1->nInputPortIndex = OVar5;
          OVar3 = isInputPort(mPort);
          if (OVar3 == OMX_FALSE) {
            OVar5 = getPortIndex(mPort);
          }
          else {
            OVar5 = 0xfffffffe;
          }
          pOVar1->nOutputPortIndex = OVar5;
          OVar3 = isInputPort(mPort);
          if (OVar3 == OMX_FALSE) {
            pAVar6 = (AwOmxVdecPort *)0x0;
          }
          else {
            pAVar6 = mPort;
          }
          pOVar1->pInputPortPrivate = pAVar6;
          OVar3 = isInputPort(mPort);
          if (OVar3 == OMX_FALSE) {
            pAVar6 = mPort;
          }
          else {
            pAVar6 = (AwOmxVdecPort *)0x0;
          }
          pOVar1->pOutputPortPrivate = pAVar6;
          *ppBufferHdr = pOVar1;
          (mPort->m_sBufList).nAllocSize = (mPort->m_sBufList).nAllocSize + 1;
          if ((mPort->m_sBufList).nAllocSize == (mPort->m_sPortDefType).nBufferCountActual) {
            (mPort->m_sPortDefType).bPopulated = OMX_TRUE;
          }
          OmxReleaseMutex(mPort->m_bufMutex);
          OVar4 = OMX_ErrorNone;
        }
      }
    }
    else {
      OmxReleaseMutex(mPort->m_bufMutex);
      OVar4 = OMX_ErrorInsufficientResources;
    }
  }
  else {
    OmxReleaseMutex(mPort->m_bufMutex);
    OVar4 = OMX_ErrorBadParameter;
  }
  return OVar4;
}

