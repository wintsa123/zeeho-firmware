// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: ApeDumpInfo
// address: 0x1b2810
// body: available
// range: 0x1b2810-0x1b337f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ApeDumpInfo(APEParserImpl *pApeCtx)

{
  APEParserImpl *pApeCtx_local;
  cdx_uint32 i;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: blocksperframe       = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x31,pApeCtx->blocksperframe);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: duration             = %lld\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x32,pApeCtx->duration);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: magic                = \"%c%c%c%c\"\n\n",_pthread_join,"awplayer",
           "ApeDumpInfo",0x37,pApeCtx->magic[0],pApeCtx->magic[1],pApeCtx->magic[2],
           pApeCtx->magic[3]);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: fileversion          = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x38,(int)pApeCtx->fileversion);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: descriptorlength     = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x39,pApeCtx->descriptorlength);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: headerlength         = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x3a,pApeCtx->headerlength);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: seektablelength      = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x3b,pApeCtx->seektablelength);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: wavheaderlength      = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x3c,pApeCtx->wavheaderlength);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: audiodatalength      = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x3d,pApeCtx->audiodatalength);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: audiodatalength_high = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x3e,pApeCtx->audiodatalength_high);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: wavtaillength        = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x3f,pApeCtx->wavtaillength);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: md5                  = \n",_pthread_join,"awplayer","ApeDumpInfo",0x40);
  }
  for (i = 0; i < 0x10; i = i + 1) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: %02x\n",_pthread_join,"awplayer","ApeDumpInfo",0x42,
             (uint)pApeCtx->md5[i]);
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: \nHeader Block:\n\n\n",_pthread_join,"awplayer","ApeDumpInfo",0x44);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: compressiontype      = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x46,(uint)pApeCtx->compressiontype);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: formatflags          = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x47,(uint)pApeCtx->formatflags);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: finalframeblocks     = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x48,pApeCtx->finalframeblocks);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: totalframes          = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x49,pApeCtx->totalframes);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: bps                  = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x4a,(uint)pApeCtx->bps);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: channels             = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x4b,(uint)pApeCtx->channels);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: samplerate           = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x4c,pApeCtx->samplerate);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: \nSeektable\n\n",_pthread_join,"awplayer","ApeDumpInfo",0x4e);
  }
  if (pApeCtx->seektablelength >> 2 == pApeCtx->totalframes) {
    for (i = 0; i < pApeCtx->seektablelength >> 2; i = i + 1) {
      if (i < pApeCtx->totalframes - 1) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: %8d   %d (%d bytes)\n\n",_pthread_join,"awplayer","ApeDumpInfo",
                 0x5c,i,pApeCtx->seektable[i],pApeCtx->seektable[i + 1] - pApeCtx->seektable[i]);
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: %8d   %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",0x60,i,
               pApeCtx->seektable[i]);
      }
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: No seektable\n\n",_pthread_join,"awplayer","ApeDumpInfo",0x51);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: \nFrames\n\n",_pthread_join,"awplayer","ApeDumpInfo",0x65);
  }
  for (i = 0; i < pApeCtx->totalframes; i = i + 1) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: %8d, pos = %8lld, size = %8d, samples = %d, skips %d\n\n",
             _pthread_join,"awplayer","ApeDumpInfo",0x6a,i,pApeCtx->frames[i].pos,
             pApeCtx->frames[i].size,pApeCtx->frames[i].nblocks,pApeCtx->frames[i].skip);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: %d, perframespts      = %8lld \n\n",_pthread_join,"awplayer",
             "ApeDumpInfo",0x6b,i,pApeCtx->frames[i].pts);
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: \nCalculated information:\n\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x6d);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: junklength           = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x6e,pApeCtx->junklength);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: firstframe           = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x6f,pApeCtx->firstframe);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: totalsamples         = %d\n\n",_pthread_join,"awplayer","ApeDumpInfo",
           0x70,pApeCtx->totalsamples);
  }
  return;
}

