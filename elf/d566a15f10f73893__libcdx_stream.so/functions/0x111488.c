// 功能：功能未能确认；可见对 CdxStreamRead、memcmp 的调用。
// rea decompile_all
// name: ReadChunkedData
// address: 0x111488
// body: available
// range: 0x111488-0x11172f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ReadChunkedData(CdxStreamT *stream,void *ptr,cdx_int32 size)

{
  cdx_int32 cVar1;
  int iVar2;
  cdx_int32 size_local;
  void *ptr_local;
  CdxStreamT *stream_local;
  cdx_char dummy [2];
  cdx_int32 ret;
  cdx_int32 pos;
  
  pos = 0;
  while (cVar1 = CdxStreamRead(stream,(void *)((long)ptr + (long)pos),size - pos), 0 < cVar1) {
    pos = pos + cVar1;
    if (pos == size) {
      cVar1 = CdxStreamRead(stream,dummy,2);
      if (cVar1 < 1) {
        if (cVar1 == -2) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: force stop ReadChunkedData.\n",_usleep,"httpUtils",
                   "ReadChunkedData",0xb5);
          }
          pos = -3;
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "httpUtils","ReadChunkedData",0xb8);
          }
          pos = -1;
        }
      }
      else if (cVar1 == 1) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: force stop ReadChunkedData.\n",_usleep,"httpUtils",
                 "ReadChunkedData",0xbd);
        }
        pos = -4;
      }
      else {
        iVar2 = memcmp(dummy,&DAT_0011ae90,2);
        if (iVar2 != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mNot end with crlf, check the content.\x1b[0m\n",
                   _pthread_mutex_destroy,"httpUtils","ReadChunkedData",0xc3);
          }
          pos = -1;
        }
      }
      return pos;
    }
  }
  if (cVar1 != -2) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mRead failed.\x1b[0m\n",_pthread_mutex_destroy,"httpUtils",
             "ReadChunkedData",0xaa);
    }
    return cVar1;
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: force stop ReadChunkedDate.\n",_usleep,"httpUtils","ReadChunkedData",
           0xa7);
  }
  if (pos < 1) {
    return -2;
  }
  return pos;
}

