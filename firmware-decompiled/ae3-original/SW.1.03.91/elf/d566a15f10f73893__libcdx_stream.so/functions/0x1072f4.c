// 功能：功能未能确认；可见对 CdxHttpNewHeader、GetNowUs 的调用。
// rea decompile_all
// name: CdxHttpReadResponse
// address: 0x1072f4
// body: available
// range: 0x1072f4-0x10763f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxHttpHeaderT * CdxHttpReadResponse(DownloadCtxT *d)

{
  cdx_int32 cVar1;
  int iVar2;
  CdxStreamT *stream;
  CdxHttpHeaderT *httpHdr_00;
  cdx_int64 cVar3;
  char *pcVar4;
  cdx_int64 cVar5;
  DownloadCtxT *d_local;
  cdx_int64 end;
  cdx_int64 start;
  CdxHttpHeaderT *httpHdr;
  CdxStreamT *pStream;
  char *buf;
  int i;
  int bufTmpSize;
  
  bufTmpSize = 0;
  stream = d->pStream;
  httpHdr_00 = CdxHttpNewHeader();
  if (httpHdr_00 == (CdxHttpHeaderT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxHttpNewHeader fail.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","CdxHttpReadResponse",0x207);
    }
    httpHdr_00 = (CdxHttpHeaderT *)0x0;
  }
  else {
    cVar3 = GetNowUs();
    do {
      if (d->exit == 1) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: force stop CdxHttpReadResponse.\n",_usleep,"awplayer",
                 "CdxHttpReadResponse",0x210);
        }
        goto LAB_0010762c;
      }
      if (bufTmpSize == (int)httpHdr_00->bufferSize) {
        if (0xffff < bufTmpSize) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31msize too big...\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","CdxHttpReadResponse",0x218);
          }
          goto LAB_0010762c;
        }
        pcVar4 = realloc(httpHdr_00->buffer,(long)(bufTmpSize + 0x401));
        if (pcVar4 == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mrealloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","CdxHttpReadResponse",0x21e);
          }
          goto LAB_0010762c;
        }
        httpHdr_00->buffer = pcVar4;
        bufTmpSize = bufTmpSize + 0x400;
      }
      cVar1 = CdxStreamRead(stream,httpHdr_00->buffer + httpHdr_00->bufferSize,1);
      if (cVar1 != 1) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","CdxHttpReadResponse",0x228);
        }
LAB_0010762c:
        CdxHttpFree(httpHdr_00);
        return (CdxHttpHeaderT *)0x0;
      }
      httpHdr_00->bufferSize = httpHdr_00->bufferSize + 1;
      httpHdr_00->buffer[httpHdr_00->bufferSize] = '\0';
      iVar2 = CdxHttpIsHeaderEntire(httpHdr_00);
    } while (iVar2 < 1);
    cVar5 = GetNowUs();
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: xxx get response header cost time: %lld\n",_pthread_join,"awplayer",
             "CdxHttpReadResponse",0x23c,cVar5 - cVar3);
    }
    iVar2 = CdxHttpResponseParse(httpHdr_00);
    if (iVar2 < 0) {
      CdxHttpFree(httpHdr_00);
      httpHdr_00 = (CdxHttpHeaderT *)0x0;
    }
  }
  return httpHdr_00;
}

