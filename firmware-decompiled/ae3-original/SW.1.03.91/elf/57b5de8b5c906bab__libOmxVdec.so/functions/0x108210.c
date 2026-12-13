// 功能：功能未能确认；可见对 getPort、getPortDef 的调用。
// rea decompile_all
// name: __AwOmxVdecAllocateBuffer
// address: 0x108210
// body: available
// range: 0x108210-0x10838f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVdecAllocateBuffer
          (OMX_HANDLETYPE hComponent,OMX_BUFFERHEADERTYPE **ppBufferHdr,OMX_U32 nPortIndex,
          OMX_PTR pAppPrivate,OMX_U32 nSizeBytes)

{
  OMX_BOOL param6;
  char *param1;
  OMX_ERRORTYPE OVar1;
  AwOmxVdec *impl_00;
  AwOmxVdecPort *mPort;
  OMX_PARAM_PORTDEFINITIONTYPE *pOVar2;
  char *param7;
  OMX_U8 *pBuffer_00;
  OMX_U32 nSizeBytes_local;
  OMX_PTR pAppPrivate_local;
  OMX_U32 nPortIndex_local;
  OMX_BUFFERHEADERTYPE **ppBufferHdr_local;
  OMX_HANDLETYPE hComponent_local;
  OMX_U8 *pBuffer;
  OMX_PARAM_PORTDEFINITIONTYPE *def;
  AwOmxVdecPort *port;
  AwOmxVdec *impl;
  
  if ((hComponent == (OMX_HANDLETYPE)0x0) || (ppBufferHdr == (OMX_BUFFERHEADERTYPE **)0x0)) {
    OVar1 = OMX_ErrorBadParameter;
  }
  else {
    impl_00 = *(AwOmxVdec **)((long)hComponent + 0x10);
    mPort = getPort(impl_00,nPortIndex);
    if (mPort == (AwOmxVdecPort *)0x0) {
      OVar1 = OMX_ErrorBadParameter;
    }
    else {
      pOVar2 = getPortDef(mPort);
      param1 = ___gmon_start__;
      if (((impl_00->m_state == OMX_StateLoaded) || (impl_00->m_state == OMX_StateWaitForResources))
         || (pOVar2->bEnabled == OMX_FALSE)) {
        pBuffer_00 = OmxVdecoderAllocatePortBuffer(impl_00->pDec,mPort,nSizeBytes);
        OVar1 = AwOmxVdecPortAddBuffer(mPort,ppBufferHdr,pAppPrivate,nSizeBytes,pBuffer_00,OMX_TRUE)
        ;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 6) {
          param6 = pOVar2->bEnabled;
          param7 = OmxState2String(impl_00->m_state);
          printf("%s: %s <%s:%u>: pPortDef[%d]->bEnabled=%d, m_state=%s, Can\'t allocate_buffer!\n",
                 param1,"omx_vdec","__AwOmxVdecAllocateBuffer",0x6ec,(int)nPortIndex,param6,param7);
        }
        OVar1 = OMX_ErrorIncorrectStateOperation;
      }
    }
  }
  return OVar1;
}

