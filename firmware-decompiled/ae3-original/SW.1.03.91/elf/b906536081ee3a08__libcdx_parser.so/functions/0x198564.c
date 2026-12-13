// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: ogg_seek
// address: 0x198564
// body: available
// range: 0x198564-0x198e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ogg_seek(CdxOggParser *ogg,cdx_int64 timeUs)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  cdx_int64 timeUs_local;
  CdxOggParser *ogg_local;
  int tmp;
  cdx_int64 guess_frame;
  int ret;
  cdx_int64 practicalSize;
  cdx_int64 diff_frame;
  AudioStreamInfo_conflict3 *audio;
  VideoStreamInfo *video;
  int pos_find;
  int cnt;
  cdx_int64 pts_pos;
  cdx_int64 jump_file_pos;
  int i;
  ogg_stream *os;
  cdx_int64 dst_frame;
  int toleranceR;
  int toleranceL;
  
  if (ogg->hasVideo == '\0') {
LAB_00198664:
    if (ogg->hasAudio != '\0') {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: please check this code, when error happen\n",_usleep,"awplayer",
               "ogg_seek",0x44e);
      }
      i = 0;
      while ((i < ogg->nstreams &&
             ((os = ogg->streams + i, os->stream->codec->codec_type != AVMEDIA_TYPE_AUDIO ||
              (os->invalid != 0))))) {
        i = i + 1;
      }
      if (i < ogg->nstreams) {
        audio = (AudioStreamInfo_conflict3 *)(ogg->mediaInfo).program[0].audio;
        dst_frame = ((ogg->mediaInfo).program[0].audio[0].nSampleRate * timeUs) / 1000000;
        ogg->seekStreamIndex = i;
        toleranceR = (ogg->mediaInfo).program[0].audio[0].nSampleRate / 2;
        toleranceL = toleranceR;
        goto LAB_001987fc;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mshould not be here\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","ogg_seek",0x462);
    }
    iVar2 = -1;
  }
  else {
    i = 0;
    while ((i < ogg->nstreams &&
           ((os = ogg->streams + i, os->stream->codec->codec_type != AVMEDIA_TYPE_VIDEO ||
            (os->invalid != 0))))) {
      i = i + 1;
    }
    if (ogg->nstreams <= i) goto LAB_00198664;
    video = (ogg->mediaInfo).program[0].video;
    lVar3 = (long)(ogg->mediaInfo).program[0].video[0].nFrameDuration;
    dst_frame = 0;
    if (lVar3 != 0) {
      dst_frame = timeUs / lVar3;
    }
    ogg->seekStreamIndex = i;
    os->keyframe_seek = 1;
    toleranceL = 0x19;
    toleranceR = 0;
LAB_001987fc:
    if ((dst_frame < 0) || (ogg->total_frame <= (ulong)dst_frame)) {
      iVar2 = -1;
    }
    else {
      pts_pos = 0;
      tmp = 0;
      cnt = 0;
      pos_find = 0;
      diff_frame = 0;
      practicalSize = ogg->fileSize - ogg->data_offset;
      uVar1 = 0;
      if (ogg->total_frame != 0) {
        uVar1 = (ulong)(practicalSize * dst_frame) / ogg->total_frame;
      }
      jump_file_pos = ogg->data_offset + uVar1;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: junmp pos %lld, data offset %llu, real size %lld, dst frame %lld, total_frame %lld.\n"
               ,_pthread_join,"awplayer","ogg_seek",0x471,jump_file_pos,ogg->data_offset,
               practicalSize,dst_frame,ogg->total_frame);
      }
      do {
        while( true ) {
          if (jump_file_pos < 0) {
            jump_file_pos = 0;
          }
          ret = CdxStreamSeek(ogg->file,jump_file_pos,0);
          if (ret < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy
                     ,"awplayer","ogg_seek",0x47c);
            }
            return -1;
          }
          ret = CdxStreamRead(ogg->file,ogg->buf,ogg->bufSize);
          if (ret < ogg->bufSize) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: CdxStreamRead fail, ret(%d)\n",_usleep,"awplayer","ogg_seek",
                     0x482,ret);
            }
            if (ret < 0) {
              return ret;
            }
          }
          guess_frame = find_next_pts(ogg,ogg->buf,ret,&tmp);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: guess_frame=%lld\n",_pthread_join,"awplayer","ogg_seek",0x48a,
                   guess_frame);
          }
          if (guess_frame != -1) break;
          jump_file_pos = jump_file_pos - (ogg->bufSize + -0x11);
          if (jump_file_pos < ogg->data_offset) {
            jump_file_pos = ogg->data_offset;
          }
        }
        pts_pos = jump_file_pos + tmp;
        if (guess_frame < dst_frame) {
          diff_frame = dst_frame - guess_frame;
          if (diff_frame <= toleranceL) {
            pos_find = 1;
            break;
          }
          uVar1 = 0;
          if (ogg->total_frame != 0) {
            uVar1 = (ulong)(diff_frame * practicalSize) / ogg->total_frame;
          }
          jump_file_pos = uVar1 + jump_file_pos;
          if (ogg->fileSize < jump_file_pos) {
            uVar1 = 0;
            if (ogg->total_frame != 0) {
              uVar1 = (ulong)(diff_frame * practicalSize) / ogg->total_frame;
            }
            jump_file_pos = jump_file_pos - uVar1;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: reset jump pos when beyond file size as %lld.\n",_usleep,
                     "awplayer","ogg_seek",0x4ad,jump_file_pos);
            }
          }
        }
        else {
          if (guess_frame <= dst_frame) {
            pos_find = 1;
            break;
          }
          diff_frame = guess_frame - dst_frame;
          if (diff_frame <= toleranceR) {
            pos_find = 1;
            break;
          }
          uVar1 = 0;
          if (ogg->total_frame != 0) {
            uVar1 = (ulong)(diff_frame * practicalSize) / ogg->total_frame;
          }
          jump_file_pos = jump_file_pos - uVar1;
        }
        cnt = cnt + 1;
      } while (cnt < 10);
      if ((pos_find == 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: ogm_seek, pos_find == 0\n",_usleep,"awplayer","ogg_seek",0x4cd);
      }
      if (guess_frame == -1) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: should not be here.\n",_usleep,"awplayer","ogg_seek",0x4e1);
        }
        ogg->seekTimeUs = timeUs;
      }
      else if (os->stream->codec->codec_type == AVMEDIA_TYPE_VIDEO) {
        ogg->seekTimeUs = os->stream->codec->nFrameDuration * guess_frame;
      }
      else if (os->stream->codec->codec_type == AVMEDIA_TYPE_AUDIO) {
        lVar4 = (long)os->stream->codec->sample_rate;
        lVar3 = 0;
        if (lVar4 != 0) {
          lVar3 = (guess_frame * 1000000) / lVar4;
        }
        ogg->seekTimeUs = lVar3;
      }
      else if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: it is not supported\n",_usleep,"awplayer","ogg_seek",0x4dc);
      }
      if (pts_pos < ogg->data_offset) {
        pts_pos = ogg->data_offset;
      }
      ret = CdxStreamSeek(ogg->file,pts_pos,0);
      if (ret < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","ogg_seek",0x4eb);
        }
        iVar2 = -1;
      }
      else {
        ogg_reset(ogg);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

