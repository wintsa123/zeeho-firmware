// 功能：功能未能确认；可见对 getPort、OmxVdecoderFreePortBuffer 的调用。
// rea decompile_all
// name: __AwOmxVdecFreeBuffer
// address: 0x108390
// body: available
// range: 0x108390-0x108483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_ERRORTYPE
__AwOmxVdecFreeBuffer(OMX_HANDLETYPE hComponent,OMX_U32 nPortIndex,OMX_BUFFERHEADERTYPE *pBufferHdr)

{
  OMX_ERRORTYPE OVar1;
  OMX_BOOL OVar2;
  AwOmxVdec *impl_00;
  AwOmxVdecPort *m;
  OMX_BUFFERHEADERTYPE *pBufferHdr_local;
  OMX_U32 nPortIndex_local;
  OMX_HANDLETYPE hComponent_local;
  AwOmxVdecPort *port;
  AwOmxVdec *impl;
  OMX_ERRORTYPE eError;
  
  if ((hComponent == (OMX_HANDLETYPE)0x0) || (pBufferHdr == (OMX_BUFFERHEADERTYPE *)0x0)) {
    OVar1 = OMX_ErrorBadParameter;
  }
  else {
    impl_00 = *(AwOmxVdec **)((long)hComponent + 0x10);
    m = getPort(impl_00,nPortIndex);
    if (m == (AwOmxVdecPort *)0x0) {
      OVar1 = OMX_ErrorBadParameter;
    }
    else {
      if (m->bAllocBySelfFlags != OMX_FALSE) {
        OmxVdecoderFreePortBuffer(impl_00->pDec,m,pBufferHdr->pBuffer);
      }
      OVar1 = AwOmxVdecPortFreeBuffer(m,pBufferHdr);
      if (((OVar1 == OMX_ErrorNone) && (OVar2 = isInputPort(m), OVar2 == OMX_FALSE)) &&
         ((m->m_sPortDefType).bPopulated == OMX_FALSE)) {
        OmxVdecoderStandbyBuffer(impl_00->pDec);
      }
    }
  }
  return OVar1;
}

