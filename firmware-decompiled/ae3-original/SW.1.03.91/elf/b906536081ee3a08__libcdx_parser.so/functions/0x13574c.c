// 功能：功能未能确认；可见对 AvNewStream 的调用。
// rea decompile_all
// name: CdxMovOpen
// address: 0x13574c
// body: available
// range: 0x13574c-0x135a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 CdxMovOpen(CdxMovParser *p,CdxStreamT *stream)

{
  cdx_int32 cVar1;
  int iVar2;
  MOVContext *c_00;
  MOVStreamContext *pMVar3;
  CdxStreamT *stream_local;
  CdxMovParser *p_local;
  MOVStreamContext *st;
  cdx_int32 result;
  MOVContext *c;
  
  if (p == (CdxMovParser *)0x0) {
    cVar1 = -1;
  }
  else {
    c_00 = p->privData;
    c_00->fp = stream;
    if (c_00->fp == (CdxStreamT *)0x0) {
      cVar1 = -1;
    }
    else if (p->bSmsSegment == 0) {
      if (s_mov_atom_parser == (MovTopFunc)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcdx mov atom create error!\n\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","CdxMovOpen",0x51);
        }
        cVar1 = -1;
      }
      else {
        iVar2 = (*s_mov_atom_parser)(c_00);
        if (iVar2 == 0) {
          if ((1 < c_00->video_stream_num) && (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: ---  video stream number <%d>, only support one video stream\n",
                   _usleep,"awplayer","CdxMovOpen",0x5d,c_00->video_stream_num);
          }
          if ((c_00->has_audio == 0) && (c_00->has_video == 0)) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Neither audio nor video is recognized!\n\n",_usleep,"awplayer"
                     ,"CdxMovOpen",0x62);
            }
            cVar1 = -1;
          }
          else {
            cVar1 = 0;
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mParser atom of mov error!\n\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","CdxMovOpen",0x56);
          }
          cVar1 = -1;
        }
      }
    }
    else {
      pMVar3 = AvNewStream(c_00,c_00->nb_streams);
      if (pMVar3 == (MOVStreamContext *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mnew stream failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","CdxMovOpen",0x38);
        }
        cVar1 = -1;
      }
      else {
        pMVar3->stsd_type = 1;
        pMVar3->stream_index = 0;
        (pMVar3->codec).codecType = CODEC_TYPE_VIDEO;
        c_00->nb_streams = c_00->nb_streams + 1;
        c_00->streams[c_00->nb_streams + -1] = pMVar3;
        c_00->is_fragment = 1;
        c_00->has_video = 1;
        c_00->video_stream_num = 1;
        c_00->video_stream_idx = 0;
        c_00->streams[0]->time_scale = 10000000;
        cVar1 = 0;
      }
    }
  }
  return cVar1;
}

