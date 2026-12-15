// 功能：功能未能确认；可见对 CdxStreamTell、InitialPsrIndxTableReader 的调用。
// rea decompile_all
// name: AviBuildIdxForODMLIndexMode
// address: 0x156538
// body: available
// range: 0x156538-0x157003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 AviBuildIdxForODMLIndexMode(CdxAviParserImplT *p)

{
  bool bVar1;
  cdx_int16 cVar2;
  cdx_int32 cVar3;
  AviFileInT *aviIn_00;
  cdx_uint32 *pcVar4;
  ulong uVar5;
  CdxAviParserImplT *p_local;
  AVI_CHUNK_POSITION chunkPos;
  cdx_int32 srchRet;
  AudioStreamInfoT *pAudStrmInfo;
  ODML_SUPERINDEX_READER *audReader;
  ODML_SUPERINDEX_READER *vidReader;
  AviFileInT *aviIn;
  cdx_uint32 vidPts;
  cdx_int32 curFilePos;
  IdxTableItemT *pIdxItem;
  cdx_uint8 indexChunkOkFlag;
  cdx_int32 iAud;
  cdx_int32 remainIdxCnt;
  cdx_int32 i;
  cdx_int32 ret;
  
  bVar1 = true;
  if (p == (CdxAviParserImplT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCheck the para...\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","AviBuildIdxForODMLIndexMode",0x1d6);
    }
    cVar2 = -1;
  }
  else {
    aviIn_00 = p->privData;
    if (aviIn_00 == (AviFileInT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCheck privData...\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","AviBuildIdxForODMLIndexMode",0x1dc);
      }
      cVar2 = -1;
    }
    else if ((aviIn_00->readmode == READ_CHUNK_BY_INDEX) && (aviIn_00->idxStyle == USE_INDX)) {
      if ((aviIn_00->hasIndx == '\0') || (p->hasVideo == '\0')) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: No valid index table in the media file!\n",_usleep,"awplayer",
                 "AviBuildIdxForODMLIndexMode",0x1e8);
        }
        cVar2 = 2;
      }
      else {
        if (aviIn_00->idx1Buf == (cdx_uint32 *)0x0) {
          pcVar4 = malloc(0xa4000);
          aviIn_00->idx1Buf = pcVar4;
          if (aviIn_00->idx1Buf == (cdx_uint32 *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mRequest buffer for build index failed.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","AviBuildIdxForODMLIndexMode",0x1f2);
            }
            return -7;
          }
        }
        memset(aviIn_00->idx1Buf,0,0xa4000);
        aviIn_00->idx1BufEnd = aviIn_00->idx1Buf + 0x29000;
        uVar5 = CdxStreamTell(aviIn_00->fp);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: build video key frame table.\n",_pthread_join,"awplayer",
                 "AviBuildIdxForODMLIndexMode",0x1fe);
        }
        ret = InitialPsrIndxTableReader(&aviIn_00->vidIndxReader,aviIn_00,(uint)p->videoStreamIndex)
        ;
        if (ret == 0) {
          if ((aviIn_00->vidIndxReader).indxTblEntryCnt < 1) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: No valid index table in the media file!\n\n",_pthread_join,
                     "awplayer","AviBuildIdxForODMLIndexMode",0x209);
            }
            ret = 2;
          }
          else {
            remainIdxCnt = 0x15dd;
            pIdxItem = (IdxTableItemT *)aviIn_00->idx1Buf;
            do {
              do {
                if (p->bAbortFlag != '\0') {
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: odml index:detect abort flag,quit now!\n\n",
                           _pthread_join,"awplayer","AviBuildIdxForODMLIndexMode",0x214);
                  }
                  ret = -0xe;
                  goto LAB_00156fb8;
                }
                ret = SearchNextODMLIndexEntry(&aviIn_00->vidIndxReader,&chunkPos);
                if (ret != 0) {
                  if (ret == 4) goto LAB_00156ac0;
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31msearch ODML indx chunk error\n\x1b[0m\n",
                           _pthread_mutex_destroy,"awplayer","AviBuildIdxForODMLIndexMode",0x236);
                  }
                  DeinitialPsrIndxTableReader(&aviIn_00->vidIndxReader);
                  goto LAB_00156fb8;
                }
              } while (chunkPos.isKeyframe != 1);
              pIdxItem->frameIdx = (aviIn_00->vidIndxReader).chunkCounter + -1;
              pIdxItem->vidChunkOffset = chunkPos.ckOffset;
              pIdxItem->vidChunkIndexOffset = chunkPos.ixTblEntOffset;
              pIdxItem = pIdxItem + 1;
              aviIn_00->indexCountInKeyfrmTbl = aviIn_00->indexCountInKeyfrmTbl + 1;
              remainIdxCnt = remainIdxCnt + -1;
            } while (0 < remainIdxCnt);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: idx1 buffer full! indx_idx[%d], indx_total[%d]\n\n",
                     _pthread_join,"awplayer","AviBuildIdxForODMLIndexMode",0x22b,
                     (aviIn_00->vidIndxReader).indxTblEntryIdx,
                     (aviIn_00->vidIndxReader).indxTblEntryCnt);
            }
LAB_00156ac0:
            DeinitialPsrIndxTableReader(&aviIn_00->vidIndxReader);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: KeyframeTable odml index video done, cnt=%d, maxcnt=%d\n\n",
                     _pthread_join,"awplayer","AviBuildIdxForODMLIndexMode",0x23f,
                     aviIn_00->indexCountInKeyfrmTbl,0x15dd);
            }
            for (iAud = 0; iAud < p->hasAudio; iAud = iAud + 1) {
              if (7 < iAud) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31miAud[%d] >= MAX_AUDIO_STREAM[%d]\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","AviBuildIdxForODMLIndexMode",0x248,
                         (ulong)(uint)iAud,8);
                }
                bVar1 = false;
                break;
              }
              cVar3 = InitialPsrIndxTableReader
                                (&aviIn_00->audIndxReader,aviIn_00,
                                 (uint)p->audioStreamIndexArray[iAud]);
              if (cVar3 != 0) {
                bVar1 = false;
                DeinitialPsrIndxTableReader(&aviIn_00->audIndxReader);
                break;
              }
              pIdxItem = (IdxTableItemT *)aviIn_00->idx1Buf;
              for (i = 0; i < aviIn_00->indexCountInKeyfrmTbl; i = i + 1) {
                if (p->bAbortFlag != '\0') {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31modml index : detect abort flag,quit now2!\n\x1b[0m\n"
                           ,_pthread_mutex_destroy,"awplayer","AviBuildIdxForODMLIndexMode",0x25a);
                  }
                  ret = -0xe;
                  goto LAB_00156fb8;
                }
                ret = SearchAudioChunkIndxEntryOdmlIndex
                                (&aviIn_00->audIndxReader,
                                 (pIdxItem->frameIdx * (p->aviFormat).nMicSecPerFrame) / 1000,
                                 pIdxItem,iAud,aviIn_00->audInfoArray + iAud);
                if (ret < 0) {
                  if (ret != -3) {
                    DeinitialPsrIndxTableReader(&aviIn_00->audIndxReader);
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31msearch failed.\x1b[0m\n",
                             _pthread_mutex_destroy,"awplayer","AviBuildIdxForODMLIndexMode",0x26d);
                    }
                    goto LAB_00156fb8;
                  }
                  bVar1 = false;
                  break;
                }
                pIdxItem = pIdxItem + 1;
              }
              DeinitialPsrIndxTableReader(&aviIn_00->audIndxReader);
              if (!bVar1) break;
            }
            if (bVar1) {
              cVar3 = CdxStreamSeek(aviIn_00->fp,uVar5 & 0xffffffff,0);
              if (cVar3 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,
                         "awplayer","AviBuildIdxForODMLIndexMode",0x287);
                }
                return -4;
              }
              if (aviIn_00->indexCountInKeyfrmTbl == 0) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: No key frame in the index table!!!\n",_usleep,"awplayer",
                         "AviBuildIdxForODMLIndexMode",0x28c);
                }
                if (aviIn_00->idx1Buf != (cdx_uint32 *)0x0) {
                  free(aviIn_00->idx1Buf);
                  aviIn_00->idx1Buf = (cdx_uint32 *)0x0;
                }
                return 3;
              }
              if ((p->hasVideo == '\0') ||
                 (ret = InitialPsrIndxTableReader
                                  (&aviIn_00->vidIndxReader,aviIn_00,(uint)p->videoStreamIndex),
                 ret == 0)) {
                if ((p->hasAudio == '\0') ||
                   (ret = InitialPsrIndxTableReader
                                    (&aviIn_00->audIndxReader,aviIn_00,(uint)p->audioStreamIndex),
                   ret == 0)) {
                  return 0;
                }
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31minitial odml indx fail, ret[%d]\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","AviBuildIdxForODMLIndexMode",0x2a3,
                         (ulong)(uint)ret);
                }
              }
              else if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31minitial odml indx fail, ret[%d]\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","AviBuildIdxForODMLIndexMode",0x29a,
                       (ulong)(uint)ret);
              }
            }
            else {
              ret = 2;
            }
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: InitialPsrIndxTableReader fail,ret[%d]\n\n",_pthread_join,
                   "awplayer","AviBuildIdxForODMLIndexMode",0x202,ret);
          }
          DeinitialPsrIndxTableReader(&aviIn_00->vidIndxReader);
        }
LAB_00156fb8:
        if (aviIn_00->idx1Buf != (cdx_uint32 *)0x0) {
          free(aviIn_00->idx1Buf);
          aviIn_00->idx1Buf = (cdx_uint32 *)0x0;
        }
        DeinitialPsrIndxTableReader(&aviIn_00->vidIndxReader);
        DeinitialPsrIndxTableReader(&aviIn_00->audIndxReader);
        cVar2 = (cdx_int16)ret;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mreadmode[%d], idxStyle[%d]\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","AviBuildIdxForODMLIndexMode",0x1e1,
               (ulong)aviIn_00->readmode,(ulong)aviIn_00->idxStyle);
      }
      cVar2 = -1;
    }
  }
  return cVar2;
}

