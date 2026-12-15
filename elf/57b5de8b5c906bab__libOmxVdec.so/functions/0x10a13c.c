// 功能：功能未能确认；可见对 OmxAcquireMutex、isInputPort 的调用。
// rea decompile_all
// name: doFlushPortBuffer
// address: 0x10a13c
// body: available
// range: 0x10a13c-0x10a26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void doFlushPortBuffer(AwOmxVdecPort *mPort)

{
  OMX_BOOL OVar1;
  OMX_U32 OVar2;
  _func_OMX_ERRORTYPE_OMX_HANDLETYPE_OMX_PTR_OMX_BUFFERHEADERTYPE_ptr *p_Var3;
  OMX_PTR pvVar4;
  AwOmxVdecPort *mPort_local;
  
  OmxAcquireMutex(mPort->m_bufMutex);
  while ((mPort->m_sBufList).nSizeOfList != 0) {
    (mPort->m_sBufList).nSizeOfList = (mPort->m_sBufList).nSizeOfList - 1;
    OVar1 = isInputPort(mPort);
    if (OVar1 == OMX_FALSE) {
      p_Var3 = (mPort->m_Callbacks).FillBufferDone;
      pvVar4 = mPort->m_pAppData;
      OVar2 = (mPort->m_sBufList).nReadPos;
      (mPort->m_sBufList).nReadPos = OVar2 + 1;
      (*p_Var3)(mPort,pvVar4,(mPort->m_sBufList).pBufHdrList[OVar2]);
    }
    else {
      p_Var3 = (mPort->m_Callbacks).EmptyBufferDone;
      pvVar4 = mPort->m_pAppData;
      OVar2 = (mPort->m_sBufList).nReadPos;
      (mPort->m_sBufList).nReadPos = OVar2 + 1;
      (*p_Var3)(mPort,pvVar4,(mPort->m_sBufList).pBufHdrList[OVar2]);
    }
    if ((mPort->m_sBufList).nBufNeedSize <= (mPort->m_sBufList).nReadPos) {
      (mPort->m_sBufList).nReadPos = 0;
    }
  }
  (mPort->m_sBufList).nReadPos = 0;
  (mPort->m_sBufList).nWritePos = 0;
  OmxReleaseMutex(mPort->m_bufMutex);
  return;
}

