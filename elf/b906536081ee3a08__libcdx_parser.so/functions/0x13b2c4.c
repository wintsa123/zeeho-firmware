// 功能：功能未能确认；可见对 CdxStreamRead、CdxStreamSeek 的调用。
// rea decompile_all
// name: FlvFindNextValidTag
// address: 0x13b2c4
// body: available
// range: 0x13b2c4-0x13b54f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 FlvFindNextValidTag(VdecFlvIn *s)

{
  bool bVar1;
  cdx_int16 cVar2;
  cdx_int32 cVar3;
  void *buf_00;
  VdecFlvIn *s_local;
  int ret;
  int len;
  uchar *buf;
  int i;
  int done;
  
  bVar1 = false;
  buf_00 = malloc(0x2000);
  if (buf_00 == (void *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "FlvFindNextValidTag",0x1a0);
    }
    cVar2 = -1;
  }
  else {
    do {
      cVar3 = CdxStreamRead(s->fp,buf_00,0x2000);
      if (cVar3 != 0x2000) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","FlvFindNextValidTag",0x1a9);
        }
        break;
      }
      for (i = 0; i < 0x1ff1; i = i + 1) {
        if ((((*(char *)((long)buf_00 + (long)i + 4) == '\b') ||
             (*(char *)((long)buf_00 + (long)i + 4) == '\t')) ||
            (*(char *)((long)buf_00 + (long)i + 4) == '\x12')) &&
           (((*(char *)((long)buf_00 + (long)i + 0xc) == '\0' &&
             (*(char *)((long)buf_00 + (long)i + 0xd) == '\0')) &&
            (*(char *)((long)buf_00 + (long)i + 0xe) == '\0')))) {
          cVar3 = CdxStreamSeek(s->fp,(long)(i + -0x2000),1);
          if (cVar3 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mSeek failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","FlvFindNextValidTag",0x1ba);
            }
          }
          else {
            bVar1 = true;
          }
          break;
        }
      }
    } while (!bVar1);
    if (buf_00 != (void *)0x0) {
      free(buf_00);
    }
    if (bVar1) {
      cVar2 = 0;
    }
    else {
      cVar2 = -1;
    }
  }
  return cVar2;
}

