// 功能：功能未能确认；可见对 CreateFsWriter、Mp4WriteHeader 的调用。
// rea decompile_all
// name: __Mp4MuxerWriteHeader
// address: 0x107d60
// body: available
// range: 0x107d60-0x1080c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __Mp4MuxerWriteHeader(CdxMuxerT *mux)

{
  CdxMuxerOpsS **ppCVar1;
  cdx_uint32 v_codec;
  cdx_int32 cVar2;
  CdxFsWriter *pCVar3;
  CdxMuxerT *mux_local;
  cdx_uint32 video_id;
  CdxFsWriterInfo *p_fs;
  MuxMOVContext *mov;
  Mp4MuxContext *impl;
  FSWRITEMODE mode;
  cdx_uint32 n_cache_size;
  cdx_int8 *p_cache;
  
  if (*(char *)&mux[4].ops == '\0') {
    ppCVar1 = &mux[2].ops;
    if (*ppCVar1 == (CdxMuxerOpsS *)0x0) {
      if (*(long *)(mux + 1) != 0) {
        p_cache = (cdx_int8 *)0x0;
        n_cache_size = 0;
        v_codec = *(cdx_uint32 *)(mux[1].ops[1].writePacket + 0x48);
        mode = mux[4].type;
        if (mode == FSWRITEMODE_CACHETHREAD) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: FSWRITEMODE_CACHETHREAD == mode\n\n",_remove,"awplayer",
                   "__Mp4MuxerWriteHeader",0x15d);
          }
          if ((*(int *)&mux[3].ops == 0) || (*(long *)(mux + 3) == 0)) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! not set cacheMemory but set                     mode FSWRITEMODE_CACHETHREAD! use FSWRITEMODE_DIRECT.\x1b[0m\n"
                     ,_pthread_cond_wait,"awplayer","__Mp4MuxerWriteHeader",0x167,
                     "__Mp4MuxerWriteHeader",0x167);
            }
            mode = FSWRITEMODE_DIRECT;
          }
          else {
            mode = FSWRITEMODE_CACHETHREAD;
            p_cache = *(cdx_int8 **)(mux + 3);
            n_cache_size = *(cdx_uint32 *)&mux[3].ops;
          }
        }
        else if (mode == FSWRITEMODE_SIMPLECACHE) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: FSWRITEMODE_SIMPLECACHE == mode\n\n",_remove,"awplayer",
                   "__Mp4MuxerWriteHeader",0x16d);
          }
          p_cache = (cdx_int8 *)0x0;
          n_cache_size = *(cdx_uint32 *)&mux[4].field_0x4;
        }
        else if ((mode == FSWRITEMODE_DIRECT) && (_GLOBAL_LOG_LEVEL < 4)) {
          printf("%s: %s <%s:%u>: FSWRITEMODE_DIRECT == mode\n\n",_remove,"awplayer",
                 "__Mp4MuxerWriteHeader",0x173);
        }
        pCVar3 = CreateFsWriter(mode,*(CdxWriterT **)(mux + 1),(cdx_uint8 *)p_cache,n_cache_size,
                                v_codec);
        *ppCVar1 = (CdxMuxerOpsS *)pCVar3;
        if (*ppCVar1 == (CdxMuxerOpsS *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! create FsWriter() fail!\x1b[0m\n"
                   ,_pthread_cond_wait,"awplayer","__Mp4MuxerWriteHeader",0x179,
                   "__Mp4MuxerWriteHeader",0x179);
          }
          return -1;
        }
      }
      cVar2 = Mp4WriteHeader((Mp4MuxContext *)mux);
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! why mov->mp_fs_writer[%p]!=NULL\x1b[0m\n"
               ,_pthread_cond_wait,"awplayer","__Mp4MuxerWriteHeader",0x152,"__Mp4MuxerWriteHeader",
               0x152,*ppCVar1);
      }
      cVar2 = -1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31msdcard may be disappeared, can\'t write header!\x1b[0m\n",
             _pthread_cond_wait,"awplayer","__Mp4MuxerWriteHeader",0x148);
    }
    cVar2 = -1;
  }
  return cVar2;
}

