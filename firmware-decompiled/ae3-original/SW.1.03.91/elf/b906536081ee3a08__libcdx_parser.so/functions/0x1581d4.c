// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: __CdxAviParserPrefetch
// address: 0x1581d4
// body: available
// range: 0x1581d4-0x159bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxAviParserPrefetch(CdxParserT *parser,CdxPacketT *pkt)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  cdx_int16 cVar4;
  cdx_bool cVar5;
  int iVar6;
  cdx_int32 cVar7;
  ulong uVar8;
  cdx_int64 cVar9;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  cdx_uint8 tempPktTime [28];
  cdx_int64 subDuration;
  cdx_int32 nAnalyseDataLen;
  cdx_uint8 *pAnalyseBuf;
  cdx_int32 nAnalyseDataBufSize;
  cdx_int64 subPts;
  cdx_int32 ret;
  cdx_int32 nSubStreamNum;
  cdx_int32 streamId_2;
  cdx_int32 audPts;
  cdx_int32 nAudStreamNum;
  cdx_int32 streamId_1;
  AviChunkT *chunk;
  cdx_uint8 nTmpNum;
  AviFileInT *aviIn;
  CdxAviParserImplT *impl;
  CdxParserT *__mptr;
  cdx_int64 tmpPts;
  cdx_int32 nFindNewValidChunkFlag;
  cdx_int32 i;
  cdx_int32 tryTimes;
  cdx_int64 vidPos;
  cdx_int8 vSteamIndex;
  cdx_int8 streamId;
  cdx_int32 nIgnoreFlg;
  cdx_int32 result;
  
  result = 0;
  nIgnoreFlg = 0;
  streamId = -1;
  impl = (CdxAviParserImplT *)parser;
  __mptr = parser;
  if ((parser == (CdxParserT *)0x0) || (pkt == (CdxPacketT *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mbad impl, please check...\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","__CdxAviParserPrefetch",0x116);
    }
    result = -1;
  }
  else {
    aviIn = (AviFileInT *)parser[6].ops;
    if (aviIn == (AviFileInT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mbad aviIn, please check...\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","__CdxAviParserPrefetch",0x11c);
      }
      result = -1;
    }
    else if (*(int *)&parser[7].field_0x4 == 7) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: Avi eos.\n",_MD5_Final,"awplayer","__CdxAviParserPrefetch",0x122);
      }
      result = -1;
    }
    else {
      memset(pkt,0,0x50);
      if (impl->mStatus == 3) {
        memcpy(pkt,&impl->pkt,0x50);
        result = 0;
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)&impl->lock);
        if (impl->exitFlag == 0) {
          impl->mStatus = 2;
          impl->mErrno = 0;
          pthread_mutex_unlock((pthread_mutex_t *)&impl->lock);
LAB_001583b4:
          do {
            if (impl->exitFlag == 1) {
              result = -1;
              goto LAB_00159b94;
            }
            if (impl->curAudStreamNum != impl->nextCurAudStreamNum) {
              nTmpNum = impl->nextCurAudStreamNum;
              impl->curAudStreamNum = nTmpNum;
              impl->audioStreamIndex = impl->audioStreamIndexArray[(int)(uint)impl->curAudStreamNum]
              ;
              if ((aviIn->readmode == READ_CHUNK_BY_INDEX) &&
                 (result = ConfigNewAudioAviReadContextIndexMode(impl), result < 0)) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: change audio fail.\n",_usleep,"awplayer",
                         "__CdxAviParserPrefetch",0x14b);
                }
                impl->mErrno = 6;
                result = -1;
                goto LAB_00159b94;
              }
            }
            pkt->type = -1;
            nIgnoreFlg = 0;
            cVar4 = AviRead(impl);
            result = (cdx_int32)cVar4;
            if (result < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mread result[%d] < 0.\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","__CdxAviParserPrefetch",0x15a,
                       (ulong)(uint)result);
              }
              cVar5 = CdxStreamEos(aviIn->fp);
              if ((cVar5 == 0) && (result != -6)) {
                impl->mErrno = 6;
              }
              else {
                impl->mErrno = 7;
              }
              result = -1;
              goto LAB_00159b94;
            }
            chunk = &aviIn->dataChunk;
            pkt->length = (aviIn->dataChunk).length;
            uVar2 = chunk->fcc >> 0x10;
            if (uVar2 == 0x6370) {
LAB_00158df0:
              streamId_2 = (chunk->fcc & 0xff) * 10 + (chunk->fcc >> 8 & 0xff) + -0x210;
              nSubStreamNum = ConvertSubStreamidToArrayNum(impl,streamId_2);
              if (nSubStreamNum < 0) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: invalid audio stream index.\n",_usleep,"awplayer",
                         "__CdxAviParserPrefetch",0x237);
                }
                pkt->type = -1;
                nIgnoreFlg = 1;
              }
              else {
                tempPktTime[0] = '\0';
                tempPktTime[1] = '\0';
                tempPktTime[2] = '\0';
                tempPktTime[3] = '\0';
                tempPktTime[4] = '\0';
                tempPktTime[5] = '\0';
                tempPktTime[6] = '\0';
                tempPktTime[7] = '\0';
                tempPktTime[8] = '\0';
                tempPktTime[9] = '\0';
                tempPktTime[10] = '\0';
                tempPktTime[0xb] = '\0';
                tempPktTime[0xc] = '\0';
                tempPktTime[0xd] = '\0';
                tempPktTime[0xe] = '\0';
                tempPktTime[0xf] = '\0';
                tempPktTime[0x10] = '\0';
                tempPktTime[0x11] = '\0';
                tempPktTime[0x12] = '\0';
                tempPktTime[0x13] = '\0';
                tempPktTime[0x14] = '\0';
                tempPktTime[0x15] = '\0';
                tempPktTime[0x16] = '\0';
                tempPktTime[0x17] = '\0';
                tempPktTime[0x18] = '\0';
                tempPktTime[0x19] = '\0';
                tempPktTime[0x1a] = '\0';
                tempPktTime[0x1b] = '\0';
                ret = CdxStreamRead(aviIn->fp,tempPktTime,0x1b);
                if (ret != 0x1b) {
                  if (_GLOBAL_LOG_LEVEL < 6) {
                    printf("%s: %s <%s:%u>: read sb time failed.\n",_usleep,"awplayer",
                           "__CdxAviParserPrefetch",0x214);
                  }
                  impl->mErrno = 6;
                  result = -1;
                  goto LAB_00159b94;
                }
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: tempPktTime:%s\n",_pthread_join,"awplayer",
                         "__CdxAviParserPrefetch",0x219,(char *)tempPktTime);
                }
                subPts = CalcAviSubChunkPts(tempPktTime,&subDuration);
                if (subPts < 0) {
                  ret = CdxStreamSeek(aviIn->fp,-0x1b,1);
                  if (ret < 0) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mSeek to sub header failed.\x1b[0m\n",
                             _pthread_mutex_destroy,"awplayer","__CdxAviParserPrefetch",0x22c);
                    }
                    impl->mErrno = 6;
                    result = -1;
                    goto LAB_00159b94;
                  }
                  pkt->type = -1;
                  nIgnoreFlg = 1;
                }
                else {
                  pkt->pts = subPts * 1000;
                  pkt->duration = subDuration * 1000;
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: avi sub index[%d], sub pts:[%lld], sub duration:[%lld].\n"
                           ,_pthread_join,"awplayer","__CdxAviParserPrefetch",0x221,nSubStreamNum,
                           pkt->pts,pkt->duration);
                  }
                  pkt->length = chunk->length - 0x1b;
                  pkt->type = 2;
                  pkt->streamIndex = nSubStreamNum;
                }
              }
            }
            else {
              if (uVar2 < 0x6371) {
                if (uVar2 != 0x6273) {
                  if (uVar2 < 0x6274) {
                    if (uVar2 == 0x6264) {
LAB_00158628:
                      if (impl->hasVideo == '\x02') {
                        if ((chunk->fcc & 0xff) < 0x41) {
                          iVar1 = (chunk->fcc & 0xff) - 0x30;
                        }
                        else {
                          iVar1 = (chunk->fcc & 0xff) - 0x37;
                        }
                        if ((chunk->fcc >> 8 & 0xff) < 0x41) {
                          iVar6 = (chunk->fcc >> 8 & 0xff) - 0x30;
                        }
                        else {
                          iVar6 = (chunk->fcc >> 8 & 0xff) - 0x37;
                        }
                        if (iVar1 * 0x10 + iVar6 != (uint)impl->videoStreamIndexArray[0]) {
                          if ((chunk->fcc & 0xff) < 0x41) {
                            iVar1 = (chunk->fcc & 0xff) - 0x30;
                          }
                          else {
                            iVar1 = (chunk->fcc & 0xff) - 0x37;
                          }
                          if ((chunk->fcc >> 8 & 0xff) < 0x41) {
                            iVar6 = (chunk->fcc >> 8 & 0xff) - 0x30;
                          }
                          else {
                            iVar6 = (chunk->fcc >> 8 & 0xff) - 0x37;
                          }
                          if (iVar1 * 0x10 + iVar6 != (uint)impl->videoStreamIndexArray[1]) {
                            pkt->type = -1;
                            nIgnoreFlg = 1;
                            goto LAB_00159174;
                          }
                        }
                        pkt->type = 0;
                        if ((chunk->fcc & 0xff) < 0x41) {
                          iVar1 = (chunk->fcc & 0xff) - 0x30;
                        }
                        else {
                          iVar1 = (chunk->fcc & 0xff) - 0x37;
                        }
                        if ((chunk->fcc >> 8 & 0xff) < 0x41) {
                          iVar6 = (chunk->fcc >> 8 & 0xff) - 0x30;
                        }
                        else {
                          iVar6 = (chunk->fcc >> 8 & 0xff) - 0x37;
                        }
                        if (iVar1 * 0x10 + iVar6 == (uint)impl->videoStreamIndexArray[1]) {
                          pkt->flags = pkt->flags | 1;
                        }
                        if (_GLOBAL_LOG_LEVEL < 3) {
                          if ((chunk->fcc & 0xff) < 0x41) {
                            iVar1 = (chunk->fcc & 0xff) - 0x30;
                          }
                          else {
                            iVar1 = (chunk->fcc & 0xff) - 0x37;
                          }
                          if ((chunk->fcc >> 8 & 0xff) < 0x41) {
                            iVar6 = (chunk->fcc >> 8 & 0xff) - 0x30;
                          }
                          else {
                            iVar6 = (chunk->fcc >> 8 & 0xff) - 0x37;
                          }
                          printf("%s: %s <%s:%u>: xxxxxxxxx video num[%d]\n",_pthread_join,
                                 "awplayer","__CdxAviParserPrefetch",0x176,iVar1 * 0x10 + iVar6);
                        }
                      }
                      else {
                        if ((chunk->fcc & 0xff) < 0x41) {
                          iVar1 = (chunk->fcc & 0xff) - 0x30;
                        }
                        else {
                          iVar1 = (chunk->fcc & 0xff) - 0x37;
                        }
                        if ((chunk->fcc >> 8 & 0xff) < 0x41) {
                          iVar6 = (chunk->fcc >> 8 & 0xff) - 0x30;
                        }
                        else {
                          iVar6 = (chunk->fcc >> 8 & 0xff) - 0x37;
                        }
                        if (iVar1 * 0x10 + iVar6 == (uint)impl->videoStreamIndex) {
                          pkt->type = 0;
                          cVar7 = CheckKeyFrame(aviIn);
                          if (cVar7 == 1) {
                            pkt->flags = pkt->flags | 8;
                          }
                          aviIn->frameIndex = aviIn->frameIndex + 1;
                        }
                        else {
                          pkt->type = -1;
                          nIgnoreFlg = 1;
                        }
                      }
                      goto LAB_00159174;
                    }
                  }
                  else {
                    if (uVar2 == 0x6277) {
                      if ((chunk->fcc & 0xff) < 0x41) {
                        iVar1 = (chunk->fcc & 0xff) - 0x30;
                      }
                      else {
                        iVar1 = (chunk->fcc & 0xff) - 0x37;
                      }
                      if ((chunk->fcc >> 8 & 0xff) < 0x41) {
                        iVar6 = (chunk->fcc >> 8 & 0xff) - 0x30;
                      }
                      else {
                        iVar6 = (chunk->fcc >> 8 & 0xff) - 0x37;
                      }
                      streamId_1 = iVar1 * 0x10 + iVar6;
                      nAudStreamNum = ConvertAudStreamidToArrayNum(impl,streamId_1);
                      if (nAudStreamNum < 0) {
                        if (_GLOBAL_LOG_LEVEL < 6) {
                          printf("%s: %s <%s:%u>: invalid audio stream index.\n",_usleep,"awplayer",
                                 "__CdxAviParserPrefetch",0x1eb);
                        }
                        pkt->type = -1;
                        nIgnoreFlg = 1;
                      }
                      else {
                        cVar7 = CalcAviAudioChunkPts
                                          (aviIn->audInfoArray + nAudStreamNum,
                                           aviIn->nAudChunkTotalSizeArray[nAudStreamNum],
                                           (cdx_int32)aviIn->nAudFrameCounterArray[nAudStreamNum]);
                        audPts = aviIn->uBaseAudioPtsArray[nAudStreamNum] +
                                 impl->nAudPtsOffsetArray[nAudStreamNum] + cVar7;
                        pkt->pts = (long)audPts;
                        pkt->pts = pkt->pts * 1000;
                        if (_GLOBAL_LOG_LEVEL < 3) {
                          printf("%s: %s <%s:%u>: avi audio index(%d), audio pts: %d. basepts=%u ms, ptsoffset=%u ms\n"
                                 ,_pthread_join,"awplayer","__CdxAviParserPrefetch",0x1df,
                                 nAudStreamNum,audPts,aviIn->uBaseAudioPtsArray[nAudStreamNum],
                                 impl->nAudPtsOffsetArray[nAudStreamNum]);
                        }
                        aviIn->nAudChunkCounterArray[nAudStreamNum] =
                             aviIn->nAudChunkCounterArray[nAudStreamNum] + 1;
                        cVar7 = CalcAviChunkAudioFrameNum
                                          (aviIn->audInfoArray + nAudStreamNum,chunk->length);
                        aviIn->nAudFrameCounterArray[nAudStreamNum] =
                             aviIn->nAudFrameCounterArray[nAudStreamNum] + (long)cVar7;
                        aviIn->nAudChunkTotalSizeArray[nAudStreamNum] =
                             aviIn->nAudChunkTotalSizeArray[nAudStreamNum] + (ulong)chunk->length;
                        pkt->type = 1;
                        pkt->streamIndex = nAudStreamNum;
                      }
                      goto LAB_00159174;
                    }
                    if (uVar2 == 0x6364) goto LAB_00158628;
                  }
                  goto LAB_00159108;
                }
                goto LAB_00158df0;
              }
              if (uVar2 == 0x6863) {
                pkt->type = -1;
                nIgnoreFlg = 1;
              }
              else {
                if (uVar2 < 0x6864) {
                  if (uVar2 == 0x6464) goto LAB_00158df0;
                }
                else {
                  if (uVar2 == 0x7473) {
                    if ((chunk->fcc & 0xff) < 0x41) {
                      iVar1 = (chunk->fcc & 0xff) - 0x30;
                    }
                    else {
                      iVar1 = (chunk->fcc & 0xff) - 0x37;
                    }
                    if ((chunk->fcc >> 8 & 0xff) < 0x41) {
                      iVar6 = (chunk->fcc >> 8 & 0xff) - 0x30;
                    }
                    else {
                      iVar6 = (chunk->fcc >> 8 & 0xff) - 0x37;
                    }
                    if (iVar1 * 0x10 + iVar6 == (uint)impl->subTitleStreamIndex) {
                      pkt->type = 2;
                    }
                    else {
                      pkt->type = -1;
                      nIgnoreFlg = 1;
                    }
                    goto LAB_00159174;
                  }
                  if (uVar2 == 0x31786469) {
                    impl->mErrno = 7;
                    impl->mStatus = 1;
                    return -6;
                  }
                }
LAB_00159108:
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: unknown type of bitstream, tag:%x, len:%d!\n\n",
                         _pthread_join,"awplayer","__CdxAviParserPrefetch",0x24e,chunk->fcc,
                         (aviIn->dataChunk).length);
                }
                pkt->type = -1;
                nIgnoreFlg = 0;
              }
            }
LAB_00159174:
            if ((pkt->length < 0x200000) && (0 < pkt->length)) {
LAB_0015970c:
              if (pkt->type != -1) {
                impl->unkownChunkNum = 0;
              }
              if (pkt->type == 1) {
                if ((impl->bDiscardAud != '\0') ||
                   (impl->curAudStreamNum != impl->nextCurAudStreamNum)) {
                  GetChunkDataDummy(impl,pkt);
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: bDiscardAud[%d], AudStreamNum[%d][%d]\n\n",_pthread_join
                           ,"awplayer","__CdxAviParserPrefetch",0x2b8,(int)impl->bDiscardAud,
                           (uint)impl->curAudStreamNum,(uint)impl->nextCurAudStreamNum);
                  }
                  goto LAB_001583b4;
                }
              }
              else if ((pkt->type == -1) && (nIgnoreFlg == 0)) {
                impl->unkownChunkNum = impl->unkownChunkNum + 1;
              }
              if (99 < impl->unkownChunkNum) {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: unkown chunk num [%d] >=[%d].\n",_pthread_join,"awplayer",
                         "__CdxAviParserPrefetch",0x2cc,impl->unkownChunkNum,100);
                }
                impl->mErrno = 6;
                result = -4;
                goto LAB_00159b94;
              }
              if (pkt->type == 0) {
                uVar8 = (ulong)(impl->aviFormat).nMicSecPerFrame;
                if (impl->hasVideo == '\x02') {
                  for (vSteamIndex = '\0'; vSteamIndex < '\x02'; vSteamIndex = vSteamIndex + '\x01')
                  {
                    if ((chunk->fcc & 0xff) < 0x41) {
                      iVar1 = (chunk->fcc & 0xff) - 0x30;
                    }
                    else {
                      iVar1 = (chunk->fcc & 0xff) - 0x37;
                    }
                    if ((chunk->fcc >> 8 & 0xff) < 0x41) {
                      iVar6 = (chunk->fcc >> 8 & 0xff) - 0x30;
                    }
                    else {
                      iVar6 = (chunk->fcc >> 8 & 0xff) - 0x37;
                    }
                    if ((uint)impl->videoStreamIndexArray[(int)vSteamIndex] == iVar1 * 0x10 + iVar6)
                    {
                      streamId = vSteamIndex;
                      break;
                    }
                  }
                  if (streamId == '\0') {
                    aviIn->frameIndex = aviIn->frameIndex + 1;
                    iVar1 = aviIn->frameIndex1;
                    aviIn->frameIndex1 = iVar1 + 1;
                    tmpPts = uVar8 * (long)iVar1;
                  }
                  else {
                    iVar1 = aviIn->frameIndex2;
                    aviIn->frameIndex2 = iVar1 + 1;
                    tmpPts = uVar8 * (long)iVar1;
                  }
                }
                else {
                  tmpPts = uVar8 * (long)(aviIn->frameIndex + -1);
                }
                pkt->pts = (ulong)(impl->nVidPtsOffset * 1000) + tmpPts;
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: avi video pts: %lld[ms], pkt_length[0x%x], aviIn->frameIndex[%d], tmpPts[%lld]\n"
                         ,_pthread_join,"awplayer","__CdxAviParserPrefetch",0x2f6,pkt->pts / 1000,
                         pkt->length,aviIn->frameIndex,tmpPts);
                }
              }
              pcVar3 = _MD5_Final;
              if (pkt->type != -1) {
                pkt->flags = pkt->flags | 6;
                memcpy(&impl->pkt,pkt,0x50);
                result = 0;
                goto LAB_00159b94;
              }
              if (_GLOBAL_LOG_LEVEL < 4) {
                iVar1 = pkt->length;
                cVar9 = CdxStreamTell(aviIn->fp);
                printf("%s: %s <%s:%u>: pkt->type == CDX_MEDIA_UNKNOWN, prefetch again. pktlen:%d, curpos:%lld\n"
                       ,pcVar3,"awplayer","__CdxAviParserPrefetch",0x2fc,iVar1,cVar9);
              }
              GetChunkDataDummy(impl,pkt);
              goto LAB_001583b4;
            }
            if ((aviIn->readmode == READ_CHUNK_BY_INDEX) && (pkt->type == -1)) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Chunk size(%x) is invalid, but we can skip it by index table!\n\n"
                       ,_usleep,"awplayer","__CdxAviParserPrefetch",0x25a,pkt->length);
              }
              goto LAB_0015970c;
            }
            tryTimes = 0;
            nAnalyseDataBufSize = 0x20000;
            vidPos = CdxStreamTell(aviIn->fp);
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: chunk fcc[%x], Chunk size(%x) is invalid, chunk_offset[%x,%x].\n"
                     ,_usleep,"awplayer","__CdxAviParserPrefetch",0x264,chunk->fcc,pkt->length,
                     (uint)((ulong)vidPos >> 0x20),(uint)vidPos);
            }
LAB_0015968c:
            if (99 < tryTimes) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31minvalid data size more than: %d, exit.\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","__CdxAviParserPrefetch",0x2a6,
                       (ulong)(uint)(tryTimes * nAnalyseDataBufSize));
              }
              impl->mErrno = 6;
              result = -4;
              goto LAB_00159b94;
            }
            nFindNewValidChunkFlag = 0;
            pAnalyseBuf = malloc((long)nAnalyseDataBufSize);
            if (pAnalyseBuf == (cdx_uint8 *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmalloc avibuf fail!\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","__CdxAviParserPrefetch",0x29f);
              }
              impl->mErrno = 6;
              result = -4;
              goto LAB_00159b94;
            }
            nAnalyseDataLen = CdxStreamRead(aviIn->fp,pAnalyseBuf,nAnalyseDataBufSize);
            if (nAnalyseDataLen < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                       "awplayer","__CdxAviParserPrefetch",0x273);
              }
              free(pAnalyseBuf);
              impl->mErrno = 6;
              result = -4;
              goto LAB_00159b94;
            }
            for (i = 0; i + 4 <= nAnalyseDataLen; i = i + 1) {
              if (((((pAnalyseBuf[i] == '0') && (pAnalyseBuf[(long)i + 1] == '0')) &&
                   (pAnalyseBuf[(long)i + 2] == 'd')) && (pAnalyseBuf[(long)i + 3] == 'c')) ||
                 (((pAnalyseBuf[i] == '0' && (pAnalyseBuf[(long)i + 1] == '1')) &&
                  ((pAnalyseBuf[(long)i + 2] == 'w' && (pAnalyseBuf[(long)i + 3] == 'b')))))) {
                if (_GLOBAL_LOG_LEVEL < 4) {
                  printf("%s: %s <%s:%u>: find new valid avi chunk! [%c%c%c%c],i=%d\n",_MD5_Final,
                         "awplayer","__CdxAviParserPrefetch",0x282,pAnalyseBuf[i],
                         pAnalyseBuf[(long)i + 1],pAnalyseBuf[(long)i + 2],pAnalyseBuf[(long)i + 3],
                         i);
                }
                nFindNewValidChunkFlag = 1;
                break;
              }
            }
            free(pAnalyseBuf);
            pcVar3 = _usleep;
            pAnalyseBuf = (cdx_uint8 *)0x0;
            if (nFindNewValidChunkFlag == 0) {
              tryTimes = tryTimes + 1;
              vidPos = vidPos + i;
              if (_GLOBAL_LOG_LEVEL < 6) {
                cVar9 = CdxStreamTell(aviIn->fp);
                printf("%s: %s <%s:%u>: not find valid chunk, try again! cur pos(%x), size(%d)\n",
                       pcVar3,"awplayer","__CdxAviParserPrefetch",0x29a,(uint)cVar9,
                       tryTimes * nAnalyseDataBufSize);
              }
              goto LAB_0015968c;
            }
            cVar7 = CdxStreamSeek(aviIn->fp,i + vidPos,0);
          } while (-1 < cVar7);
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","__CdxAviParserPrefetch",0x28d);
          }
          impl->mErrno = 6;
          result = -4;
LAB_00159b94:
          pthread_mutex_lock((pthread_mutex_t *)&impl->lock);
          if (result < 0) {
            impl->mStatus = 1;
          }
          else {
            impl->mStatus = 3;
          }
          pthread_mutex_unlock((pthread_mutex_t *)&impl->lock);
          pthread_cond_signal((pthread_cond_t *)&impl->cond);
        }
        else {
          pthread_mutex_unlock((pthread_mutex_t *)&impl->lock);
          result = -1;
        }
      }
    }
  }
  return result;
}

