// 功能：功能未能确认；可见对 clearMediaInfo、memcpy 的调用。
// rea decompile_all
// name: DemuxCompGetMediaInfo
// address: 0x113c8c
// body: available
// range: 0x113c8c-0x11441f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

MediaInfo * DemuxCompGetMediaInfo(DemuxComp *d)

{
  int iVar1;
  MediaInfo *pMediaInfo;
  VideoStreamInfo *pVVar2;
  AudioStreamInfo *pAVar3;
  char *pcVar4;
  char *pcVar5;
  SubtitleStreamInfo *pSVar6;
  DemuxComp *d_local;
  SubtitleStreamInfo *pSubtitleStreamInfo;
  AudioStreamInfo *pAudioStreamInfo;
  int nCodecSpecificDataLen;
  char *pCodecSpecificData;
  VideoStreamInfo *pVideoStreamInfo;
  MediaInfo *mi;
  MediaInfo *myMediaInfo;
  DemuxCompContext *demux;
  int i;
  
  pMediaInfo = malloc(0x50);
  if (pMediaInfo == (MediaInfo *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcan not alloc memory for media info.\x1b[0m\n",
             _PlayerRequestStreamBuffer,"demuxComponent","DemuxCompGetMediaInfo",0x348);
    }
    pMediaInfo = (MediaInfo *)0x0;
  }
  else {
    memset(pMediaInfo,0,0x50);
    pMediaInfo->nFileSize = (int64_t)d[9];
    pMediaInfo->nDurationMs = (int64_t)d[10];
    pMediaInfo->nBitrate = *(int *)(d + 0xb);
    pMediaInfo->eContainerType = *(ECONTAINER *)(d + 0xd);
    pMediaInfo->bSeekable = *(int *)((long)d + 0x6c);
    pMediaInfo->nFirstPts = (int64_t)d[0xc];
    *(undefined4 *)pMediaInfo->cRotation = *(undefined4 *)((long)d + 0x5c);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: video stream num = %d, video stream info = %p\n",_memset,
             "demuxComponent","DemuxCompGetMediaInfo",0x355,*(int *)(d + 0xe),d[0x10]);
    }
    if (0 < *(int *)(d + 0xe)) {
      pVVar2 = malloc((long)*(int *)(d + 0xe) << 6);
      if (pVVar2 == (VideoStreamInfo *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcan not alloc memory for media info.\x1b[0m\n",
                 _PlayerRequestStreamBuffer,"demuxComponent","DemuxCompGetMediaInfo",0x35d);
        }
        clearMediaInfo(pMediaInfo);
        return (MediaInfo *)0x0;
      }
      memset(pVVar2,0,(long)*(int *)(d + 0xe) << 6);
      pMediaInfo->pVideoStreamInfo = pVVar2;
      for (i = 0; i < *(int *)(d + 0xe); i = i + 1) {
        pVVar2 = pMediaInfo->pVideoStreamInfo + i;
        memcpy(pVVar2,(void *)((long)d[0x10] + (long)i * 0x40),0x40);
        pcVar4 = pVVar2->pCodecSpecificData;
        iVar1 = pVVar2->nCodecSpecificDataLen;
        pVVar2->pCodecSpecificData = (char *)0x0;
        pVVar2->nCodecSpecificDataLen = 0;
        pVVar2->bSecureStreamFlag = *(int *)((long)d[0x10] + (long)i * 0x40 + 0x28);
        if ((pcVar4 != (char *)0x0) && (0 < iVar1)) {
          pcVar5 = malloc((long)iVar1);
          pVVar2->pCodecSpecificData = pcVar5;
          if (pVVar2->pCodecSpecificData == (char *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mcan not alloc memory for media info.\x1b[0m\n",
                     _PlayerRequestStreamBuffer,"demuxComponent","DemuxCompGetMediaInfo",0x375);
            }
            clearMediaInfo(pMediaInfo);
            return (MediaInfo *)0x0;
          }
          memcpy(pVVar2->pCodecSpecificData,pcVar4,(long)iVar1);
          pVVar2->nCodecSpecificDataLen = iVar1;
        }
        if (((*(int *)d[0x15] == 3) || (*(int *)d[0x15] == 10)) || (*(int *)d[0x15] == 7)) {
          pVVar2->bIsFramePackage = 0;
        }
        else {
          pVVar2->bIsFramePackage = 1;
        }
      }
      pMediaInfo->nVideoStreamNum = *(int *)(d + 0xe);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: video stream num = %d, video stream info = %p\n",_memset,
             "demuxComponent","DemuxCompGetMediaInfo",0x38e,pMediaInfo->nVideoStreamNum,
             pMediaInfo->pVideoStreamInfo);
    }
    if (0 < *(int *)((long)d + 0x74)) {
      pAVar3 = malloc((long)*(int *)((long)d + 0x74) * 0x98);
      if (pAVar3 == (AudioStreamInfo *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcan not alloc memory for media info.\x1b[0m\n",
                 _PlayerRequestStreamBuffer,"demuxComponent","DemuxCompGetMediaInfo",0x396);
        }
        clearMediaInfo(pMediaInfo);
        return (MediaInfo *)0x0;
      }
      memset(pAVar3,0,(long)*(int *)((long)d + 0x74) * 0x98);
      pMediaInfo->pAudioStreamInfo = pAVar3;
      for (i = 0; i < *(int *)((long)d + 0x74); i = i + 1) {
        pAVar3 = pMediaInfo->pAudioStreamInfo + i;
        memcpy(pAVar3,(void *)((long)d[0x11] + (long)i * 0x98),0x98);
        pcVar4 = pAVar3->pCodecSpecificData;
        iVar1 = pAVar3->nCodecSpecificDataLen;
        pAVar3->pCodecSpecificData = (char *)0x0;
        pAVar3->nCodecSpecificDataLen = 0;
        if ((pcVar4 != (char *)0x0) && (0 < iVar1)) {
          pcVar5 = malloc((long)iVar1);
          pAVar3->pCodecSpecificData = pcVar5;
          if (pAVar3->pCodecSpecificData == (char *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mcan not alloc memory for media info.\x1b[0m\n",
                     _PlayerRequestStreamBuffer,"demuxComponent","DemuxCompGetMediaInfo",0x3ac);
            }
            clearMediaInfo(pMediaInfo);
            return (MediaInfo *)0x0;
          }
          memcpy(pAVar3->pCodecSpecificData,pcVar4,(long)iVar1);
          pAVar3->nCodecSpecificDataLen = iVar1;
        }
      }
      pMediaInfo->nAudioStreamNum = *(int *)((long)d + 0x74);
    }
    if (0 < *(int *)(d + 0xf)) {
      pSVar6 = malloc((long)*(int *)(d + 0xf) * 0x110);
      if (pSVar6 == (SubtitleStreamInfo *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcan not alloc memory for media info.\x1b[0m\n",
                 _PlayerRequestStreamBuffer,"demuxComponent","DemuxCompGetMediaInfo",0x3c0);
        }
        clearMediaInfo(pMediaInfo);
        return (MediaInfo *)0x0;
      }
      memset(pSVar6,0,(long)*(int *)(d + 0xf) * 0x110);
      pMediaInfo->pSubtitleStreamInfo = pSVar6;
      for (i = 0; i < *(int *)(d + 0xf); i = i + 1) {
        pSVar6 = pMediaInfo->pSubtitleStreamInfo + i;
        memcpy(pSVar6,(void *)((long)d[0x12] + (long)i * 0x110),0x110);
        pSVar6->pUrl = (char *)0x0;
        pSVar6->fd = -1;
        pSVar6->fdSub = -1;
      }
      pMediaInfo->nSubtitleStreamNum = *(int *)(d + 0xf);
    }
  }
  return pMediaInfo;
}

