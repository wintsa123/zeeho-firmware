// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: InitFsSimpleCache
// address: 0x105764
// body: available
// range: 0x105764-0x105a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxFsWriter * InitFsSimpleCache(CdxWriterT *p_writer,cdx_int32 n_cache_size)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  CdxFsWriter *__s;
  undefined8 *__s_00;
  cdx_int32 n_cache_size_local;
  CdxWriterT *p_writer_local;
  int ret;
  FsSimpleCacheContext *p_context;
  CdxFsWriter *p_fs_writer;
  
  uVar1 = _pthread_cond_wait;
  if (n_cache_size < 1) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) param[%d] wrong![%s]\x1b[0m\n",uVar1,
             "awplayer","InitFsSimpleCache",0x95,"InitFsSimpleCache",0x95,(ulong)(uint)n_cache_size,
             pcVar4);
    }
  }
  else {
    __s = malloc(0x38);
    uVar1 = _pthread_cond_wait;
    if (__s == (CdxFsWriter *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) Failed to alloc CdxFsWriter(%s)\x1b[0m\n",
               uVar1,"awplayer","InitFsSimpleCache",0x9c,"InitFsSimpleCache",0x9c,pcVar4);
      }
    }
    else {
      memset(__s,0,0x38);
      __s_00 = malloc(0x18);
      uVar1 = _pthread_cond_wait;
      if (__s_00 == (undefined8 *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          piVar3 = __errno_location();
          pcVar4 = strerror(*piVar3);
          printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) Failed to alloc FsSimpleCacheContext(%s)\x1b[0m\n"
                 ,uVar1,"awplayer","InitFsSimpleCache",0xa4,"InitFsSimpleCache",0xa4,pcVar4);
        }
      }
      else {
        memset(__s_00,0,0x18);
        *__s_00 = p_writer;
        iVar2 = posix_memalign((void **)(__s_00 + 1),0x1000,(long)n_cache_size);
        if (iVar2 == 0) {
          *(undefined4 *)((long)__s_00 + 0x14) = 0;
          *(cdx_int32 *)(__s_00 + 2) = n_cache_size;
          __s->fsWrite = FsSimpleCacheWrite;
          __s->fsSeek = FsSimpleCacheSeek;
          __s->fsTell = FsSimpleCacheTell;
          __s->fsTruncate = (_func_cdx_int32_CdxFsWriter_ptr_cdx_int64 *)0x0;
          __s->fsFlush = FsSimpleCacheFlush;
          __s->m_mode = FSWRITEMODE_SIMPLECACHE;
          __s->m_priv = __s_00;
          return __s;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          iVar2 = n_cache_size + 0x3ff;
          if (-1 < n_cache_size) {
            iVar2 = n_cache_size;
          }
          printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! malloc [%d]kByte fail.\x1b[0m\n"
                 ,_pthread_cond_wait,"awplayer","InitFsSimpleCache",0xad,"InitFsSimpleCache",0xad,
                 (ulong)(uint)(iVar2 >> 10));
        }
        free(__s_00);
      }
      free(__s);
    }
  }
  return (CdxFsWriter *)0x0;
}

