// 功能：功能未能确认；可见对 OmxVdecoderDrain 的调用。
// rea decompile_all
// name: doDrain
// address: 0x105ca8
// body: available
// range: 0x105ca8-0x105e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int doDrain(AwOmxVdec *impl)

{
  int iVar1;
  OMX_BUFFERHEADERTYPE *param5;
  AwOmxVdec *impl_local;
  OMX_BUFFERHEADERTYPE *pOutBufHdr;
  
  param5 = OmxVdecoderDrain(impl->pDec);
  if (param5 == (OMX_BUFFERHEADERTYPE *)0x0) {
    iVar1 = -1;
  }
  else {
    if ((impl->pMarkData != (OMX_PTR)0x0) && (impl->hMarkTargetComponent != (OMX_HANDLETYPE)0x0)) {
      param5->pMarkData = impl->pMarkData;
      param5->hMarkTargetComponent = impl->hMarkTargetComponent;
      impl->pMarkData = (OMX_PTR)0x0;
      impl->hMarkTargetComponent = (OMX_HANDLETYPE)0x0;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****FillBufferDone is called, pOutBufHdr[%p],pts[%lld], nAllocLen[%lu],nFilledLen[%lu], nOffset[%lu], nFlags[0x%lu],nOutputPortIndex[%lu], nInputPortIndex[%lu]\n"
             ,_strdup,"omx_vdec","doDrain",0x3f2,param5,param5->nTimeStamp,param5->nAllocLen,
             param5->nFilledLen,param5->nOffset,param5->nFlags,param5->nOutputPortIndex,
             param5->nInputPortIndex);
    }
    impl->m_OutputNum = impl->m_OutputNum + 1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: gqy*****output num:%ld\n",_strdup,"omx_vdec","doDrain",0x3f4,
             impl->m_OutputNum);
    }
    (*(impl->m_Callbacks).FillBufferDone)(impl,impl->m_pAppData,param5);
    iVar1 = 0;
  }
  return iVar1;
}

