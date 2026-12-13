// 功能：功能未能确认；可见对 AwMessageQueueGetMessage 的调用。
// rea decompile_all
// name: AudioRenderThread
// address: 0x10cc8c
// body: available
// range: 0x10cc8c-0x10cd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * AudioRenderThread(void *arg)

{
  int iVar1;
  void *arg_local;
  RenderThreadCtx threadCtx;
  AwMessage msg;
  AudioRenderComp *p;
  
  threadCtx.bFirstFrameSend = 0;
  threadCtx.audioInfoNotified = 0;
  threadCtx.nSampleRate = 0;
  threadCtx.nChannelNum = 0;
  threadCtx.nFrameSize = 0;
  threadCtx.nBitRate = 0;
  threadCtx.nPts = 0;
  threadCtx.pPcmData = (uint8_t *)0x0;
  threadCtx.nPcmDataLen = 0;
  threadCtx._60_4_ = 0;
  threadCtx.nBitsPerSample = 0x10;
  threadCtx.needDirectOut = 0;
  threadCtx.dataType = AUDIO_RAW_DATA_PCM;
  threadCtx._36_4_ = 0;
  *(RenderThreadCtx **)((long)arg + 0x170) = &threadCtx;
  while (iVar1 = AwMessageQueueGetMessage(*(undefined8 *)arg,&msg), iVar1 == 0) {
    if (msg.execute == (msgHandlerT)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmsg with msg_id %d doesn\'t have a handler\x1b[0m\n",
               _usleep,"awplayer","AudioRenderThread",0x11d,(ulong)(uint)msg.messageId);
      }
    }
    else {
      (*msg.execute)(&msg,arg);
    }
  }
  return (void *)0x0;
}

