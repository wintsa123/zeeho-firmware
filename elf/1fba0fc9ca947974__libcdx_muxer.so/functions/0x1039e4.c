// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: InitFsCacheThreadContext
// address: 0x1039e4
// body: available
// range: 0x1039e4-0x103f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxFsWriter *
InitFsCacheThreadContext
          (CdxWriterT *p_writer,cdx_uint8 *p_cache,cdx_int32 n_cache_size,cdx_uint32 v_codec)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  CdxFsWriter *__ptr;
  int *piVar4;
  char *pcVar5;
  undefined8 *__arg;
  cdx_uint32 v_codec_local;
  cdx_int32 n_cache_size_local;
  cdx_uint8 *p_cache_local;
  CdxWriterT *p_writer_local;
  int err;
  FsCacheThreadContext *p_context;
  CdxFsWriter *p_fs_writer;
  
  __ptr = malloc(0x38);
  uVar1 = _pthread_cond_wait;
  if (__ptr == (CdxFsWriter *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) Failed to alloc CdxFsWriter(%s)\x1b[0m\n",
             uVar1,"awplayer","InitFsCacheThreadContext",0x1e2,"InitFsCacheThreadContext",0x1e2,
             pcVar5);
    }
  }
  else {
    __arg = malloc(0x1b0);
    uVar1 = _pthread_cond_wait;
    if (__arg == (undefined8 *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) Failed to alloc FsCacheThreadContext(%s)\x1b[0m\n"
               ,uVar1,"awplayer","InitFsCacheThreadContext",0x1e9,"InitFsCacheThreadContext",0x1e9,
               pcVar5);
      }
    }
    else {
      *(undefined4 *)((long)__arg + 0x1ac) = 0;
      *__arg = p_writer;
      *(cdx_int32 *)(__arg + 2) = n_cache_size;
      __arg[1] = p_cache;
      if (__arg[1] == 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          iVar3 = n_cache_size + 0x3ff;
          if (-1 < n_cache_size) {
            iVar3 = n_cache_size;
          }
          printf("%s: %s <%s:%u>: (f:%s, l:%d) fatal error! malloc [%d]kByte fail.\n",_read,
                 "awplayer","InitFsCacheThreadContext",499,"InitFsCacheThreadContext",499,
                 iVar3 >> 10);
        }
      }
      else {
        *(undefined4 *)(__arg + 4) = 0;
        __arg[6] = __arg[1];
        __arg[5] = __arg[6];
        *(undefined4 *)(__arg + 0x14) = 0;
        *(cdx_uint32 *)(__arg + 0x35) = v_codec;
        uVar2 = pthread_mutex_init((pthread_mutex_t *)(__arg + 0x15),(pthread_mutexattr_t *)0x0);
        if (uVar2 == 0) {
          uVar2 = CdxSemInit((CdxSemT *)(__arg + 7),0);
          if (uVar2 == 0) {
            uVar2 = CdxSemInit((CdxSemT *)(__arg + 0x1b),0);
            if (uVar2 == 0) {
              uVar2 = CdxSemInit((CdxSemT *)(__arg + 0x28),0);
              if (uVar2 == 0) {
                iVar3 = pthread_create(__arg + 3,(pthread_attr_t *)0x0,FsCacheWriteThread,__arg);
                if ((iVar3 == 0) && (__arg[3] != 0)) {
                  __ptr->fsWrite = FsCacheThreadWrite;
                  __ptr->fsSeek = FsCacheThreadSeek;
                  __ptr->fsTell = FsCacheThreadTell;
                  __ptr->fsTruncate = (_func_cdx_int32_CdxFsWriter_ptr_cdx_int64 *)0x0;
                  __ptr->fsFlush = FsCacheThreadFlush;
                  __ptr->m_mode = FSWRITEMODE_CACHETHREAD;
                  __ptr->m_priv = __arg;
                  return __ptr;
                }
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mFsCacheThread create writer thread err\x1b[0m\n"
                         ,_pthread_cond_wait,"awplayer","InitFsCacheThreadContext",0x217);
                }
                CdxSemDeinit((CdxSemT *)(__arg + 0x28));
              }
              else if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) err[%d]\x1b[0m\n",_pthread_cond_wait
                       ,"awplayer","InitFsCacheThreadContext",0x20f,"InitFsCacheThreadContext",0x20f
                       ,(ulong)uVar2);
              }
              CdxSemDeinit((CdxSemT *)(__arg + 0x1b));
            }
            else if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) err[%d]\x1b[0m\n",_pthread_cond_wait,
                     "awplayer","InitFsCacheThreadContext",0x209,"InitFsCacheThreadContext",0x209,
                     (ulong)uVar2);
            }
            CdxSemDeinit((CdxSemT *)(__arg + 7));
          }
          else if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) err[%d]\x1b[0m\n",_pthread_cond_wait,
                   "awplayer","InitFsCacheThreadContext",0x203,"InitFsCacheThreadContext",0x203,
                   (ulong)uVar2);
          }
          pthread_mutex_destroy((pthread_mutex_t *)(__arg + 0x15));
        }
        else if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) err[%d]\x1b[0m\n",_pthread_cond_wait,
                 "awplayer","InitFsCacheThreadContext",0x1fd,"InitFsCacheThreadContext",0x1fd,
                 (ulong)uVar2);
        }
      }
      free(__arg);
    }
    free(__ptr);
  }
  return (CdxFsWriter *)0x0;
}

