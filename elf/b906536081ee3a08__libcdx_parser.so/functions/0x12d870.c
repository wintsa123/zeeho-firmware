// 功能：功能未能确认；可见对 CdxStreamRead、MoovGetBe24 的调用。
// rea decompile_all
// name: _MovParseTrun
// address: 0x12d870
// body: available
// range: 0x12d870-0x12e043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseTrun(MOVContext *s,MOV_atom_t atom)

{
  cdx_uint32 cVar1;
  cdx_uint32 cVar2;
  cdx_uint32 cVar3;
  int iVar4;
  MOVCtts *pMVar5;
  cdx_uint64 *__s;
  char *param5;
  MOV_atom_t atom_local;
  MOVContext *s_local;
  uint8_t buffer [8];
  Sample *tmp;
  MOVCtts *ctts_data;
  int entries;
  int flags;
  MOVFragment *frag;
  int ret;
  int keyframe;
  uint sample_duration;
  int sample_flags;
  uint sample_size;
  cdx_uint64 data_offset;
  int i;
  int found_keyframe;
  uint first_sample_flags;
  cdx_uint32 data_offset_delta;
  MOVStreamContext *st;
  int size;
  
  atom_local.size = atom.size;
  buffer[0] = 0;
  buffer[1] = 0;
  buffer[2] = 0;
  buffer[3] = 0;
  buffer[4] = 0;
  buffer[5] = 0;
  buffer[6] = 0;
  buffer[7] = 0;
  st = (MOVStreamContext *)0x0;
  data_offset_delta = 0;
  first_sample_flags = (s->fragment).flags;
  found_keyframe = 0;
  i = 0;
  do {
    if (s->nb_streams <= i) {
LAB_0012d934:
      if (s->bSmsSegment != 0) {
        st = s->streams[0];
        i = 0;
      }
      if (st == (MOVStreamContext *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>:  could not find corresponding track id for trun!\n",_usleep,
                 "awplayer","_MovParseTrun",0xb3f);
        }
        iVar4 = -1;
      }
      else {
        if ((st->codec).codecType == CODEC_TYPE_VIDEO) {
          s->video_stream_idx = (cdx_uint16)i;
        }
        else if ((st->codec).codecType == CODEC_TYPE_AUDIO) {
          s->audio_stream_idx = (cdx_uint16)i;
        }
        CdxStreamRead(s->fp,buffer,8);
        cVar1 = MoovGetBe24(buffer + 1);
        cVar2 = MoovGetBe32(buffer + 4);
        size = atom_local.size - 0x10;
        if ((st->ctts_size == 0) && (st->sample_size != 0)) {
          pMVar5 = malloc(8);
          if (pMVar5 == (MOVCtts *)0x0) {
            return -1;
          }
          st->ctts_data = pMVar5;
          st->ctts_data[st->ctts_size].count = st->sample_size;
          st->ctts_data[st->ctts_size].duration = 0;
          st->ctts_size = st->ctts_size + 1;
        }
        pMVar5 = realloc(st->ctts_data,(long)(int)(st->ctts_size + cVar2) << 3);
        if (pMVar5 == (MOVCtts *)0x0) {
          iVar4 = -1;
        }
        else {
          st->ctts_data = pMVar5;
          if ((cVar1 & 1) != 0) {
            if (size < 4) {
              return -1;
            }
            CdxStreamRead(s->fp,buffer,4);
            data_offset_delta = MoovGetBe32(buffer);
            size = atom_local.size - 0x14;
          }
          if ((cVar1 & 4) != 0) {
            if (size < 4) {
              return -1;
            }
            CdxStreamRead(s->fp,buffer,4);
            first_sample_flags = MoovGetBe32(buffer);
          }
          data_offset = (s->fragment).base_data_offset + (ulong)data_offset_delta;
          s->nDataOffsetDelta = data_offset_delta;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: base data offset = %llx, data_offset_delta = %x, data_offset=%llx\n"
                   ,_pthread_join,"awplayer","_MovParseTrun",0xb8a,(s->fragment).base_data_offset,
                   data_offset_delta,data_offset);
          }
          for (i = 0; i < (int)cVar2; i = i + 1) {
            sample_size = (s->fragment).size;
            if (i == 0) {
              sample_flags = first_sample_flags;
            }
            else {
              sample_flags = (s->fragment).flags;
            }
            sample_duration = (s->fragment).duration;
            keyframe = 0;
            if ((cVar1 & 0x100) != 0) {
              CdxStreamRead(s->fp,buffer,4);
              sample_duration = MoovGetBe32(buffer);
            }
            if ((cVar1 & 0x200) != 0) {
              CdxStreamRead(s->fp,buffer,4);
              sample_size = MoovGetBe32(buffer);
            }
            if ((cVar1 & 0x400) != 0) {
              CdxStreamRead(s->fp,buffer,4);
              sample_flags = MoovGetBe32(buffer);
            }
            st->ctts_data[st->ctts_size].count = 1;
            if ((cVar1 & 0x800) == 0) {
              st->ctts_data[st->ctts_size].duration = 0;
            }
            else {
              CdxStreamRead(s->fp,buffer,4);
              cVar3 = MoovGetBe32(buffer);
              st->ctts_data[st->ctts_size].duration = cVar3;
            }
            st->ctts_size = st->ctts_size + 1;
            if ((st->codec).codecType == CODEC_TYPE_AUDIO) {
              keyframe = 1;
            }
            else if (found_keyframe == 0) {
              keyframe = (int)((sample_flags & 0x1010000U) == 0);
              found_keyframe = keyframe;
            }
            __s = malloc(0x18);
            if (__s == (cdx_uint64 *)0x0) {
              return -1;
            }
            memset(__s,0,0x18);
            *(uint *)((long)__s + 0xc) = sample_duration;
            *__s = data_offset;
            *(uint *)(__s + 1) = sample_size;
            *(int *)(__s + 2) = keyframe;
            *(int *)((long)__s + 0x14) = i;
            if (_GLOBAL_LOG_LEVEL < 3) {
              if ((st->codec).codecType == CODEC_TYPE_VIDEO) {
                param5 = "video sample";
              }
              else {
                param5 = "audio sample";
              }
              printf("%s: %s <%s:%u>: %s, duration = %x, offset = %llx, sample size = %x, flag = %x, data_offset = %lld\n"
                     ,_pthread_join,"awplayer","_MovParseTrun",0xbc6,param5,sample_duration,
                     data_offset,(uint)__s[1],sample_flags,data_offset);
            }
            if ((st->codec).codecType == CODEC_TYPE_VIDEO) {
              iVar4 = aw_list_add(s->Vsamples,__s);
              if (iVar4 < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31maw_list_add error!\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","_MovParseTrun",0xbcb);
                }
                return -1;
              }
            }
            else if (((st->codec).codecType == CODEC_TYPE_AUDIO) &&
                    (iVar4 = aw_list_add(s->Asamples,__s), iVar4 < 0)) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31maw_list_add error!\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","_MovParseTrun",0xbd3);
              }
              return -1;
            }
            data_offset = data_offset + sample_size;
          }
          iVar4 = 0;
        }
      }
      return iVar4;
    }
    if (s->streams[i]->id == (s->fragment).track_id) {
      st = s->streams[i];
      goto LAB_0012d934;
    }
    i = i + 1;
  } while( true );
}

