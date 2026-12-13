// 功能：功能未能确认；可见对 getPortDef、doFlushPortBuffer 的调用。
// rea decompile_all
// name: controlStopPort
// address: 0x10473c
// body: available
// range: 0x10473c-0x104acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void controlStopPort(AwOmxVdec *impl,OMX_U32 portIdx)

{
  ulong uVar1;
  OMX_PARAM_PORTDEFINITIONTYPE *pOVar2;
  OMX_PARAM_PORTDEFINITIONTYPE *pOVar3;
  OMX_U32 portIdx_local;
  AwOmxVdec *impl_local;
  OMX_U32 nPerSecond;
  OMX_PARAM_PORTDEFINITIONTYPE *outDef;
  OMX_PARAM_PORTDEFINITIONTYPE *inDef;
  OMX_U32 nTimeout;
  
  nTimeout = 0;
  pOVar2 = getPortDef(impl->m_InPort);
  pOVar3 = getPortDef(impl->m_OutPort);
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: gqy****stop port****, portIdx:%lu\n",_pthread_mutex_init,"omx_vdec",
           "controlStopPort",0x1e9,portIdx);
  }
  if ((portIdx == 0) || (portIdx == 0xffffffff)) {
    doFlushPortBuffer(impl->m_InPort);
    pOVar2->bEnabled = OMX_FALSE;
  }
  if ((portIdx == 1) || (portIdx == 0xffffffff)) {
    OmxVdecoderStandbyBuffer(impl->pDec);
    doFlushPortBuffer(impl->m_OutPort);
    pOVar3->bEnabled = OMX_FALSE;
  }
  while( true ) {
    if ((portIdx == 0) && (pOVar2->bPopulated == OMX_FALSE)) {
      (*(impl->m_Callbacks).EventHandler)
                (impl,impl->m_pAppData,OMX_EventCmdComplete,2,0,(OMX_PTR)0x0);
      return;
    }
    if ((portIdx == 1) && (pOVar3->bPopulated == OMX_FALSE)) break;
    if (((portIdx == 0xffffffff) && (pOVar2->bPopulated == OMX_FALSE)) &&
       (pOVar3->bPopulated == OMX_FALSE)) {
      (*(impl->m_Callbacks).EventHandler)
                (impl,impl->m_pAppData,OMX_EventCmdComplete,2,0,(OMX_PTR)0x0);
      (*(impl->m_Callbacks).EventHandler)
                (impl,impl->m_pAppData,OMX_EventCmdComplete,2,1,(OMX_PTR)0x0);
      return;
    }
    uVar1 = nTimeout + 1;
    if (6000 < nTimeout) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: callback timeout when stop port, nTimeout = %lu s\n",
               _pthread_mutex_init,"omx_vdec","controlStopPort",0x216,uVar1 / 100);
      }
      (*(impl->m_Callbacks).EventHandler)
                (impl,impl->m_pAppData,OMX_EventError,0x80001015,0,(OMX_PTR)0x0);
      return;
    }
    if ((uVar1 == (uVar1 / 100) * 100) && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: we had sleep %lu s here\n",_pthread_mutex_init,"omx_vdec",
             "controlStopPort",0x21f,uVar1 / 100);
    }
    usleep(10000);
    nTimeout = uVar1;
  }
  (*(impl->m_Callbacks).EventHandler)(impl,impl->m_pAppData,OMX_EventCmdComplete,2,1,(OMX_PTR)0x0);
  return;
}

