// 功能：功能未能确认；可见对 CdxStreamTell、GetNextChunkHead 的调用。
// rea decompile_all
// name: AviReaderGetChunkHeader
// address: 0x15342c
// body: available
// range: 0x15342c-0x15382f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 AviReaderGetChunkHeader(CdxAviParserImplT *p)

{
  cdx_int16 cVar1;
  cdx_int32 cVar2;
  CdxAviParserImplT *p_local;
  cdx_uint32 length;
  cdx_uint64 pos;
  AviFileInT *aviFile;
  AviChunkT *chunk;
  
  chunk = (AviChunkT *)0x0;
  aviFile = p->privData;
  if (aviFile == (AviFileInT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31maviFile NULL.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "AviReaderGetChunkHeader",0x361);
    }
    cVar1 = -1;
  }
  else {
    pos = CdxStreamTell(aviFile->fp);
    if (pos < aviFile->fileSize) {
      while( true ) {
        while( true ) {
          while( true ) {
            cVar1 = GetNextChunkHead(aviFile->fp,&aviFile->dataChunk,&length);
            if (cVar1 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mGetNextChunkHead failed.\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","AviReaderGetChunkHeader",0x371);
              }
              return -4;
            }
            chunk = &aviFile->dataChunk;
            if (chunk->fcc != 0x5453494c) break;
            cVar2 = CdxStreamSeek(aviFile->fp,(ulong)length,1);
            if (cVar2 != 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mseek avi file list header failed!\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","AviReaderGetChunkHeader",0x37b);
              }
              return -3;
            }
          }
          if (chunk->fcc != 0x4b4e554a) break;
          cVar2 = CdxStreamSeek(aviFile->fp,(ulong)length,1);
          if (cVar2 != 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mseek avi file junk failed!\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","AviReaderGetChunkHeader",0x385);
            }
            return -3;
          }
        }
        if ((chunk->fcc == 0x31786469) && (aviFile->hasIndx == '\0')) break;
        if (aviFile->hasIndx == '\0') {
          return 0;
        }
        if (chunk->fcc == 0x46464952) {
          cVar2 = CdxStreamSeek(aviFile->fp,(ulong)length,1);
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mseek avi file list header failed!\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","AviReaderGetChunkHeader",0x397);
            }
            return -3;
          }
        }
        else {
          if ((chunk->fcc != 0x31786469) && (cVar2 = IsIndxChunkId(chunk->fcc), cVar2 == 0)) {
            return 0;
          }
          cVar2 = CdxStreamSeek(aviFile->fp,(ulong)length,1);
          if (cVar2 != 0) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: seek avi file list header failed!\n",_pthread_join,"awplayer",
                     "AviReaderGetChunkHeader",0x3a1);
            }
            return -3;
          }
        }
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: End of file.\n",_pthread_join,"awplayer","AviReaderGetChunkHeader",
               0x38d);
      }
      return -6;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mEnd of file.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "AviReaderGetChunkHeader",0x369);
    }
    cVar1 = -6;
  }
  return cVar1;
}

