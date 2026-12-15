// 功能：检查 SampleRate。
// rea decompile_all
// name: checkSampleRate
// address: 0x10dbd0
// body: available
// range: 0x10dbd0-0x10e0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int checkSampleRate(AudioRenderComp *p)

{
  int iVar1;
  AudioRenderComp *p_local;
  int nAudioInfo [3];
  CdxPlaybkCfg PlybkCfg;
  uint nNewBitRate;
  uint nNewChannelNum;
  uint nNewSampleRate;
  int ret;
  RenderThreadCtx *threadCtx;
  AUIDO_RAW_DATA_TYPE nNewDataType;
  int nNewneedDirectOut;
  uint nNewBitPerSample;
  
  threadCtx = p->threadCtx;
  nNewSampleRate = 0;
  nNewChannelNum = 0;
  nNewBitRate = 0;
  nNewBitPerSample = 0x10;
  nNewneedDirectOut = 0;
  nNewDataType = AUDIO_RAW_DATA_PCM;
  PlybkCfg._0_8_ = initPlybkCfg._0_8_;
  PlybkCfg._8_8_ = initPlybkCfg._8_8_;
  PlybkCfg._16_8_ = initPlybkCfg._16_8_;
  ret = AudioDecCompGetAudioSampleRate(p->pDecComp,&nNewSampleRate,&nNewChannelNum,&nNewBitRate);
  if (ret == 0) {
    if ((p->cfg).nNeedDirect == 0) {
      PlybkCfg.nSamplerate = nNewSampleRate;
      PlybkCfg.nChannels = nNewChannelNum;
    }
    else {
      nNewBitPerSample = (p->cfg).nBitpersample;
      nNewChannelNum = (p->cfg).nChannels;
      nNewSampleRate = (p->cfg).nSamplerate;
      PlybkCfg.nChannels = (p->cfg).nChannels;
      PlybkCfg.nSamplerate = (p->cfg).nSamplerate;
      nNewDataType = (p->cfg).nDataType;
      PlybkCfg.nBitpersample = (p->cfg).nBitpersample;
      PlybkCfg.nDataType = (p->cfg).nDataType;
      nNewneedDirectOut = 1;
      PlybkCfg.nNeedDirect = 1;
    }
    if ((((threadCtx->nSampleRate != nNewSampleRate) || (threadCtx->nChannelNum != nNewChannelNum))
        || (threadCtx->nBitRate != nNewBitRate)) || (iVar1 = 0, threadCtx->audioInfoNotified == 0))
    {
      nAudioInfo[0] = nNewSampleRate;
      nAudioInfo[1] = nNewChannelNum;
      threadCtx->nBitRate = nNewBitRate;
      nAudioInfo[2] = threadCtx->nBitRate;
      iVar1 = (*p->callback)(p->pUserData,0x83,nAudioInfo);
      threadCtx->audioInfoNotified = 1;
    }
    ret = iVar1;
    if (((threadCtx->nSampleRate != nNewSampleRate) || (threadCtx->nChannelNum != nNewChannelNum))
       || ((nNewBitPerSample != threadCtx->nBitsPerSample ||
           ((nNewneedDirectOut != threadCtx->needDirectOut || (nNewDataType != threadCtx->dataType))
           )))) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: sample rate change from %d to %d.\n",_ReopenVideoEngine,"awplayer",
               "checkSampleRate",0x284,threadCtx->nSampleRate,nNewSampleRate);
      }
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: channel num change from %d to %d.\n",_ReopenVideoEngine,"awplayer",
               "checkSampleRate",0x286,threadCtx->nChannelNum,nNewChannelNum);
      }
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: bitPerSample num change from %d to %d.\n",_ReopenVideoEngine,
               "awplayer","checkSampleRate",0x288,threadCtx->nBitsPerSample,nNewBitPerSample);
      }
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: if need direct out put flag change from %d to %d.\n",
               _ReopenVideoEngine,"awplayer","checkSampleRate",0x28a,threadCtx->needDirectOut,
               nNewneedDirectOut);
      }
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: data type change from %d to %d.\n",_ReopenVideoEngine,"awplayer",
               "checkSampleRate",0x28c,threadCtx->dataType,nNewDataType);
      }
      ret = SoundDeviceStop(p->pSoundCtrl);
      if (ret != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mSoundDeviceStop failed\x1b[0m\n",_usleep,"awplayer",
                 "checkSampleRate",0x290);
        }
        return -1;
      }
      SoundDeviceSetFormat(p->pSoundCtrl,&PlybkCfg);
      threadCtx->nBitsPerSample = nNewBitPerSample;
      threadCtx->needDirectOut = nNewneedDirectOut;
      threadCtx->nSampleRate = nNewSampleRate;
      threadCtx->nChannelNum = nNewChannelNum;
      threadCtx->nFrameSize = threadCtx->nBitsPerSample * nNewChannelNum >> 3;
      threadCtx->dataType = nNewDataType;
      if (threadCtx->bFirstFrameSend == 1) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: start sound devide again because samplaRate or channelNum change\n"
                 ,_ReopenVideoEngine,"awplayer","checkSampleRate",0x29f);
        }
        SoundDeviceStart(p->pSoundCtrl);
      }
    }
    iVar1 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mget audio sample rate failed\x1b[0m\n",_usleep,"awplayer",
             "checkSampleRate",0x25b);
    }
    iVar1 = -1;
  }
  return iVar1;
}

