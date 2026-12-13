// 功能：功能未能确认；可见对 memcpy、FsGetNowUs 的调用。
// rea decompile_all
// name: FsCacheThreadWrite
// address: 0x10245c
// body: available
// range: 0x10245c-0x102a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 FsCacheThreadWrite(CdxFsWriter *thiz,cdx_uint8 *buf,cdx_int32 size)

{
  int iVar1;
  void *pvVar2;
  void *__dest;
  cdx_int64 cVar3;
  cdx_int64 cVar4;
  cdx_int32 size_local;
  cdx_uint8 *buf_local;
  CdxFsWriter *thiz_local;
  cdx_int64 tm2;
  cdx_int64 tm1;
  cdx_int64 tm2_1;
  cdx_int64 tm1_1;
  cdx_uint8 *p_rd_ptr;
  FsCacheThreadContext *p_ctx;
  cdx_int32 n_free_size_section2;
  cdx_int32 n_free_size_section1;
  cdx_int32 n_free_size;
  cdx_uint8 *p_wr_ptr;
  
  pvVar2 = thiz->m_priv;
  n_free_size = 0;
  if (size == 0) {
    size = 0;
  }
  else {
    while (*(int *)((long)pvVar2 + 0x1ac) == 0) {
      __dest = *(void **)((long)pvVar2 + 0x28);
      iVar1 = (int)*(void **)((long)pvVar2 + 0x30);
      if (__dest < *(void **)((long)pvVar2 + 0x30)) {
        n_free_size = (iVar1 - (int)__dest) + -1;
        if (size <= n_free_size) {
          memcpy(__dest,buf,(long)size);
          *(long *)((long)pvVar2 + 0x28) = (long)__dest + (long)size;
          break;
        }
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: <F:%s, L:%d>codecID[%d], n_free_size[%d]<size[%d], wait begin\n",
                 _remove,"awplayer","FsCacheThreadWrite",0x8b,"FsCacheThreadWrite",0x8b,
                 *(int *)((long)pvVar2 + 0x1a8),n_free_size,size);
        }
        cVar3 = FsGetNowUs();
        CdxSemUpUnique((CdxSemT *)((long)pvVar2 + 0x38));
        if (*(int *)((long)pvVar2 + 0x1ac) == 1) {
          return -1;
        }
        CdxSemWait((CdxSemT *)((long)pvVar2 + 0x140));
        cVar4 = FsGetNowUs();
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: <F:%s, L:%d>codecID[%d], n_free_size[%d]<size[%d], wait end [%lld]ms\n"
                 ,_remove,"awplayer","FsCacheThreadWrite",0x96,"FsCacheThreadWrite",0x96,
                 *(int *)((long)pvVar2 + 0x1a8),n_free_size,size,(cVar4 - cVar3) / 1000);
        }
      }
      else {
        n_free_size_section1 = iVar1 - (int)*(undefined8 *)((long)pvVar2 + 8);
        n_free_size_section2 =
             ((int)*(undefined8 *)((long)pvVar2 + 8) + *(int *)((long)pvVar2 + 0x10)) - (int)__dest;
        if (n_free_size_section1 < 1) {
          if (n_free_size_section2 < 1) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! at lease left one byte! check code!\x1b[0m\n"
                     ,_pthread_cond_wait,"awplayer","FsCacheThreadWrite",0x4f,"FsCacheThreadWrite",
                     0x4f);
            }
          }
          else {
            n_free_size_section2 = n_free_size_section2 + -1;
          }
        }
        else {
          n_free_size_section1 = n_free_size_section1 + -1;
        }
        n_free_size = n_free_size_section1 + n_free_size_section2;
        if (size <= n_free_size) {
          if (n_free_size_section2 < size) {
            memcpy(__dest,buf,(long)n_free_size_section2);
            memcpy(*(void **)((long)pvVar2 + 8),buf + n_free_size_section2,
                   (long)(size - n_free_size_section2));
            p_wr_ptr = (cdx_uint8 *)
                       (*(long *)((long)pvVar2 + 8) + ((long)size - (long)n_free_size_section2));
          }
          else {
            memcpy(__dest,buf,(long)size);
            p_wr_ptr = (cdx_uint8 *)((long)__dest + (long)size);
            if (p_wr_ptr ==
                (cdx_uint8 *)(*(long *)((long)pvVar2 + 8) + (long)*(int *)((long)pvVar2 + 0x10))) {
              p_wr_ptr = *(cdx_uint8 **)((long)pvVar2 + 8);
            }
            else if (((cdx_uint8 *)
                      (*(long *)((long)pvVar2 + 8) + (long)*(int *)((long)pvVar2 + 0x10)) < p_wr_ptr
                     ) && (_GLOBAL_LOG_LEVEL < 7)) {
              printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! check code!\x1b[0m\n",
                     _pthread_cond_wait,"awplayer","FsCacheThreadWrite",0x5f,"FsCacheThreadWrite",
                     0x5f);
            }
          }
          *(cdx_uint8 **)((long)pvVar2 + 0x28) = p_wr_ptr;
          break;
        }
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: <F:%s, L:%d>codecID[%d], n_free_size[%d]<size[%d], wait begin\n",
                 _remove,"awplayer","FsCacheThreadWrite",0x6f,"FsCacheThreadWrite",0x6f,
                 *(int *)((long)pvVar2 + 0x1a8),n_free_size,size);
        }
        cVar3 = FsGetNowUs();
        CdxSemUpUnique((CdxSemT *)((long)pvVar2 + 0x38));
        if (*(int *)((long)pvVar2 + 0x1ac) == 1) {
          return -1;
        }
        CdxSemWait((CdxSemT *)((long)pvVar2 + 0x140));
        cVar4 = FsGetNowUs();
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: <F:%s, L:%d>codecID[%d], n_free_size[%d]<size[%d], wait end [%lld]ms\n"
                 ,_remove,"awplayer","FsCacheThreadWrite",0x7a,"FsCacheThreadWrite",0x7a,
                 *(int *)((long)pvVar2 + 0x1a8),n_free_size,size,(cVar4 - cVar3) / 1000);
        }
      }
    }
    if (*(int *)((long)pvVar2 + 0x1ac) == 1) {
      size = -1;
    }
    else if (0x1ffff < *(int *)((long)pvVar2 + 0x10) - ((n_free_size + 1) - size)) {
      CdxSemUpUnique((CdxSemT *)((long)pvVar2 + 0x38));
    }
  }
  return size;
}

