// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamSeek 的调用。
// rea decompile_all
// name: AviBuildIdxForIdx1SequenceMode
// address: 0x1515e0
// body: available
// range: 0x1515e0-0x1520a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 AviBuildIdxForIdx1SequenceMode(CdxAviParserImplT *p)

{
  int iVar1;
  cdx_int16 cVar2;
  cdx_int32 cVar3;
  uint uVar4;
  int iVar5;
  cdx_uint32 cVar6;
  undefined8 *puVar7;
  void *pvVar8;
  cdx_int64 cVar9;
  AviIndexEntryT *buf;
  CdxAviParserImplT *p_local;
  cdx_int64 audDatSizeCntrArray [8];
  cdx_int32 audChkCntrArray [8];
  cdx_int32 id;
  cdx_uint32 *chunkBuf;
  cdx_int32 curFilePos;
  AviFileInT *aviIn;
  cdx_int32 nKeyframeTableSize;
  cdx_int32 ret;
  cdx_int32 nIdx1RecNum;
  cdx_int32 iAud;
  OldIdxTableItemT *pSeqKeyFrameTableEntry;
  cdx_uint32 bufIdxItem;
  cdx_uint32 leftIdxItem;
  cdx_int32 frameCount;
  cdx_int32 i;
  AviIndexEntryT *mIdx;
  
  audChkCntrArray[0] = 0;
  audChkCntrArray[1] = 0;
  audChkCntrArray[2] = 0;
  audChkCntrArray[3] = 0;
  audChkCntrArray[4] = 0;
  audChkCntrArray[5] = 0;
  audChkCntrArray[6] = 0;
  audChkCntrArray[7] = 0;
  audDatSizeCntrArray[0] = 0;
  audDatSizeCntrArray[1] = 0;
  audDatSizeCntrArray[2] = 0;
  audDatSizeCntrArray[3] = 0;
  audDatSizeCntrArray[4] = 0;
  audDatSizeCntrArray[5] = 0;
  audDatSizeCntrArray[6] = 0;
  audDatSizeCntrArray[7] = 0;
  nIdx1RecNum = 0;
  if (p == (CdxAviParserImplT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCheck para.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "AviBuildIdxForIdx1SequenceMode",0x44);
    }
    cVar2 = -1;
  }
  else {
    puVar7 = p->privData;
    if (puVar7 == (undefined8 *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCheck privData.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","AviBuildIdxForIdx1SequenceMode",0x4a);
      }
      cVar2 = -1;
    }
    else if (*(int *)(puVar7 + 0x87) == 1) {
      if ((*(int *)(puVar7 + 0x8b) == 0) || (p->hasVideo == '\0')) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mNo valid index table in the media file!\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","AviBuildIdxForIdx1SequenceMode",0x56);
        }
        cVar2 = 2;
      }
      else {
        if (puVar7[0x89] == 0) {
          pvVar8 = malloc(0x6c000);
          puVar7[0x89] = pvVar8;
          if (puVar7[0x89] == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mRequest buffer for build index failed.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","AviBuildIdxForIdx1SequenceMode",0x5e);
            }
            return -7;
          }
        }
        memset((void *)puVar7[0x89],0,0x6c000);
        puVar7[0x8a] = puVar7[0x89] + 0x6c000;
        cVar9 = CdxStreamTell((CdxStreamT *)*puVar7);
        pSeqKeyFrameTableEntry = (OldIdxTableItemT *)puVar7[0x89];
        buf = (AviIndexEntryT *)puVar7[0x92];
        frameCount = 0;
        cVar3 = CdxStreamSeek((CdxStreamT *)*puVar7,(ulong)*(uint *)((long)puVar7 + 0x45c),0);
        if (cVar3 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mSeek file failed!\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","AviBuildIdxForIdx1SequenceMode",0x6e);
          }
          cVar2 = -3;
        }
        else {
          leftIdxItem = *(cdx_uint32 *)(puVar7 + 0x8b);
          bufIdxItem = 0;
          mIdx = buf;
          for (i = 0; i < *(int *)(puVar7 + 0x8b); i = i + 1) {
            if (p->bAbortFlag != '\0') {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: idx1 seq:detect abort flag,quit now!\n",_pthread_join,
                       "awplayer","AviBuildIdxForIdx1SequenceMode",0x7a);
              }
              CdxStreamSeek((CdxStreamT *)*puVar7,(long)(int)cVar9,0);
              return -0xe;
            }
            if (bufIdxItem == 0) {
              if (leftIdxItem < 0x8001) {
                bufIdxItem = leftIdxItem;
                leftIdxItem = 0;
              }
              else {
                bufIdxItem = 0x8000;
                leftIdxItem = leftIdxItem - 0x8000;
              }
              uVar4 = CdxStreamRead((CdxStreamT *)*puVar7,buf,bufIdxItem << 4);
              if ((ulong)bufIdxItem * 0x10 != (ulong)uVar4) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mRead error.\x1b[0m\n",_pthread_mutex_destroy,
                         "awplayer","AviBuildIdxForIdx1SequenceMode",0x90);
                }
                return -3;
              }
              mIdx = buf;
            }
            if ((mIdx->ckid & 0xff) < 0x41) {
              iVar1 = (mIdx->ckid & 0xff) - 0x30;
            }
            else {
              iVar1 = (mIdx->ckid & 0xff) - 0x37;
            }
            if ((mIdx->ckid >> 8 & 0xff) < 0x41) {
              iVar5 = (mIdx->ckid >> 8 & 0xff) - 0x30;
            }
            else {
              iVar5 = (mIdx->ckid >> 8 & 0xff) - 0x37;
            }
            uVar4 = iVar1 * 0x10 + iVar5;
            if (uVar4 == p->videoStreamIndex) {
              if (i == 0) {
                *(undefined4 *)(puVar7 + 0x8e) = 1;
              }
              if ((mIdx->dwFlags & 0x10) != 0) {
                pSeqKeyFrameTableEntry->frameIdx = frameCount;
                pSeqKeyFrameTableEntry->vidChunkOffset =
                     (ulong)(*(int *)(puVar7 + 0x8d) + mIdx->dwChunkOffset);
                for (iAud = 0; iAud < p->hasAudio; iAud = iAud + 1) {
                  cVar6 = CalcAviAudioChunkPts
                                    ((AudioStreamInfoT *)(puVar7 + (long)iAud * 8 + 0x14),
                                     audDatSizeCntrArray[iAud],audChkCntrArray[iAud]);
                  pSeqKeyFrameTableEntry->audPtsArray[iAud] = cVar6;
                }
                if (_GLOBAL_LOG_LEVEL < 3) {
                  iVar1 = (p->aviFormat).vFormat.nFrameRate;
                  iVar5 = 0;
                  if (iVar1 != 0) {
                    iVar5 = (pSeqKeyFrameTableEntry->frameIdx * 1000) / iVar1;
                  }
                  printf("%s: %s <%s:%u>: keyFrame:frmidx[%d],pts[%d]s, audioPts[%d]ms, mIdx->dwFlags[%u]\n"
                         ,_pthread_join,"awplayer","AviBuildIdxForIdx1SequenceMode",0xad,
                         pSeqKeyFrameTableEntry->frameIdx,iVar5,
                         pSeqKeyFrameTableEntry->audPtsArray[0],mIdx->dwFlags);
                }
                *(int *)((long)puVar7 + 0x46c) = *(int *)((long)puVar7 + 0x46c) + 1;
                pSeqKeyFrameTableEntry = pSeqKeyFrameTableEntry + 1;
                if (0x23ff < *(int *)((long)puVar7 + 0x46c)) {
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: KeyframeTable full, cnt=%d, indextable_i[%d], indextablecnt[%d]\n\n"
                           ,_pthread_join,"awplayer","AviBuildIdxForIdx1SequenceMode",0xb3,
                           *(int *)((long)puVar7 + 0x46c),i,*(int *)(puVar7 + 0x8b));
                  }
                  break;
                }
              }
              frameCount = frameCount + 1;
            }
            else if (mIdx->ckid == 0x20636572) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: meet [rec ]\n",_pthread_join,"awplayer",
                       "AviBuildIdxForIdx1SequenceMode",0xbb);
              }
              nIdx1RecNum = nIdx1RecNum + 1;
            }
            else {
              for (iAud = 0; iAud < p->hasAudio; iAud = iAud + 1) {
                if (uVar4 == p->audioStreamIndexArray[iAud]) {
                  cVar3 = CalcAviChunkAudioFrameNum
                                    ((AudioStreamInfoT *)(puVar7 + (long)iAud * 8 + 0x14),
                                     mIdx->dwChunkLength);
                  audChkCntrArray[iAud] = cVar3 + audChkCntrArray[iAud];
                  audDatSizeCntrArray[iAud] = audDatSizeCntrArray[iAud] + (ulong)mIdx->dwChunkLength
                  ;
                  break;
                }
              }
              if (((iAud == p->hasAudio) && (0 < iAud)) && (_GLOBAL_LOG_LEVEL < 3)) {
                printf("%s: %s <%s:%u>: stream id[%d] is not av, iAud[%d]\n\n",_pthread_join,
                       "awplayer","AviBuildIdxForIdx1SequenceMode",0xcd,uVar4,iAud);
              }
            }
            bufIdxItem = bufIdxItem - 1;
            mIdx = mIdx + 1;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: KeyframeTable done, keyfrm entry cnt=%d, table_maxcnt=%d,total chunk[%d], video chunk[%d], nIdx1RecNum[%d]\n\n"
                   ,_pthread_join,"awplayer","AviBuildIdxForIdx1SequenceMode",0xd6,
                   *(int *)((long)puVar7 + 0x46c),0x2400,*(int *)(puVar7 + 0x8b) - nIdx1RecNum,
                   frameCount,nIdx1RecNum);
          }
          if (p->totalFrames == 0) {
            p->totalFrames = frameCount;
          }
          cVar3 = CdxStreamSeek((CdxStreamT *)*puVar7,(long)(int)cVar9,0);
          if (cVar3 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mSeek failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","AviBuildIdxForIdx1SequenceMode",0xe0);
            }
            if (puVar7[0x89] != 0) {
              free((void *)puVar7[0x89]);
              puVar7[0x89] = 0;
            }
            cVar2 = -3;
          }
          else if (*(int *)((long)puVar7 + 0x46c) == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mNo key frame in the index table!!!\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","AviBuildIdxForIdx1SequenceMode",0xeb);
            }
            if (puVar7[0x89] != 0) {
              free((void *)puVar7[0x89]);
              puVar7[0x89] = 0;
            }
            cVar2 = 3;
          }
          else {
            cVar2 = 0;
          }
        }
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mavi_in->idx_style != USE_IDX1, fatal error!\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","AviBuildIdxForIdx1SequenceMode",0x50);
      }
      cVar2 = -1;
    }
  }
  return cVar2;
}

