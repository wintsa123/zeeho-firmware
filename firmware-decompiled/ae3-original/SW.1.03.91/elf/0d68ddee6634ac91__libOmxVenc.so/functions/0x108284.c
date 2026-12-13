// 功能：功能未能确认；可见对 post_event 的调用。
// rea decompile_all
// name: __AwOmxVencEmptyThisBuffer
// address: 0x108284
// body: available
// range: 0x108284-0x10841f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE __AwOmxVencEmptyThisBuffer(OMX_HANDLETYPE hComponent,OMX_BUFFERHEADERTYPE *pBufferHdr)

{
  OMX_ERRORTYPE OVar1;
  OMX_BUFFERHEADERTYPE *pBufferHdr_local;
  OMX_HANDLETYPE hComponent_local;
  ThrCmdType eCmdNative;
  AwOmxVenc *impl;
  
  if ((hComponent == (OMX_HANDLETYPE)0x0) || (pBufferHdr == (OMX_BUFFERHEADERTYPE *)0x0)) {
    OVar1 = OMX_ErrorBadParameter;
  }
  else {
    *(int *)((long)hComponent + 0xc70) = *(int *)((long)hComponent + 0xc70) + 1;
    if (0x31 < *(int *)((long)hComponent + 0xc70)) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: vencInPort: , empty_this_buffer %d times\n",___gmon_start__,
               "omx_venc","__AwOmxVencEmptyThisBuffer",0x7ef,0x32);
      }
      *(undefined4 *)((long)hComponent + 0xc70) = 0;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  vencOutPort: FUNC:%s, LINE: %d\n",_pthread_create,"omx_venc",
             "__AwOmxVencEmptyThisBuffer",0x7f3,"__AwOmxVencEmptyThisBuffer",0x7f3);
    }
    if (*(int *)((long)hComponent + 0x240) == 0) {
      OVar1 = OMX_ErrorIncorrectStateOperation;
    }
    else if ((pBufferHdr->nInputPortIndex == 0) && (pBufferHdr->nOutputPortIndex == 0xfffffffe)) {
      if ((*(int *)((long)hComponent + 0xc0) == 3) || (*(int *)((long)hComponent + 0xc0) == 4)) {
        post_event(hComponent,MAIN_THREAD_CMD_EMPTY_BUF,7,pBufferHdr);
        OVar1 = OMX_ErrorNone;
      }
      else {
        OVar1 = OMX_ErrorIncorrectStateOperation;
      }
    }
    else {
      OVar1 = OMX_ErrorBadPortIndex;
    }
  }
  return OVar1;
}

