// 功能：功能未能确认；可见对 matroska_ebmlnum_uint、matroska_find_track_by_num 的调用。
// rea decompile_all
// name: matroska_parse_block_header
// address: 0x189b70
// body: available
// range: 0x189b70-0x18a8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecID": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 matroska_parse_block_header(MatroskaDemuxContext *matroska)

{
  uint uVar1;
  byte bVar2;
  cdx_uint32 cVar3;
  long lVar4;
  cdx_int32 cVar5;
  byte *pbVar6;
  MatroskaDemuxContext *matroska_local;
  cdx_int64 snum;
  cdx_uint64 num;
  cdx_uint8 temp;
  cdx_int32 r;
  cdx_int64 delta_pts;
  cdx_int32 flags;
  AVStream *st;
  cdx_int32 stream_index;
  cdx_int16 block_time;
  cdx_uint32 total;
  cdx_int32 laces;
  cdx_int32 n;
  cdx_uint32 *lace_size;
  cdx_uint32 total_1;
  cdx_int32 res;
  
  res = 0;
  block_time = 0;
  lace_size = matroska->lace_size;
  laces = 0;
  n = matroska_ebmlnum_uint(matroska->data_parse,matroska->size_parse,&num);
  if (-1 < n) {
    matroska->data_parse = matroska->data_parse + n;
    matroska->size_parse = matroska->size_parse - n;
    cVar5 = matroska_find_track_by_num(matroska,(cdx_uint32)num);
    matroska->track = cVar5;
    if (((3 < matroska->size_parse) && (-1 < matroska->track)) &&
       (matroska->track < matroska->num_tracks)) {
      matroska->chk_type = matroska->tracks[matroska->track]->type;
      stream_index = matroska->tracks[matroska->track]->stream_index;
      st = matroska->streams[stream_index];
      if (matroska->blk_duration == 0x8000000000000000) {
        matroska->blk_duration = st->default_duration;
      }
      else {
        matroska->blk_duration = matroska->blk_duration * (ulong)st->time_scale;
      }
      block_time = CONCAT11(*matroska->data_parse,matroska->data_parse[1]);
      matroska->data_parse = matroska->data_parse + 2;
      pbVar6 = matroska->data_parse;
      matroska->data_parse = pbVar6 + 1;
      flags = (cdx_int32)*pbVar6;
      matroska->size_parse = matroska->size_parse + -3;
      if (matroska->is_keyframe == -1) {
        matroska->is_keyframe = flags >> 7;
      }
      if (matroska->chk_type == 2) {
        if ((matroska->cluster_time == 0x7fffffffffffffff) ||
           ((long)(matroska->cluster_time + (long)block_time) < 0)) {
          st->pts = matroska->streams[(int)matroska->VideoStreamIndex]->pts;
        }
        else {
          st->pts = (matroska->cluster_time + (long)block_time) * (ulong)st->time_scale;
        }
        matroska->pkt_dataIndex = (uchar)stream_index;
      }
      else if (matroska->chk_type == 1) {
        if ((stream_index != matroska->VideoStreamIndex) && (_GLOBAL_LOG_LEVEL < 6)) {
          printf("%s: %s <%s:%u>: ++++ it is a file with multi video streams, do not support\n",
                 _usleep,"awplayer","matroska_parse_block_header",0xd68);
        }
        if ((((matroska->tracks[matroska->track]->codec_id == CDX_CODEC_ID_RV10) ||
             (matroska->tracks[matroska->track]->codec_id == CDX_CODEC_ID_RV20)) ||
            (matroska->tracks[matroska->track]->codec_id == CDX_CODEC_ID_RV40)) ||
           (matroska->tracks[matroska->track]->codec_id == CDX_CODEC_ID_VC1)) {
          if ((matroska->cluster_time == 0x7fffffffffffffff) ||
             ((long)(matroska->cluster_time + (long)block_time) < 0)) {
            if (-1 < (long)(st->pts + (ulong)((int)block_time * st->time_scale))) {
              st->pts = st->pts + (ulong)((int)block_time * st->time_scale);
            }
          }
          else {
            st->pts = (matroska->cluster_time + (long)block_time) * (ulong)st->time_scale;
          }
        }
        else if (matroska->is_keyframe == 1) {
          if ((matroska->cluster_time == 0x7fffffffffffffff) ||
             ((long)(matroska->cluster_time + (long)block_time) < 0)) {
            if (-1 < (long)(st->pts + (ulong)((int)block_time * st->time_scale))) {
              st->pts = st->pts + (ulong)((int)block_time * st->time_scale);
            }
          }
          else {
            delta_pts = ((matroska->cluster_time + (long)block_time) * (ulong)st->time_scale -
                        st->pts) - matroska->blk_duration;
            if (5 < matroska->frame_num_between_kframe) {
              if (delta_pts < 1) {
                if (delta_pts < 0) {
                  lVar4 = 0;
                  if (matroska->frame_num_between_kframe != 0) {
                    lVar4 = (long)-(int)delta_pts / matroska->frame_num_between_kframe;
                  }
                  matroska->blk_duration = matroska->blk_duration - lVar4;
                }
              }
              else {
                lVar4 = 0;
                if (matroska->frame_num_between_kframe != 0) {
                  lVar4 = (long)(int)delta_pts / matroska->frame_num_between_kframe;
                }
                matroska->blk_duration = matroska->blk_duration + lVar4;
              }
              if ((16000000 < matroska->blk_duration) && (matroska->blk_duration < 80000000)) {
                st->default_duration = matroska->blk_duration;
              }
            }
            st->pts = (matroska->cluster_time + (long)block_time) * (ulong)st->time_scale;
          }
          matroska->frame_num_between_kframe = 1;
        }
        else if ((long)(matroska->cluster_time + (long)block_time) < 0) {
          st->pts = st->pts + matroska->blk_duration;
        }
        else {
          st->pts = (matroska->cluster_time + (long)block_time) * (ulong)st->time_scale;
        }
        st->last_pts = st->pts;
      }
      else {
        if (matroska->chk_type != 0x11) {
          return res;
        }
        if ((matroska->cluster_time == 0x7fffffffffffffff) ||
           ((long)(matroska->cluster_time + (long)block_time) < 0)) {
          st->pts = matroska->streams[(int)matroska->VideoStreamIndex]->pts;
        }
        else {
          st->pts = (matroska->cluster_time + (long)block_time) * (ulong)st->time_scale;
        }
      }
      matroska->time_stamp = st->pts / 1000;
      if (matroska->skip_to_keyframe != 0) {
        if ((matroska->is_keyframe == 0) || (st != matroska->skip_to_stream)) {
          return res;
        }
        matroska->skip_to_keyframe = 0;
      }
      if (matroska->time_stamp_error != 0) {
        matroska->time_stamp_offset = matroska->time_stamp_offset + st->pts / 1000 + -50000;
        matroska->time_stamp_error = 0;
      }
      uVar1 = flags >> 1 & 3;
      if (uVar1 == 0) {
        laces = 1;
        if (lace_size == (cdx_uint32 *)0x0) {
          lace_size = malloc(4);
          matroska->max_laces = 1;
        }
        memset(lace_size,0,4);
        *lace_size = matroska->size_parse;
      }
      else if (uVar1 < 4) {
        laces = *matroska->data_parse + 1;
        matroska->data_parse = matroska->data_parse + 1;
        matroska->size_parse = matroska->size_parse + -1;
        if (lace_size == (cdx_uint32 *)0x0) {
          lace_size = malloc((long)laces << 2);
          matroska->max_laces = laces;
        }
        else if (matroska->max_laces < laces) {
          free(lace_size);
          lace_size = malloc((long)laces << 2);
          matroska->max_laces = laces;
        }
        memset(lace_size,0,(long)laces << 2);
        uVar1 = flags >> 1 & 3;
        if (uVar1 == 2) {
          for (n = 0; n < laces; n = n + 1) {
            cVar3 = 0;
            if (laces != 0) {
              cVar3 = matroska->size_parse / laces;
            }
            lace_size[n] = cVar3;
          }
        }
        else if (uVar1 == 3) {
          cVar5 = matroska_ebmlnum_uint(matroska->data_parse,matroska->size_parse,&num);
          if (-1 < cVar5) {
            matroska->data_parse = matroska->data_parse + cVar5;
            matroska->size_parse = matroska->size_parse - cVar5;
            *lace_size = (cdx_uint32)num;
            total_1 = *lace_size;
            n = 1;
            while (((res == 0 && (n < laces + -1)) &&
                   (r = matroska_ebmlnum_sint(matroska->data_parse,matroska->size_parse,&snum),
                   -1 < r))) {
              matroska->data_parse = matroska->data_parse + r;
              matroska->size_parse = matroska->size_parse - r;
              lace_size[n] = lace_size[(long)n + -1] + (int)snum;
              total_1 = total_1 + lace_size[n];
              n = n + 1;
            }
            lace_size[n] = matroska->size_parse - total_1;
          }
        }
        else if (uVar1 == 1) {
          total = 0;
          for (n = 0; (res == 0 && (n < laces + -1)); n = n + 1) {
            do {
              if (matroska->size_parse == 0) {
                res = -1;
                break;
              }
              bVar2 = *matroska->data_parse;
              lace_size[n] = lace_size[n] + (uint)bVar2;
              matroska->data_parse = matroska->data_parse + 1;
              matroska->size_parse = matroska->size_parse + -1;
            } while (bVar2 == 0xff);
            total = total + lace_size[n];
          }
          lace_size[n] = matroska->size_parse - total;
        }
      }
      matroska->lace_size = lace_size;
      matroska->laces = laces;
      matroska->data_rdy = 1;
      matroska->lace_cnt = 0;
    }
  }
  return res;
}

