// 功能：功能未能确认；可见对 CheckPsrIdx1Reader、CheckOdmlSuperIndexReader 的调用。
// rea decompile_all
// name: AviReadByIndex
// address: 0x150b9c
// body: available
// range: 0x150b9c-0x151147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 AviReadByIndex(CdxAviParserImplT *p)

{
  int iVar1;
  cdx_int16 cVar2;
  cdx_int32 cVar3;
  uint uVar4;
  CdxAviParserImplT *p_local;
  cdx_int32 chunkBodySize;
  cdx_int64 chunkOffset;
  AviFileInT *aviIn;
  cdx_int32 ret;
  cdx_int32 audIdxFlg;
  cdx_int32 vidIdxFlg;
  cdx_int32 chunkTypeRet;
  
  ret = 0;
  chunkTypeRet = 0;
  chunkOffset = -1;
  vidIdxFlg = -1;
  audIdxFlg = -1;
  chunkBodySize = -1;
  if (p == (CdxAviParserImplT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mbad param.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "AviReadByIndex",0x4a9);
    }
    cVar2 = -1;
  }
  else {
    aviIn = p->privData;
    if (aviIn == (AviFileInT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31maviIn is NULL.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","AviReadByIndex",0x4b0);
      }
      cVar2 = -1;
    }
    else {
      if (p->mErrno == 0) {
        chunkBodySize = 0;
        p->nFRPicCnt = 0;
        if (aviIn->idxStyle == USE_IDX1) {
          vidIdxFlg = CheckPsrIdx1Reader(&aviIn->vidIdx1Reader);
          audIdxFlg = CheckPsrIdx1Reader(&aviIn->audIdx1Reader);
        }
        else {
          if (aviIn->idxStyle != USE_INDX) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mfatal error!\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","AviReadByIndex",0x4c8);
            }
            return -8;
          }
          vidIdxFlg = CheckOdmlSuperIndexReader(&aviIn->vidIndxReader);
          audIdxFlg = CheckOdmlSuperIndexReader(&aviIn->audIndxReader);
        }
        ret = DecideReadAvChunk(p,vidIdxFlg,audIdxFlg);
        chunkTypeRet = TryToGetNextChunkEntry
                                 (ret,aviIn,vidIdxFlg,audIdxFlg,&chunkOffset,&chunkBodySize);
      }
      if (chunkTypeRet < 0) {
        cVar2 = (cdx_int16)chunkTypeRet;
      }
      else {
        if (chunkTypeRet == 1) {
          cVar3 = CdxStreamSeek(aviIn->audFp,chunkOffset,0);
          if (cVar3 != 0) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: seek error audio.\n",_pthread_join,"awplayer","AviReadByIndex"
                     ,0x4eb);
            }
            return -3;
          }
        }
        else {
          if (chunkTypeRet == 4) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: read by index wrong , AVI_ERR_SEARCH_INDEX_CHUNK_END.\n",
                     _pthread_join,"awplayer","AviReadByIndex",0x4f2);
            }
            return -6;
          }
          if (chunkTypeRet != 0) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: read by index wrong , FILE_PARSER_EXCEPTION.\n",_pthread_join,
                     "awplayer","AviReadByIndex",0x4f7);
            }
            return -8;
          }
          cVar3 = CdxStreamSeek(aviIn->fp,chunkOffset,0);
          if (cVar3 != 0) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: seek error video.\n",_pthread_join,"awplayer","AviReadByIndex"
                     ,0x4e2);
            }
            return -3;
          }
        }
        if (chunkBodySize == 0) {
          (aviIn->dataChunk).length = 0;
          if (chunkTypeRet == 0) {
            if (p->videoStreamIndex >> 4 < 10) {
              uVar4 = (p->videoStreamIndex >> 4) + 0x30;
            }
            else {
              uVar4 = (p->videoStreamIndex >> 4) + 0x37;
            }
            if ((p->videoStreamIndex & 0xf) < 10) {
              iVar1 = (p->videoStreamIndex & 0xf) + 0x30;
            }
            else {
              iVar1 = (p->videoStreamIndex & 0xf) + 0x37;
            }
            (aviIn->dataChunk).fcc = uVar4 | iVar1 * 0x100 | 0x62640000;
          }
          else {
            if (chunkTypeRet != 1) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: AVI_read_by_index: chunk type[%d] error\n\n",_pthread_join,
                       "awplayer","AviReadByIndex",0x511,chunkTypeRet);
              }
              return -1;
            }
            if (p->audioStreamIndex >> 4 < 10) {
              uVar4 = (p->audioStreamIndex >> 4) + 0x30;
            }
            else {
              uVar4 = (p->audioStreamIndex >> 4) + 0x37;
            }
            if ((p->audioStreamIndex & 0xf) < 10) {
              iVar1 = (p->audioStreamIndex & 0xf) + 0x30;
            }
            else {
              iVar1 = (p->audioStreamIndex & 0xf) + 0x37;
            }
            (aviIn->dataChunk).fcc = uVar4 | iVar1 * 0x100 | 0x62770000;
          }
          cVar2 = 0;
        }
        else {
          cVar2 = AviGetChunkHeader(aviIn,chunkTypeRet);
        }
      }
    }
  }
  return cVar2;
}

