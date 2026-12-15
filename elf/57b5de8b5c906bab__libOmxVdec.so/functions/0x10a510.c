// 功能：功能未能确认；可见对 isInputPort、OmxAcquireMutex 的调用。
// rea decompile_all
// name: AwOmxVdecPortSetDefinitioin
// address: 0x10a510
// body: available
// range: 0x10a510-0x10a9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE AwOmxVdecPortSetDefinitioin(AwOmxVdecPort *mPort,OMX_PARAM_PORTDEFINITIONTYPE *value)

{
  char *pcVar1;
  OMX_BOOL OVar2;
  char *pcVar3;
  OMX_BUFFERHEADERTYPE *pOVar4;
  OMX_BUFFERHEADERTYPE **ppOVar5;
  OMX_PARAM_PORTDEFINITIONTYPE *value_local;
  AwOmxVdecPort *mPort_local;
  OMX_U32 bufHdrListSize;
  OMX_U32 buffArrSize;
  OMX_U32 nIndex;
  
  pcVar1 = _pthread_mutex_init;
  if (_GLOBAL_LOG_LEVEL < 4) {
    OVar2 = isInputPort(mPort);
    if (OVar2 == OMX_FALSE) {
      pcVar3 = ">>>>>>>out";
    }
    else {
      pcVar3 = "<<<<<<<<in";
    }
    printf("%s: %s <%s:%u>: port:%s,nBufferCountActual = %lu, mBufferCntActual = %lu\n",pcVar1,
           "omx_vdec","AwOmxVdecPortSetDefinitioin",0xba,pcVar3,value->nBufferCountActual,
           mPort->m_BufferCntActual);
  }
  if (value->nBufferCountActual != mPort->m_BufferCntActual) {
    OVar2 = isInputPort(mPort);
    if (((OVar2 == OMX_FALSE) && (mPort->mExtraBufferNum == 0)) &&
       (mPort->mExtraBufferNum = value->nBufferCountActual - mPort->m_BufferCntActual,
       mPort->mExtraBufferNum < 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31merror: mExtraOutBufferNum is %ld, modify it to 4\n\x1b[0m\n"
               ,_pthread_join,"omx_vdec","AwOmxVdecPortSetDefinitioin",0xc5,mPort->mExtraBufferNum);
      }
      mPort->mExtraBufferNum = 4;
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: gqy****port, extbuf:%ld\n",_pthread_mutex_init,"omx_vdec",
             "AwOmxVdecPortSetDefinitioin",0xc9,mPort->mExtraBufferNum);
    }
    OmxAcquireMutex(mPort->m_bufMutex);
    if ((mPort->m_sBufList).pBufArr != (OMX_BUFFERHEADERTYPE *)0x0) {
      free((mPort->m_sBufList).pBufArr);
    }
    if ((mPort->m_sBufList).pBufHdrList != (OMX_BUFFERHEADERTYPE **)0x0) {
      free((mPort->m_sBufList).pBufHdrList);
    }
    pcVar1 = _pthread_mutex_init;
    if (_GLOBAL_LOG_LEVEL < 4) {
      OVar2 = isInputPort(mPort);
      if (OVar2 == OMX_FALSE) {
        pcVar3 = ">>>>>>>out";
      }
      else {
        pcVar3 = "<<<<<<<<in";
      }
      printf("%s: %s <%s:%u>: PORT:%s, x allocate %lu buffers.\n",pcVar1,"omx_vdec",
             "AwOmxVdecPortSetDefinitioin",0xd4,pcVar3,value->nBufferCountActual);
    }
    pOVar4 = malloc(value->nBufferCountActual * 0x88);
    (mPort->m_sBufList).pBufArr = pOVar4;
    ppOVar5 = malloc(value->nBufferCountActual << 3);
    (mPort->m_sBufList).pBufHdrList = ppOVar5;
    for (nIndex = 0; nIndex < value->nBufferCountActual; nIndex = nIndex + 1) {
      memset((mPort->m_sBufList).pBufArr + nIndex,0,0x88);
      (mPort->m_sBufList).pBufArr[nIndex].nSize = 0x88;
      (mPort->m_sBufList).pBufArr[nIndex].nVersion.s.nVersionMajor = '\x01';
      (mPort->m_sBufList).pBufArr[nIndex].nVersion.s.nVersionMinor = '\x01';
      (mPort->m_sBufList).pBufArr[nIndex].nVersion.s.nRevision = '\0';
      (mPort->m_sBufList).pBufArr[nIndex].nVersion.s.nStep = '\0';
    }
    (mPort->m_sBufList).nSizeOfList = 0;
    (mPort->m_sBufList).nAllocSize = 0;
    (mPort->m_sBufList).nWritePos = 0;
    (mPort->m_sBufList).nReadPos = 0;
    (mPort->m_sBufList).nAllocBySelfFlags = 0;
    (mPort->m_sBufList).nBufNeedSize = value->nBufferCountActual;
    OVar2 = isInputPort(mPort);
    (mPort->m_sBufList).eDir = (uint)(OVar2 == OMX_FALSE);
    OmxReleaseMutex(mPort->m_bufMutex);
  }
  mPort->m_BufferCntActual = value->nBufferCountActual;
  memcpy(&mPort->m_sPortDefType,value,0xb0);
  pcVar1 = _strdup;
  if (_GLOBAL_LOG_LEVEL < 3) {
    OVar2 = isInputPort(mPort);
    if (OVar2 == OMX_FALSE) {
      pcVar3 = ">>>>>>>out";
    }
    else {
      pcVar3 = "<<<<<<<<in";
    }
    printf("%s: %s <%s:%u>: port:%s, width = %lu, height = %lu,nPortIndex[%lu], nBufferCountActual[%lu], nBufferCountMin[%lu], nBufferSize[%lu]\n"
           ,pcVar1,"omx_vdec","AwOmxVdecPortSetDefinitioin",0xf7,pcVar3,
           (mPort->m_sPortDefType).format.video.nFrameWidth,
           (mPort->m_sPortDefType).format.video.nFrameHeight,(mPort->m_sPortDefType).nPortIndex,
           (mPort->m_sPortDefType).nBufferCountActual,(mPort->m_sPortDefType).nBufferCountMin,
           (mPort->m_sPortDefType).nBufferSize);
  }
  return OMX_ErrorNone;
}

