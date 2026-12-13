// 功能：功能未能确认；可见对 CalcAviAudioChunkPts 的调用。
// rea decompile_all
// name: DecideReadAvChunk
// address: 0x1501b4
// body: available
// range: 0x1501b4-0x15049f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 DecideReadAvChunk(CdxAviParserImplT *p,cdx_int32 vidIdxFlg,cdx_int32 audIdxFlg)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  cdx_int32 audIdxFlg_local;
  cdx_int32 vidIdxFlg_local;
  CdxAviParserImplT *p_local;
  AviFileInT *aviIn;
  cdx_uint32 audioDuration;
  cdx_int64 curAudioPts;
  cdx_int64 curVideoPts;
  cdx_int32 ret;
  
  ret = 4;
  pvVar4 = p->privData;
  if ((vidIdxFlg == 4) && (audIdxFlg == 4)) {
    ret = 4;
  }
  else if ((p->hasVideo == '\0') || (p->hasAudio == '\0')) {
    if ((p->hasVideo == '\0') || (p->hasAudio != '\0')) {
      if ((p->hasVideo == '\0') && (p->hasAudio != '\0')) {
        if (audIdxFlg == 0) {
          ret = 1;
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mimpossible case!\n\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","DecideReadAvChunk",0x367);
        }
        ret = 4;
      }
    }
    else if (vidIdxFlg == 0) {
      ret = 0;
    }
  }
  else if ((vidIdxFlg == 0) && (audIdxFlg == 0)) {
    iVar1 = *(int *)((long)pvVar4 + 0x498);
    uVar2 = (p->aviFormat).nMicSecPerFrame;
    uVar3 = CalcAviAudioChunkPts
                      ((AudioStreamInfoT *)
                       ((long)pvVar4 + (long)(int)(uint)p->curAudStreamNum * 0x40 + 0xa0),
                       *(cdx_int64 *)
                        ((long)pvVar4 + ((long)(int)(uint)p->curAudStreamNum + 0xa4) * 8 + 8),
                       (cdx_int32)
                       *(undefined8 *)
                        ((long)pvVar4 + ((long)(int)(uint)p->curAudStreamNum + 0x9c) * 8 + 8));
    if ((long)((long)iVar1 * (ulong)uVar2) / 1000 <
        (long)((ulong)*(uint *)((long)pvVar4 + ((long)(int)(uint)p->curAudStreamNum + 0x158) * 4 + 8
                               ) + (ulong)uVar3)) {
      ret = 0;
    }
    else {
      ret = 1;
    }
  }
  else if ((vidIdxFlg == 0) && (audIdxFlg == 4)) {
    ret = 0;
  }
  else if ((vidIdxFlg == 4) && (audIdxFlg == 0)) {
    ret = 1;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mimpossible case.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","DecideReadAvChunk",0x353);
    }
    ret = 4;
  }
  return ret;
}

