// 功能：功能未能确认；可见对 memcpy、FileWriter 的调用。
// rea decompile_all
// name: FsSimpleCacheWrite
// address: 0x105140
// body: available
// range: 0x105140-0x10560f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 FsSimpleCacheWrite(CdxFsWriter *thiz,cdx_uint8 *buf,cdx_int32 size)

{
  int iVar1;
  int iVar2;
  int iVar3;
  cdx_int32 cVar4;
  undefined8 *puVar5;
  cdx_int32 size_local;
  cdx_uint8 *buf_local;
  CdxFsWriter *thiz_local;
  size_t n_write_size;
  int ret;
  cdx_int32 n_size0;
  FsSimpleCacheContext *p_ctx;
  cdx_int32 n_left_size;
  
  puVar5 = thiz->m_priv;
  if ((size == 0) || (buf == (cdx_uint8 *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) Invalid input paramter!\x1b[0m\n",
             _pthread_cond_wait,"awplayer","FsSimpleCacheWrite",0x2a,"FsSimpleCacheWrite",0x2a);
    }
    size = -1;
  }
  else if (*(int *)((long)puVar5 + 0x14) < *(int *)(puVar5 + 2)) {
    if (*(int *)((long)puVar5 + 0x14) < 1) {
      n_left_size = size;
    }
    else {
      if (*(int *)((long)puVar5 + 0x14) + size <= *(int *)(puVar5 + 2)) {
        memcpy((void *)(puVar5[1] + (long)*(int *)((long)puVar5 + 0x14)),buf,(long)size);
        *(int *)((long)puVar5 + 0x14) = *(int *)((long)puVar5 + 0x14) + size;
        if (*(int *)((long)puVar5 + 0x14) == *(int *)(puVar5 + 2)) {
          cVar4 = FileWriter((CdxWriterT *)*puVar5,(cdx_uint8 *)puVar5[1],*(cdx_int32 *)(puVar5 + 2)
                            );
          if (cVar4 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mFileWriter fail\x1b[0m\n",_pthread_cond_wait,
                     "awplayer","FsSimpleCacheWrite",0x3e);
            }
            return cVar4;
          }
          *(undefined4 *)((long)puVar5 + 0x14) = 0;
        }
        return size;
      }
      iVar3 = *(int *)(puVar5 + 2) - *(int *)((long)puVar5 + 0x14);
      n_left_size = size - iVar3;
      memcpy((void *)(puVar5[1] + (long)*(int *)((long)puVar5 + 0x14)),buf,(long)iVar3);
      cVar4 = FileWriter((CdxWriterT *)*puVar5,(cdx_uint8 *)puVar5[1],*(cdx_int32 *)(puVar5 + 2));
      if (cVar4 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mFileWriter fail\x1b[0m\n",_pthread_cond_wait,"awplayer"
                 ,"FsSimpleCacheWrite",0x4d);
        }
        return cVar4;
      }
      *(undefined4 *)((long)puVar5 + 0x14) = 0;
    }
    if (*(int *)(puVar5 + 2) <= n_left_size) {
      iVar3 = 0;
      if (*(int *)(puVar5 + 2) != 0) {
        iVar3 = n_left_size / *(int *)(puVar5 + 2);
      }
      iVar2 = *(int *)(puVar5 + 2);
      if (_GLOBAL_LOG_LEVEL < 3) {
        iVar1 = n_left_size + 0x3ff;
        if (-1 < n_left_size) {
          iVar1 = n_left_size;
        }
        printf("%s: %s <%s:%u>: (f:%s, l:%d) [%d], direct fwrite[%d]kB!\n",_pthread_mutex_destroy,
               "awplayer","FsSimpleCacheWrite",0x5c,"FsSimpleCacheWrite",0x5c,size - n_left_size,
               iVar1 >> 10);
      }
      cVar4 = FileWriter((CdxWriterT *)*puVar5,buf + (size - n_left_size),iVar3 * iVar2);
      if (cVar4 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mFileWriter fail\x1b[0m\n",_pthread_cond_wait,"awplayer"
                 ,"FsSimpleCacheWrite",0x60);
        }
        return cVar4;
      }
      n_left_size = n_left_size - iVar3 * iVar2;
    }
    if (0 < n_left_size) {
      memcpy((void *)puVar5[1],buf + (size - n_left_size),(long)n_left_size);
      *(cdx_int32 *)((long)puVar5 + 0x14) = n_left_size;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! [%d]>=[%d], check code!\x1b[0m\n"
             ,_pthread_cond_wait,"awplayer","FsSimpleCacheWrite",0x30,"FsSimpleCacheWrite",0x30,
             (ulong)*(uint *)((long)puVar5 + 0x14),*(undefined4 *)(puVar5 + 2));
    }
    size = -1;
  }
  return size;
}

