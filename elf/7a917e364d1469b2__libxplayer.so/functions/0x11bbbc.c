// 功能：设置 MediaInfo。
// rea decompile_all
// name: setMediaInfo
// address: 0x11bbbc
// body: available
// range: 0x11bbbc-0x11c52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int setMediaInfo(MediaInfo *pMediaInfo,CdxMediaInfoT *pInfoFromParser)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  VideoStreamInfo *pVVar4;
  AudioStreamInfo *pAVar5;
  char *pcVar6;
  char *pcVar7;
  SubtitleStreamInfo *pSVar8;
  CdxMediaInfoT *pInfoFromParser_local;
  MediaInfo *pMediaInfo_local;
  int nCodecSpecificDataLen;
  int nStreamCount;
  char *pCodecSpecificData;
  SubtitleStreamInfo *pSubtitleStreamInfo;
  AudioStreamInfo *pAudioStreamInfo;
  VideoStreamInfo *pVideoStreamInfo;
  int i;
  
  clearMediaInfo(pMediaInfo);
  pMediaInfo->nDurationMs = (ulong)pInfoFromParser->program[0].duration;
  pMediaInfo->nFileSize = pInfoFromParser->fileSize;
  pMediaInfo->nFirstPts = pInfoFromParser->program[0].firstPts;
  if (pInfoFromParser->bitrate == 0) {
    if ((pInfoFromParser->fileSize < 1) || (pInfoFromParser->program[0].duration == 0)) {
      pMediaInfo->nBitrate = 0;
    }
    else {
      uVar3 = (ulong)pInfoFromParser->program[0].duration;
      iVar1 = 0;
      if (uVar3 != 0) {
        iVar1 = (int)((pInfoFromParser->fileSize * 8000) / (long)uVar3);
      }
      pMediaInfo->nBitrate = iVar1;
    }
  }
  else {
    pMediaInfo->nBitrate = pInfoFromParser->bitrate;
  }
  pMediaInfo->bSeekable = pInfoFromParser->bSeekable;
  *(undefined4 *)pMediaInfo->cRotation = *(undefined4 *)pInfoFromParser->rotate;
  iVar1 = pInfoFromParser->program[0].videoNum;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: video stream count = %d\n",_memset,"demuxComponent","setMediaInfo",0xf8c
           ,iVar1);
  }
  if (0 < iVar1) {
    pVVar4 = malloc((long)iVar1 << 6);
    if (pVVar4 == (VideoStreamInfo *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcan not alloc memory for media info.\x1b[0m\n",
               _PlayerRequestStreamBuffer,"demuxComponent","setMediaInfo",0xf92);
      }
      return -1;
    }
    memset(pVVar4,0,(long)iVar1 << 6);
    pMediaInfo->pVideoStreamInfo = pVVar4;
    for (i = 0; i < iVar1; i = i + 1) {
      pVVar4 = pMediaInfo->pVideoStreamInfo + i;
      memcpy(pVVar4,pInfoFromParser->program[0].video + i,0x40);
      pcVar6 = pVVar4->pCodecSpecificData;
      iVar2 = pVVar4->nCodecSpecificDataLen;
      pVVar4->pCodecSpecificData = (char *)0x0;
      pVVar4->nCodecSpecificDataLen = 0;
      if ((pcVar6 != (char *)0x0) && (0 < iVar2)) {
        pcVar7 = malloc((long)iVar2);
        pVVar4->pCodecSpecificData = pcVar7;
        if (pVVar4->pCodecSpecificData == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcan not alloc memory for media info.\x1b[0m\n",
                   _PlayerRequestStreamBuffer,"demuxComponent","setMediaInfo",0xfa8);
          }
          clearMediaInfo(pMediaInfo);
          return -1;
        }
        memcpy(pVVar4->pCodecSpecificData,pcVar6,(long)iVar2);
        pVVar4->nCodecSpecificDataLen = iVar2;
      }
      if ((pInfoFromParser->program[0].flags & 0x100) != 0) {
        pVVar4->bSecureStreamFlag = 1;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: the %dth video stream info.\n",_memset,"demuxComponent",
               "setMediaInfo",0xfb5,i);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:     codec: %d.\n",_memset,"demuxComponent","setMediaInfo",0xfb6,
               pVVar4->eCodecFormat);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:     width: %d.\n",_memset,"demuxComponent","setMediaInfo",0xfb7,
               pVVar4->nWidth);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:     height: %d.\n",_memset,"demuxComponent","setMediaInfo",0xfb8,
               pVVar4->nHeight);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:     frame rate: %d.\n",_memset,"demuxComponent","setMediaInfo",0xfb9
               ,pVVar4->nFrameRate);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:     aspect ratio: %d.\n",_memset,"demuxComponent","setMediaInfo",
               0xfba,pVVar4->nAspectRatio);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        if (pVVar4->bIs3DStream == 0) {
          pcVar6 = "false";
        }
        else {
          pcVar6 = "true";
        }
        printf("%s: %s <%s:%u>:     is 3D: %s.\n",_memset,"demuxComponent","setMediaInfo",0xfbb,
               pcVar6);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:     codec specific data size: %d.\n",_memset,"demuxComponent",
               "setMediaInfo",0xfbc,pVVar4->nCodecSpecificDataLen);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:     bSecureStreamFlag : %d\n",_memset,"demuxComponent",
               "setMediaInfo",0xfbd,pVVar4->bSecureStreamFlag);
      }
    }
    pMediaInfo->nVideoStreamNum = iVar1;
  }
  iVar1 = pInfoFromParser->program[0].audioNum;
  if (0 < iVar1) {
    pAVar5 = malloc((long)iVar1 * 0x98);
    if (pAVar5 == (AudioStreamInfo *)0x0) {
      clearMediaInfo(pMediaInfo);
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcan not alloc memory for media info.\x1b[0m\n",
               _PlayerRequestStreamBuffer,"demuxComponent","setMediaInfo",0xfcb);
      }
      return -1;
    }
    memset(pAVar5,0,(long)iVar1 * 0x98);
    pMediaInfo->pAudioStreamInfo = pAVar5;
    for (i = 0; i < iVar1; i = i + 1) {
      pAVar5 = pMediaInfo->pAudioStreamInfo + i;
      memcpy(pAVar5,pInfoFromParser->program[0].audio + i,0x98);
      pcVar6 = pAVar5->pCodecSpecificData;
      iVar2 = pAVar5->nCodecSpecificDataLen;
      pAVar5->pCodecSpecificData = (char *)0x0;
      pAVar5->nCodecSpecificDataLen = 0;
      if ((pcVar6 != (char *)0x0) && (0 < iVar2)) {
        pcVar7 = malloc((long)iVar2);
        pAVar5->pCodecSpecificData = pcVar7;
        if (pAVar5->pCodecSpecificData == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcan not alloc memory for media info.\x1b[0m\n",
                   _PlayerRequestStreamBuffer,"demuxComponent","setMediaInfo",0xfe1);
          }
          clearMediaInfo(pMediaInfo);
          return -1;
        }
        memcpy(pAVar5->pCodecSpecificData,pcVar6,(long)iVar2);
        pAVar5->nCodecSpecificDataLen = iVar2;
      }
    }
    pMediaInfo->nAudioStreamNum = iVar1;
  }
  iVar1 = pInfoFromParser->program[0].subtitleNum;
  if (0 < iVar1) {
    pSVar8 = malloc((long)iVar1 * 0x110);
    if (pSVar8 == (SubtitleStreamInfo *)0x0) {
      clearMediaInfo(pMediaInfo);
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcan not alloc memory for media info.\x1b[0m\n",
               _PlayerRequestStreamBuffer,"demuxComponent","setMediaInfo",0xff7);
      }
      return -1;
    }
    memset(pSVar8,0,(long)iVar1 * 0x110);
    pMediaInfo->pSubtitleStreamInfo = pSVar8;
    for (i = 0; i < iVar1; i = i + 1) {
      pSVar8 = pMediaInfo->pSubtitleStreamInfo + i;
      memcpy(pSVar8,pInfoFromParser->program[0].subtitle + i,0x110);
      pSVar8->bExternal = 0;
      pSVar8->pUrl = (char *)0x0;
      pSVar8->fd = -1;
      pSVar8->fdSub = -1;
    }
    pMediaInfo->nSubtitleStreamNum = iVar1;
  }
  return 0;
}

