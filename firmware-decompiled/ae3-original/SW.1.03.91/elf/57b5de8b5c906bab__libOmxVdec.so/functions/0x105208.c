// 功能：功能未能确认；可见对 getPortDef、OmxVdecoderPrepare 的调用。
// rea decompile_all
// name: judgeThreadKeepGoing
// address: 0x105208
// body: available
// range: 0x105208-0x105317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void judgeThreadKeepGoing(AwOmxVdec *impl)

{
  int iVar1;
  OMX_PARAM_PORTDEFINITIONTYPE *pOVar2;
  OMX_PARAM_PORTDEFINITIONTYPE *pOVar3;
  AwOmxVdec *impl_local;
  OMX_PARAM_PORTDEFINITIONTYPE *outDef;
  OMX_PARAM_PORTDEFINITIONTYPE *inDef;
  
  pOVar2 = getPortDef(impl->m_InPort);
  pOVar3 = getPortDef(impl->m_OutPort);
  if (((impl->m_state == OMX_StateExecuting) && (pOVar2->bEnabled != OMX_FALSE)) &&
     (pOVar3->bEnabled != OMX_FALSE)) {
    if (impl->bHadInitDecoderFlag == OMX_FALSE) {
      iVar1 = OmxVdecoderPrepare(impl->pDec);
      if (iVar1 == 0) {
        impl->bHadInitDecoderFlag = OMX_TRUE;
        postMessage(impl->mqMsgHandle,AW_OMX_MSG_START,0);
      }
    }
    else {
      OmxTryPostSem(impl->m_semKeepDecode);
      if ((impl->m_InputNum - impl->m_OutputNum < 0x10) ||
         (impl->bContinueToSubmitFlag != OMX_FALSE)) {
        OmxTryPostSem(impl->m_semKeepSubmit);
      }
      if (impl->bResolutionChangeFlag == OMX_FALSE) {
        OmxTryPostSem(impl->m_semKeepDrain);
      }
    }
  }
  return;
}

