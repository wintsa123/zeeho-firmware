// 功能：功能未能确认；可见对 strncmp、strdup 的调用。
// rea decompile_all
// name: __FileStreamConnect
// address: 0x10562c
// body: available
// range: 0x10562c-0x106057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105848 to 0x103af0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105e34 to 0x103af0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __FileStreamConnect(CdxStreamT *stream)

{
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  __off64_t _Var5;
  cdx_char *pcVar6;
  ssize_t sVar7;
  int *piVar8;
  cdx_int64 cVar9;
  CdxStreamT *stream_local;
  cdx_char newPath [5120];
  int tmpFd;
  cdx_int64 fileOffset;
  cdx_int64 size;
  CdxFileStreamImplS *impl;
  CdxStreamT *__mptr;
  cdx_int32 ret;
  
  ret = 0;
  impl = (CdxFileStreamImplS *)stream;
  __mptr = stream;
  iVar2 = strncmp((char *)stream[9].ops,"file://",7);
  if (iVar2 == 0) {
    pcVar3 = strdup(impl->filePath);
    impl->redriectPath = pcVar3;
    iVar2 = open64(impl->filePath + 7,0);
    impl->fd = iVar2;
    uVar1 = _pthread_mutex_destroy;
    if (impl->fd < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        puVar4 = (uint *)__errno_location();
        printf("%s: %s <%s:%u>: \x1b[40;31mopen file failure, errno(%d)\x1b[0m\n",uVar1,"awplayer",
               "__FileStreamConnect",0x182,(ulong)*puVar4);
        return -1;
      }
      return -1;
    }
    impl->offset = 0;
    _Var5 = lseek64(impl->fd,0,2);
    impl->size = _Var5;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:     *************impl->size=%lld\n",_pthread_join,"awplayer",
             "__FileStreamConnect",0x189,impl->size);
    }
    _Var5 = lseek64(impl->fd,0,0);
    uVar1 = _pthread_mutex_destroy;
    ret = (cdx_int32)_Var5;
    if (ret != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        puVar4 = (uint *)__errno_location();
        printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:errno(%d)\x1b[0m\n",uVar1,"awplayer",
               "__FileStreamConnect",0x18b,"ret == 0",(ulong)*puVar4);
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","CdxFileStream.c",0x18b,"__FileStreamConnect");
    }
    if (impl->filePath != (char *)0x0) {
      free(impl->filePath);
      impl->filePath = (char *)0x0;
    }
    memset(newPath,0,0x1400);
    fileOffset = 0;
    ret = sprintf((char *)newPath,"fd://%d?offset=%lld&length=%lld",impl->fd,0,impl->size);
    pcVar3 = strdup((char *)newPath);
    impl->filePath = pcVar3;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: impl->filePath=%s\n",_pthread_join,"awplayer","__FileStreamConnect",
             0x195,impl->filePath);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: (%d/%lld/%lld) path:\'%s\'\n",_pthread_key_create,"awplayer",
             "__FileStreamConnect",0x197,impl->fd,impl->offset,impl->size,impl->redriectPath);
    }
  }
  else {
    iVar2 = strncmp(impl->filePath,"fd://",5);
    if (iVar2 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:uri(%s) not file stream...\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","__FileStreamConnect",0x1d3,&DAT_00117cd0,
               impl->filePath);
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","CdxFileStream.c",0x1d3,"__FileStreamConnect");
    }
    ret = sscanf(impl->filePath,"fd://%d?offset=%lld&length=%lld",&tmpFd,&impl->offset,&impl->size);
    if (ret != 3) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31msscanf failure...(%s)\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__FileStreamConnect",0x1a1,impl->filePath);
        return -1;
      }
      return -1;
    }
    if (tmpFd < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid fd(%d)\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__FileStreamConnect",0x1a8,(ulong)(uint)tmpFd);
        return -1;
      }
      return -1;
    }
    iVar2 = dup(tmpFd);
    impl->fd = iVar2;
    uVar1 = _pthread_mutex_destroy;
    if (impl->fd < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        puVar4 = (uint *)__errno_location();
        printf("%s: %s <%s:%u>: \x1b[40;31mdup fd failure, errno(%d)\x1b[0m\n",uVar1,"awplayer",
               "__FileStreamConnect",0x1b0,(ulong)*puVar4);
        return -1;
      }
      return -1;
    }
    if (impl->offset < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: invalid offset(%lld)\n",_usleep,"awplayer","__FileStreamConnect",
               0x1b7,impl->offset);
      }
      impl->offset = 0;
    }
    if (impl->size < 1) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: invalid size(%lld), try to get it myself...\n",_usleep,"awplayer",
               "__FileStreamConnect",0x1be,impl->size);
      }
      size = lseek64(impl->fd,0,2);
      impl->size = size - impl->offset;
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: got it, size(%lld)\n",_usleep,"awplayer","__FileStreamConnect",0x1c3
               ,impl->size);
      }
    }
    _Var5 = lseek64(impl->fd,impl->offset,0);
    uVar1 = _pthread_mutex_destroy;
    ret = (cdx_int32)_Var5;
    if (ret < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        cVar9 = impl->offset;
        puVar4 = (uint *)__errno_location();
        printf("%s: %s <%s:%u>: \x1b[40;31mseek to offset(%lld) failure, errno(%d)\x1b[0m\n",uVar1,
               "awplayer","__FileStreamConnect",0x1c9,cVar9,(ulong)*puVar4);
        return -1;
      }
      return -1;
    }
    pcVar3 = FdToFilepath(impl->fd);
    impl->redriectPath = pcVar3;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: (%d/%lld/%lld) path:\'%s\'\n",_pthread_key_create,"awplayer",
             "__FileStreamConnect",0x1cf,impl->fd,impl->offset,impl->size,impl->redriectPath);
    }
  }
  CdxAtomicSet(&impl->state,0);
  pcVar6 = malloc(0x20000);
  (impl->probeData).buf = pcVar6;
  (impl->probeData).len = 0x20000;
  impl->ioErr = 0;
  if ((0 < impl->size) && (impl->size < 0x20000)) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: File too small, size(%lld), will read all for probe...\n",
             _pthread_join,"awplayer","__FileStreamConnect",0x1de,impl->size);
    }
    (impl->probeData).len = (cdx_uint32)impl->size;
  }
  sVar7 = read(impl->fd,(impl->probeData).buf,(ulong)(impl->probeData).len);
  pcVar3 = _usleep;
  ret = (cdx_int32)sVar7;
  if (ret < (int)(impl->probeData).len) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      piVar8 = __errno_location();
      printf("%s: %s <%s:%u>: io fail, errno=%d\n",pcVar3,"awplayer","__FileStreamConnect",0x1e4,
             *piVar8);
    }
  }
  else {
    _Var5 = lseek64(impl->fd,impl->offset,0);
    pcVar3 = _usleep;
    ret = (cdx_int32)_Var5;
    if (ret != -1) {
      impl->ioErr = 0;
      return ret;
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      piVar8 = __errno_location();
      printf("%s: %s <%s:%u>: io fail errno(%d)\n",pcVar3,"awplayer","__FileStreamConnect",0x1ee,
             *piVar8);
    }
  }
  return -1;
}

