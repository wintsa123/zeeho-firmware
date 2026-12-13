// 功能：功能未能确认；可见对 WaitIdleAndSetState、lseek64 的调用。
// rea decompile_all
// name: __FileStreamSeek
// address: 0x104f64
// body: available
// range: 0x104f64-0x1053a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __FileStreamSeek(CdxStreamT *stream,cdx_int64 offset,cdx_int32 whence)

{
  undefined8 uVar1;
  cdx_int32 cVar2;
  uint uVar3;
  __off64_t _Var4;
  long lVar5;
  int *piVar6;
  cdx_int32 whence_local;
  cdx_int64 offset_local;
  CdxStreamT *stream_local;
  cdx_int64 curPos;
  cdx_int64 absOffset;
  CdxFileStreamImplS *impl;
  CdxStreamT *__mptr;
  cdx_int64 ret;
  
  ret = 0;
  cVar2 = WaitIdleAndSetState((cdx_atomic_t *)(stream + 1),2);
  uVar1 = _pthread_mutex_destroy;
  if (cVar2 == 0) {
    if (whence == 1) {
      _Var4 = lseek64(*(int *)((long)&stream[5].ops + 4),0,1);
      lVar5 = _Var4 - (long)stream[6].ops;
      if ((lVar5 + offset < 0) || ((long)stream[7].ops < lVar5 + offset)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31minvalid arguments, offset(%lld), size(%lld), curPos(%lld)\x1b[0m\n"
                 ,_pthread_mutex_destroy,"awplayer","__FileStreamSeek",0x111,offset,stream[7].ops,
                 lVar5);
        }
        syscall(0xb2);
        CdxDumpThreadStack();
        CdxAtomicSet((cdx_atomic_t *)(stream + 1),0);
        return -1;
      }
      ret = lseek64(*(int *)((long)&stream[5].ops + 4),offset,1);
    }
    else if (whence == 2) {
      lVar5 = (long)&(stream[7].ops)->connect + offset + (long)&(stream[6].ops)->connect;
      if ((lVar5 < (long)stream[6].ops) ||
         ((long)&(stream[7].ops)->connect + (long)&(stream[6].ops)->connect < lVar5)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31minvalid arguments, offset(%lld), size(%lld)\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","__FileStreamSeek",0x11f,lVar5,
                 (long)&(stream[7].ops)->connect + (long)&(stream[6].ops)->connect);
        }
        syscall(0xb2);
        CdxDumpThreadStack();
        CdxAtomicSet((cdx_atomic_t *)(stream + 1),0);
        return -1;
      }
      ret = lseek64(*(int *)((long)&stream[5].ops + 4),lVar5,0);
    }
    else if (whence == 0) {
      if ((offset < 0) || ((long)stream[7].ops < offset)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31minvalid arguments, offset(%lld), size(%lld)\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","__FileStreamSeek",0x103,offset,stream[7].ops);
        }
        syscall(0xb2);
        CdxDumpThreadStack();
        CdxAtomicSet((cdx_atomic_t *)(stream + 1),0);
        return -1;
      }
      ret = lseek64(*(int *)((long)&stream[5].ops + 4),(long)&(stream[6].ops)->connect + offset,0);
    }
    if (ret < 0) {
      piVar6 = __errno_location();
      *(int *)&stream[5].ops = *piVar6;
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mseek failure, io error(%d); \'whence(%d), base-offset(%lld), offset(%lld)\' \x1b[0m\n"
               ,_pthread_mutex_destroy,"awplayer","__FileStreamSeek",0x130,
               (ulong)*(uint *)&stream[5].ops,(ulong)(uint)whence,stream[6].ops,offset);
      }
    }
    CdxAtomicSet((cdx_atomic_t *)(stream + 1),0);
    if (ret < 0) {
      cVar2 = -1;
    }
    else {
      cVar2 = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      uVar3 = CdxAtomicRead((cdx_atomic_t *)(stream + 1));
      printf("%s: %s <%s:%u>: \x1b[40;31mset state(%d) fail.\x1b[0m\n",uVar1,"awplayer",
             "__FileStreamSeek",0xf8,(ulong)uVar3);
    }
    *(undefined4 *)&stream[5].ops = 1;
    cVar2 = -1;
  }
  return cVar2;
}

