// 功能：功能未能确认；可见对 GetNowUs、CdxAtomicInc 的调用。
// rea decompile_all
// name: StartTcpStreamConnect
// address: 0x1170f4
// body: available
// range: 0x1170f4-0x1176a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int StartTcpStreamConnect(CdxStreamT *stream)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  cdx_int32 cVar4;
  void *pvVar5;
  ssize_t sVar6;
  int *piVar7;
  char *param6;
  uint *puVar8;
  char *pcVar9;
  CdxStreamT *stream_local;
  sockaddr_storage peerAddr;
  char c;
  socklen_t addrlen;
  timespec abstime;
  addrinfo *ai;
  int64_t end;
  int oldFd;
  cdx_int32 ret;
  CdxTcpStreamImplT *impl;
  CdxStreamT *__mptr;
  int64_t start;
  
  ai = (addrinfo *)0x0;
  start = GetNowUs();
  impl = (CdxTcpStreamImplT *)stream;
  __mptr = stream;
  CdxAtomicInc((cdx_atomic_t *)(stream + 5));
  ret = SDSRequest(impl->hostname,impl->port,&ai,impl,DnsResponeHook);
  if (ret == 0) {
    CdxTcpStreamDecRef(&impl->base);
  }
  else if (ret == 1) {
    do {
      abstime.tv_sec = time((time_t *)0x0);
      abstime.tv_nsec = 100000000;
      pthread_mutex_lock((pthread_mutex_t *)impl->dnsMutex);
      pthread_cond_timedwait
                ((pthread_cond_t *)&impl->dnsCond,(pthread_mutex_t *)impl->dnsMutex,
                 (timespec *)&abstime);
      pthread_mutex_unlock((pthread_mutex_t *)impl->dnsMutex);
      if (impl->forceStopFlag != 0) {
        ai = (addrinfo *)0x0;
        goto LAB_00117230;
      }
      if (impl->dnsRet == 0) {
        ai = impl->dnsAI;
        goto LAB_00117230;
      }
    } while (impl->dnsRet == 1);
    ai = (addrinfo *)0x0;
  }
  else {
    CdxTcpStreamDecRef(&impl->base);
  }
LAB_00117230:
  if (ai != (addrinfo *)0x0) {
    pvVar5 = pthread_getspecific(oldSocketKey);
    oldFd = (int)pvVar5 + -1;
    pthread_setspecific(oldSocketKey,(void *)0x0);
    if (-1 < oldFd) {
      addrlen = 0x80;
      getpeername(oldFd,(sockaddr *)&peerAddr,&addrlen);
      if ((ai->ai_addrlen == addrlen) &&
         (iVar3 = memcmp(&peerAddr,ai->ai_addr,(ulong)addrlen), iVar3 == 0)) {
        sVar6 = recv(oldFd,&c,1,0x40);
        ret = (cdx_int32)sVar6;
        if ((ret == -1) &&
           ((piVar7 = __errno_location(), *piVar7 == 0xb ||
            (piVar7 = __errno_location(), *piVar7 == 0xb)))) {
          impl->sockFd = oldFd;
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: reuse old socket\n",_pthread_key_create,"awplayer",
                   "StartTcpStreamConnect",0x21d);
          }
          return 0;
        }
        pcVar9 = _pthread_key_create;
        if (_GLOBAL_LOG_LEVEL < 4) {
          piVar7 = __errno_location();
          param6 = strerror(*piVar7);
          printf("%s: %s <%s:%u>: ret %d, error: %s\n",pcVar9,"awplayer","StartTcpStreamConnect",
                 0x220,ret,param6);
        }
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: close old socket\n",_pthread_key_create,"awplayer",
               "StartTcpStreamConnect",0x223);
      }
      close(oldFd);
    }
    do {
      impl->sockRecvBufLen = 0;
      cVar4 = CdxAsynSocket(ai->ai_family,&impl->sockRecvBufLen);
      impl->sockFd = cVar4;
      if (-1 < impl->sockFd) {
        ret = CdxSockAsynConnect(impl->sockFd,ai->ai_addr,ai->ai_addrlen,0,&impl->forceStopFlag);
        uVar2 = _pthread_mutex_destroy;
        if (ret == 0) break;
        if (ret < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            puVar8 = (uint *)__errno_location();
            uVar1 = *puVar8;
            piVar7 = __errno_location();
            pcVar9 = strerror(*piVar7);
            printf("%s: %s <%s:%u>: \x1b[40;31mconnect failed. error(%d): %s.\x1b[0m\n",uVar2,
                   "awplayer","StartTcpStreamConnect",0x236,(ulong)uVar1,pcVar9);
          }
          close(impl->sockFd);
          impl->sockFd = -1;
        }
        if (impl->forceStopFlag == 1) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: force stop connect.\n",_pthread_join,"awplayer",
                   "StartTcpStreamConnect",0x246);
          }
          goto LAB_00117638;
        }
      }
      ai = ai->ai_next;
    } while (ai != (addrinfo *)0x0);
    uVar2 = _pthread_mutex_destroy;
    if (ai != (addrinfo *)0x0) {
      GetNowUs();
      return 0;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      puVar8 = (uint *)__errno_location();
      uVar1 = *puVar8;
      piVar7 = __errno_location();
      pcVar9 = strerror(*piVar7);
      printf("%s: %s <%s:%u>: \x1b[40;31mconnect failed. error(%d): %s.\x1b[0m\n",uVar2,"awplayer",
             "StartTcpStreamConnect",0x24d,(ulong)uVar1,pcVar9);
    }
  }
LAB_00117638:
  end = GetNowUs();
  piVar7 = __errno_location();
  if (*piVar7 == 0x65) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: errno 101, reconnect\n",_pthread_key_create,"awplayer",
             "StartTcpStreamConnect",0x259);
    }
    iVar3 = -2;
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}

