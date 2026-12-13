// 功能：功能未能确认；可见对 SearchNextIdx1IndexEntry、SearchNextODMLIndexEntry 的调用。
// rea decompile_all
// name: TryToGetNextChunkEntry
// address: 0x1504a0
// body: available
// range: 0x1504a0-0x1509c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 TryToGetNextChunkEntry
                    (cdx_int32 chunkType,AviFileInT *aviIn,cdx_int32 vidIdxFlg,cdx_int32 audIdxFlg,
                    cdx_int64 *pChunkOffset,cdx_int32 *pChunkBodySize)

{
  cdx_int32 *pChunkBodySize_local;
  cdx_int64 *pChunkOffset_local;
  cdx_int32 audIdxFlg_local;
  AviFileInT *aviIn_local;
  cdx_int32 vidIdxFlg_local;
  cdx_int32 chunkType_local;
  AVI_CHUNK_POSITION chunkPos;
  cdx_int32 srchRet;
  cdx_int32 ret;
  cdx_int32 chunkBodySize;
  cdx_int64 chunkOffset;
  
  chunkOffset = -1;
  chunkBodySize = 0;
  if (chunkType == 1) {
    if (aviIn->idxStyle == USE_IDX1) {
      srchRet = SearchNextIdx1IndexEntry(&aviIn->audIdx1Reader,&chunkPos);
    }
    else {
      if (aviIn->idxStyle != USE_INDX) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31midxStyle not right.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","TryToGetNextChunkEntry",0x3e3);
        }
        return -8;
      }
      srchRet = SearchNextODMLIndexEntry(&aviIn->audIndxReader,&chunkPos);
    }
    if (srchRet < 0) {
      return srchRet;
    }
    chunkBodySize = chunkPos.chunkBodySize;
    chunkOffset = chunkPos.ckOffset;
    if (srchRet == 0) {
      ret = 1;
    }
    else if (vidIdxFlg == 0) {
      if (aviIn->idxStyle == USE_IDX1) {
        srchRet = SearchNextIdx1IndexEntry(&aviIn->vidIdx1Reader,&chunkPos);
        chunkOffset = chunkPos.ckOffset;
        chunkBodySize = chunkPos.chunkBodySize;
      }
      else {
        if (aviIn->idxStyle != USE_INDX) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31midx_style not right.\x1b[0m\n",_pthread_mutex_destroy
                   ,"awplayer","TryToGetNextChunkEntry",0x401);
          }
          return -8;
        }
        srchRet = SearchNextODMLIndexEntry(&aviIn->vidIndxReader,&chunkPos);
        chunkOffset = chunkPos.ckOffset;
        chunkBodySize = chunkPos.chunkBodySize;
      }
      if (srchRet < 0) {
        return srchRet;
      }
      if (srchRet == 0) {
        ret = 0;
      }
      else {
        ret = 4;
      }
    }
    else {
      ret = 4;
    }
  }
  else if (chunkType == 4) {
    ret = 4;
  }
  else if (chunkType == 0) {
    if (aviIn->idxStyle == USE_IDX1) {
      srchRet = SearchNextIdx1IndexEntry(&aviIn->vidIdx1Reader,&chunkPos);
    }
    else {
      if (aviIn->idxStyle != USE_INDX) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31midxStyle not right.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","TryToGetNextChunkEntry",0x39d);
        }
        return -8;
      }
      srchRet = SearchNextODMLIndexEntry(&aviIn->vidIndxReader,&chunkPos);
    }
    if (srchRet < 0) {
      return srchRet;
    }
    chunkBodySize = chunkPos.chunkBodySize;
    chunkOffset = chunkPos.ckOffset;
    if (srchRet == 0) {
      ret = 0;
    }
    else if (audIdxFlg == 0) {
      if (aviIn->idxStyle == USE_IDX1) {
        srchRet = SearchNextIdx1IndexEntry(&aviIn->audIdx1Reader,&chunkPos);
        chunkOffset = chunkPos.ckOffset;
        chunkBodySize = chunkPos.chunkBodySize;
      }
      else {
        if (aviIn->idxStyle != USE_INDX) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31midxStyle not right.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","TryToGetNextChunkEntry",0x3bb);
          }
          return -8;
        }
        srchRet = SearchNextODMLIndexEntry(&aviIn->audIndxReader,&chunkPos);
        chunkOffset = chunkPos.ckOffset;
        chunkBodySize = chunkPos.chunkBodySize;
      }
      if (srchRet < 0) {
        return srchRet;
      }
      if (srchRet == 0) {
        ret = 1;
      }
      else {
        ret = 4;
      }
    }
    else {
      ret = 4;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: impossible case, chunk_type=%d.\n",_pthread_join,"awplayer",
             "TryToGetNextChunkEntry",0x420,chunkType);
    }
    ret = 4;
  }
  *pChunkOffset = chunkOffset;
  *pChunkBodySize = chunkBodySize;
  if (ret != 1) {
    if (ret == 4) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: AV index search all end!\n",_pthread_join,"awplayer",
               "TryToGetNextChunkEntry",0x436);
      }
    }
    else if (ret != 0) {
      return -8;
    }
  }
  return ret;
}

