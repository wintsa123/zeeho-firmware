// 功能：功能未能确认；可见对 realloc、CdxStreamAttribute 的调用。
// rea decompile_all
// name: CdxGetProbeData
// address: 0x10c798
// body: available
// range: 0x10c798-0x10cf47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CdxGetProbeData(CdxHttpStreamImplT *impl)

{
  cdx_uint32 cVar1;
  int iVar2;
  cdx_char *pcVar3;
  ulong uVar4;
  CdxHttpStreamImplT *impl_local;
  cdx_int64 conSize_1;
  cdx_int64 conSize;
  int ret;
  cdx_char *tmpBuf;
  cdx_uint32 size;
  
  size = 0;
  if ((impl->probeData).buf != (cdx_char *)0x0) {
    size = (impl->probeData).len;
    (impl->probeData).len = impl->probeSize;
  }
  if (impl->probeSize == 0) {
    (impl->probeData).len = 0x800;
  }
  else if (impl->probeSize < 0x20001) {
    (impl->probeData).len = impl->probeSize;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: probe size(%u) too big.\n",_usleep,"awplayer","CdxGetProbeData",0x9db,
             impl->probeSize);
    }
    (impl->probeData).len = 0x20000;
  }
  pcVar3 = realloc((impl->probeData).buf,(ulong)(impl->probeData).len);
  if (pcVar3 == (cdx_char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: realloc fail.\n",_usleep,"awplayer","CdxGetProbeData",0x9e6);
    }
LAB_0010cf18:
    if ((impl->probeData).buf != (cdx_char *)0x0) {
      free((impl->probeData).buf);
      (impl->probeData).buf = (cdx_char *)0x0;
    }
    iVar2 = -1;
  }
  else {
    (impl->probeData).buf = pcVar3;
    cVar1 = CdxStreamAttribute(&impl->base);
    if (((cVar1 & 1) == 0) && (0 < impl->baseOffset)) {
      do {
        do {
          while( true ) {
            if (impl->baseOffset <= (long)(ulong)size) goto LAB_0010cc0c;
            if (impl->forceStopFlag == 1) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: forceStop.\n",_pthread_join,"awplayer","CdxGetProbeData",
                       0x9f0);
              }
              goto LAB_0010cf18;
            }
            iVar2 = CacheManagerSkipForProbeCache(impl->cacheManager,impl->baseOffset - (ulong)size)
            ;
            if (iVar2 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mskip baseOffset data fail.\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","CdxGetProbeData",0x9f6);
              }
              goto LAB_0010cf18;
            }
            if (iVar2 == 0) break;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: skip data need size=%lld, size=%d, totSize=%lld\n",
                     _pthread_join,"awplayer","CdxGetProbeData",0xa17,impl->baseOffset - (ulong)size
                     ,iVar2,impl->totalSize);
            }
            size = size + iVar2;
          }
          if ((0 < impl->totalSize) && (impl->totalSize == (ulong)size)) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: impl->totalSize == size\n",_pthread_key_create,"awplayer",
                     "CdxGetProbeData",0x9fd);
            }
            goto LAB_0010cc0c;
          }
        } while (impl->threadNum != 1);
        uVar4 = getContentSize(impl);
        pthread_mutex_lock((pthread_mutex_t *)&impl->lock);
        if ((impl->bDownloadFin == 1) && (size != 0)) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: download finish.\n",_pthread_key_create,"awplayer",
                   "CdxGetProbeData",0xa08);
          }
          pthread_mutex_unlock((pthread_mutex_t *)&impl->lock);
          goto LAB_0010cc0c;
        }
        pthread_mutex_unlock((pthread_mutex_t *)&impl->lock);
      } while (((long)uVar4 < 1) || (uVar4 != size));
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: conSize == size\n",_pthread_key_create,"awplayer","CdxGetProbeData",
               0xa10);
      }
    }
LAB_0010cc0c:
    size = 0;
    do {
      do {
        while( true ) {
          if ((impl->probeData).len <= size) goto LAB_0010cea0;
          if (impl->forceStopFlag == 1) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: forceStop.\n",_pthread_join,"awplayer","CdxGetProbeData",0xa22
                    );
            }
            goto LAB_0010cf18;
          }
          iVar2 = CacheManagerGetProbeData
                            (impl->cacheManager,(impl->probeData).len - size,
                             (impl->probeData).buf + size);
          if (iVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mget probe data fail.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","CdxGetProbeData",0xa29);
            }
            goto LAB_0010cf18;
          }
          if (iVar2 == 0) break;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: get probe data need size=%d, size=%d, totSize=%lld\n",
                   _pthread_join,"awplayer","CdxGetProbeData",0xa4b,(impl->probeData).len - size,
                   iVar2,impl->totalSize);
          }
          size = size + iVar2;
        }
        if ((0 < impl->totalSize) && (impl->totalSize == (ulong)size)) {
          (impl->probeData).len = size;
          goto LAB_0010cea0;
        }
      } while (impl->threadNum != 1);
      uVar4 = getContentSize(impl);
      pthread_mutex_lock((pthread_mutex_t *)&impl->lock);
      if ((impl->bDownloadFin == 1) && (size != 0)) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: download finish.\n",_pthread_key_create,"awplayer",
                 "CdxGetProbeData",0xa3b);
        }
        (impl->probeData).len = size;
        pthread_mutex_unlock((pthread_mutex_t *)&impl->lock);
        goto LAB_0010cea0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&impl->lock);
    } while (((long)uVar4 < 1) || (uVar4 != size));
    (impl->probeData).len = size;
LAB_0010cea0:
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: probe data len %d\n",_pthread_join,"awplayer","CdxGetProbeData",0xa4e,
             (impl->probeData).len);
    }
    iVar2 = 0;
  }
  return iVar2;
}

