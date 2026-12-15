// 功能：功能未能确认；可见对 CdxHttpNewHeader、CdxHttpSetUri 的调用。
// rea decompile_all
// name: CdxHttpSendRequest
// address: 0x106ad4
// body: available
// range: 0x106ad4-0x1072f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 CdxHttpSendRequest(DownloadCtxT *d,cdx_int64 pos)

{
  bool bVar1;
  int iVar2;
  cdx_int32 cVar3;
  CdxUrlT *pCVar4;
  CdxHttpHeaderT *httpHdr_00;
  char *pcVar5;
  cdx_int64 pos_local;
  DownloadCtxT *d_local;
  ContorlTask streamContorlTask;
  CallBack cb;
  CdxHttpSendBufferT sendBuf;
  CdxDataSourceT tcpSource;
  cdx_char str [4096];
  cdx_int64 connectTimeMs;
  cdx_int64 endConnect;
  cdx_int64 startConnect;
  CdxHttpHeaderT *httpHdr;
  CdxUrlT *serverUrl;
  cdx_int32 i;
  cdx_int32 setRangeFlag;
  cdx_int32 ret;
  
  memset(str,0,0x1000);
  pCVar4 = d->urlT;
  bVar1 = false;
  httpHdr_00 = CdxHttpNewHeader();
  if (httpHdr_00 == (CdxHttpHeaderT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mhttpHdr is NULL.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","CdxHttpSendRequest",0x13f);
    }
  }
  else {
    CdxHttpSetUri(httpHdr_00,pCVar4->file);
    if ((pCVar4->port == 0) || (pCVar4->port == 0x50)) {
      snprintf((char *)str,0x1000,"Host: %s",pCVar4->hostname);
    }
    else {
      snprintf((char *)str,0x1000,"Host: %s:%d",pCVar4->hostname,pCVar4->port);
    }
    CdxHttpSetField(httpHdr_00,(char *)str);
    if (d->pHttpHeader != (CdxHttpHeaderFieldT *)0x0) {
      for (i = 0; i < d->nHttpHeaderSize; i = i + 1) {
        iVar2 = strcasecmp("User-Agent",d->pHttpHeader[i].key);
        if (iVar2 != 0) {
          iVar2 = strcasecmp("Range",d->pHttpHeader[i].key);
          if (iVar2 == 0) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: attention!\n",_pthread_join,"awplayer","CdxHttpSendRequest",
                     0x15c);
            }
            bVar1 = true;
          }
          snprintf((char *)str,0x1000,"%s: %s",d->pHttpHeader[i].key,d->pHttpHeader[i].val);
          CdxHttpSetField(httpHdr_00,(char *)str);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: xxx http header key: %s, val:%s\n",_pthread_join,"awplayer",
                   "CdxHttpSendRequest",0x163,d->pHttpHeader[i].key,d->pHttpHeader[i].val);
          }
        }
      }
    }
    snprintf((char *)str,0x1000,"User-Agent: %s",(char *)d->ua);
    CdxHttpSetField(httpHdr_00,(char *)str);
    if ((bVar1) || (d->oneThread != 0)) {
      if (d->oneThread == 1) {
        if (pos == 0) {
          snprintf((char *)str,0x1000,"Range: bytes=%lld-",d->startPos);
          CdxHttpSetField(httpHdr_00,(char *)str);
        }
        else {
          snprintf((char *)str,0x1000,"Range: bytes=%lld-",pos);
          CdxHttpSetField(httpHdr_00,(char *)str);
        }
      }
      else if ((bVar1) && (_GLOBAL_LOG_LEVEL < 4)) {
        printf("%s: %s <%s:%u>: set range?\n",_pthread_key_create,"awplayer","CdxHttpSendRequest",
               0x180);
      }
    }
    else {
      snprintf((char *)str,0x1000,"Range: bytes=%lld-%lld",d->startPos,d->endPos);
      CdxHttpSetField(httpHdr_00,(char *)str);
    }
    CdxHttpSetField(httpHdr_00,"Connection: close");
    if (d->isAuth == 1) {
      CdxHttpAddBasicAuthentication(httpHdr_00,d->urlT->username,d->urlT->password);
      d->isAuth = 0;
    }
    httpHdr_00->httpMinorVersion = 1;
    pcVar5 = CdxHttpBuildRequest(httpHdr_00);
    if (pcVar5 == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxHttpBuildRequest fail.\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","CdxHttpSendRequest",0x192);
      }
    }
    else {
      iVar2 = strcasecmp(pCVar4->protocol,"https");
      if ((iVar2 == 0) && (pCVar4->port == 0)) {
        pCVar4->port = 0x1bb;
      }
      if (pCVar4->port == 0) {
        pCVar4->port = 0x50;
      }
      sendBuf.buf = pCVar4->hostname;
      sendBuf.size = &pCVar4->port;
      tcpSource.extraData = &sendBuf;
      iVar2 = strcasecmp(pCVar4->protocol,"http");
      if (iVar2 == 0) {
        snprintf((char *)str,0x1000,"tcp://%s:%d",pCVar4->hostname,pCVar4->port);
      }
      else {
        iVar2 = strcasecmp(pCVar4->protocol,"https");
        if (iVar2 == 0) {
          snprintf((char *)str,0x1000,"ssl://%s:%d",pCVar4->hostname,pCVar4->port);
        }
      }
      tcpSource.uri = str;
      GetNowUs();
      if (d->callback == (HttpCallback)0x0) {
        ret = CdxStreamOpen(&tcpSource,(pthread_mutex_t *)&d->lock,&d->exit,&d->pStream,
                            (ContorlTask *)0x0);
      }
      else {
        cb.callback = CallbackProcess;
        cb.pUserData = d->pUserData;
        streamContorlTask.cmd = 0x109;
        streamContorlTask.param = &cb;
        streamContorlTask.next = (ContorlTask *)0x0;
        ret = CdxStreamOpen(&tcpSource,(pthread_mutex_t *)&d->lock,&d->exit,&d->pStream,
                            &streamContorlTask);
      }
      if (ret < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamOpen failed. \'%s\'\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","CdxHttpSendRequest",0x1c9,tcpSource.uri);
        }
      }
      else {
        GetNowUs();
        cVar3 = CdxStreamWrite(d->pStream,httpHdr_00->buffer,(cdx_int32)httpHdr_00->bufferSize);
        if (-1 < cVar3) {
          CdxHttpFree(httpHdr_00);
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31msend error.\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
                 ,"CdxHttpSendRequest",0x1ec);
        }
      }
    }
    CdxHttpFree(httpHdr_00);
  }
  return -1;
}

