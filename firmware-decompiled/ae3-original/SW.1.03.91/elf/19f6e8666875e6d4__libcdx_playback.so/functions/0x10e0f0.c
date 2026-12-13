// 功能：启动 SoundDevice。
// rea decompile_all
// name: startSoundDevice
// address: 0x10e0f0
// body: available
// range: 0x10e0f0-0x10e253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int startSoundDevice(AudioRenderComp *p)

{
  int iVar1;
  RenderThreadCtx *pRVar2;
  AudioRenderComp *p_local;
  int ret;
  RenderThreadCtx *threadCtx;
  
  pRVar2 = p->threadCtx;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: start sound device.\n",_InitializeVideoDecoder,"awplayer",
           "startSoundDevice",0x2ac);
  }
  SoundDeviceStart(p->pSoundCtrl);
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: audio device start end\n\n",_InitializeVideoDecoder,"awplayer",
           "startSoundDevice",0x2ae);
  }
  iVar1 = (*p->callback)(p->pUserData,0x80,&pRVar2->nPts);
  if (iVar1 == 4) {
    AudioDecCompReleasePcmData(p->pDecComp,pRVar2->nPcmDataLen);
    BaseCompContinue(&p->base);
    iVar1 = -1;
  }
  else if (iVar1 == 6) {
    iVar1 = AwMessageQueueWaitMessage(p->mq,10);
    if (iVar1 < 1) {
      BaseCompContinue(&p->base);
    }
    iVar1 = -1;
  }
  else {
    pRVar2->bFirstFrameSend = 1;
    iVar1 = 0;
  }
  return iVar1;
}

