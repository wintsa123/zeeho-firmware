// 功能：功能未能确认；可见对 seekVideoSample、seekAudioSample 的调用。
// rea decompile_all
// name: movSeekKeySample
// address: 0x13359c
// body: available
// range: 0x13359c-0x1337fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 movSeekKeySample(CdxMovParser *p,cdx_uint32 sample_num,cdx_int32 seconds)

{
  cdx_int32 cVar1;
  MOVContext *c_00;
  MOVStreamContext *pMVar2;
  cdx_int32 seconds_local;
  cdx_uint32 sample_num_local;
  CdxMovParser *p_local;
  cdx_int32 ret;
  MOVStreamContext *st;
  MOVContext *c;
  cdx_uint64 audio_time;
  cdx_uint64 video_time;
  cdx_int32 i;
  
  video_time = 0;
  audio_time = 0;
  c_00 = p->privData;
  if (c_00->has_video != 0) {
    pMVar2 = c_00->streams[(int)(uint)c_00->video_stream_idx];
    if ((pMVar2->stsd_type == 1) && (cVar1 = seekVideoSample(p,c_00,pMVar2,sample_num), cVar1 < 0))
    {
      return (cdx_int16)cVar1;
    }
    video_time = 0;
    if ((long)pMVar2->time_scale != 0) {
      video_time = ((pMVar2->mov_idx_curr).current_dts * 1000) / (ulong)(long)pMVar2->time_scale;
    }
  }
  i = 0;
  do {
    if (c_00->nb_streams <= i) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: --- +++++video_time:%lld audio_time:%lld\n\n",_pthread_join,
               "awplayer","movSeekKeySample",0x5b1,video_time,audio_time);
      }
      return 0;
    }
    pMVar2 = c_00->streams[i];
    if (pMVar2->stsd_type == 2) {
      if ((c_00->has_video != 0) && ((seconds == 0 || (video_time == 0)))) {
        (c_00->streams[(int)(uint)c_00->video_stream_idx]->mov_idx_curr).current_dts = 0;
        (pMVar2->mov_idx_curr).current_dts = 0;
        (pMVar2->mov_idx_curr).stsz_idx = 0;
        (pMVar2->mov_idx_curr).chunk_sample_idx = 0;
        (pMVar2->mov_idx_curr).chunk_sample_size = 0;
        (pMVar2->mov_idx_curr).sample_idx = 0;
      }
      cVar1 = seekAudioSample(p,pMVar2,c_00,seconds);
      if (cVar1 < 0) {
        return (cdx_int16)cVar1;
      }
      audio_time = 0;
      if ((long)pMVar2->time_scale != 0) {
        audio_time = ((pMVar2->mov_idx_curr).current_dts * 1000) / (ulong)(long)pMVar2->time_scale;
      }
    }
    else if ((pMVar2->stsd_type == 3) && (cVar1 = seekSubtitleSample(p,pMVar2,c_00), cVar1 < 0)) {
      return (cdx_int16)cVar1;
    }
    i = i + 1;
  } while( true );
}

