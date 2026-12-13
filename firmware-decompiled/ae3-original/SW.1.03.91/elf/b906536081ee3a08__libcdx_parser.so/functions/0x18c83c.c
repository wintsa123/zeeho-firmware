// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: mkv_seek_keyframe
// address: 0x18c83c
// body: available
// range: 0x18c83c-0x18cba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mkv_seek_keyframe(CdxMkvParser *p,int timeInterval)

{
  long lVar1;
  long lVar2;
  long lVar3;
  cdx_int32 cVar4;
  long lVar5;
  int timeInterval_local;
  CdxMkvParser *p_local;
  int tmp;
  int ret;
  cdx_uint64 pts_pos;
  AVStream *st;
  MatroskaDemuxContext *matroska;
  cdx_uint64 jump_file_pos;
  uint cnt;
  
  matroska = p->priv_data;
  st = matroska->streams[(int)matroska->VideoStreamIndex];
  jump_file_pos = 0;
  pts_pos = 0;
  ret = 0;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: %d ms , %lld ms , FileEndPst %lld\n",_pthread_join,"awplayer",
           "mkv_seek_keyframe",0x11a2,timeInterval,matroska->segment_duration,matroska->fileEndPst);
  }
  lVar1 = 0;
  if (matroska->segment_duration != 0) {
    lVar1 = matroska->fileEndPst / matroska->segment_duration;
  }
  lVar5 = matroska->segment_duration;
  lVar2 = 0;
  if (lVar5 != 0) {
    lVar2 = matroska->fileEndPst / lVar5;
  }
  lVar3 = 0;
  if (matroska->segment_duration != 0) {
    lVar3 = ((matroska->fileEndPst - lVar2 * lVar5) * (long)timeInterval) /
            matroska->segment_duration;
  }
  jump_file_pos = lVar1 * timeInterval + lVar3;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: jump_file_pos %lld\n",_pthread_join,"awplayer","mkv_seek_keyframe",
           0x11a6,jump_file_pos);
  }
  tmp = 0;
  cnt = 0;
  while( true ) {
    CdxStreamSeek(matroska->fp,jump_file_pos,0);
    cVar4 = CdxStreamRead(matroska->fp,matroska->tmpbuf,matroska->tmpbufsize);
    if (cVar4 < (int)matroska->tmpbufsize) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: seek failed, read the end of file!!!\n",_usleep,"awplayer",
               "mkv_seek_keyframe",0x11b0);
      }
      return -1;
    }
    ret = find_next_pts(matroska->tmpbuf,matroska->tmpbufsize,&tmp);
    if (ret != 0) break;
    jump_file_pos = jump_file_pos + (matroska->tmpbufsize - 9);
    cnt = cnt + 1;
    if (10 < cnt) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: seek failed, try too many times!!!\n",_usleep,"awplayer",
               "mkv_seek_keyframe",0x11be);
      }
      return -1;
    }
    ret = 0;
  }
  pts_pos = jump_file_pos + (long)tmp;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: tmp %d   pts_pos %lld\n",_pthread_join,"awplayer","mkv_seek_keyframe",
           0x11c3,tmp,pts_pos);
  }
  p->pos = pts_pos;
  matroska->num_levels = matroska->num_levels_bak;
  matroska->peek_id = 0;
  matroska->frame_num_between_kframe = 1;
  matroska->skip_to_keyframe = 1;
  matroska->skip_to_stream = st;
  matroska->peek_id = 0;
  matroska->laces = 0;
  matroska->lace_cnt = 0;
  matroska->data_rdy = 0;
  matroska->parsing_cluster = 0;
  return 0;
}

