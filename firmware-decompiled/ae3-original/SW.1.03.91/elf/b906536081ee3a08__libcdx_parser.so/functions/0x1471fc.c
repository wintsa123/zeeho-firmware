// 功能：功能未能确认；可见对 CdxStreamSeek、GetNextChunkHead 的调用。
// rea decompile_all
// name: GetIdx1Info
// address: 0x1471fc
// body: available
// range: 0x1471fc-0x1479b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 GetIdx1Info(AviFileInT *aviIn)

{
  bool bVar1;
  int iVar2;
  cdx_int16 cVar3;
  cdx_int32 cVar4;
  cdx_int64 cVar5;
  AviFileInT *aviIn_local;
  cdx_uint32 tmpSize;
  cdx_uint32 tmpTag;
  AviIndexEntryT mIdx;
  cdx_int32 mLength;
  FOURCC mFcc;
  cdx_int32 indexType;
  int i;
  
  mLength = 0;
  aviIn->hasIdx1 = '\0';
  cVar4 = CdxStreamSeek(aviIn->fp,(long)aviIn->moviEnd,0);
  if (cVar4 == 0) {
    i = 0;
    do {
      cVar3 = GetNextChunkHead(aviIn->fp,&aviIn->dataChunk,(cdx_uint32 *)&mLength);
      if (cVar3 != 0) {
        aviIn->idx1Total = 0;
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mget next chunk head failed.\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","GetIdx1Info",0x235);
        }
        return 5;
      }
      cVar5 = CdxStreamTell(aviIn->fp);
      aviIn->idx1Start = (cdx_int32)cVar5;
      cVar4 = CdxStreamSeek(aviIn->fp,(ulong)((aviIn->dataChunk).length - 1),1);
      if (cVar4 != 0) {
        aviIn->idx1Total = 0;
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","GetIdx1Info",0x23c);
        }
        return 5;
      }
      mFcc = (aviIn->dataChunk).fcc;
      if (mFcc != 0x31786469) {
        CdxStreamSkip(aviIn->fp,1);
      }
    } while ((mFcc != 0x31786469) && (iVar2 = i + 1, bVar1 = i < 1000, i = iVar2, bVar1));
    if (mFcc == 0x31786469) {
      cVar5 = CdxStreamTell(aviIn->fp);
      if ((cVar5 - aviIn->idx1Start) + 1 == (long)mLength) {
        indexType = 0;
        aviIn->idx1Total = (cdx_int32)((ulong)(long)mLength >> 4);
        cVar4 = CdxStreamSeek(aviIn->fp,(long)aviIn->idx1Start,0);
        if (cVar4 != 0) {
          aviIn->idx1Total = 0;
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","GetIdx1Info",0x255);
          }
          return 5;
        }
        while( true ) {
          cVar4 = CdxStreamRead(aviIn->fp,&mIdx,0x10);
          if (cVar4 != 0x10) {
            aviIn->idx1Total = 0;
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","GetIdx1Info",0x25e);
            }
            return 5;
          }
          if (mIdx.ckid != 0x20636572) break;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: idx1 has \'rec \' structure, skip to next index entry\n\n",
                   _pthread_join,"awplayer","GetIdx1Info",0x267);
          }
        }
        cVar4 = CdxStreamSeek(aviIn->fp,(ulong)mIdx.dwChunkOffset,0);
        if (cVar4 != 0) {
          aviIn->idx1Total = 0;
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","GetIdx1Info",0x26e);
          }
          return 5;
        }
        cVar4 = CdxStreamRead(aviIn->fp,&tmpTag,4);
        if (cVar4 != 4) {
          aviIn->idx1Total = 0;
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","GetIdx1Info",0x274);
          }
          return 5;
        }
        cVar4 = CdxStreamRead(aviIn->fp,&tmpSize,4);
        if (cVar4 != 4) {
          aviIn->idx1Total = 0;
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","GetIdx1Info",0x27a);
          }
          return 5;
        }
        if (((mIdx.ckid == tmpTag) && (mIdx.dwChunkLength == tmpSize)) ||
           ((mIdx.ckid == tmpTag && (tmpTag == 0x5453494c)))) {
          indexType = 1;
        }
        else {
          cVar4 = CdxStreamSeek(aviIn->fp,(ulong)((mIdx.dwChunkOffset + aviIn->moviStart) - 4),0);
          if (cVar4 != 0) {
            aviIn->idx1Total = 0;
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","GetIdx1Info",0x288);
            }
            return 5;
          }
          cVar4 = CdxStreamRead(aviIn->fp,&tmpTag,4);
          if (cVar4 != 4) {
            aviIn->idx1Total = 0;
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","GetIdx1Info",0x28e);
            }
            return 5;
          }
          cVar4 = CdxStreamRead(aviIn->fp,&tmpSize,4);
          if (cVar4 != 4) {
            aviIn->idx1Total = 0;
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","GetIdx1Info",0x294);
            }
            return 5;
          }
          if ((mIdx.ckid == tmpTag) || ((mIdx.ckid == tmpTag && (tmpTag == 0x5453494c)))) {
            indexType = 2;
          }
        }
        if (indexType == 0) {
          aviIn->moviStart = 0;
        }
        else if (indexType == 1) {
          aviIn->ckBaseOffset = 0;
        }
        else if (indexType == 2) {
          aviIn->ckBaseOffset = aviIn->moviStart + -4;
        }
        if (aviIn->drmFlag != 0) {
          aviIn->ckBaseOffset = aviIn->ckBaseOffset + -0x12;
        }
        aviIn->hasIdx1 = '\x01';
      }
      else {
        aviIn->idx1Total = 0;
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31midx1 length is invalid.\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","GetIdx1Info",0x2b3);
        }
      }
    }
    cVar4 = 0;
  }
  else {
    aviIn->idx1Total = 0;
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mseek to movi end failed.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","GetIdx1Info",0x22b);
    }
    cVar4 = 5;
  }
  return cVar4;
}

