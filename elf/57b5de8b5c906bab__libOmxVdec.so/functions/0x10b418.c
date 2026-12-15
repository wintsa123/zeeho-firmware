// 功能：功能未能确认；可见对 OmxCreateMutex 的调用。
// rea decompile_all
// name: AwOmxVdecInPortInit
// address: 0x10b418
// body: available
// range: 0x10b418-0x10b7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_ERRORTYPE
AwOmxVdecInPortInit(AwOmxVdecPort *pInPort,OMX_VIDEO_CODINGTYPE type,OMX_BOOL bIsSecureVideoFlag)

{
  OMX_ERRORTYPE OVar1;
  OMX_BUFFERHEADERTYPE *pOVar2;
  OMX_BUFFERHEADERTYPE **ppOVar3;
  OMX_BOOL bIsSecureVideoFlag_local;
  OMX_VIDEO_CODINGTYPE type_local;
  AwOmxVdecPort *pInPort_local;
  OMX_U32 nIndex;
  
  pInPort->mExtraBufferNum = 0;
  OmxCreateMutex(&pInPort->m_bufMutex,OMX_TRUE);
  memset(&pInPort->m_sPortDefType,0,0xb0);
  (pInPort->m_sPortDefType).nSize = 0xb0;
  (pInPort->m_sPortDefType).nVersion.s.nVersionMajor = '\x01';
  (pInPort->m_sPortDefType).nVersion.s.nVersionMinor = '\x01';
  (pInPort->m_sPortDefType).nVersion.s.nRevision = '\0';
  (pInPort->m_sPortDefType).nVersion.s.nStep = '\0';
  (pInPort->m_sPortDefType).nPortIndex = 0;
  (pInPort->m_sPortDefType).bEnabled = OMX_TRUE;
  (pInPort->m_sPortDefType).bPopulated = OMX_FALSE;
  (pInPort->m_sPortDefType).eDomain = OMX_PortDomainVideo;
  (pInPort->m_sPortDefType).format.video.nFrameWidth = 0xb0;
  (pInPort->m_sPortDefType).format.video.nFrameHeight = 0x90;
  (pInPort->m_sPortDefType).eDir = OMX_DirInput;
  (pInPort->m_sPortDefType).format.video.eCompressionFormat = type;
  (pInPort->m_sPortDefType).format.audio.cMIMEType = "";
  if (bIsSecureVideoFlag == OMX_FALSE) {
    (pInPort->m_sPortDefType).nBufferCountMin = 2;
    (pInPort->m_sPortDefType).nBufferCountActual = 2;
    pInPort->m_BufferCntActual = 2;
    (pInPort->m_sPortDefType).nBufferSize = 0x600000;
  }
  else {
    (pInPort->m_sPortDefType).nBufferCountMin = 1;
    (pInPort->m_sPortDefType).nBufferCountActual = 1;
    (pInPort->m_sPortDefType).nBufferSize = 0x100000;
  }
  memset(&pInPort->m_sPortFormatType,0,0x30);
  (pInPort->m_sPortFormatType).nSize = 0x30;
  (pInPort->m_sPortFormatType).nVersion.s.nVersionMajor = '\x01';
  (pInPort->m_sPortFormatType).nVersion.s.nVersionMinor = '\x01';
  (pInPort->m_sPortFormatType).nVersion.s.nRevision = '\0';
  (pInPort->m_sPortFormatType).nVersion.s.nStep = '\0';
  (pInPort->m_sPortFormatType).nPortIndex = 0;
  (pInPort->m_sPortFormatType).nIndex = 0;
  (pInPort->m_sPortFormatType).eCompressionFormat = type;
  memset(&pInPort->m_sBufSupplierType,0,0x20);
  (pInPort->m_sBufSupplierType).nSize = 0x20;
  (pInPort->m_sBufSupplierType).nVersion.s.nVersionMajor = '\x01';
  (pInPort->m_sBufSupplierType).nVersion.s.nVersionMinor = '\x01';
  (pInPort->m_sBufSupplierType).nVersion.s.nRevision = '\0';
  (pInPort->m_sBufSupplierType).nVersion.s.nStep = '\0';
  (pInPort->m_sBufSupplierType).nPortIndex = 0;
  memset(&pInPort->m_sBufList,0,0x50);
  pOVar2 = malloc((pInPort->m_sPortDefType).nBufferCountActual * 0x88);
  (pInPort->m_sBufList).pBufArr = pOVar2;
  if ((pInPort->m_sBufList).pBufArr == (OMX_BUFFERHEADERTYPE *)0x0) {
    OVar1 = OMX_ErrorInsufficientResources;
  }
  else {
    memset((pInPort->m_sBufList).pBufArr,0,(pInPort->m_sPortDefType).nBufferCountActual * 0x88);
    for (nIndex = 0; nIndex < (pInPort->m_sPortDefType).nBufferCountActual; nIndex = nIndex + 1) {
      memset((pInPort->m_sBufList).pBufArr + nIndex,0,0x88);
      (pInPort->m_sBufList).pBufArr[nIndex].nSize = 0x88;
      (pInPort->m_sBufList).pBufArr[nIndex].nVersion.s.nVersionMajor = '\x01';
      (pInPort->m_sBufList).pBufArr[nIndex].nVersion.s.nVersionMinor = '\x01';
      (pInPort->m_sBufList).pBufArr[nIndex].nVersion.s.nRevision = '\0';
      (pInPort->m_sBufList).pBufArr[nIndex].nVersion.s.nStep = '\0';
    }
    ppOVar3 = malloc((pInPort->m_sPortDefType).nBufferCountActual << 3);
    (pInPort->m_sBufList).pBufHdrList = ppOVar3;
    if ((pInPort->m_sBufList).pBufHdrList == (OMX_BUFFERHEADERTYPE **)0x0) {
      OVar1 = OMX_ErrorInsufficientResources;
    }
    else {
      (pInPort->m_sBufList).nSizeOfList = 0;
      (pInPort->m_sBufList).nAllocSize = 0;
      (pInPort->m_sBufList).nWritePos = 0;
      (pInPort->m_sBufList).nReadPos = 0;
      (pInPort->m_sBufList).nAllocBySelfFlags = 0;
      (pInPort->m_sBufList).nBufNeedSize = (pInPort->m_sPortDefType).nBufferCountActual;
      (pInPort->m_sBufList).eDir = OMX_DirInput;
      OVar1 = OMX_ErrorNone;
    }
  }
  return OVar1;
}

