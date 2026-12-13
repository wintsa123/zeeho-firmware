// 功能：功能未能确认；可见对 CdxStreamRead、StreamReadCompressed 的调用。
// rea decompile_all
// name: StreamRead
// address: 0x109c6c
// body: available
// range: 0x109c6c-0x10a0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 StreamRead(DownloadCtxT *d,void *buf,cdx_int32 len)

{
  cdx_int32 cVar1;
  long lVar2;
  cdx_int32 len_local;
  void *buf_local;
  DownloadCtxT *d_local;
  cdx_int32 size;
  cdx_int32 wantToReadLen;
  
  if (d->chunkedFlag == 0) {
    if (d->compressed == 0) {
      if (d->totalSize < 1) {
        wantToReadLen = len;
      }
      else {
        lVar2 = d->totalSize - d->bufPos;
        if (len < lVar2) {
          lVar2 = (long)len;
        }
        wantToReadLen = (cdx_int32)lVar2;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: wantToReadLen (%u), totalSize(%lld), bufPos(%lld), len(%u)\n",
                 _pthread_join,"awplayer","StreamRead",0x5fa,wantToReadLen,d->totalSize,d->bufPos,
                 len);
        }
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: d->pStream=%p, wantToReadLen=%d, d->totalSize=%lld, d->bufPos=%lld\n"
               ,_pthread_join,"awplayer","StreamRead",0x601,d->pStream,wantToReadLen,d->totalSize,
               d->bufPos);
      }
      cVar1 = CdxStreamRead(d->pStream,buf,wantToReadLen);
      if (cVar1 < 0) {
        if (cVar1 == -2) {
          return -2;
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: xxx CdxStreamRead failed.\n",_usleep,"awplayer","StreamRead",0x609
                );
        }
      }
      else {
        if (cVar1 != 0) {
          if (cVar1 <= wantToReadLen) {
            if ((d->totalSize < 1) || (d->bufPos + (long)cVar1 != d->totalSize)) {
              d->dlState = 0;
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: xxx EOS, impl->bufPos(%lld), readLen(%d), totsize(%lld)\n",
                       _pthread_join,"awplayer","StreamRead",0x61f,d->bufPos,cVar1,d->totalSize);
              }
              d->dlState = 3;
            }
          }
          return cVar1;
        }
        if (d->totalSize == -1) {
          d->dlState = 3;
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mxxx readLen=0, totalSize(%lld), bufPos(%lld).\x1b[0m\n"
                 ,_pthread_mutex_destroy,"awplayer","StreamRead",0x611,d->totalSize,d->bufPos);
        }
      }
      d->dlState = 2;
      cVar1 = -1;
    }
    else {
      cVar1 = StreamReadCompressed(d,buf,len);
      if (cVar1 < 1) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ======== size = %d\n",_pthread_join,"awplayer","StreamRead",0x5e6,
                 cVar1);
        }
        d->dlState = 3;
        cVar1 = 0;
      }
      else {
        d->dlState = 0;
      }
    }
  }
  else if (d->compressed == 0) {
    cVar1 = CdxReadChunkedData(d,buf,len);
  }
  else {
    cVar1 = StreamReadCompressed(d,buf,len);
    if (cVar1 < 1) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ======== size = %d\n",_pthread_join,"awplayer","StreamRead",0x5ca,
               cVar1);
      }
      d->dlState = 3;
      cVar1 = 0;
    }
    else {
      d->dlState = 0;
    }
  }
  return cVar1;
}

