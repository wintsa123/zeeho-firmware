// 功能：写入 ToSoundDevice。
// rea decompile_all
// name: writeToSoundDevice
// address: 0x10e310
// body: available
// range: 0x10e310-0x10e50b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int writeToSoundDevice(AudioRenderComp *p)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  RenderThreadCtx *pRVar4;
  AudioRenderComp *p_local;
  uint nWritten;
  RenderThreadCtx *threadCtx;
  uint nPcmDataLen;
  uint8_t *pPcmData;
  
  pRVar4 = p->threadCtx;
  pPcmData = pRVar4->pPcmData;
  nPcmDataLen = pRVar4->nPcmDataLen;
  if (pRVar4->needDirectOut == 0) {
    ProcessBalance(pPcmData,nPcmDataLen,pRVar4->nBitsPerSample,pRVar4->nChannelNum,
                   p->nConfigOutputBalance);
    ProcessMute(pPcmData,nPcmDataLen,p->bMute);
    uVar2 = pRVar4->nFrameSize;
    uVar1 = 0;
    if (uVar2 != 0) {
      uVar1 = nPcmDataLen / uVar2;
    }
    if ((nPcmDataLen != uVar1 * uVar2) && (2 < pRVar4->nChannelNum)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: invalid pcm length, nPcmDataLen %d, nFrameSize %d\n",
               _ReopenVideoEngine,"awplayer","writeToSoundDevice",0x2f0,nPcmDataLen,
               pRVar4->nFrameSize);
      }
      uVar2 = 0;
      if (pRVar4->nFrameSize != 0) {
        uVar2 = nPcmDataLen / pRVar4->nFrameSize;
      }
      nPcmDataLen = uVar2 * pRVar4->nFrameSize;
    }
  }
  if (p->bForceWriteToDeviceFlag == 1) {
    memset(pPcmData,0,(ulong)nPcmDataLen);
  }
  do {
    while( true ) {
      if (nPcmDataLen == 0) {
        return 0;
      }
      uVar2 = SoundDeviceWrite(p->pSoundCtrl,pPcmData,nPcmDataLen);
      if (uVar2 == 0) break;
      nPcmDataLen = nPcmDataLen - uVar2;
      pPcmData = pPcmData + uVar2;
      AudioDecCompReleasePcmData(p->pDecComp,uVar2);
      usleep(1000);
    }
    iVar3 = AwMessageQueueWaitMessage(p->mq,10);
  } while (iVar3 < 1);
  AudioDecCompReleasePcmData(p->pDecComp,nPcmDataLen);
  return -1;
}

