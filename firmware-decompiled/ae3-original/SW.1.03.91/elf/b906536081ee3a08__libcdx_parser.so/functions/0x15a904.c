// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: __CdxAviParserInit
// address: 0x15a904
// body: available
// range: 0x15a904-0x15ab53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __CdxAviParserInit(CdxParserT *parser)

{
  uint uVar1;
  cdx_int16 cVar2;
  CdxParserT *parser_local;
  cdx_int32 result;
  CdxAviParserImplT *impl;
  CdxParserT *__mptr;
  cdx_int32 ret;
  
  cVar2 = AviOpen((CdxAviParserImplT *)parser);
  if (cVar2 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mDepack media file structure failed!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__CdxAviParserInit",0x484);
    }
    *(undefined4 *)&parser[7].field_0x4 = 2;
    ret = -1;
    goto LAB_0015ab18;
  }
  cVar2 = AVIBuildIdx((CdxAviParserImplT *)parser);
  uVar1 = (uint)cVar2;
  if (uVar1 == 0) {
    *(undefined1 *)&parser[8].type = CDX_PARSER_MKV;
  }
  else if (uVar1 == 7) {
    *(undefined1 *)&parser[8].type = CDX_PARSER_ASF;
  }
  else {
    if (uVar1 == 0xfffffff2) {
      *(undefined1 *)&parser[8].type = CDX_PARSER_MOV;
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mAVI abort now!\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__CdxAviParserInit",0x497);
      }
      *(undefined4 *)&parser[7].field_0x4 = 2;
      ret = -1;
      goto LAB_0015ab18;
    }
    if ((int)uVar1 < 1) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mBuild avi index table failed!ret[%d].\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","__CdxAviParserInit",0x4a2,(ulong)uVar1);
      }
      *(undefined4 *)&parser[7].field_0x4 = 2;
      ret = -1;
      goto LAB_0015ab18;
    }
    *(undefined1 *)&parser[8].type = CDX_PARSER_MOV;
  }
  AviReleaseDataChunkBuf((AviFileInT *)parser[6].ops);
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: read avi head finish.\n",_MD5_Update,"awplayer","__CdxAviParserInit",
           0x4a9);
  }
  *(undefined4 *)&parser[7].field_0x4 = 0;
  ret = 0;
LAB_0015ab18:
  pthread_mutex_lock((pthread_mutex_t *)(parser + 0xf));
  *(undefined4 *)&parser[7].ops = 1;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 0xf));
  pthread_cond_signal((pthread_cond_t *)(parser + 0x12));
  return ret;
}

