// 功能：功能未能确认；可见对 CreateStreamName、EvaluateStrhValid 的调用。
// rea decompile_all
// name: AVIGetAudioStreamInfo
// address: 0x14af14
// body: available
// range: 0x14af14-0x14b777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 AVIGetAudioStreamInfo
                    (AudioStreamInfoT *pAudioStreamInfo,AviStreamInfoT *pAviStreamInfo,
                    cdx_int32 streamIdx)

{
  ushort uVar1;
  uint uVar2;
  cdx_int32 cVar3;
  AVIStreamHeaderT *pabsHdr_00;
  ushort *puVar4;
  cdx_int32 streamIdx_local;
  AviStreamInfoT *pAviStreamInfo_local;
  AudioStreamInfoT *pAudioStreamInfo_local;
  WAVEFORMATEX *pabsFmt;
  AVIStreamHeaderT *pabsHdr;
  
  if (pAviStreamInfo->mediaType != 'a') {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: avi stream is not audio stream!\n",_pthread_join,"awplayer",
             "AVIGetAudioStreamInfo",0x764);
    }
    return -10;
  }
  pabsHdr_00 = (AVIStreamHeaderT *)pAviStreamInfo->strh->buffer;
  puVar4 = (ushort *)pAviStreamInfo->strf->buffer;
  pAudioStreamInfo->streamIdx = streamIdx;
  pAudioStreamInfo->aviAudioTag = (uint)*puVar4;
  pAudioStreamInfo->nBlockAlign = (uint)puVar4[6];
  pAudioStreamInfo->dataEncodeType = 1;
  uVar1 = *puVar4;
  if (uVar1 != 0x55) {
    uVar2 = (uint)uVar1;
    if (uVar1 < 0x56) {
      if (uVar2 == 7 || uVar1 < 7) {
        if ((uVar1 < 6) && (1 < uVar2 - 1)) {
LAB_0014b068:
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mUnkown wFormatTag, pabsFmt->wFormatTag(%u)\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","AVIGetAudioStreamInfo",0x782,(ulong)*puVar4);
          }
          return -1;
        }
      }
      else if ((uVar2 != 0x11) && (uVar2 != 0x50)) goto LAB_0014b068;
    }
    else if (uVar1 < 0x162) {
      if ((uVar1 < 0x160) && (uVar2 != 0xff)) goto LAB_0014b068;
    }
    else if ((uVar1 < 0x2000) || ((0x2001 < uVar1 && (uVar2 != 0xfffe)))) goto LAB_0014b068;
  }
  CreateStreamName(pAudioStreamInfo->sStreamName,0x20,streamIdx);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: pabsHdr->dwRate[%d], pabsHdr->dwScale[%d]\n",_pthread_join,"awplayer",
           "AVIGetAudioStreamInfo",0x788,pabsHdr_00->dwRate,pabsHdr_00->dwScale);
  }
  uVar1 = *puVar4;
  if (uVar1 != 0x11) {
    if (0x11 < uVar1) {
      if (uVar1 != 0x55) {
        if (uVar1 == 0xff) {
          if ((puVar4[6] < 5) && (puVar4[6] != 0)) {
            puVar4[6] = 0;
            pAudioStreamInfo->nBlockAlign = (uint)puVar4[6];
          }
          cVar3 = EvaluateStrhValid(pabsHdr_00);
          if (cVar3 != 0) {
            if (*(int *)(puVar4 + 4) == 0) {
              cVar3 = 1;
            }
            else {
              cVar3 = *(cdx_int32 *)(puVar4 + 4);
            }
            pAudioStreamInfo->avgBytesPerSec = cVar3;
            pAudioStreamInfo->cbrFlag = 1;
            return 0;
          }
          if (pabsHdr_00->dwSampleSize == 0) {
            pAudioStreamInfo->sampleRate = pabsHdr_00->dwRate;
            pAudioStreamInfo->sampleNumPerFrame = pabsHdr_00->dwScale;
            pAudioStreamInfo->cbrFlag = 0;
            if (*(int *)(puVar4 + 4) == 0) {
              cVar3 = 1;
            }
            else {
              cVar3 = *(cdx_int32 *)(puVar4 + 4);
            }
            pAudioStreamInfo->avgBytesPerSec = cVar3;
            return 0;
          }
          if (((pabsHdr_00->dwSampleSize == 0x400) && (puVar4[6] == 0x400)) ||
             ((pabsHdr_00->dwSampleSize == 0x1000 && (puVar4[6] == 0x1000)))) {
            pAudioStreamInfo->sampleRate = pabsHdr_00->dwRate;
            pAudioStreamInfo->sampleNumPerFrame = pabsHdr_00->dwScale;
            pAudioStreamInfo->cbrFlag = 0;
            return 0;
          }
          uVar2 = 0;
          if (pabsHdr_00->dwScale != 0) {
            uVar2 = pabsHdr_00->dwRate / pabsHdr_00->dwScale;
          }
          pAudioStreamInfo->avgBytesPerSec = uVar2;
          pAudioStreamInfo->cbrFlag = 1;
          return 0;
        }
        if (uVar1 != 0x50) goto LAB_0014b6e0;
      }
      if ((pabsHdr_00->dwRate == 0) || (pabsHdr_00->dwScale == 0)) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: avi mp3, strh wrong! must be cbr!\n",_usleep,"awplayer",
                 "AVIGetAudioStreamInfo",0x7b0);
        }
        if (*(int *)(puVar4 + 4) == 0) {
          cVar3 = 1;
        }
        else {
          cVar3 = *(cdx_int32 *)(puVar4 + 4);
        }
        pAudioStreamInfo->avgBytesPerSec = cVar3;
        pAudioStreamInfo->cbrFlag = 1;
        return 0;
      }
      uVar2 = 0;
      if (pabsHdr_00->dwScale != 0) {
        uVar2 = pabsHdr_00->dwRate / pabsHdr_00->dwScale;
      }
      if (0x3ff < uVar2) {
        uVar2 = 0;
        if (pabsHdr_00->dwScale != 0) {
          uVar2 = pabsHdr_00->dwRate / pabsHdr_00->dwScale;
        }
        pAudioStreamInfo->avgBytesPerSec = uVar2;
        pAudioStreamInfo->cbrFlag = 1;
        return 0;
      }
      if (puVar4[6] < 5) {
        if (*(int *)(puVar4 + 4) == 0) {
          cVar3 = 1;
        }
        else {
          cVar3 = *(cdx_int32 *)(puVar4 + 4);
        }
        pAudioStreamInfo->avgBytesPerSec = cVar3;
        pAudioStreamInfo->cbrFlag = 1;
        return 0;
      }
      if ((pabsHdr_00->dwRate == *(cdx_uint32 *)(puVar4 + 4)) && (0x3ff < *(uint *)(puVar4 + 4))) {
        pAudioStreamInfo->avgBytesPerSec = *(cdx_int32 *)(puVar4 + 4);
        pAudioStreamInfo->cbrFlag = 1;
        return 0;
      }
      pAudioStreamInfo->sampleRate = *(cdx_int32 *)(puVar4 + 2);
      uVar2 = 0;
      if (pabsHdr_00->dwRate != 0) {
        uVar2 = (pabsHdr_00->dwScale * *(int *)(puVar4 + 2)) / pabsHdr_00->dwRate;
      }
      pAudioStreamInfo->sampleNumPerFrame = uVar2;
      pAudioStreamInfo->cbrFlag = 0;
      if (*(int *)(puVar4 + 4) == 0) {
        cVar3 = 1;
      }
      else {
        cVar3 = *(cdx_int32 *)(puVar4 + 4);
      }
      pAudioStreamInfo->avgBytesPerSec = cVar3;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: avi mp3 vbr, sample_rate[%d], sample_num_per_frame[%d]\n",
               _pthread_join,"awplayer","AVIGetAudioStreamInfo",0x7d8,pAudioStreamInfo->sampleRate,
               pAudioStreamInfo->sampleNumPerFrame);
        return 0;
      }
      return 0;
    }
    if (1 < uVar1 - 1) {
LAB_0014b6e0:
      if (*(int *)(puVar4 + 4) == 0) {
        if ((pabsHdr_00->dwRate == 0) || (pabsHdr_00->dwScale == 0)) {
          pAudioStreamInfo->avgBytesPerSec = 1;
        }
        else {
          uVar2 = 0;
          if (pabsHdr_00->dwScale != 0) {
            uVar2 = pabsHdr_00->dwRate / pabsHdr_00->dwScale;
          }
          pAudioStreamInfo->avgBytesPerSec = uVar2;
        }
      }
      else {
        pAudioStreamInfo->avgBytesPerSec = *(cdx_int32 *)(puVar4 + 4);
      }
      pAudioStreamInfo->cbrFlag = 1;
      return 0;
    }
  }
  if ((pabsHdr_00->dwScale == 0) || (puVar4[6] == 0)) {
    if (*(int *)(puVar4 + 4) == 0) {
      pAudioStreamInfo->avgBytesPerSec = 1;
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: pcmtag[%d] wrong strh and strf, avgBytesPerSec=1\n",_usleep,
               "awplayer","AVIGetAudioStreamInfo",0x7a4,(uint)*puVar4);
      }
    }
    else {
      pAudioStreamInfo->avgBytesPerSec = *(cdx_int32 *)(puVar4 + 4);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: use strf, pcmtag[%x], AvgBytesPerSec[%d]\n",_pthread_join,"awplayer"
               ,"AVIGetAudioStreamInfo",0x79f,(uint)*puVar4,pAudioStreamInfo->avgBytesPerSec);
      }
    }
  }
  else {
    uVar2 = 0;
    if (pabsHdr_00->dwScale != 0) {
      uVar2 = (pabsHdr_00->dwRate * (uint)puVar4[6]) / pabsHdr_00->dwScale;
    }
    pAudioStreamInfo->avgBytesPerSec = uVar2;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: pcmtag[%x], avgBytesPerSec[%d]\n",_pthread_join,"awplayer",
             "AVIGetAudioStreamInfo",0x799,(uint)*puVar4,pAudioStreamInfo->avgBytesPerSec);
    }
  }
  pAudioStreamInfo->cbrFlag = 1;
  return 0;
}

