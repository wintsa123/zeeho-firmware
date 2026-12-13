// 功能：功能未能确认；可见对 CdcMessageQueuePostMessage 的调用。
// rea decompile_all
// name: post_event
// address: 0x102f20
// body: available
// range: 0x102f20-0x10300f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE post_event(AwOmxVenc *impl,ThrCmdType eCmdNative,OMX_U32 uParam1,OMX_PTR pCmdData)

{
  OMX_PTR pCmdData_local;
  OMX_U32 uParam1_local;
  ThrCmdType eCmdNative_local;
  AwOmxVenc *impl_local;
  CdcMessage msg;
  
  memset(&msg,0,0x28);
  msg.messageId = eCmdNative;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: function %s.  cmd %s.\n",_pthread_create,"omx_venc","post_event",0x119,
           "post_event",strThrCmd[eCmdNative]);
  }
  if (((eCmdNative == MAIN_THREAD_CMD_MARK_BUF) || (eCmdNative == MAIN_THREAD_CMD_EMPTY_BUF)) ||
     (eCmdNative == MAIN_THREAD_CMD_FILL_BUF)) {
    msg.params[0] = (uintptr_t)pCmdData;
  }
  else {
    msg.params[0] = uParam1;
  }
  CdcMessageQueuePostMessage(impl->mqMainThread,&msg);
  return OMX_ErrorNone;
}

