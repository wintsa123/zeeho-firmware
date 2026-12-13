// 功能：功能未能确认；可见对 CdxStreamTell、InitialPsrIndxTableReader 的调用。
// rea decompile_all
// name: AviBuildIdxForOdmlSequenceMode
// address: 0x152304
// body: available
// range: 0x152304-0x152cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 AviBuildIdxForOdmlSequenceMode(CdxAviParserImplT *p)

{
  int iVar1;
  bool bVar2;
  cdx_int16 cVar3;
  cdx_int32 cVar4;
  uint uVar5;
  AviFileInT *aviIn_00;
  cdx_uint32 *pcVar6;
  ulong uVar7;
  CdxAviParserImplT *p_local;
  AVI_CHUNK_POSITION chunkPos;
  cdx_int32 srchRet;
  cdx_int32 curFilePos;
  AviFileInT *aviIn;
  AudioStreamInfoT *pAudStrmInfo;
  cdx_uint32 vframePts;
  cdx_int32 nKeyframeTableSize;
  cdx_int32 iAud;
  cdx_int32 nTotalSuperIndexDwDuration;
  cdx_int32 nStdindexEntryCnt;
  cdx_int32 nStdindexEntryNum;
  OldIdxTableItemT *pSeqKeyFrameTableEntry;
  cdx_int32 ret;
  cdx_uint8 indexChunkOkFlag;
  cdx_int32 i;
  
  bVar2 = true;
  nStdindexEntryNum = 0;
  if (p == (CdxAviParserImplT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCheck para.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "AviBuildIdxForOdmlSequenceMode",0x16c);
    }
    cVar3 = -1;
  }
  else {
    aviIn_00 = p->privData;
    if (aviIn_00 == (AviFileInT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCheck privData.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","AviBuildIdxForOdmlSequenceMode",0x175);
      }
      cVar3 = -1;
    }
    else if (aviIn_00->idxStyle == USE_INDX) {
      if ((p->hasVideo == '\0') || (aviIn_00->sInfo[(int)(uint)p->videoStreamIndex]->isODML == 0)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mNo valid index table in the media file!\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","AviBuildIdxForOdmlSequenceMode",0x180);
        }
        cVar3 = 2;
      }
      else {
        if (aviIn_00->idx1Buf == (cdx_uint32 *)0x0) {
          pcVar6 = malloc(0x6c000);
          aviIn_00->idx1Buf = pcVar6;
          if (aviIn_00->idx1Buf == (cdx_uint32 *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mRequest buffer for build index failed.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","AviBuildIdxForOdmlSequenceMode",0x189);
            }
            return -7;
          }
        }
        memset(aviIn_00->idx1Buf,0,0x6c000);
        aviIn_00->idx1BufEnd = aviIn_00->idx1Buf + 0x1b000;
        pSeqKeyFrameTableEntry = (OldIdxTableItemT *)aviIn_00->idx1Buf;
        uVar7 = CdxStreamTell(aviIn_00->fp);
        cVar4 = InitialPsrIndxTableReader
                          (&aviIn_00->vidIndxReader,aviIn_00,(uint)p->videoStreamIndex);
        if (cVar4 == 0) {
          for (i = 0; i < (aviIn_00->vidIndxReader).indxTblEntryCnt; i = i + 1) {
          }
          do {
            do {
              if (p->bAbortFlag != '\0') {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: odml seq:detect abort flag,quit now1!\n",_pthread_join,
                         "awplayer","AviBuildIdxForOdmlSequenceMode",0x1a8);
                }
                ret = -0xe;
                goto LAB_00152c9c;
              }
              uVar5 = SearchNextODMLIndexEntry(&aviIn_00->vidIndxReader,&chunkPos);
              if (uVar5 != 0) {
                if (uVar5 != 4) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31msearch ODML indx chunk error, [%d]\n\x1b[0m\n"
                           ,_pthread_mutex_destroy,"awplayer","AviBuildIdxForOdmlSequenceMode",0x1d3
                           ,(ulong)uVar5);
                  }
                  bVar2 = false;
                }
                goto LAB_001528a8;
              }
              nStdindexEntryNum = nStdindexEntryNum + 1;
            } while (chunkPos.isKeyframe != 1);
            pSeqKeyFrameTableEntry->frameIdx = (aviIn_00->vidIndxReader).chunkCounter + -1;
            pSeqKeyFrameTableEntry->vidChunkOffset = chunkPos.ckOffset;
            iVar1 = pSeqKeyFrameTableEntry->frameIdx;
            uVar5 = (p->aviFormat).nMicSecPerFrame;
            for (i = 0; i < p->hasAudio; i = i + 1) {
              pSeqKeyFrameTableEntry->audPtsArray[i] =
                   (cdx_uint32)((long)((long)iVar1 * (ulong)uVar5) / 1000);
            }
            pSeqKeyFrameTableEntry = pSeqKeyFrameTableEntry + 1;
            aviIn_00->indexCountInKeyfrmTbl = aviIn_00->indexCountInKeyfrmTbl + 1;
          } while (aviIn_00->indexCountInKeyfrmTbl < 0x2400);
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: FFRRKeyframe Table full,[%d] == [%d], cur_std_indx[%d], total indx[%d], entry num[%d]\n\n"
                   ,_usleep,"awplayer","AviBuildIdxForOdmlSequenceMode",0x1c7,
                   aviIn_00->indexCountInKeyfrmTbl,0x2400,(aviIn_00->vidIndxReader).indxTblEntryIdx,
                   (aviIn_00->vidIndxReader).indxTblEntryCnt,nStdindexEntryNum);
          }
LAB_001528a8:
          DeinitialPsrIndxTableReader(&aviIn_00->vidIndxReader);
          if (aviIn_00->indexCountInKeyfrmTbl == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mNo key frame in the index table!!!\n\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","AviBuildIdxForOdmlSequenceMode",0x1dc);
            }
            ret = 3;
          }
          else {
            for (iAud = 0; iAud < p->hasAudio; iAud = iAud + 1) {
              if (7 < iAud) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: iAud[%d] >= MAX_AUDIO_STREAM[%d]\n\n",_usleep,"awplayer",
                         "AviBuildIdxForOdmlSequenceMode",0x1e5,iAud,8);
                }
                bVar2 = false;
                break;
              }
              cVar4 = InitialPsrIndxTableReader
                                (&aviIn_00->audIndxReader,aviIn_00,
                                 (uint)p->audioStreamIndexArray[iAud]);
              if (cVar4 == 0) {
                nTotalSuperIndexDwDuration = 0;
                for (i = 0; i < (aviIn_00->audIndxReader).indxTblEntryCnt; i = i + 1) {
                  nTotalSuperIndexDwDuration =
                       nTotalSuperIndexDwDuration +
                       (aviIn_00->audIndxReader).indxTblEntryArray[i].dwDuration;
                }
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: audio[stream num %d] super index entry total dwDuration is [%d]\n\n"
                         ,_pthread_join,"awplayer","AviBuildIdxForOdmlSequenceMode",0x1f7,
                         (uint)p->audioStreamIndexArray[iAud],nTotalSuperIndexDwDuration);
                }
                pSeqKeyFrameTableEntry = (OldIdxTableItemT *)aviIn_00->idx1Buf;
                for (i = 0; i < aviIn_00->indexCountInKeyfrmTbl; i = i + 1) {
                  if (p->bAbortFlag != '\0') {
                    if (_GLOBAL_LOG_LEVEL < 3) {
                      printf("%s: %s <%s:%u>: odml seq:detect abort flag,quit now2!\n\n",
                             _pthread_join,"awplayer","AviBuildIdxForOdmlSequenceMode",0x1fe);
                    }
                    ret = -0xe;
                    goto LAB_00152c9c;
                  }
                  ret = SearchAudioChunkIndxEntryOdmlSequence
                                  (&aviIn_00->audIndxReader,pSeqKeyFrameTableEntry,iAud,
                                   aviIn_00->audInfoArray + iAud);
                  if (ret < 0) {
                    if (ret != -3) {
                      DeinitialPsrIndxTableReader(&aviIn_00->audIndxReader);
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31merrout...\x1b[0m\n",
                               _pthread_mutex_destroy,"awplayer","AviBuildIdxForOdmlSequenceMode",
                               0x210);
                      }
                      goto LAB_00152c9c;
                    }
                    bVar2 = false;
                    break;
                  }
                  pSeqKeyFrameTableEntry = pSeqKeyFrameTableEntry + 1;
                }
                DeinitialPsrIndxTableReader(&aviIn_00->audIndxReader);
              }
              else {
                bVar2 = false;
                DeinitialPsrIndxTableReader(&aviIn_00->audIndxReader);
              }
            }
            if (bVar2) {
              ret._0_2_ = 0;
            }
            else {
              ret._0_2_ = 2;
            }
            cVar4 = CdxStreamSeek(aviIn_00->fp,uVar7 & 0xffffffff,0);
            if (-1 < cVar4) {
              return (cdx_int16)ret;
            }
            ret = -3;
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","AviBuildIdxForOdmlSequenceMode",0x227);
            }
          }
        }
        else {
          ret = 2;
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31minitial psr indx failed.\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","AviBuildIdxForOdmlSequenceMode",0x19a);
          }
        }
LAB_00152c9c:
        if (aviIn_00->idx1Buf != (cdx_uint32 *)0x0) {
          free(aviIn_00->idx1Buf);
          aviIn_00->idx1Buf = (cdx_uint32 *)0x0;
        }
        cVar3 = (cdx_int16)ret;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mavi_in->idx_style != USE_INDX, fatal error!\n\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","AviBuildIdxForOdmlSequenceMode",0x17a);
      }
      cVar3 = -1;
    }
  }
  return cVar3;
}

