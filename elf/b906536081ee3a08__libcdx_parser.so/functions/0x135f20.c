// 功能：功能未能确认；可见对 MovSeekSample、MovSeekSampleFragment 的调用。
// rea decompile_all
// name: CdxMovSeek
// address: 0x135f20
// body: available
// range: 0x135f20-0x136247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 CdxMovSeek(CdxMovParser *p,cdx_int64 timeUs,SeekModeType seekModeType)

{
  uint param5;
  cdx_int32 cVar1;
  MOVContext *c_00;
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxMovParser *p_local;
  cdx_int32 result;
  int seekTime;
  MOVStreamContext *st;
  MOVContext *c;
  int i;
  
  c_00 = p->privData;
  param5 = (uint)(timeUs / 1000);
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: =============mov seek to: %d ms, totaltime = %d ms\n\n",_MD5_Final,
           "awplayer","CdxMovSeek",0x119,param5,p->totalTime);
  }
  if (p->totalTime < param5) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: The seek time is larger than total time!\n\n",_usleep,"awplayer",
             "CdxMovSeek",0x11d);
    }
    cVar1 = 1;
  }
  else if ((int)param5 < 0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: The parameter for jump play is invalid!\n\n",_usleep,"awplayer",
             "CdxMovSeek",0x122);
    }
    cVar1 = -1;
  }
  else if (c_00->bSeekAble == 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: -- can not seekable\n",_MD5_Final,"awplayer","CdxMovSeek",0x128);
    }
    cVar1 = -1;
  }
  else {
    for (i = 0; i < (int)(uint)c_00->has_subtitle; i = i + 1) {
      c_00->streams[c_00->s2st[i]]->SubStreamSyncFlg = 1;
    }
    if (c_00->is_fragment == 0) {
      cVar1 = MovSeekSample(p,c_00,(long)(int)param5,seekModeType);
      if (cVar1 < 0) {
        return cVar1;
      }
    }
    else {
      cVar1 = MovSeekSampleFragment(p,c_00,timeUs);
      if (cVar1 < 0) {
        return cVar1;
      }
    }
    for (i = 0; i < c_00->nb_streams; i = i + 1) {
      if ((c_00->streams[i]->stsd_type != 0) && (c_00->streams[i]->unsurpoort == 0)) {
        c_00->streams[i]->read_va_end = 0;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ---- seek end\n",_pthread_join,"awplayer","CdxMovSeek",0x14d);
    }
    cVar1 = 0;
  }
  return cVar1;
}

