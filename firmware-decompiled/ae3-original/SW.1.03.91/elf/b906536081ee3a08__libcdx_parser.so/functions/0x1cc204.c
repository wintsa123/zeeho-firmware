// 功能：功能未能确认；可见对 Sync2FirstFrame、GenerateId3 的调用。
// rea decompile_all
// name: Id3v2Init
// address: 0x1cc204
// body: available
// range: 0x1cc204-0x1cc9db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Id3v2Init(CdxParserT *id3_impl)

{
  char *param1;
  int iVar1;
  ID3 *pIVar2;
  cdx_int64 param5;
  CdxParserT *id3_impl_local;
  cdx_int32 tmpFd;
  CdxStreamProbeDataT *probeData;
  Id3v2ParserImplS *impl;
  cdx_int32 ret;
  cdx_int32 offset;
  
  ret = 0;
  offset = 0;
  tmpFd = 0;
  impl = (Id3v2ParserImplS *)id3_impl;
  offset = Sync2FirstFrame(*(CdxStreamT **)(id3_impl + 1));
  pIVar2 = GenerateId3(impl->stream,(cdx_uint8 *)0x0,0,ktrue);
  impl->id3v2 = pIVar2;
  if (impl->id3v2 == (ID3 *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: get id3 handle fail!\n",_usleep,"awplayer","Id3v2Init",0x2d);
    }
  }
  else {
    if (impl->id3v2 != (ID3 *)0x0) {
      offset = (int)impl->id3v2->mRawSize + offset;
    }
    if (impl->id3v2->mIsValid == kfalse) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Id3_v2 parser get fail? Joking me....\n",_pthread_join,"awplayer",
               "Id3v2Init",0x3a);
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Parser id3 success\n",_pthread_join,"awplayer","Id3v2Init",0x36);
      }
      probeData = CdxStreamGetProbeData(impl->stream);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: From(%lld) skip to post id3 location(%lld), totally skip (%lld + %d)...\n"
               ,_pthread_join,"awplayer","Id3v2Init",0x41,impl->cur_id3_offset,
               impl->cur_id3_offset + (long)offset,probeData->sync_pos,(int)impl->id3v2->mRawSize);
      }
      param1 = _pthread_join;
      if (_GLOBAL_LOG_LEVEL < 3) {
        param5 = CdxStreamTell(impl->stream);
        printf("%s: %s <%s:%u>: Now actually offset %lld\n",param1,"awplayer","Id3v2Init",0x42,
               param5);
      }
      impl->cur_id3_offset = impl->cur_id3_offset + (long)offset;
      memset(&impl->cdxDataSource,0,0x30);
      CdxStreamGetMetaData(impl->stream,"uri",&impl->keyinfo);
      iVar1 = strncmp((char *)impl->keyinfo,"file://",7);
      if ((iVar1 == 0) || (iVar1 = strncmp((char *)impl->keyinfo,"fd://",5), iVar1 == 0)) {
        ret = sscanf((char *)impl->keyinfo,"fd://%d?offset=%lld&length=%lld",&tmpFd,&impl->fdoffset,
                     &impl->file_size);
        ret = sprintf((char *)impl->newurl,"fd://%d?offset=%lld&length=%lld",tmpFd,
                      impl->fdoffset + impl->cur_id3_offset,impl->file_size - impl->cur_id3_offset);
      }
      else {
        iVar1 = strncmp((char *)impl->keyinfo,"http://",7);
        if ((iVar1 == 0) || (iVar1 = strncmp((char *)impl->keyinfo,"https://",8), iVar1 == 0)) {
          strcpy((char *)impl->newurl,(char *)impl->keyinfo);
          (impl->cdxDataSource).offset = impl->cur_id3_offset;
        }
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: impl->newurl(%s), impl->file_offset(%lld)\n",_pthread_join,
               "awplayer","Id3v2Init",0x56,(char *)impl->newurl,impl->cur_id3_offset);
      }
      (impl->cdxDataSource).uri = impl->newurl;
      if (offset + 0x2000 < (int)probeData->len) {
        probeData->len = probeData->len - offset;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: Id3 probe data is enough at absolutive pos(%lld), reuse(sync_pos(%lld), skip(%d), left(%d))\n"
                 ,_pthread_join,"awplayer","Id3v2Init",0x5d,impl->fdoffset,probeData->sync_pos,
                 offset,probeData->len);
        }
        probeData->sync_pos = 0;
        memmove(probeData->buf,probeData->buf + offset,(ulong)probeData->len);
        impl->id3Attributes = impl->id3Attributes | 0x20000;
        ret = CdxParserOpen(impl->stream,0x10040,&impl->lock,&impl->forceStop,&impl->child,
                            (ContorlTask *)0x0);
        if (ret == 0) {
          impl->mErrno = 0;
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mReuse the father\'s probe data, but open child parser fail...\x1b[0m\n"
                 ,_pthread_mutex_destroy,"awplayer","Id3v2Init",0x68);
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: Id3 probe data is not enough at absolutive pos(%lld), probe has(%d), need skip(%d) + %d bytes protection, reopen stream and fill probe data...\n"
                 ,_pthread_join,"awplayer","Id3v2Init",0x6d,impl->fdoffset,probeData->len,offset,
                 0x2000);
        }
        ret = CdxParserPrepare(&impl->cdxDataSource,0x10040,&impl->lock,&impl->forceStop,
                               &impl->child,&impl->childStream,(ContorlTask *)0x0,(ContorlTask *)0x0
                              );
        if (-1 < ret) {
          impl->mErrno = 0;
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserPrepare fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","Id3v2Init",0x72);
        }
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mId3OpenThread fail!!!\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","Id3v2Init",0x79);
  }
  EraseId3(&impl->id3v2);
  impl->mErrno = 2;
  return -1;
}

