// 功能：处理 Prepare。
// rea decompile_all
// name: handlePrepare
// address: 0x108068
// body: available
// range: 0x108068-0x108d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int handlePrepare(DownloadCtxT *d)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  longlong lVar4;
  ulong uVar5;
  CdxUrlT *pCVar6;
  size_t sVar7;
  cdx_char *pcVar8;
  AwPoolT *pAVar9;
  char *pcVar10;
  DownloadCtxT *d_local;
  HttpInfoT info;
  CdxUrlT *url;
  int authRetry;
  char *conn;
  char *contentEncoding;
  char *acceptRanges;
  char *transferEncoding;
  char *p;
  char *contentRange;
  char *contentLength;
  cdx_int64 t0;
  char *nextUrl;
  int res;
  CdxHttpHeaderT *httpHdr;
  int seekable;
  int redirect;
  
  redirect = 0;
  seekable = 1;
  res = -1;
  authRetry = 0;
  nextUrl = (char *)0x0;
  httpHdr = (CdxHttpHeaderT *)0x0;
  url = d->urlT;
  do {
    if (httpHdr != (CdxHttpHeaderT *)0x0) {
      CdxHttpFree(httpHdr);
      httpHdr = (CdxHttpHeaderT *)0x0;
    }
    if (d->exit != 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: forcestop\n",_pthread_join,"awplayer","handlePrepare",0x331);
      }
      goto LAB_00108d04;
    }
    if (redirect == 1) {
      CdxStreamClose(d->pStream);
      d->pStream = (CdxStreamT *)0x0;
      redirect = 0;
    }
    t0 = CdxGetNowUs();
    res = CdxHttpSendRequest(d,d->baseOffset);
    if (res < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxHttpSendRequest failed.\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","handlePrepare",0x33e);
      }
      return -1;
    }
    httpHdr = CdxHttpReadResponse(d);
    if (httpHdr == (CdxHttpHeaderT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mRead http response failed.\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","handlePrepare",0x354);
      }
      return -1;
    }
    MakeExtraDataContainer(d,httpHdr);
    pcVar10 = _pthread_join;
    if (_GLOBAL_LOG_LEVEL < 3) {
      lVar3 = CdxGetNowUs();
      printf("%s: %s <%s:%u>: request+read response: %lld ms\n",pcVar10,"awplayer","handlePrepare",
             0x359,(lVar3 - t0) / 1000);
    }
    if ((httpHdr->httpMinorVersion == 0) && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: Http server version: HTTP/1.%u\n",_pthread_key_create,"awplayer",
             "handlePrepare",0x35f,httpHdr->httpMinorVersion);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: statusCode = %d\n",_pthread_key_create,"awplayer","handlePrepare",
             0x36b,httpHdr->statusCode);
    }
    uVar1 = httpHdr->statusCode;
    if (uVar1 < 0x130) {
      if (uVar1 < 0x12d) {
        if (uVar1 < 200) {
LAB_00108bc0:
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mshoud not be here. statusCode(%d)\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","handlePrepare",0x428,
                   (ulong)httpHdr->statusCode);
          }
          goto LAB_00108d04;
        }
        if (uVar1 < 0xce) {
          seekable = 0;
        }
        else if (uVar1 != 0xce) goto LAB_00108bc0;
        contentLength = CdxHttpGetField(httpHdr,"Content-Length");
        if (contentLength == (char *)0x0) {
          contentRange = CdxHttpGetField(httpHdr,"Content-Range");
          if (contentRange == (char *)0x0) {
            d->totalSize = -1;
          }
          else {
            p = strchr(contentRange,0x2f);
            if (p == (char *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: wrong Content-Range str->[%s]\n",_pthread_key_create,
                       "awplayer","handlePrepare",0x38c,(char *)0x0);
              }
              d->totalSize = -1;
            }
            else {
              lVar4 = atoll(p + 1);
              d->totalSize = lVar4;
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: Content-Range: %s, totalSize(%lld)\n",_pthread_join,
                       "awplayer","handlePrepare",0x388,contentRange,d->totalSize);
              }
            }
          }
          transferEncoding = CdxHttpGetField(httpHdr,"Transfer-Encoding");
          if (transferEncoding == (char *)0x0) {
            d->chunkedFlag = 0;
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 5) {
              printf("%s: %s <%s:%u>: transferEncoding = %s\n",_CdxSockSetBlocking,"awplayer",
                     "handlePrepare",0x397,transferEncoding);
            }
            d->chunkedFlag = 1;
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: contentLength = %s\n",_pthread_key_create,"awplayer",
                   "handlePrepare",0x37a,contentLength);
          }
          lVar4 = atoll(contentLength);
          d->totalSize = lVar4;
          d->chunkedFlag = 0;
        }
        if (((199 < httpHdr->statusCode) && (httpHdr->statusCode < 0xcf)) &&
           (acceptRanges = CdxHttpGetField(httpHdr,"Accept-Ranges"), acceptRanges != (char *)0x0)) {
          iVar2 = strncmp(acceptRanges,"none",4);
          seekable = (int)(iVar2 != 0);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: xxx Accept-Ranges: bytes, seekable=%d\n",_pthread_join,
                   "awplayer","handlePrepare",0x3a7,seekable);
          }
        }
        d->seekAble = seekable;
        contentEncoding = CdxHttpGetField(httpHdr,"Content-Encoding");
        if ((contentEncoding != (char *)0x0) &&
           ((iVar2 = strcasecmp(contentEncoding,"gzip"), iVar2 == 0 ||
            (iVar2 = strcasecmp(contentEncoding,"deflate"), iVar2 == 0)))) {
          d->compressed = 1;
          iVar2 = inflateInit2_(&d->inflateStream,0x2f,"1.2.8",0x70);
          if (iVar2 != 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31minflateInit2 failed.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","handlePrepare",0x3b6);
            }
            goto LAB_00108d04;
          }
          uVar5 = zlibCompileFlags();
          if ((uVar5 & 0x20000) != 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mnot support, check.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","handlePrepare",0x3bb);
            }
            goto LAB_00108d04;
          }
          d->inflateBuffer = (cdx_uint8 *)0x0;
        }
        conn = CdxHttpGetField(httpHdr,"Connection");
        if ((conn != (char *)0x0) && (iVar2 = strcasecmp(conn,"Keep-Alive"), iVar2 == 0)) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: http keep alive\n",_pthread_key_create,"awplayer",
                   "handlePrepare",0x3cb);
          }
          d->keepAlive = 1;
        }
        if (((d->oneThread == 1) && (0 < d->totalSize)) && (d->pUserData != (void *)0x0)) {
          info.nSize = d->totalSize;
          info.bSeekable = d->seekAble;
          (*d->callback)(d->pUserData,0x110,&info,1);
        }
        break;
      }
LAB_0010888c:
      nextUrl = CdxHttpGetField(httpHdr,"Location");
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: xxx nextUrl:(%s)\n",_pthread_join,"awplayer","handlePrepare",0x3e2,
               nextUrl);
      }
      if (nextUrl == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: No redirect uri?\n",_usleep,"awplayer","handlePrepare",0x407);
        }
LAB_00108d04:
        CdxHttpFree(httpHdr);
        clearHttpExtraDataContainer(&d->hfsContainer);
        return -1;
      }
      nextUrl = RmSpace(nextUrl);
      pCVar6 = (CdxUrlT *)CdxUrlRedirect(&url,nextUrl);
      d->urlT = pCVar6;
      iVar2 = strcasecmp(url->protocol,"http");
      if ((iVar2 != 0) && (iVar2 = strcasecmp(url->protocol,"https"), iVar2 != 0)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mUnsupported http %d redirect to %s protocol.\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","handlePrepare",0x3f3,(ulong)httpHdr->statusCode,
                 url->protocol);
        }
        goto LAB_00108d04;
      }
      if (d->sourceUri != (cdx_char *)0x0) {
        AwPfree(d->pool,d->sourceUri);
        d->sourceUri = (cdx_char *)0x0;
      }
      pAVar9 = d->pool;
      sVar7 = strlen(url->url);
      pcVar8 = (cdx_char *)AwPalloc(pAVar9,(int)sVar7 + 1,"CdxHttpStream.c",0x3fb);
      d->sourceUri = pcVar8;
      pcVar8 = d->sourceUri;
      sVar7 = strlen(url->url);
      memset(pcVar8,0,sVar7 + 1);
      pcVar8 = d->sourceUri;
      pcVar10 = url->url;
      sVar7 = strlen(url->url);
      memcpy(pcVar8,pcVar10,sVar7);
      if ((d->oneThread == 1) && (d->pUserData != (void *)0x0)) {
        (*d->callback)(d->pUserData,0x115,d->sourceUri,1);
      }
      redirect = 1;
      if (httpHdr->cookies != (char *)0x0) {
        ReSetHeaderFields((d->hfsContainer).extraData,d);
      }
    }
    else {
      if (uVar1 == 0x133) goto LAB_0010888c;
      if (uVar1 != 0x191) goto LAB_00108bc0;
      iVar2 = CdxHttpAuthenticate(httpHdr,url,&authRetry);
      if (iVar2 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxHttpAuthenticate < 0.\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","handlePrepare",0x41d);
        }
        goto LAB_00108d04;
      }
      redirect = 1;
      d->isAuth = 1;
    }
  } while (redirect != 0);
  if ((httpHdr->cookies != (char *)0x0) && (d->pUserData != (void *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: xxxx test httpHdr->cookies=%s\n",_pthread_join,"awplayer",
             "handlePrepare",0x43c,httpHdr->cookies);
    }
    (*d->callback)(d->pUserData,0x111,&d->hfsContainer,1);
  }
  CdxHttpFree(httpHdr);
  return 0;
}

