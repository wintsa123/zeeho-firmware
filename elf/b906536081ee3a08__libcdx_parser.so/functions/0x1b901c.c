// 功能：功能未能确认；可见对 CdxStreamSize、CdxStreamRead 的调用。
// rea decompile_all
// name: AmrInit
// address: 0x1b901c
// body: available
// range: 0x1b901c-0x1b944f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AmrInit(CdxParserT *parameter)

{
  int iVar1;
  cdx_int32 cVar2;
  cdx_int64 cVar3;
  long lVar4;
  CdxParserT *parameter_local;
  uchar readBuf [9];
  cdx_int32 framesize;
  AmrParserImplS *impl;
  uchar *d;
  cdx_int32 rc;
  cdx_int32 ret;
  cdx_int64 offset;
  cdx_int32 NumFrames;
  
  ret = 0;
  offset = 0;
  rc = 1;
  d = readBuf;
  impl = (AmrParserImplS *)parameter;
  cVar3 = CdxStreamSize(*(CdxStreamT **)(parameter + 1));
  impl->fileSize = cVar3;
  ret = CdxStreamRead(impl->stream,d,6);
  if (ret == 6) {
    impl->file_offset = impl->file_offset + 6;
    offset = offset + 6;
    iVar1 = memcmp(d,"#!AMR\n",6);
    if (iVar1 == 0) {
      impl->is_wide = 0;
      impl->sample_rate = 8000;
      impl->framepcms = 0xa0;
LAB_001b924c:
      impl->chans = 1;
      impl->seek_table_len = 0;
      NumFrames = impl->seek_table_len;
      while (offset < impl->fileSize) {
        rc = AmrGetFrameSizeByOffset(impl,offset,impl->is_wide,&framesize);
        if (rc == -1) goto LAB_001b93ec;
        if (rc == 0) break;
        if ((NumFrames % 0x32 == 0) && (NumFrames < 15000)) {
          if (impl->is_wide == 0) {
            lVar4 = 6;
          }
          else {
            lVar4 = 9;
          }
          impl->seek_table[impl->seek_table_len] = offset - lVar4;
          impl->seek_table_len = impl->seek_table_len + 1;
        }
        offset = offset + framesize;
        impl->ulDuration = impl->ulDuration + 0x14;
        NumFrames = NumFrames + 1;
      }
      if (impl->is_wide == 0) {
        cVar2 = 6;
      }
      else {
        cVar2 = 9;
      }
      impl->head_len = cVar2;
      impl->mErrno = 0;
      pthread_cond_signal((pthread_cond_t *)&impl->cond);
      return 0;
    }
    ret = CdxStreamRead(impl->stream,d + 6,3);
    if (ret == 3) {
      impl->file_offset = impl->file_offset + 3;
      offset = offset + 3;
      iVar1 = memcmp(d,"#!AMR-WB\n",9);
      if (iVar1 == 0) {
        impl->is_wide = 1;
        impl->sample_rate = 16000;
        impl->framepcms = 0x140;
        goto LAB_001b924c;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mInvaild header!\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","AmrInit",0x56);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Extern 3 byte no enough!\n",_usleep,"awplayer","AmrInit",0x50);
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: First 6 byte no enough!\n",_usleep,"awplayer","AmrInit",0x47);
  }
LAB_001b93ec:
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mAmrOpenThread fail!!!\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","AmrInit",0x79);
  }
  impl->mErrno = 2;
  pthread_cond_signal((pthread_cond_t *)&impl->cond);
  return -1;
}

