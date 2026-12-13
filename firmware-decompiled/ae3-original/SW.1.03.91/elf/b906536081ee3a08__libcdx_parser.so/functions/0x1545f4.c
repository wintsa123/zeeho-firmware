// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamSeek 的调用。
// rea decompile_all
// name: AviBuildIdxForIndexMode
// address: 0x1545f4
// body: available
// range: 0x1545f4-0x155097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 AviBuildIdxForIndexMode(CdxAviParserImplT *p)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  cdx_int32 cVar4;
  AviFileInT *aviIn_00;
  cdx_uint32 *pcVar5;
  cdx_int64 cVar6;
  CdxAviParserImplT *p_local;
  AVI_CHUNK_POSITION indexChunkEntry;
  cdx_uint32 vidPts;
  cdx_uint32 vframePts;
  cdx_int32 srchRet;
  cdx_int32 nKeyframeTableSize;
  cdx_int32 curFilePos;
  AviFileInT *aviIn;
  AudioStreamInfoT *pAudStrmInfo;
  cdx_uint8 indexChunkOkFlag;
  IdxTableItemT *pKeyFrameTableEntry;
  cdx_int32 iAud;
  cdx_int32 i;
  cdx_int32 ret;
  
  bVar3 = true;
  if (p == (CdxAviParserImplT *)0x0) {
    return -1;
  }
  aviIn_00 = p->privData;
  if (aviIn_00 == (AviFileInT *)0x0) {
    return -1;
  }
  if ((aviIn_00->readmode != READ_CHUNK_BY_INDEX) || (aviIn_00->idxStyle != USE_IDX1)) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: read mode[%d], idx_style[%d]\n\n",_pthread_join,"awplayer",
             "AviBuildIdxForIndexMode",0x107,aviIn_00->readmode,aviIn_00->idxStyle);
    }
    return -1;
  }
  if (p->hasVideo == '\0') {
    return -1;
  }
  if ((aviIn_00->idx1Total == 0) || (p->hasVideo == '\0')) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: No valid index table in the media file!\n\n",_usleep,"awplayer",
             "AviBuildIdxForIndexMode",0x112);
    }
    return 2;
  }
  if (aviIn_00->idx1Buf == (cdx_uint32 *)0x0) {
    pcVar5 = malloc(0xa4000);
    aviIn_00->idx1Buf = pcVar5;
    if (aviIn_00->idx1Buf == (cdx_uint32 *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mRequest buffer for build index failed\n\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","AviBuildIdxForIndexMode",0x11b);
      }
      return -7;
    }
  }
  memset(aviIn_00->idx1Buf,0,0xa4000);
  aviIn_00->idx1BufEnd = aviIn_00->idx1Buf + 0x29000;
  cVar6 = CdxStreamTell(aviIn_00->fp);
  cVar4 = CdxStreamSeek(aviIn_00->fp,(long)aviIn_00->idx1Start,0);
  if (cVar4 == 0) {
    pKeyFrameTableEntry = (IdxTableItemT *)aviIn_00->idx1Buf;
    ret = InitialPsrIdx1TableReader(&aviIn_00->vidIdx1Reader,aviIn_00,(uint)p->videoStreamIndex);
    if (-1 < ret) {
      do {
        do {
          if (p->bAbortFlag != '\0') {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: idx1 index:detect abort flag,quit now1!\n\n",_MD5_Final,
                     "awplayer","AviBuildIdxForIndexMode",0x141);
            }
            ret = -0xe;
            goto LAB_00155038;
          }
          ret = SearchNextIdx1IndexEntry(&aviIn_00->vidIdx1Reader,&indexChunkEntry);
          if (ret != 0) {
            if (ret == 4) goto LAB_00154b74;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: search idx1 chunk error, [%d]\n",_pthread_join,"awplayer",
                     "AviBuildIdxForIndexMode",0x173,ret);
            }
            DeinitialPsrIdx1TableReader(&aviIn_00->vidIdx1Reader);
            goto LAB_00155038;
          }
          if ((indexChunkEntry.isKeyframe == 0) && ((p->aviFormat).vFormat.eCodecFormat == 0x101)) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: MJPEG all video frame is keyframe! change!\n",_pthread_join,
                     "awplayer","AviBuildIdxForIndexMode",0x14e);
            }
            indexChunkEntry.isKeyframe = 1;
          }
        } while (indexChunkEntry.isKeyframe != 1);
        pKeyFrameTableEntry->frameIdx = (aviIn_00->vidIdx1Reader).chunkCounter + -1;
        pKeyFrameTableEntry->vidChunkOffset = indexChunkEntry.ckOffset;
        pKeyFrameTableEntry->vidChunkIndexOffset = indexChunkEntry.ixTblEntOffset;
        iVar1 = pKeyFrameTableEntry->frameIdx;
        uVar2 = (p->aviFormat).nMicSecPerFrame;
        for (i = 0; i < p->hasAudio; i = i + 1) {
          pKeyFrameTableEntry->audPtsArray[i] =
               (cdx_uint32)((long)((long)iVar1 * (ulong)uVar2) / 1000);
        }
        pKeyFrameTableEntry = pKeyFrameTableEntry + 1;
        aviIn_00->indexCountInKeyfrmTbl = aviIn_00->indexCountInKeyfrmTbl + 1;
      } while (aviIn_00->indexCountInKeyfrmTbl < 0x15dd);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: FFRRKeyframe Table full,[%d] == [%d], video entry num[%d]\n\n",
               _pthread_join,"awplayer","AviBuildIdxForIndexMode",0x168,
               aviIn_00->indexCountInKeyfrmTbl,0x15dd,(aviIn_00->vidIdx1Reader).chunkCounter);
      }
LAB_00154b74:
      DeinitialPsrIdx1TableReader(&aviIn_00->vidIdx1Reader);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: KeyframeTable index video done, cnt=%d, maxcnt=%d\n\n",_pthread_join
               ,"awplayer","AviBuildIdxForIndexMode",0x17c,aviIn_00->indexCountInKeyfrmTbl,0x15dd);
      }
      if (p->hasAudio != '\0') {
        cVar4 = CdxStreamSeek(aviIn_00->fp,(long)aviIn_00->idx1Start,0);
        if (cVar4 != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mSeek file failed!\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","AviBuildIdxForIndexMode",0x185);
          }
          return -4;
        }
        for (iAud = 0; iAud < p->hasAudio; iAud = iAud + 1) {
          if (7 < iAud) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: iAud[%d] >= MAX_AUDIO_STREAM[%d]\n\n",_pthread_join,"awplayer"
                     ,"AviBuildIdxForIndexMode",0x18d,iAud,8);
            }
            bVar3 = false;
            break;
          }
          cVar4 = InitialPsrIdx1TableReader
                            (&aviIn_00->audIdx1Reader,aviIn_00,(uint)p->audioStreamIndexArray[iAud])
          ;
          if (cVar4 != 0) {
            bVar3 = false;
            DeinitialPsrIdx1TableReader(&aviIn_00->audIdx1Reader);
            break;
          }
          pKeyFrameTableEntry = (IdxTableItemT *)aviIn_00->idx1Buf;
          for (i = 0; i < aviIn_00->indexCountInKeyfrmTbl; i = i + 1) {
            if (p->bAbortFlag != '\0') {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: idx1 index:detect abort flag,quit now2!\n\n",_pthread_join,
                       "awplayer","AviBuildIdxForIndexMode",0x19f);
              }
              ret = -0xe;
              goto LAB_00155038;
            }
            ret = SearchAudioChunkIdx1EntrySequence
                            (&aviIn_00->audIdx1Reader,
                             (cdx_uint32)
                             ((long)((long)pKeyFrameTableEntry->frameIdx *
                                    (ulong)(p->aviFormat).nMicSecPerFrame) / 1000),
                             pKeyFrameTableEntry,iAud,aviIn_00->audInfoArray + iAud);
            if (ret < 0) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: ret[%d], build ffrr table for idx1 index mode fail.\n",
                       _pthread_join,"awplayer","AviBuildIdxForIndexMode",0x1a9,ret);
              }
              if (ret != -3) {
                DeinitialPsrIdx1TableReader(&aviIn_00->audIdx1Reader);
                goto LAB_00155038;
              }
              bVar3 = false;
              break;
            }
            pKeyFrameTableEntry = pKeyFrameTableEntry + 1;
          }
          DeinitialPsrIdx1TableReader(&aviIn_00->audIdx1Reader);
          if (!bVar3) break;
        }
        if (!bVar3) {
          ret = 2;
          goto LAB_00155038;
        }
      }
      ret = 0;
      DeinitialPsrIdx1TableReader(&aviIn_00->audIdx1Reader);
      DeinitialPsrIdx1TableReader(&aviIn_00->vidIdx1Reader);
      if (aviIn_00->indexCountInKeyfrmTbl == 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: No key frame in the index table!!!\n",_pthread_join,"awplayer",
                 "AviBuildIdxForIndexMode",0x1d0);
        }
        if (aviIn_00->idx1Buf != (cdx_uint32 *)0x0) {
          free(aviIn_00->idx1Buf);
          aviIn_00->idx1Buf = (cdx_uint32 *)0x0;
        }
        ret = 3;
      }
      cVar4 = CdxStreamSeek(aviIn_00->fp,(long)(int)cVar6,0);
      if (cVar4 != 0) {
        return -4;
      }
      if (ret == 0) {
        if (p->hasVideo != '\0') {
          InitialPsrIdx1TableReader(&aviIn_00->vidIdx1Reader,aviIn_00,(uint)p->videoStreamIndex);
        }
        if (p->hasAudio != '\0') {
          InitialPsrIdx1TableReader(&aviIn_00->audIdx1Reader,aviIn_00,(uint)p->audioStreamIndex);
        }
      }
      return (cdx_int16)ret;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mSeek file failed!\n\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","AviBuildIdxForIndexMode",0x129);
    }
    ret = -4;
  }
LAB_00155038:
  CdxStreamSeek(aviIn_00->fp,(long)(int)cVar6,0);
  if (aviIn_00->idx1Buf != (cdx_uint32 *)0x0) {
    free(aviIn_00->idx1Buf);
    aviIn_00->idx1Buf = (cdx_uint32 *)0x0;
  }
  DeinitialPsrIdx1TableReader(&aviIn_00->audIdx1Reader);
  DeinitialPsrIdx1TableReader(&aviIn_00->vidIdx1Reader);
  return (cdx_int16)ret;
}

