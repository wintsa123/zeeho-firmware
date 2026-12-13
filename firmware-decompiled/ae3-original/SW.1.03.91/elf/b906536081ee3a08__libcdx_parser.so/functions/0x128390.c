// 功能：功能未能确认；可见对 MoovGetBe32、MoovGetLe32 的调用。
// rea decompile_all
// name: _MovParseStsd
// address: 0x128390
// body: available
// range: 0x128390-0x12a57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012a504) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseStsd(MOVContext *c,MOV_atom_t a)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  MOV_atom_t MVar5;
  MOV_atom_t MVar6;
  MOV_atom_t MVar7;
  MOV_atom_t MVar8;
  MOV_atom_t MVar9;
  MOV_atom_t MVar10;
  undefined1 auVar11 [12];
  uint uVar12;
  cdx_uint32 cVar13;
  cdx_uint32 cVar14;
  cdx_uint32 cVar15;
  cdx_uint8 *pcVar16;
  MOVStreamContext *pMVar17;
  double dVar18;
  cdx_int64 cVar19;
  MOV_atom_t a_local;
  MOVContext *c_local;
  MOV_atom_t fake_atom;
  av_intfloat64 v;
  MOV_atom_t a_1;
  uint8_t r;
  uint color_end;
  uint color_count;
  uint color_start;
  int color_greyscale;
  int color_depth;
  int color_table_id;
  cdx_uint32 version;
  cdx_uint32 size;
  cdx_uint32 start_pos;
  uint total_size;
  int remaind_size;
  MOVStreamContext *st;
  uint8_t *buffer;
  uint j;
  uint8_t b;
  uint8_t g;
  int err;
  cdx_int32 bytes_per_packet;
  cdx_int32 bits_per_sample;
  cdx_uint32 format;
  cdx_int32 entries;
  uint offset;
  
  pcVar16 = c->moov_buffer;
  pMVar17 = c->streams[c->nb_streams + -1];
  bits_per_sample = 0;
  bytes_per_packet = 0;
  err = 0;
  entries = MoovGetBe32(pcVar16 + (a.offset + 4));
  if (2 < entries) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: stsd entry: %d\n",_usleep,"awplayer","_MovParseStsd",0x3d2,entries);
    }
    entries = 2;
  }
  offset = a.offset + 8;
LAB_0012a51c:
  do {
    uVar12 = offset;
    iVar4 = entries + -1;
    if (entries == 0) {
      if ((((pMVar17->codec).codecType == CODEC_TYPE_AUDIO) && ((pMVar17->codec).sampleRate == 0))
         && (1 < pMVar17->time_scale)) {
        (pMVar17->codec).sampleRate = pMVar17->time_scale;
      }
      return 0;
    }
    cVar13 = MoovGetBe32(pcVar16 + offset);
    format = MoovGetLe32(pcVar16 + (offset + 4));
    (pMVar17->codec).codecTag = format;
    if (((((pMVar17->codec).codecType != CODEC_TYPE_VIDEO) || (pMVar17->stsd_type == 1)) &&
        (((pMVar17->codec).codecType != CODEC_TYPE_AUDIO || (pMVar17->stsd_type == 2)))) &&
       (pMVar17->stsd_type == 3)) {
      if ((((pMVar17->codec).codecType != CODEC_TYPE_VIDEO) &&
          ((pMVar17->codec).codecType != CODEC_TYPE_AUDIO)) &&
         ((pMVar17->codec).codecType != CODEC_TYPE_SUBTITLE)) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: unknown format tag: <%d>\n",_usleep,"awplayer","_MovParseStsd",
                 0x503,(pMVar17->codec).codecTag);
        }
        pMVar17->stsd_type = 0;
        pMVar17->read_va_end = 1;
      }
      goto LAB_00129680;
    }
    uVar3 = (pMVar17->codec).codecTag;
    if (uVar3 == 0x454e4f4e) goto LAB_00129160;
    if (uVar3 < 0x454e4f4f) {
      if (uVar3 == 0x32637668) goto LAB_00128ce8;
      if (0x32637668 < uVar3) {
        if (uVar3 == 0x33363273) {
LAB_00128d28:
          pMVar17->eCodecFormat = 0x10b;
          pMVar17->stsd_type = 1;
          pMVar17->stream_index = c->video_stream_num;
          c->video_stream_num = c->video_stream_num + 1;
          goto LAB_00129680;
        }
        if (uVar3 < 0x33363274) {
          if (uVar3 != 0x332d4341) {
            if (uVar3 < 0x332d4342) {
              if ((uVar3 == 0x32766468) || (uVar3 == 0x32766478)) goto LAB_00128de8;
              if (uVar3 != 0x32706d2e) goto LAB_00129564;
              pMVar17->eCodecFormat = 2;
              pMVar17->eSubCodecFormat = 0;
              pMVar17->stsd_type = 2;
              pMVar17->stream_index = c->audio_stream_num;
              c->audio_stream_num = c->audio_stream_num + 1;
              goto LAB_00129680;
            }
            if (uVar3 != 0x332d6361) {
              if (uVar3 < 0x332d6362) {
                if (uVar3 == 0x332d4345) goto LAB_00129388;
              }
              else {
                if (uVar3 == 0x332d6365) goto LAB_00129388;
                if (uVar3 == 0x33363268) goto LAB_00128d28;
              }
              goto LAB_00129564;
            }
          }
LAB_00129388:
          pMVar17->eCodecFormat = 5;
          pMVar17->eSubCodecFormat = 0;
          pMVar17->stsd_type = 2;
          pMVar17->stream_index = c->audio_stream_num;
          c->audio_stream_num = c->audio_stream_num + 1;
          goto LAB_00129680;
        }
        if (uVar3 == 0x34326e69) goto LAB_00129160;
        if (uVar3 < 0x34326e6a) {
          if (uVar3 == 0x33564944) {
            pMVar17->eCodecFormat = 0x107;
            pMVar17->stsd_type = 1;
            pMVar17->stream_index = c->video_stream_num;
            c->video_stream_num = c->video_stream_num + 1;
            goto LAB_00129680;
          }
          if (uVar3 < 0x33564945) {
            if (uVar3 == 0x33515653) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: ---- can not support svq3\n",_MD5_Final,"awplayer",
                       "_MovParseStsd",0x445);
              }
              pMVar17->stsd_type = 0;
              pMVar17->unsurpoort = 1;
              pMVar17->read_va_end = 1;
              goto LAB_00129680;
            }
          }
          else {
            if (uVar3 == 0x33706d2e) goto LAB_00128f9c;
            if (uVar3 == 0x33766468) goto LAB_00128de8;
          }
        }
        else {
          if (uVar3 == 0x35766468) goto LAB_00128de8;
          if (uVar3 < 0x35766469) {
            if (uVar3 == 0x34616d69) {
              pMVar17->eCodecFormat = 10;
              pMVar17->eSubCodecFormat = 0x11;
              pMVar17->stsd_type = 2;
              pMVar17->stream_index = c->audio_stream_num;
              c->audio_stream_num = c->audio_stream_num + 1;
              goto LAB_00129680;
            }
          }
          else {
            if (uVar3 == 0x4134504d) goto LAB_00128f0c;
            if (uVar3 == 0x44495658) goto LAB_00128be8;
          }
        }
        goto LAB_00129564;
      }
      if (uVar3 == 0x31626d64) goto LAB_00128d68;
      if (0x31626d64 < uVar3) {
        if (uVar3 == 0x31766468) goto LAB_00128de8;
        if (uVar3 < 0x31766469) {
          if ((uVar3 == 0x31637668) || (uVar3 == 0x31747668)) {
LAB_00128ce8:
            pMVar17->eCodecFormat = 0x116;
            pMVar17->stsd_type = 1;
            pMVar17->stream_index = c->video_stream_num;
            c->video_stream_num = c->video_stream_num + 1;
            goto LAB_00129680;
          }
          if (uVar3 == 0x31637661) {
LAB_00128ca8:
            pMVar17->eCodecFormat = 0x115;
            pMVar17->stsd_type = 1;
            pMVar17->stream_index = c->video_stream_num;
            c->video_stream_num = c->video_stream_num + 1;
            goto LAB_00129680;
          }
        }
        else {
          if (uVar3 == 0x32336e69) goto LAB_00129160;
          if (uVar3 < 0x32336e6a) {
            if (uVar3 == 0x31766568) goto LAB_00128ce8;
          }
          else {
            if (uVar3 == 0x32414d57) {
              pMVar17->eCodecFormat = 0xb;
              pMVar17->eSubCodecFormat = 0;
              pMVar17->stsd_type = 2;
              pMVar17->stream_index = c->audio_stream_num;
              c->audio_stream_num = c->audio_stream_num + 1;
              goto LAB_00129680;
            }
            if (uVar3 == 0x32564933) goto LAB_00128be8;
          }
        }
        goto LAB_00129564;
      }
      if (uVar3 == 0x20636161) {
LAB_00128f0c:
        pMVar17->eCodecFormat = 4;
        pMVar17->eSubCodecFormat = 0;
        pMVar17->stsd_type = 2;
        pMVar17->stream_index = c->audio_stream_num;
        c->audio_stream_num = c->audio_stream_num + 1;
      }
      else if (uVar3 < 0x20636162) {
        if (uVar3 == 0x20434341) goto LAB_00128f0c;
        if (uVar3 == 0x20574152) {
LAB_00129160:
          bits_per_sample = 8;
          pMVar17->eCodecFormat = 10;
          pMVar17->eSubCodecFormat = 1;
          pMVar17->stsd_type = 2;
          pMVar17->stream_index = c->audio_stream_num;
          c->audio_stream_num = c->audio_stream_num + 1;
        }
        else {
          if (uVar3 != 0x1100736d) goto LAB_00129564;
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31munsupport this audio type\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","_MovParseStsd",0x4d7);
          }
          pMVar17->unsurpoort = 1;
          pMVar17->read_va_end = 1;
        }
      }
      else {
        if (uVar3 != 0x30355844) {
          if (uVar3 < 0x30355845) {
            if (uVar3 == 0x20776172) goto LAB_00129160;
          }
          else {
            if (uVar3 == 0x312d6376) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>:  the codec atom is vc-1, maybe the codec format is not right\n"
                       ,_MD5_Final,"awplayer","_MovParseStsd",0x43d);
              }
              pMVar17->eCodecFormat = 0x10e;
              pMVar17->stsd_type = 1;
              pMVar17->stream_index = c->video_stream_num;
              c->video_stream_num = c->video_stream_num + 1;
              goto LAB_00129680;
            }
            if (uVar3 == 0x31435641) goto LAB_00128ca8;
          }
          goto LAB_00129564;
        }
LAB_00128be8:
        pMVar17->eCodecFormat = 0x10a;
        pMVar17->stsd_type = 1;
        pMVar17->stream_index = c->video_stream_num;
        c->video_stream_num = c->video_stream_num + 1;
      }
      goto LAB_00129680;
    }
    if (uVar3 == 0x67337874) goto LAB_00129474;
    if (uVar3 < 0x67337875) {
      if (uVar3 == 0x5500736d) {
LAB_00128f9c:
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ----- mp3\n",_pthread_join,"awplayer","_MovParseStsd",0x460);
        }
        pMVar17->eCodecFormat = 3;
        pMVar17->eSubCodecFormat = 0;
        pMVar17->stsd_type = 2;
        pMVar17->stream_index = c->audio_stream_num;
        c->audio_stream_num = c->audio_stream_num + 1;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: --- audio stream index = %d\n",_pthread_join,"awplayer",
                 "_MovParseStsd",0x466,c->audio_stream_num);
        }
      }
      else if (uVar3 < 0x5500736e) {
        if (uVar3 == 0x4c435648) goto LAB_00128ce8;
        if (uVar3 < 0x4c435649) {
          if ((uVar3 == 0x4745504a) || (uVar3 == 0x4a445641)) goto LAB_00128d68;
          if (uVar3 != 0x47335854) goto LAB_00129564;
LAB_00129474:
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>:  subtitle is not define yet!!!!\n",_usleep,"awplayer",
                   "_MovParseStsd",0x4e1);
          }
          (pMVar17->codec).codecType = CODEC_TYPE_SUBTITLE;
          pMVar17->eCodecFormat = 0x201;
          pMVar17->eSubCodecFormat = 1;
          pMVar17->stsd_type = 3;
          pMVar17->stream_index = c->subtitle_stream_num;
          c->subtitle_stream_num = c->subtitle_stream_num + 1;
        }
        else {
          if (uVar3 != 0x534f5754) {
            if (uVar3 < 0x534f5755) {
              if (uVar3 == 0x5000736d) goto LAB_00128f9c;
            }
            else {
              if (uVar3 == 0x54574f53) goto LAB_00129200;
              if (uVar3 == 0x54584554) goto LAB_00129474;
            }
            goto LAB_00129564;
          }
LAB_00129254:
          bits_per_sample = 0x10;
          pMVar17->eCodecFormat = 10;
          pMVar17->eSubCodecFormat = 0x10001;
          pMVar17->stsd_type = 2;
          pMVar17->stream_index = c->audio_stream_num;
          c->audio_stream_num = c->audio_stream_num + 1;
        }
      }
      else if (uVar3 == 0x61706a6d) {
LAB_00128d68:
        pMVar17->eCodecFormat = 0x101;
        pMVar17->stsd_type = 1;
        pMVar17->stream_index = c->video_stream_num;
        c->video_stream_num = c->video_stream_num + 1;
      }
      else if (uVar3 < 0x61706a6e) {
        if (uVar3 != 0x57414c55) {
          if (uVar3 < 0x57414c56) {
            if (uVar3 == 0x57414c41) goto LAB_0012910c;
          }
          else {
            if (uVar3 == 0x58564944) {
              pMVar17->eCodecFormat = 0x108;
              pMVar17->stsd_type = 1;
              pMVar17->stream_index = c->video_stream_num;
              c->video_stream_num = c->video_stream_num + 1;
              goto LAB_00129680;
            }
            if (uVar3 == 0x6134706d) goto LAB_00128f0c;
          }
          goto LAB_00129564;
        }
LAB_001290b8:
        bits_per_sample = 8;
        pMVar17->eCodecFormat = 10;
        pMVar17->eSubCodecFormat = 7;
        pMVar17->stsd_type = 2;
        pMVar17->stream_index = c->audio_stream_num;
        c->audio_stream_num = c->audio_stream_num + 1;
      }
      else if (uVar3 == 0x62776173) {
        pMVar17->eCodecFormat = 0x13;
        pMVar17->eSubCodecFormat = 2;
        pMVar17->stsd_type = 2;
        pMVar17->stream_index = c->audio_stream_num;
        c->audio_stream_num = c->audio_stream_num + 1;
      }
      else {
        if (uVar3 < 0x62776174) {
          if (uVar3 == 0x62706a6d) goto LAB_00128d68;
          goto LAB_00129564;
        }
        if (uVar3 == 0x63616c61) {
          pMVar17->eCodecFormat = 0x19;
          pMVar17->eSubCodecFormat = 0;
          pMVar17->stsd_type = 2;
          pMVar17->stream_index = c->audio_stream_num;
          c->audio_stream_num = c->audio_stream_num + 1;
        }
        else {
          if (uVar3 != 0x63737464) goto LAB_00129564;
          pMVar17->eCodecFormat = 6;
          pMVar17->eSubCodecFormat = 0;
          pMVar17->stsd_type = 2;
          pMVar17->stream_index = c->audio_stream_num;
          c->audio_stream_num = c->audio_stream_num + 1;
        }
      }
      goto LAB_00129680;
    }
    if (uVar3 == 0x7035786d) {
LAB_00128de8:
      pMVar17->eCodecFormat = 0x103;
      pMVar17->stsd_type = 1;
      pMVar17->stream_index = c->video_stream_num;
      c->video_stream_num = c->video_stream_num + 1;
    }
    else {
      if (uVar3 < 0x7035786e) {
        if (uVar3 != 0x6e33786d) {
          if (uVar3 < 0x6e33786e) {
            if (uVar3 != 0x6765706d) {
              if (uVar3 == 0x6d63706c) goto LAB_00129160;
              if (uVar3 == 0x6765706a) goto LAB_00128d68;
              goto LAB_00129564;
            }
            pMVar17->eCodecFormat = 0x102;
            pMVar17->stsd_type = 1;
            pMVar17->stream_index = c->video_stream_num;
            c->video_stream_num = c->video_stream_num + 1;
            goto LAB_00129680;
          }
          if (uVar3 != 0x6e35786d) {
            if (uVar3 < 0x6e35786e) {
              if (uVar3 == 0x6e34786d) goto LAB_00128de8;
            }
            else if ((uVar3 == 0x7033786d) || (uVar3 == 0x7034786d)) goto LAB_00128de8;
            goto LAB_00129564;
          }
        }
        goto LAB_00128de8;
      }
      if (uVar3 == 0x74776f73) {
LAB_00129200:
        bits_per_sample = 0x10;
        pMVar17->eCodecFormat = 10;
        pMVar17->eSubCodecFormat = 1;
        pMVar17->stsd_type = 2;
        pMVar17->stream_index = c->audio_stream_num;
        c->audio_stream_num = c->audio_stream_num + 1;
      }
      else {
        if (uVar3 < 0x74776f74) {
          if (uVar3 == 0x726d6173) {
            pMVar17->eCodecFormat = 0x13;
            pMVar17->eSubCodecFormat = 1;
            pMVar17->stsd_type = 2;
            pMVar17->stream_index = c->audio_stream_num;
            c->audio_stream_num = c->audio_stream_num + 1;
            goto LAB_00129680;
          }
          if (uVar3 < 0x726d6174) {
            if (uVar3 == 0x706d5641) goto LAB_00128de8;
          }
          else {
            if (uVar3 == 0x7334706d) {
              if ((pMVar17->codec).codecType == CODEC_TYPE_SUBTITLE) {
                pMVar17->eCodecFormat = 0x100;
                pMVar17->eSubCodecFormat = 0;
                pMVar17->stsd_type = 3;
                pMVar17->stream_index = c->subtitle_stream_num;
                c->subtitle_stream_num = c->subtitle_stream_num + 1;
              }
              goto LAB_00129680;
            }
            if (uVar3 == 0x736f7774) goto LAB_00129254;
          }
        }
        else {
          if (uVar3 == 0x7634706d) goto LAB_00128be8;
          if (uVar3 < 0x7634706e) {
            if (uVar3 == 0x74786574) goto LAB_00129474;
          }
          else {
            if (uVar3 == 0x77616c61) {
LAB_0012910c:
              bits_per_sample = 8;
              pMVar17->eCodecFormat = 10;
              pMVar17->eSubCodecFormat = 6;
              pMVar17->stsd_type = 2;
              pMVar17->stream_index = c->audio_stream_num;
              c->audio_stream_num = c->audio_stream_num + 1;
              goto LAB_00129680;
            }
            if (uVar3 == 0x77616c75) goto LAB_001290b8;
          }
        }
LAB_00129564:
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: unknown format tag: <0x%x>\n",_usleep,"awplayer","_MovParseStsd",
                 0x4f5,(pMVar17->codec).codecTag);
        }
        if (pMVar17->stsd_type == 0) {
          pMVar17->stsd_type = 0;
          pMVar17->read_va_end = 1;
        }
      }
    }
LAB_00129680:
    if (((pMVar17->codec).codecType == CODEC_TYPE_AUDIO) && ((format & 0xffff) == 0x736d)) {
      format = (format >> 0x10 & 0xff) << 8 | format >> 0x18;
      if (format == 0x61) {
        pMVar17->eCodecFormat = 10;
        pMVar17->eSubCodecFormat = 0xe003;
        pMVar17->stsd_type = 2;
      }
      else if (format < 0x62) {
        if (format == 0x11) {
          pMVar17->eCodecFormat = 10;
          pMVar17->eSubCodecFormat = 0xe001;
          pMVar17->stsd_type = 2;
        }
        else if (format < 0x12) {
          if (format == 6) {
            pMVar17->eCodecFormat = 10;
            pMVar17->eSubCodecFormat = 6;
            pMVar17->stsd_type = 2;
          }
          else if (format == 7) {
            pMVar17->eCodecFormat = 10;
            pMVar17->eSubCodecFormat = 7;
            pMVar17->stsd_type = 2;
          }
          else {
            if (format != 2) goto LAB_001299e0;
            pMVar17->eCodecFormat = 10;
            pMVar17->eSubCodecFormat = 0xe006;
            pMVar17->stsd_type = 2;
          }
        }
        else if (format == 0x45) {
          pMVar17->eCodecFormat = 10;
          pMVar17->eSubCodecFormat = 100;
          pMVar17->stsd_type = 2;
        }
        else if (format < 0x46) {
          if (format != 0x20) goto LAB_001299e0;
          pMVar17->eCodecFormat = 10;
          pMVar17->eSubCodecFormat = 0xe00e;
          pMVar17->stsd_type = 2;
        }
        else if ((format == 0x50) || (format == 0x55)) {
          pMVar17->eCodecFormat = 3;
          pMVar17->eSubCodecFormat = 0;
          pMVar17->stsd_type = 2;
        }
        else {
LAB_001299e0:
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: unkown format <%x>\n",_usleep,"awplayer","_MovParseStsd",0x55e,
                   format);
          }
          pMVar17->stsd_type = 0;
        }
      }
      else if (format < 0x163) {
        if (format < 0x160) {
          if (format == 0x62) {
            pMVar17->eCodecFormat = 10;
            pMVar17->eSubCodecFormat = 0xe002;
            pMVar17->stsd_type = 2;
          }
          else {
            if (format != 0xff) goto LAB_001299e0;
            pMVar17->eCodecFormat = 4;
            pMVar17->eSubCodecFormat = 0;
            pMVar17->stsd_type = 2;
          }
        }
        else {
          pMVar17->eCodecFormat = 0xb;
          pMVar17->eSubCodecFormat = 0;
          pMVar17->stsd_type = 2;
        }
      }
      else if (format == 0x2000) {
        pMVar17->eCodecFormat = 5;
        pMVar17->eSubCodecFormat = 0;
        pMVar17->stsd_type = 2;
      }
      else if (format < 0x2001) {
        if (format != 0x200) goto LAB_001299e0;
        pMVar17->eCodecFormat = 10;
        pMVar17->eSubCodecFormat = 0xe00c;
        pMVar17->stsd_type = 2;
      }
      else if (format == 0x2001) {
        pMVar17->eCodecFormat = 6;
        pMVar17->eSubCodecFormat = 0;
        pMVar17->stsd_type = 2;
      }
      else {
        if (format != 0x5346) goto LAB_001299e0;
        pMVar17->eCodecFormat = 10;
        pMVar17->eSubCodecFormat = 0xe00d;
        pMVar17->stsd_type = 2;
      }
    }
    uVar3 = offset + 0x10;
    if ((pMVar17->codec).codecType == CODEC_TYPE_VIDEO) {
      cVar14 = moovGetBe16(pcVar16 + (offset + 0x20));
      (pMVar17->codec).width = cVar14;
      cVar14 = moovGetBe16(pcVar16 + (offset + 0x22));
      (pMVar17->codec).height = cVar14;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: stsd width = %d, height = %d\n",_pthread_join,"awplayer",
               "_MovParseStsd",0x575,(pMVar17->codec).width,(pMVar17->codec).height);
      }
      cVar14 = moovGetBe16(pcVar16 + (offset + 0x52));
      (pMVar17->codec).bitsPerSample = cVar14;
      cVar14 = moovGetBe16(pcVar16 + (offset + 0x54));
      uVar3 = offset + 0x56;
      uVar2 = (pMVar17->codec).bitsPerSample & 0x1f;
      if ((((uVar2 == 2) || (uVar2 == 4)) || (uVar2 == 8)) &&
         ((((pMVar17->codec).bitsPerSample & 0x20) == 0 && (cVar14 == 0)))) {
        j = MoovGetBe32(pcVar16 + uVar3);
        moovGetBe16(pcVar16 + (offset + 0x5a));
        cVar14 = moovGetBe16(pcVar16 + (offset + 0x5c));
        offset = offset + 0x5e;
        uVar3 = offset;
        if ((j < 0x100) && (cVar14 < 0x100)) {
          for (; uVar3 = offset, j <= cVar14; j = j + 1) {
            offset = offset + 5;
          }
        }
      }
    }
    else if ((pMVar17->codec).codecType == CODEC_TYPE_AUDIO) {
      cVar14 = moovGetBe16(pcVar16 + uVar3);
      cVar15 = moovGetBe16(pcVar16 + (offset + 0x18));
      (pMVar17->codec).channels = cVar15;
      cVar15 = moovGetBe16(pcVar16 + (offset + 0x1a));
      (pMVar17->codec).bitsPerSample = cVar15;
      cVar15 = MoovGetBe32(pcVar16 + (offset + 0x20));
      (pMVar17->codec).sampleRate = cVar15 >> 0x10;
      uVar3 = offset + 0x24;
      if (c->isom == 0) {
        if (cVar14 == 1) {
          cVar15 = MoovGetBe32(pcVar16 + uVar3);
          pMVar17->samples_per_frame = cVar15;
          bytes_per_packet = MoovGetBe32(pcVar16 + (offset + 0x28));
          cVar15 = MoovGetBe32(pcVar16 + (offset + 0x2c));
          pMVar17->bytes_per_frame = cVar15;
          uVar3 = offset + 0x34;
        }
        else if (cVar14 == 2) {
          dVar18 = (double)MoovGetBe64(pcVar16 + (offset + 0x28));
          (pMVar17->codec).sampleRate = (int)dVar18;
          cVar15 = MoovGetBe32(pcVar16 + (offset + 0x30));
          (pMVar17->codec).channels = cVar15;
          uVar3 = offset + 0x48;
        }
      }
      offset = uVar3;
      uVar3 = offset;
      if (bits_per_sample != 0) {
        if (cVar14 == 0) {
          (pMVar17->codec).bitsPerSample = bits_per_sample;
          c->audio_sample_size = ((pMVar17->codec).bitsPerSample >> 3) * (pMVar17->codec).channels;
          pMVar17->audio_sample_size = c->audio_sample_size;
        }
        else if (cVar14 == 1) {
          (pMVar17->codec).bitsPerSample = bytes_per_packet << 3;
          if (pMVar17->eCodecFormat == 10) {
            (pMVar17->codec).bitsPerSample = bits_per_sample;
          }
          c->audio_sample_size = (pMVar17->codec).channels * bytes_per_packet;
          pMVar17->audio_sample_size = c->audio_sample_size;
        }
        else {
          if ((cVar14 == 2) && ((pMVar17->codec).codecTag != 0x6d63706c)) {
            (pMVar17->codec).bitsPerSample = bits_per_sample;
          }
          c->audio_sample_size = (bits_per_sample >> 3) * (pMVar17->codec).channels;
          pMVar17->audio_sample_size = c->audio_sample_size;
        }
      }
    }
    else {
      if ((pMVar17->codec).codecType != CODEC_TYPE_SUBTITLE) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  We do not support this atom: <0x%x>\n",_pthread_join,"awplayer",
                 "_MovParseStsd",0x636,(pMVar17->codec).codecType);
          return 0;
        }
        return 0;
      }
      iVar1 = (offset - uVar3) + cVar13;
      if (format != 0x7334706d) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: -------- subtitle glbl, format = %x, offset = %x, size = %d\n",
                 _pthread_join,"awplayer","_MovParseStsd",0x62a,format,uVar3,iVar1);
        }
        auVar11._4_4_ = uVar3;
        auVar11._0_4_ = iVar1;
        auVar11._8_4_ = 0;
        (*s_mov_stsd_parser[4].movParserFunc)(c,(MOV_atom_t)(auVar11 << 0x20));
        (pMVar17->codec).width = pMVar17->width;
        (pMVar17->codec).height = pMVar17->height;
        uVar3 = uVar3 + iVar1;
      }
    }
    offset = uVar3;
    iVar1 = (uVar12 - offset) + cVar13;
    uVar3 = offset + iVar1;
    entries = iVar4;
    if (8 < iVar1) {
      while( true ) {
        if ((uVar3 <= offset) || (err != 0)) goto LAB_0012a51c;
        iVar4 = (uVar12 - offset) + cVar13;
        if (iVar4 < 8) {
          offset = offset + iVar4;
        }
        a_1.size = MoovGetBe32(pcVar16 + offset);
        cVar14 = MoovGetLe32(pcVar16 + (offset + 4));
        uVar2 = offset + 8;
        if ((a_1.size == 0) || (cVar14 == 0)) break;
        if (a_1.size == 1) {
          cVar19 = MoovGetBe64(pcVar16 + uVar2);
          a_1.size = (int)cVar19 - 8;
          uVar2 = offset + 0x10;
        }
        offset = uVar2;
        if (cVar14 == 0x43637661) {
          MVar5.size = a_1.size;
          MVar5.type = 0x43637661;
          MVar5.offset = offset;
          err = (*s_mov_stsd_parser[0].movParserFunc)(c,MVar5);
          offset = (a_1.size + offset) - 8;
        }
        else if (cVar14 == 0x43637668) {
          MVar6.size = a_1.size;
          MVar6.type = 0x43637668;
          MVar6.offset = offset;
          err = (*s_mov_stsd_parser[1].movParserFunc)(c,MVar6);
          offset = (a_1.size + offset) - 8;
        }
        else if (cVar14 == 0x63616c61) {
          MVar7.size = a_1.size;
          MVar7.type = 0x63616c61;
          MVar7.offset = offset;
          err = (*s_mov_stsd_parser[0].movParserFunc)(c,MVar7);
          offset = (a_1.size + offset) - 8;
        }
        else if (cVar14 == 0x65766177) {
          MVar8.size = a_1.size;
          MVar8.type = 0x65766177;
          MVar8.offset = offset;
          err = (*s_mov_stsd_parser[2].movParserFunc)(c,MVar8);
          offset = (a_1.size + offset) - 8;
        }
        else if (cVar14 == 0x73647365) {
          MVar9.size = a_1.size;
          MVar9.type = 0x73647365;
          MVar9.offset = offset;
          err = (*s_mov_stsd_parser[3].movParserFunc)(c,MVar9);
          offset = (a_1.size + offset) - 8;
        }
        else if (cVar14 == 0x6c626c67) {
          MVar10.size = a_1.size;
          MVar10.type = 0x6c626c67;
          MVar10.offset = offset;
          err = (*s_mov_stsd_parser[4].movParserFunc)(c,MVar10);
          offset = (a_1.size + offset) - 8;
        }
        else if (cVar14 == 0x20494d53) {
          offset = (a_1.size + offset) - 8;
        }
        else {
          offset = (a_1.size + offset) - 8;
        }
      }
      offset = uVar2;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: mov atom is end!\n",_pthread_join,"awplayer","_MovParseStsd",0x64d);
      }
    }
  } while( true );
}

