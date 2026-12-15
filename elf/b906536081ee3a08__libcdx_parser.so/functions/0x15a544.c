// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: __CdxAviParserSeekTo
// address: 0x15a544
// body: available
// range: 0x15a544-0x15a7fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxAviParserSeekTo(CdxParserT *parser,cdx_int64 timeUs,SeekModeType seekModeType)

{
  long param5;
  ulong uVar1;
  uint param6;
  cdx_int32 cVar2;
  CdxParserOpsS *pCVar3;
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxParserT *parser_local;
  cdx_int32 totalTime;
  AviFileInT *aviIn;
  CdxAviParserImplT *impl;
  CdxParserT *__mptr;
  cdx_int64 seekTime;
  cdx_int32 ret;
  
  param5 = timeUs / 1000;
  pCVar3 = parser[6].ops;
  uVar1 = (long)((ulong)(uint)parser[10].type * (ulong)(uint)parser[0x65].type) / 1000;
  param6 = (uint)uVar1;
  if (param5 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mBad seek_time. seekTime = %lld, totalTime = %d\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__CdxAviParserSeekTo",0x41f,param5,
             uVar1 & 0xffffffff);
    }
    *(undefined4 *)&parser[7].ops = 1;
    *(undefined4 *)&parser[7].field_0x4 = 5;
    ret = -1;
  }
  else if (param5 < (int)param6) {
    pthread_mutex_lock((pthread_mutex_t *)(parser + 0xf));
    if (parser[7].type == CDX_PARSER_MOV) {
      *(undefined4 *)&parser[7].ops = 4;
      pthread_mutex_unlock((pthread_mutex_t *)(parser + 0xf));
      cVar2 = ReconfigAviReadContext((CdxAviParserImplT *)parser,(cdx_uint32)param5,0,0);
      if (cVar2 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mReconfigAviReadContext failed.\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","__CdxAviParserSeekTo",0x437);
        }
        *(undefined4 *)&parser[7].field_0x4 = 6;
        ret = -1;
      }
      else {
        if (*(byte *)((long)&parser[8].type + 1) == 2) {
          *(undefined4 *)((long)&pCVar3[0x10].getMediaInfo + 4) =
               *(undefined4 *)&pCVar3[0x10].getMediaInfo;
          *(undefined4 *)&pCVar3[0x10].seekTo = *(undefined4 *)&pCVar3[0x10].getMediaInfo;
        }
        ret = 0;
      }
      pthread_mutex_lock((pthread_mutex_t *)(parser + 0xf));
      *(undefined4 *)&parser[7].ops = 1;
      *(undefined4 *)&parser[7].field_0x4 = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(parser + 0xf));
      pthread_cond_signal((pthread_cond_t *)(parser + 0x12));
    }
    else {
      pthread_mutex_unlock((pthread_mutex_t *)(parser + 0xf));
      ret = -1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: R- eos. seekTime = %lld, totTime= %u\n",_MD5_Update,"awplayer",
             "__CdxAviParserSeekTo",0x426,param5,param6);
    }
    *(undefined4 *)&parser[7].field_0x4 = 7;
    ret = 0;
  }
  return ret;
}

