// 功能：功能未能确认；可见对 ReadStss、calcCurrentTime 的调用。
// rea decompile_all
// name: movFindKeyframe
// address: 0x131948
// body: available
// range: 0x131948-0x132037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 movFindKeyframe(CdxMovParser *p,cdx_uint32 curr_sample_num,SeekModeType seekModeType,
                         cdx_int32 seekTime)

{
  int iVar1;
  cdx_uint32 cVar2;
  cdx_uint32 cVar3;
  MOVContext *c_00;
  MOVStreamContext *st_00;
  cdx_uint64 cVar4;
  cdx_uint64 cVar5;
  cdx_int32 seekTime_local;
  SeekModeType seekModeType_local;
  cdx_uint32 curr_sample_num_local;
  CdxMovParser *p_local;
  cdx_uint64 diff_time_next;
  cdx_uint64 diff_time_previous;
  cdx_uint64 previous_sync_time;
  cdx_int32 previous_keyframe_num;
  cdx_uint64 next_sync_time;
  cdx_int32 next_keyframe_num;
  cdx_int32 i;
  int FrameInterval;
  cdx_uint32 stss_size;
  MOVStreamContext *st;
  MOVContext *c;
  int cmpflag;
  SeekModeType curSeekMode;
  cdx_int32 nexti;
  cdx_int32 high;
  cdx_int32 low;
  cdx_uint32 keyframe_num;
  cdx_int32 curr_stss_idx;
  
  c_00 = p->privData;
  st_00 = c_00->streams[(int)(uint)c_00->video_stream_idx];
  cVar3 = st_00->stss_size;
  curSeekMode = AW_SEEK_CLOSEST_SYNC;
  if ((int)cVar3 <= (st_00->mov_idx_curr).stss_idx) {
    (st_00->mov_idx_curr).stss_idx = cVar3 - 1;
  }
  if ((st_00->mov_idx_curr).stss_idx < 0) {
    (st_00->mov_idx_curr).stss_idx = 0;
  }
  if (cVar3 == 0) {
    return -1;
  }
  (st_00->mov_idx_curr).stss_idx = 0;
  keyframe_num = ReadStss(c_00,st_00,(st_00->mov_idx_curr).stss_idx << 2);
  if ((curr_sample_num == 0) || ((st_00->mov_idx_curr).stss_idx == st_00->stss_size)) {
    return keyframe_num - 1;
  }
  if (((int)(keyframe_num - curr_sample_num) < 0x800) &&
     (-0x800 < (int)(keyframe_num - curr_sample_num))) {
    if (keyframe_num < curr_sample_num) {
      cmpflag = 1;
    }
    else {
      if (keyframe_num == curr_sample_num) {
        curSeekMode = AW_SEEK_CLOSEST_SYNC;
        goto LAB_00131cec;
      }
      cmpflag = 2;
    }
    while( true ) {
      while( true ) {
        if (((st_00->mov_idx_curr).stss_idx < 0) || ((int)cVar3 <= (st_00->mov_idx_curr).stss_idx))
        goto LAB_00131b9c;
        if (p->exitFlag != 0) {
          return -1;
        }
        keyframe_num = ReadStss(c_00,st_00,(st_00->mov_idx_curr).stss_idx << 2);
        if (curr_sample_num <= keyframe_num) break;
        if (cmpflag == 2) {
          curSeekMode = AW_SEEK_PREVIOUS_SYNC;
          goto LAB_00131b9c;
        }
        (st_00->mov_idx_curr).stss_idx = (st_00->mov_idx_curr).stss_idx + 1;
      }
      if (keyframe_num == curr_sample_num) break;
      if (cmpflag == 1) {
        curSeekMode = AW_SEEK_NEXT_SYNC;
        goto LAB_00131b9c;
      }
      (st_00->mov_idx_curr).stss_idx = (st_00->mov_idx_curr).stss_idx + -1;
    }
    curSeekMode = AW_SEEK_CLOSEST_SYNC;
LAB_00131b9c:
    if ((st_00->mov_idx_curr).stss_idx < 0) {
      (st_00->mov_idx_curr).stss_idx = 0;
    }
  }
  else {
    low = 0;
    high = cVar3 - 1;
    nexti = high >> 1;
    while (low + 1 < high) {
      if (p->exitFlag != 0) {
        return -1;
      }
      cVar2 = ReadStss(c_00,st_00,nexti << 2);
      if (cVar2 < curr_sample_num) {
        low = nexti;
        nexti = nexti + high >> 1;
      }
      else {
        high = nexti;
        nexti = low + nexti >> 1;
      }
    }
    (st_00->mov_idx_curr).stss_idx = high;
    keyframe_num = ReadStss(c_00,st_00,(st_00->mov_idx_curr).stss_idx << 2);
    if (curr_sample_num < keyframe_num) {
      curSeekMode = AW_SEEK_NEXT_SYNC;
    }
    else if (keyframe_num == curr_sample_num) {
      curSeekMode = AW_SEEK_CLOSEST_SYNC;
    }
    else {
      curSeekMode = AW_SEEK_PREVIOUS_SYNC;
    }
  }
LAB_00131cec:
  if (seekModeType == AW_SEEK_PREVIOUS_SYNC) {
    if ((curSeekMode != AW_SEEK_PREVIOUS_SYNC) &&
       ((curSeekMode == AW_SEEK_CLOSEST_SYNC || (curSeekMode == AW_SEEK_NEXT_SYNC)))) {
      (st_00->mov_idx_curr).stss_idx = (st_00->mov_idx_curr).stss_idx + -1;
      if ((st_00->mov_idx_curr).stss_idx < 0) {
        (st_00->mov_idx_curr).stss_idx = 0;
      }
      keyframe_num = ReadStss(c_00,st_00,(st_00->mov_idx_curr).stss_idx << 2);
    }
  }
  else if (seekModeType == AW_SEEK_NEXT_SYNC) {
    if ((curSeekMode != AW_SEEK_NEXT_SYNC) &&
       ((curSeekMode == AW_SEEK_CLOSEST_SYNC || (curSeekMode == AW_SEEK_PREVIOUS_SYNC)))) {
      (st_00->mov_idx_curr).stss_idx = (st_00->mov_idx_curr).stss_idx + 1;
      if ((int)cVar3 <= (st_00->mov_idx_curr).stss_idx) {
        (st_00->mov_idx_curr).stss_idx = cVar3 - 1;
      }
      keyframe_num = ReadStss(c_00,st_00,(st_00->mov_idx_curr).stss_idx << 2);
    }
  }
  else if (seekModeType == AW_SEEK_CLOSEST_SYNC) {
    if (curSeekMode == AW_SEEK_PREVIOUS_SYNC) {
      iVar1 = (st_00->mov_idx_curr).stss_idx;
      cVar2 = ReadStss(c_00,st_00,iVar1 << 2);
      cVar4 = calcCurrentTime(p,st_00,cVar2);
      curr_stss_idx = iVar1 + 1;
      if ((int)cVar3 <= curr_stss_idx) {
        curr_stss_idx = cVar3 - 1;
      }
      cVar3 = ReadStss(c_00,st_00,curr_stss_idx << 2);
      cVar5 = calcCurrentTime(p,st_00,cVar3);
      if (cVar5 - (long)seekTime < (long)seekTime - cVar4) {
        keyframe_num = cVar3;
      }
    }
    else if (curSeekMode == AW_SEEK_NEXT_SYNC) {
      iVar1 = (st_00->mov_idx_curr).stss_idx;
      cVar3 = ReadStss(c_00,st_00,iVar1 << 2);
      cVar4 = calcCurrentTime(p,st_00,cVar3);
      curr_stss_idx = iVar1 + -1;
      if (curr_stss_idx < 0) {
        curr_stss_idx = 0;
      }
      cVar3 = ReadStss(c_00,st_00,curr_stss_idx << 2);
      cVar5 = calcCurrentTime(p,st_00,cVar3);
      if ((long)seekTime - cVar5 < cVar4 - (long)seekTime) {
        keyframe_num = cVar3;
      }
    }
  }
  else if ((seekModeType == AW_SEEK_THUMBNAIL) || (seekModeType == AW_SEEK_CLOSEST)) {
    (st_00->mov_idx_curr).stss_idx = (st_00->mov_idx_curr).stss_idx + -1;
    if ((st_00->mov_idx_curr).stss_idx < 0) {
      (st_00->mov_idx_curr).stss_idx = 0;
    }
    keyframe_num = ReadStss(c_00,st_00,(st_00->mov_idx_curr).stss_idx << 2);
  }
  return keyframe_num - 1;
}

