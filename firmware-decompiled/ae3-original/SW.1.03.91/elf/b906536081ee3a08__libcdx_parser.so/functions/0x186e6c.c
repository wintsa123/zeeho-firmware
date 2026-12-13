// 功能：功能未能确认；可见对 ebml_read_header、ebml_peek_id 的调用。
// rea decompile_all
// name: matroska_read_header
// address: 0x186e6c
// body: available
// range: 0x186e6c-0x1892af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecID": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 matroska_read_header(CdxMkvParser *p)

{
  uint uVar1;
  cdx_uint32 cVar2;
  cdx_int32 cVar3;
  int iVar4;
  cdx_uint64 cVar5;
  char *pcVar6;
  size_t sVar7;
  CdxMkvParser *p_local;
  CodecID v_codec_id [20];
  CodecID a_codec_id [24];
  cdx_int32 extradata_size;
  cdx_uint8 *extradata;
  cdx_uint32 id;
  cdx_int32 last_level;
  cdx_int32 version;
  MatroskaVideoTrack *videotrack;
  MatroskaAudioTrack *audiotrack_5;
  AVStream *st;
  cdx_int32 pcm_cnt;
  MatroskaAudioTrack *audiotrack_2;
  MatroskaAudioTrack *audiotrack_3;
  MatroskaAudioTrack *audiotrack_4;
  cdx_int32 sri;
  cdx_int32 profile;
  MatroskaAudioTrack *audiotrack_1;
  int size;
  int cbSize;
  MatroskaAudioTrack *audiotrack;
  cdx_uint16 tag;
  MatroskaVideoTrack *vtrack;
  cdx_uint8 *ssa_header;
  MatroskaTrack *track;
  int tmp;
  MatroskaDemuxContext *matroska;
  int hasVideo_flag;
  cdx_uint32 vfw_fourcc;
  cdx_int32 extradata_offset;
  CodecID codec_id;
  cdx_int32 j;
  cdx_int32 i;
  int segment_loop_flag;
  cdx_int32 res;
  
  matroska = p->priv_data;
  res = 0;
  segment_loop_flag = 0;
  res = ebml_read_header(matroska,&version);
  if (res < 0) {
    return res;
  }
  if (res == -0x54) {
    return -0x54;
  }
  if (2 < version) {
    return -0x54;
  }
  while( true ) {
    id = ebml_peek_id(matroska,&last_level);
    if (id == 0) {
      return -5;
    }
    if (id == 0x18538067) break;
    res = ebml_read_skip(matroska);
    if (res < 0) {
      return res;
    }
  }
  res = ebml_read_master(matroska,&id);
  if (res < 0) {
    return res;
  }
  cVar5 = CdxStreamTell(matroska->fp);
  matroska->segment_start = cVar5;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: segment strat pos = %lld\n",_pthread_join,"awplayer",
           "matroska_read_header",0x929,matroska->segment_start);
  }
  matroska->time_scale = 1000000;
  do {
    if (res != 0) goto LAB_00187330;
    id = ebml_peek_id(matroska,&matroska->level_up);
    if (id == 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: --- error, id=%d\n",_usleep,"awplayer","matroska_read_header",0x932,
               0);
      }
      res = -5;
      goto LAB_00187330;
    }
    if (matroska->level_up != 0) {
      matroska->level_up = matroska->level_up + -1;
      if (segment_loop_flag != 0) goto LAB_00187330;
      segment_loop_flag = 1;
    }
    if (id == 0x1654ae6b) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: track\n",_pthread_join,"awplayer","matroska_read_header",0x954);
      }
      if (matroska->track_parsed == 0) {
        res = ebml_read_master(matroska,&id);
        if (-1 < res) {
          res = matroska_parse_tracks(matroska);
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: track are already parsed while parsing seekhead\n",_MD5_Final,
                 "awplayer","matroska_read_header",0x95b);
        }
        res = ebml_read_skip(matroska);
      }
    }
    else if (id < 0x1654ae6c) {
      if (id == 0x114d9b74) {
        res = ebml_read_master(matroska,&id);
        if (-1 < res) {
          res = matroska_parse_seekhead(matroska);
        }
      }
      else if (id == 0x1549a966) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: segment info\n",_pthread_join,"awplayer","matroska_read_header",
                 0x949);
        }
        res = ebml_read_master(matroska,&id);
        if (-1 < res) {
          res = matroska_parse_info(matroska);
        }
      }
      else {
LAB_001872c8:
        res = ebml_read_skip(matroska);
      }
    }
    else if (id == 0x1c53bb6b) {
      if (matroska->index_parsed == 0) {
        res = ebml_read_master(matroska,&id);
        if (-1 < res) {
          res = matroska_parse_index(matroska);
        }
      }
      else {
        res = ebml_read_skip(matroska);
      }
    }
    else {
      if (id != 0x1f43b675) goto LAB_001872c8;
      res = 1;
    }
  } while (matroska->level_up == 0);
  matroska->level_up = matroska->level_up + -1;
LAB_00187330:
  cVar2 = ebml_peek_id(matroska,(cdx_int32 *)0x0);
  if ((cVar2 == 0x1f43b675) || (tmp = MkvResyncWithoutSeekBack(p), -1 < tmp)) {
    v_codec_id[0] = CDX_CODEC_ID_INDEO3;
    v_codec_id[1] = CDX_CODEC_ID_H264;
    v_codec_id[2] = CDX_CODEC_ID_MPEG4;
    v_codec_id[3] = CDX_CODEC_ID_V_UNKNOWN;
    v_codec_id[4] = CODEC_ID_DIVX5;
    v_codec_id[5] = CDX_CODEC_ID_MPEG2VIDEO;
    v_codec_id[6] = CDX_CODEC_ID_MPEG1VIDEO;
    v_codec_id[7] = CDX_CODEC_ID_MSMPEG4V3;
    v_codec_id[8] = CDX_CODEC_ID_RV10;
    v_codec_id[9] = CDX_CODEC_ID_RV20;
    v_codec_id[10] = CDX_CODEC_ID_RV40;
    v_codec_id[0xb] = CDX_CODEC_ID_VC1;
    v_codec_id[0xc] = CDX_CODEC_ID_LOCO;
    v_codec_id[0xd] = CDX_CODEC_ID_WMV2;
    v_codec_id[0xe] = CDX_CODEC_ID_WMV1;
    v_codec_id[0xf] = CDX_CODEC_ID_WMV3;
    v_codec_id[0x10] = CDX_CODEC_ID_VP6F;
    v_codec_id[0x11] = CDX_CODEC_ID_TARGA;
    v_codec_id[0x12] = CDX_CODEC_ID_MSMPEG4V2;
    v_codec_id[0x13] = CDX_CODEC_ID_MJPEG;
    a_codec_id[0] = CDX_CODEC_ID_MP3;
    a_codec_id[1] = CDX_CODEC_ID_MP2;
    a_codec_id[2] = CDX_CODEC_ID_AAC;
    a_codec_id[3] = CDX_CODEC_ID_DTS;
    a_codec_id[4] = CDX_CODEC_ID_AC3;
    a_codec_id[5] = CDX_CODEC_ID_WMAV1;
    a_codec_id[6] = CDX_CODEC_ID_WMAV2;
    a_codec_id[7] = CDX_CODEC_ID_WMAPRO;
    a_codec_id[8] = CDX_CODEC_ID_FLAC;
    a_codec_id[9] = CDX_CODEC_ID_APE;
    a_codec_id[10] = CDX_CODEC_ID_COOK;
    a_codec_id[0xb] = CDX_CODEC_ID_ATRAC3;
    a_codec_id[0xc] = CDX_CODEC_ID_VORBIS;
    a_codec_id[0xd] = CDX_CODEC_ID_SIPRO;
    a_codec_id[0xe] = CDX_CODEC_ID_PCM_S32LE;
    a_codec_id[0xf] = CDX_CODEC_ID_PCM_S24LE;
    a_codec_id[0x10] = CDX_CODEC_ID_PCM_S16LE;
    a_codec_id[0x11] = CDX_CODEC_ID_PCM_MULAW;
    a_codec_id[0x12] = CDX_CODEC_ID_PCM_ALAW;
    a_codec_id[0x13] = CDX_CODEC_ID_ADPCM_MS;
    a_codec_id[0x14] = CDX_CODEC_ID_ADPCM_IMA_WAV;
    a_codec_id[0x15] = CDX_CODEC_ID_PCM_U16LE;
    a_codec_id[0x16] = CDX_CODEC_ID_ALAC;
    a_codec_id[0x17] = CDX_CODEC_ID_OPUS;
    for (i = 0; i < matroska->num_tracks; i = i + 1) {
      extradata = (cdx_uint8 *)0x0;
      extradata_size = 0;
      extradata_offset = 0;
      track = matroska->tracks[i];
      (((MatroskaAudioTrack *)track)->track).stream_index = -1;
      codec_id = (((MatroskaAudioTrack *)track)->track).codec_id;
      vfw_fourcc = 0;
      if (((codec_id == CODEC_ID_V_UNKNOWN) &&
          (0x27 < (((MatroskaAudioTrack *)track)->track).codec_priv_size)) &&
         ((((MatroskaAudioTrack *)track)->track).codec_priv != (uchar *)0x0)) {
        ((MatroskaAudioTrack *)track)->block_align =
             (uint)(((MatroskaAudioTrack *)track)->track).codec_priv[0x13] << 0x18 |
             (uint)(((MatroskaAudioTrack *)track)->track).codec_priv[0x12] << 0x10 |
             (uint)(((MatroskaAudioTrack *)track)->track).codec_priv[0x11] << 8 |
             (uint)(((MatroskaAudioTrack *)track)->track).codec_priv[0x10];
        vtrack = (MatroskaVideoTrack *)track;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: --- fourcc=%x\n",_pthread_join,"awplayer","matroska_read_header",
                 0xa04,((MatroskaAudioTrack *)track)->block_align);
        }
        codec_id = codec_get_id(codec_bmp_tags,vtrack->fourcc);
        track->codec_id = codec_id;
        matroska->vfw_fourcc = 1;
        vfw_fourcc = 1;
        extradata_offset = 0x28;
        track->codec_priv_size = track->codec_priv_size + -0x28;
        if (0 < track->codec_priv_size) {
          extradata = malloc((long)track->codec_priv_size);
          if (extradata == (cdx_uint8 *)0x0) {
            return -0xc;
          }
          extradata_size = track->codec_priv_size;
          memcpy(extradata,track->codec_priv + extradata_offset,(long)track->codec_priv_size);
        }
LAB_00188350:
        if (codec_id == CDX_CODEC_ID_VORBIS) {
          iVar4 = mkvParseOggPrivData(track->codec_priv,track->codec_priv_size,&extradata,
                                      &extradata_size);
          if (iVar4 < 0) {
            codec_id = CDX_CODEC_ID_NONE;
            goto LAB_00188948;
          }
          matroska->ogg_pageno = 2;
          matroska->ogg_uflag = '\0';
        }
        if ((codec_id == CDX_CODEC_ID_LOCO) || (codec_id == CDX_CODEC_ID_WMV2)) {
          extradata = malloc(4);
          if (extradata == (cdx_uint8 *)0x0) {
            return -0xc;
          }
          extradata_size = 4;
          *(undefined4 *)extradata = *(undefined4 *)(track->codec_priv + 0x28);
        }
        if ((codec_id == CDX_CODEC_ID_WMV3) && (0x28 < track->codec_priv_size)) {
          extradata = malloc((long)(track->codec_priv_size + -0x28));
          if (extradata == (cdx_uint8 *)0x0) {
            return -0xc;
          }
          extradata_size = track->codec_priv_size + -0x28;
          memcpy(extradata,track->codec_priv + 0x28,(long)(track->codec_priv_size + -0x28));
        }
        if (((codec_id == CDX_CODEC_ID_WMAV1) || (codec_id == CDX_CODEC_ID_WMAV2)) &&
           (_GLOBAL_LOG_LEVEL < 6)) {
          printf("%s: %s <%s:%u>: ---****** care, it wma *************\n",_usleep,"awplayer",
                 "matroska_read_header",0xb0d);
        }
        if (codec_id != CDX_CODEC_ID_NONE) {
          track->stream_index = matroska->num_streams;
          matroska->num_streams = matroska->num_streams + 1;
          if (0x3f < matroska->nb_streams) {
            if (extradata != (cdx_uint8 *)0x0) {
              free(extradata);
            }
            return -0xc;
          }
          st = malloc(0xb8);
          if (st == (AVStream *)0x0) {
            return -0xc;
          }
          memset(st,0,0xb8);
          st->index = matroska->nb_streams;
          st->id = track->stream_index;
          st->time_scale = (int)((double)matroska->time_scale * track->time_scale);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: --------------matroska->time_scale:%lld track->time_scale:%f\n\n"
                   ,_pthread_join,"awplayer","matroska_read_header",0xb41,matroska->time_scale,
                   track->time_scale);
          }
          iVar4 = strcmp(track->language,"und");
          if (iVar4 != 0) {
            strncpy(st->language,track->language,0x1f);
            st->language[0x1f] = '\0';
          }
          if ((track->flags & MATROSKA_TRACK_DEFAULT) != 0) {
            st->disposition = st->disposition | 1;
          }
          uVar1 = matroska->nb_streams;
          matroska->nb_streams = uVar1 + 1;
          matroska->streams[uVar1] = st;
          st->sample_aspect_ratio = 0;
          st->bit_rate = 0;
          st->codec_id = codec_id;
          st->default_duration = track->default_duration;
          if (extradata == (cdx_uint8 *)0x0) {
            if (((vfw_fourcc == 0) && (track->codec_priv != (uchar *)0x0)) &&
               (0 < track->codec_priv_size)) {
              pcVar6 = malloc((long)track->codec_priv_size);
              st->extradata = pcVar6;
              if (st->extradata == (char *)0x0) {
                return -0xc;
              }
              st->extradata_size = track->codec_priv_size;
              memcpy(st->extradata,track->codec_priv,(long)track->codec_priv_size);
            }
          }
          else {
            st->extradata = (char *)extradata;
            st->extradata_size = extradata_size;
          }
          if (track->type == MATROSKA_TRACK_TYPE_VIDEO) {
            videotrack = (MatroskaVideoTrack *)track;
            st->codec_type = CODEC_TYPE_VIDEO;
            st->width = track[1].type;
            st->height = track[1].nStreamIdx;
            if (track[1].encoding_scope == 0) {
              track[1].encoding_scope = track[1].type;
            }
            if (track[1].num == 0) {
              track[1].num = track[1].nStreamIdx;
            }
            iVar4 = st->width * track[1].num;
            uVar1 = 0;
            if (iVar4 != 0) {
              uVar1 = (st->height * track[1].encoding_scope * 1000) / iVar4;
            }
            st->sample_aspect_ratio = uVar1;
            if (track->codec_priv != (uchar *)0x0) {
              track->block_size_type = (track->codec_priv[4] & 3) + 1;
            }
            matroska->hasVideo = '\x01';
          }
          else if (track->type == MATROSKA_TRACK_TYPE_AUDIO) {
            audiotrack_5 = (MatroskaAudioTrack *)track;
            st->codec_type = CODEC_TYPE_AUDIO;
            st->sample_rate = track[1].stream_index;
            st->channels = track[1].nStreamIdx;
            st->block_align = *(cdx_int32 *)track[1].language;
            matroska->hasAudio = '\x01';
          }
          else if (track->type == MATROSKA_TRACK_TYPE_SUBTITLE) {
            st->codec_type = CODEC_TYPE_SUBTITLE;
          }
        }
      }
      else {
        if (((codec_id == CDX_CODEC_ID_A_UNKNOWN) &&
            (0x11 < (((MatroskaAudioTrack *)track)->track).codec_priv_size)) &&
           ((((MatroskaAudioTrack *)track)->track).codec_priv != (uchar *)0x0)) {
          tag = CONCAT11((((MatroskaAudioTrack *)track)->track).codec_priv[1],
                         *(((MatroskaAudioTrack *)track)->track).codec_priv);
          codec_id = codec_get_id(codec_wav_tags,(uint)tag);
          track->codec_id = codec_id;
          audiotrack = (MatroskaAudioTrack *)track;
          track[1].type = (uint)tag;
          track[1].nStreamIdx = (uint)CONCAT11(track->codec_priv[3],track->codec_priv[2]);
          track[1].stream_index =
               (uint)track->codec_priv[7] << 0x18 | (uint)track->codec_priv[6] << 0x10 |
               (uint)track->codec_priv[5] << 8 | (uint)track->codec_priv[4];
          *(uint *)(track[1].language + 4) =
               ((uint)track->codec_priv[0xb] << 0x18 | (uint)track->codec_priv[10] << 0x10 |
                (uint)track->codec_priv[9] << 8 | (uint)track->codec_priv[8]) << 3;
          *(uint *)track[1].language = (uint)CONCAT11(track->codec_priv[0xd],track->codec_priv[0xc])
          ;
          track[1].encoding_scope = (uint)CONCAT11(track->codec_priv[0xf],track->codec_priv[0xe]);
          cbSize = (int)CONCAT11(track->codec_priv[0x11],track->codec_priv[0x10]);
          if (((0x15 < (uint)cbSize) && (tag == 0xfffe)) && (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: -- we should deal it\n",_usleep,"awplayer",
                   "matroska_read_header",0xa3a);
          }
          size = track->codec_priv_size + -0x12;
          iVar4 = cbSize;
          if (size < cbSize) {
            iVar4 = size;
          }
          track->codec_priv_size = iVar4;
          extradata_offset = 0x12;
          extradata = malloc((long)track->codec_priv_size);
          if (extradata == (cdx_uint8 *)0x0) {
            return -0xc;
          }
          extradata_size = track->codec_priv_size;
          memcpy(extradata,track->codec_priv + extradata_offset,(long)track->codec_priv_size);
          goto LAB_00188350;
        }
        if ((codec_id == CDX_CODEC_ID_AAC) &&
           ((((MatroskaAudioTrack *)track)->track).codec_priv_size == 0)) {
          profile = (((MatroskaAudioTrack *)track)->track).codec_id_addtion & 0xff;
          audiotrack_1 = (MatroskaAudioTrack *)track;
          sri = matroska_aac_sri(((MatroskaAudioTrack *)track)->internal_samplerate);
          extradata = malloc(5);
          if (extradata == (byte *)0x0) {
            return -0xc;
          }
          *extradata = (byte)(profile << 3) | (byte)(sri >> 1) & 7;
          extradata[1] = (byte)(sri << 7) | (byte)(audiotrack_1->channels << 3);
          if ((track->codec_id_addtion & 0x100) == 0) {
            extradata_size = 2;
          }
          else {
            sri = matroska_aac_sri(audiotrack_1->samplerate);
            extradata[2] = 'V';
            extradata[3] = 0xe5;
            extradata[4] = (byte)(sri << 3) | 0x80;
            extradata_size = 5;
          }
          goto LAB_00188350;
        }
        if (codec_id == CDX_CODEC_ID_TTA) {
          extradata_size = 0x1e;
          audiotrack_2 = (MatroskaAudioTrack *)track;
          extradata = malloc(0x1e);
          if (extradata == (cdx_uint8 *)0x0) {
            return -0xc;
          }
          memset(extradata,0,(long)extradata_size);
          *extradata = 'T';
          extradata[1] = 'T';
          extradata[2] = 'A';
          extradata[3] = '1';
          extradata[4] = '\x01';
          extradata[5] = '\0';
          extradata[6] = (cdx_uint8)audiotrack_2->channels;
          extradata[7] = (cdx_uint8)((uint)audiotrack_2->channels >> 8);
          extradata[8] = (cdx_uint8)audiotrack_2->bitdepth;
          extradata[9] = (cdx_uint8)((uint)audiotrack_2->channels >> 8);
          extradata[10] = (cdx_uint8)audiotrack_2->samplerate;
          extradata[0xb] = (cdx_uint8)((uint)audiotrack_2->samplerate >> 8);
          extradata[0xc] = (cdx_uint8)((uint)audiotrack_2->samplerate >> 0x10);
          extradata[0xd] = (cdx_uint8)((uint)audiotrack_2->samplerate >> 0x18);
          pcm_cnt = (int)matroska->segment_duration * audiotrack_2->samplerate;
          extradata[0xe] = (cdx_uint8)pcm_cnt;
          extradata[0xf] = (cdx_uint8)((uint)pcm_cnt >> 8);
          extradata[0x10] = (cdx_uint8)((uint)pcm_cnt >> 0x10);
          extradata[0x11] = (cdx_uint8)((uint)pcm_cnt >> 0x18);
          goto LAB_00188350;
        }
        if (codec_id == CDX_CODEC_ID_RA_144) {
          ((MatroskaAudioTrack *)track)->samplerate = 8000;
          ((MatroskaAudioTrack *)track)->channels = 1;
          audiotrack_3 = (MatroskaAudioTrack *)track;
          goto LAB_00188350;
        }
        if ((((codec_id != CDX_CODEC_ID_RA_288) && (codec_id != CDX_CODEC_ID_COOK)) &&
            (codec_id != CDX_CODEC_ID_ATRAC3)) && (codec_id != CDX_CODEC_ID_SIPRO))
        goto LAB_00188350;
        ((MatroskaAudioTrack *)track)->coded_framesize =
             (uint)(((MatroskaAudioTrack *)track)->track).codec_priv[0x18] << 0x18 |
             (uint)(((MatroskaAudioTrack *)track)->track).codec_priv[0x19] << 0x10 |
             (uint)(((MatroskaAudioTrack *)track)->track).codec_priv[0x1a] << 8 |
             (uint)(((MatroskaAudioTrack *)track)->track).codec_priv[0x1b];
        ((MatroskaAudioTrack *)track)->sub_packet_h =
             (uint)CONCAT11((((MatroskaAudioTrack *)track)->track).codec_priv[0x28],
                            (((MatroskaAudioTrack *)track)->track).codec_priv[0x29]);
        ((MatroskaAudioTrack *)track)->frame_size =
             (uint)CONCAT11((((MatroskaAudioTrack *)track)->track).codec_priv[0x2a],
                            (((MatroskaAudioTrack *)track)->track).codec_priv[0x2b]);
        if (((MatroskaAudioTrack *)track)->frame_size == 0) {
          return -5;
        }
        ((MatroskaAudioTrack *)track)->sub_packet_size =
             (uint)CONCAT11((((MatroskaAudioTrack *)track)->track).codec_priv[0x2c],
                            (((MatroskaAudioTrack *)track)->track).codec_priv[0x2d]);
        if (((MatroskaAudioTrack *)track)->sub_packet_size == 0) {
          return -5;
        }
        audiotrack_4 = (MatroskaAudioTrack *)track;
        if (codec_id != CDX_CODEC_ID_SIPRO) {
          if (codec_id == CDX_CODEC_ID_RA_288) {
            ((MatroskaAudioTrack *)track)->block_align =
                 ((MatroskaAudioTrack *)track)->coded_framesize;
            (((MatroskaAudioTrack *)track)->track).codec_priv_size = 0;
          }
          else {
            ((MatroskaAudioTrack *)track)->block_align =
                 ((MatroskaAudioTrack *)track)->sub_packet_size;
            extradata_offset = 0x4e;
            (((MatroskaAudioTrack *)track)->track).codec_priv_size =
                 (((MatroskaAudioTrack *)track)->track).codec_priv_size + -0x4e;
          }
LAB_00187f6c:
          extradata = malloc((long)((((MatroskaAudioTrack *)track)->track).codec_priv_size + 0x20));
          if (extradata == (cdx_uint8 *)0x0) {
            return -0xc;
          }
          extradata_size = track->codec_priv_size + 0x20;
          *extradata = 0xff;
          extradata[1] = 0xff;
          extradata[2] = 0xff;
          extradata[3] = 0xff;
          extradata[4] = (cdx_uint8)audiotrack_4->samplerate;
          extradata[5] = (cdx_uint8)((uint)audiotrack_4->samplerate >> 8);
          extradata[6] = (cdx_uint8)((uint)audiotrack_4->samplerate >> 0x10);
          extradata[7] = (cdx_uint8)((uint)audiotrack_4->samplerate >> 0x18);
          if (codec_id == CDX_CODEC_ID_SIPRO) {
            extradata[0xb] = '\0';
            extradata[10] = extradata[0xb];
            extradata[9] = extradata[10];
            extradata[8] = extradata[9];
          }
          else {
            extradata[8] = (cdx_uint8)audiotrack_4->samplerate;
            extradata[9] = (cdx_uint8)((uint)audiotrack_4->samplerate >> 8);
            extradata[10] = (cdx_uint8)((uint)audiotrack_4->samplerate >> 0x10);
            extradata[0xb] = (cdx_uint8)((uint)audiotrack_4->samplerate >> 0x18);
          }
          extradata[0xc] = (cdx_uint8)audiotrack_4->bitdepth;
          extradata[0xd] = (cdx_uint8)((uint)audiotrack_4->bitdepth >> 8);
          extradata[0xe] = (cdx_uint8)audiotrack_4->channels;
          extradata[0xf] = (cdx_uint8)((uint)audiotrack_4->channels >> 8);
          extradata[0x10] = 'd';
          extradata[0x11] = '\0';
          extradata[0x12] = track->codec_priv[0x17];
          extradata[0x13] = track->codec_priv[0x16];
          extradata[0x14] = (cdx_uint8)audiotrack_4->block_align;
          extradata[0x15] = (cdx_uint8)((uint)audiotrack_4->block_align >> 8);
          extradata[0x16] = (cdx_uint8)((uint)audiotrack_4->block_align >> 0x10);
          extradata[0x17] = (cdx_uint8)((uint)audiotrack_4->block_align >> 0x18);
          extradata[0x18] = (cdx_uint8)audiotrack_4->frame_size;
          extradata[0x19] = (cdx_uint8)((uint)audiotrack_4->frame_size >> 8);
          extradata[0x1a] = (cdx_uint8)((uint)audiotrack_4->frame_size >> 0x10);
          extradata[0x1b] = (cdx_uint8)((uint)audiotrack_4->frame_size >> 0x18);
          extradata[0x1c] = (cdx_uint8)track->codec_priv_size;
          extradata[0x1d] = (cdx_uint8)((uint)track->codec_priv_size >> 8);
          extradata[0x1e] = (cdx_uint8)((uint)track->codec_priv_size >> 0x10);
          extradata[0x1f] = (cdx_uint8)((uint)track->codec_priv_size >> 0x18);
          if (track->codec_priv_size != 0) {
            memcpy(extradata + 0x20,track->codec_priv + extradata_offset,
                   (long)track->codec_priv_size);
          }
          goto LAB_00188350;
        }
        ((MatroskaAudioTrack *)track)->block_align = 0;
        (((MatroskaAudioTrack *)track)->track).codec_priv_size = 0;
        if (((MatroskaAudioTrack *)track)->sub_packet_h == 6) goto LAB_00187f6c;
      }
LAB_00188948:
    }
    res = 0;
    hasVideo_flag = 0;
    for (j = 0; j < 0x14; j = j + 1) {
      for (i = 0; i < matroska->num_tracks; i = i + 1) {
        track = matroska->tracks[i];
        if ((track->type == MATROSKA_TRACK_TYPE_VIDEO) && (track->codec_id == v_codec_id[j])) {
          if (hasVideo_flag != 0) {
            p->hasVideo = p->hasVideo + '\x01';
            break;
          }
          p->hasVideo = '\x01';
          p->VideoStreamIndex = track->stream_index;
          matroska->VideoStreamIndex = (cdx_int16)track->stream_index;
          matroska->VideoTrackIndex = (cdx_int16)i;
          hasVideo_flag = 1;
        }
      }
      if (p->hasVideo != '\0') break;
    }
    for (i = 0; i < matroska->num_tracks; i = i + 1) {
      track = matroska->tracks[i];
      for (j = 0; j < 0x18; j = j + 1) {
        if ((track->type == MATROSKA_TRACK_TYPE_AUDIO) && (track->codec_id == a_codec_id[j])) {
          matroska->AudioTrackIndex = (cdx_int16)i;
          p->hasAudio = '\x01';
          break;
        }
      }
      if (p->hasAudio != '\0') break;
    }
    for (i = 0; i < matroska->num_tracks; i = i + 1) {
      track = matroska->tracks[i];
      if ((track->type == MATROSKA_TRACK_TYPE_SUBTITLE) &&
         ((((track->codec_id == CDX_CODEC_ID_TEXT || (track->codec_id == CDX_CODEC_ID_SSA)) ||
           (track->codec_id == CDX_CODEC_ID_DVD_SUBTITLE)) || (track->codec_id == CODEC_ID_PGS)))) {
        matroska->SubTitleStream[p->nhasSubTitle] = (char)track->stream_index;
        matroska->SubTitleTrack[p->nhasSubTitle] = (char)i;
        if (track->codec_id == CDX_CODEC_ID_TEXT) {
          matroska->SubTitleCodecType[p->nhasSubTitle] = 0x200;
          matroska->SubTitledata_encode_type[p->nhasSubTitle] = 1;
        }
        else if (track->codec_id == CDX_CODEC_ID_SSA) {
          ssa_header = (cdx_uint8 *)matroska->streams[track->stream_index]->extradata;
          matroska->SubTitleCodecType[p->nhasSubTitle] = 0x202;
          matroska->SubTitledata_encode_type[p->nhasSubTitle] = 1;
          if (ssa_header != (cdx_uint8 *)0x0) {
            if ((*ssa_header == 0xfe) && (ssa_header[1] == 0xff)) {
              matroska->SubTitledata_encode_type[p->nhasSubTitle] = 4;
            }
            else if ((*ssa_header == 0xff) && (ssa_header[1] == 0xfe)) {
              matroska->SubTitledata_encode_type[p->nhasSubTitle] = 3;
            }
            else if (((*ssa_header == 0xef) && (ssa_header[1] == 0xbb)) && (ssa_header[2] == 0xbf))
            {
              matroska->SubTitledata_encode_type[p->nhasSubTitle] = 1;
            }
          }
        }
        else if (track->codec_id == CDX_CODEC_ID_DVD_SUBTITLE) {
          matroska->SubTitleStream[p->nhasSubTitle] = (char)track->stream_index;
          matroska->SubTitleTrack[p->nhasSubTitle] = (char)i;
          matroska->SubTitleCodecType[p->nhasSubTitle] = 0x100;
          matroska->SubTitledata_encode_type[p->nhasSubTitle] = 0;
        }
        else if (track->codec_id == CODEC_ID_PGS) {
          matroska->SubTitleCodecType[p->nhasSubTitle] = 0x102;
          matroska->SubTitledata_encode_type[p->nhasSubTitle] = 0;
        }
        sVar7 = strlen(track->language);
        if (sVar7 < 0x41) {
          strcpy(matroska->language[p->nhasSubTitle],track->language);
        }
        else {
          strncpy(matroska->language[p->nhasSubTitle],track->language,0x3f);
          matroska->language[p->nhasSubTitle][0x3f] = '\0';
        }
        p->hasSubTitle = '\x01';
        p->nhasSubTitle = p->nhasSubTitle + 1;
        if (0x20 < p->nhasSubTitle) break;
      }
    }
    if (p->hasSubTitle == '\0') {
      for (i = 0; i < matroska->num_tracks; i = i + 1) {
        track = matroska->tracks[i];
        if ((track->type == MATROSKA_TRACK_TYPE_SUBTITLE) &&
           (track->codec_id == CDX_CODEC_ID_DVD_SUBTITLE)) {
          matroska->SubTitleStream[p->nhasSubTitle] = (char)track->stream_index;
          matroska->SubTitleTrack[p->nhasSubTitle] = (char)i;
          matroska->SubTitleCodecType[p->nhasSubTitle] = 0x100;
          matroska->SubTitledata_encode_type[p->nhasSubTitle] = 0;
          sVar7 = strlen(track->language);
          if (sVar7 < 0x41) {
            strcpy(matroska->language[p->nhasSubTitle],track->language);
          }
          p->hasSubTitle = '\x01';
          p->nhasSubTitle = p->nhasSubTitle + 1;
          if (0x20 < p->nhasSubTitle) break;
        }
      }
    }
    p->SubTitleStreamIndex = (uint)(byte)matroska->SubTitleStream[0];
    p->UserSelSubStreamIdx = p->SubTitleStreamIndex;
    matroska->SubTitleStreamIndex = (ushort)(byte)matroska->SubTitleStream[0];
    matroska->SubTitleTrackIndex = (ushort)(byte)matroska->SubTitleTrack[0];
    if ((p->hasAudio == '\0') && (p->hasVideo == '\0')) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mhas no video and no audio\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","matroska_read_header",0xc2e);
      }
      res = -1;
    }
    else {
      if (matroska->index_parsed != 0) {
        matroska_index_init(p);
      }
      if (matroska->index != (MatroskaDemuxIndex *)0x0) {
        free(matroska->index);
        matroska->index = (MatroskaDemuxIndex *)0x0;
      }
      matroska->num_levels_bak = matroska->num_levels;
    }
  }
  else if (tmp == -2) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mresync io error\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
             ,"matroska_read_header",0x992);
    }
    res = -5;
  }
  else {
    cVar3 = FEOF(matroska);
    if (cVar3 == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mresync io error\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","matroska_read_header",0x99c);
      }
      res = -5;
    }
    else {
      res = 1;
    }
  }
  return res;
}

