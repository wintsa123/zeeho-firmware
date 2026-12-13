// 功能：设置 VideoInfo。
// rea decompile_all
// name: setVideoInfo
// address: 0x10778c
// body: available
// range: 0x10778c-0x107937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int setVideoInfo(MuxMOVContext *mov,MuxerVideoStreamInfoT *p_v_info)

{
  int iVar1;
  MOVTrack *__s;
  MuxerVideoStreamInfoT *p_v_info_local;
  MuxMOVContext *mov_local;
  MuxAVCodecContext *p_video;
  MOVTrack *trk;
  
  __s = malloc(0xa0);
  if (__s == (MOVTrack *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mtracks[CODEC_TYPE_VIDEO] malloc failed\n\x1b[0m\n",
             _pthread_cond_wait,"awplayer","setVideoInfo",0xc3);
    }
    iVar1 = -1;
  }
  else {
    memset(__s,0,0xa0);
    __s->track_timescale = 1000;
    __s->mov = mov;
    (__s->enc).codec_type = CODEC_TYPE_VIDEO;
    (__s->enc).height = p_v_info->nHeight;
    (__s->enc).width = p_v_info->nWidth;
    (__s->enc).frame_rate = p_v_info->nFrameRate;
    (__s->enc).rotate_degree = p_v_info->nRotateDegree;
    if (p_v_info->eCodeType == VENC_CODEC_H264) {
      (__s->enc).codec_id = 0x21;
    }
    else if (p_v_info->eCodeType == VENC_CODEC_JPEG) {
      (__s->enc).codec_id = 0x6c;
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31munlown codectype(%d)\n\x1b[0m\n",_pthread_cond_wait,
             "awplayer","setVideoInfo",0xdb,(ulong)(__s->enc).codec_id);
    }
    mov->tracks[0] = __s;
    mov->create_time = (long)p_v_info->nCreatTime;
    iVar1 = 0;
  }
  return iVar1;
}

