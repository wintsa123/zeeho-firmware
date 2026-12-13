// 功能：功能未能确认；可见对 strncpy、omxSetRole 的调用。
// rea decompile_all
// name: __AwOmxVdecInit
// address: 0x1061dc
// body: available
// range: 0x1061dc-0x10694f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE __AwOmxVdecInit(OMX_HANDLETYPE hComponent,OMX_STRING pComponentName)

{
  OMX_ERRORTYPE OVar1;
  int iVar2;
  AwOmxVdec *impl_00;
  AwOmxVdecPort *pAVar3;
  OmxDecoder *pOVar4;
  OmxSemHandle pOVar5;
  OMX_U32 OVar6;
  OMX_U32 OVar7;
  CdcMessageQueue *pCVar8;
  OmxThreadHandle pOVar9;
  OMX_STRING pComponentName_local;
  OMX_HANDLETYPE hComponent_local;
  int eRet;
  OMX_ERRORTYPE err;
  AwOmxVdec *impl;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: ++++++++++++++++++++++omx begin++++++++++++++++++\n",_pthread_mutex_init
           ,"omx_vdec","__AwOmxVdecInit",0x462);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: name = %s\n",_pthread_mutex_init,"omx_vdec","__AwOmxVdecInit",0x463,
           pComponentName);
  }
  impl_00 = *(AwOmxVdec **)((long)hComponent + 0x10);
  impl_00->m_state = OMX_StateLoaded;
  impl_00->m_eCompressionFormat = OMX_VIDEO_CodingUnused;
  impl_00->bHadInitDecoderFlag = OMX_FALSE;
  impl_00->bDecodeForceStopFlag = OMX_FALSE;
  strncpy((char *)impl_00->m_cName,pComponentName,0x80);
  OVar1 = omxSetRole(impl_00,(OMX_U8 *)0x0);
  if (OVar1 == OMX_ErrorNone) {
    pAVar3 = malloc(0x248);
    impl_00->m_InPort = pAVar3;
    memset(impl_00->m_InPort,0,0x248);
    pAVar3 = malloc(0x248);
    impl_00->m_OutPort = pAVar3;
    memset(impl_00->m_InPort,0,0x248);
    memcpy(impl_00->m_InPort,impl_00,0xb0);
    memcpy(impl_00->m_OutPort,impl_00,0xb0);
    memset(&impl_00->m_sPortParam,0,0x20);
    (impl_00->m_sPortParam).nSize = 0x20;
    (impl_00->m_sPortParam).nVersion.s.nVersionMajor = '\x01';
    (impl_00->m_sPortParam).nVersion.s.nVersionMinor = '\x01';
    (impl_00->m_sPortParam).nVersion.s.nRevision = '\0';
    (impl_00->m_sPortParam).nVersion.s.nStep = '\0';
    (impl_00->m_sPortParam).nPorts = 2;
    (impl_00->m_sPortParam).nStartPortNumber = 0;
    OVar1 = AwOmxVdecInPortInit(impl_00->m_InPort,impl_00->m_eCompressionFormat,
                                impl_00->bIsSecureVideoFlag);
    if ((OVar1 == OMX_ErrorNone) &&
       (OVar1 = AwOmxVdecOutPortInit(impl_00->m_OutPort,impl_00->bIsSecureVideoFlag),
       OVar1 == OMX_ErrorNone)) {
      memset(&impl_00->m_sPriorityMgmtType,0,0x20);
      (impl_00->m_sPriorityMgmtType).nSize = 0x20;
      (impl_00->m_sPriorityMgmtType).nVersion.s.nVersionMajor = '\x01';
      (impl_00->m_sPriorityMgmtType).nVersion.s.nVersionMinor = '\x01';
      (impl_00->m_sPriorityMgmtType).nVersion.s.nRevision = '\0';
      (impl_00->m_sPriorityMgmtType).nVersion.s.nStep = '\0';
      pOVar4 = OmxDecoderCreate(impl_00->m_InPort,impl_00->m_OutPort,impl_00->bIsSecureVideoFlag);
      impl_00->pDec = pOVar4;
      if (impl_00->pDec == (OmxDecoder *)0x0) {
        OVar1 = OMX_ErrorInsufficientResources;
      }
      else {
        pOVar5 = OmxCreateSem("flushSem",0,0,OMX_TRUE);
        impl_00->m_semFlushAllFrame = pOVar5;
        pOVar5 = OmxCreateSem("keepDecodeSem",0,0,OMX_FALSE);
        impl_00->m_semKeepDecode = pOVar5;
        pOVar5 = OmxCreateSem("keepSubmitSem",0,0,OMX_FALSE);
        impl_00->m_semKeepSubmit = pOVar5;
        pOVar5 = OmxCreateSem("keepDrainSem",0,0,OMX_FALSE);
        impl_00->m_semKeepDrain = pOVar5;
        pOVar5 = OmxCreateSem("submitDataSem",0,0,OMX_FALSE);
        impl_00->m_semSubmitData = pOVar5;
        OmxVdecoderSetCallback(impl_00->pDec,decoderCallbackProcess,impl_00);
        OVar6 = toIndex(OMX_StateLoaded);
        OVar7 = toIndex(OMX_StateIdle);
        impl_00->m_StateTransitTable[OVar6][OVar7] = doStateLoaded2Idle;
        OVar6 = toIndex(OMX_StateLoaded);
        OVar7 = toIndex(OMX_StateWaitForResources);
        impl_00->m_StateTransitTable[OVar6][OVar7] = doStateLoaded2WaitforResources;
        OVar6 = toIndex(OMX_StateIdle);
        OVar7 = toIndex(OMX_StateLoaded);
        impl_00->m_StateTransitTable[OVar6][OVar7] = doStateIdle2Loaded;
        OVar6 = toIndex(OMX_StateIdle);
        OVar7 = toIndex(OMX_StateExecuting);
        impl_00->m_StateTransitTable[OVar6][OVar7] = doStateIdle2Executing;
        OVar6 = toIndex(OMX_StateIdle);
        OVar7 = toIndex(OMX_StatePause);
        impl_00->m_StateTransitTable[OVar6][OVar7] = doStateIdle2Pause;
        OVar6 = toIndex(OMX_StateExecuting);
        OVar7 = toIndex(OMX_StateIdle);
        impl_00->m_StateTransitTable[OVar6][OVar7] = doStateExecuting2Idle;
        OVar6 = toIndex(OMX_StateExecuting);
        OVar7 = toIndex(OMX_StatePause);
        impl_00->m_StateTransitTable[OVar6][OVar7] = doStateExecuting2Pause;
        OVar6 = toIndex(OMX_StatePause);
        OVar7 = toIndex(OMX_StateIdle);
        impl_00->m_StateTransitTable[OVar6][OVar7] = doStatePause2Idle;
        OVar6 = toIndex(OMX_StatePause);
        OVar7 = toIndex(OMX_StateExecuting);
        impl_00->m_StateTransitTable[OVar6][OVar7] = doStatePause2Executing;
        OVar6 = toIndex(OMX_StateWaitForResources);
        OVar7 = toIndex(OMX_StateLoaded);
        impl_00->m_StateTransitTable[OVar6][OVar7] = doStateWaitforResources2Loaded;
        OVar6 = toIndex(OMX_StateWaitForResources);
        OVar7 = toIndex(OMX_StateIdle);
        impl_00->m_StateTransitTable[OVar6][OVar7] = doStateWaitforResources2Idle;
        pCVar8 = (CdcMessageQueue *)CdcMessageQueueCreate(0x40,"onMessageReceivedThread");
        impl_00->mqMsgHandle = pCVar8;
        pOVar9 = OmxCreateThread("submit",submitThreadEntry,impl_00);
        impl_00->mSubmitThreadHdl = pOVar9;
        pOVar9 = OmxCreateThread("decode",decodeThreadEntry,impl_00);
        impl_00->mDecodeThreadHdl = pOVar9;
        pOVar9 = OmxCreateThread("drain",drainThreadEntry,impl_00);
        impl_00->mDrainThreadHdl = pOVar9;
        if (((impl_00->mSubmitThreadHdl == (OmxThreadHandle)0x0) ||
            (impl_00->mDecodeThreadHdl == (OmxThreadHandle)0x0)) ||
           (impl_00->mDrainThreadHdl == (OmxThreadHandle)0x0)) {
          OVar1 = OMX_ErrorInsufficientResources;
        }
        else {
          iVar2 = pthread_create(&impl_00->m_msgId,(pthread_attr_t *)0x0,onMessageReceived,impl_00);
          if ((iVar2 == 0) && (impl_00->m_msgId != 0)) {
            OVar1 = OMX_ErrorNone;
          }
          else {
            OVar1 = OMX_ErrorInsufficientResources;
          }
        }
      }
    }
    else {
      OVar1 = OMX_ErrorInsufficientResources;
    }
  }
  return OVar1;
}

