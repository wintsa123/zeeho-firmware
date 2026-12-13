// 功能：功能未能确认；可见对 VideoCodecMap、strcmp 的调用。
// rea decompile_all
// name: SetMediaInfo
// address: 0x19979c
// body: available
// range: 0x19979c-0x199f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Enum "CodecID": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SetMediaInfo(CdxOggParser *oggParser)

{
  VideoStreamInfo *pVVar1;
  uint32_t uVar2;
  CodecID CVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  AVCodecContext_conflict *pAVar7;
  uint *puVar8;
  char *pcVar9;
  ogg_stream *poVar10;
  long lVar11;
  CdxOggParser *oggParser_local;
  oggvorbis_private *priv;
  int codec_id_1;
  cdx_uint32 codec_tag;
  int codec_id;
  ogg_stream *os;
  VideoStreamInfo *video;
  CdxProgramS_conflict1 *program;
  CdxMediaInfoT *mediaInfo;
  int k;
  int j;
  int i;
  
  (oggParser->mediaInfo).fileSize = oggParser->fileSize;
  (oggParser->mediaInfo).bSeekable = oggParser->seekable;
  (oggParser->mediaInfo).program[0].duration = (cdx_uint32)(oggParser->durationUs / 1000);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: *********oggParser->durationUs=%llu\n",_pthread_join,"awplayer",
           "SetMediaInfo",0x5d5,oggParser->durationUs);
  }
  j = 0;
  i = 0;
  do {
    if (oggParser->nstreams <= i) {
      (oggParser->mediaInfo).program[0].audioNum = j;
      return 0;
    }
    poVar10 = oggParser->streams;
    if (poVar10[i].invalid == 0) {
      if (((poVar10[i].stream)->codec->codec_type == AVMEDIA_TYPE_VIDEO) &&
         (iVar6 = (oggParser->mediaInfo).program[0].videoNum,
         (oggParser->mediaInfo).program[0].videoNum = iVar6 + 1, iVar6 < 1)) {
        pVVar1 = (oggParser->mediaInfo).program[0].video;
        uVar2 = (poVar10[i].stream)->codec->codec_tag;
        iVar6 = VideoCodecMap((poVar10[i].stream)->codec->codec_id);
        pVVar1->eCodecFormat = iVar6;
        if ((pVVar1->eCodecFormat == 0x104) && (uVar2 == 0x58564944)) {
          pVVar1->eCodecFormat = 0x10a;
        }
        if (pVVar1->eCodecFormat == 0) {
          poVar10[i].invalid = 1;
        }
        else {
          (oggParser->mediaInfo).program[0].video[0].nWidth = (poVar10[i].stream)->codec->width;
          (oggParser->mediaInfo).program[0].video[0].nHeight = (poVar10[i].stream)->codec->height;
          lVar11 = (long)((poVar10[i].stream)->codec->time_base).den;
          pAVar7 = (poVar10[i].stream)->codec;
          lVar5 = 0;
          if (lVar11 != 0) {
            lVar5 = ((long)((poVar10[i].stream)->codec->time_base).num * 1000000) / lVar11;
          }
          pAVar7->nFrameDuration = lVar5;
          (oggParser->mediaInfo).program[0].video[0].nFrameDuration = (int)pAVar7->nFrameDuration;
          iVar6 = (oggParser->mediaInfo).program[0].video[0].nFrameDuration;
          iVar4 = 0;
          if (iVar6 != 0) {
            iVar4 = 1000000000 / iVar6;
          }
          (oggParser->mediaInfo).program[0].video[0].nFrameRate = iVar4;
          (oggParser->mediaInfo).program[0].video[0].nCodecSpecificDataLen =
               (oggParser->tempVideoInfo).nCodecSpecificDataLen;
          (oggParser->mediaInfo).program[0].video[0].pCodecSpecificData =
               (oggParser->tempVideoInfo).pCodecSpecificData;
          poVar10[i].streamIndex = 0;
        }
      }
      else if (((poVar10[i].stream)->codec->codec_type == AVMEDIA_TYPE_AUDIO) && (j < 0x20)) {
        CVar3 = (poVar10[i].stream)->codec->codec_id;
        if (CVar3 == CDX_CODEC_ID_AAC) {
          (oggParser->mediaInfo).program[0].audio[j].eCodecFormat = AUDIO_CODEC_FORMAT_MPEG_AAC_LC;
        }
        else if ((int)CVar3 < 0x15003) {
          if (CVar3 == CDX_CODEC_ID_MP3) {
            (oggParser->mediaInfo).program[0].audio[j].eCodecFormat = AUDIO_CODEC_FORMAT_MP3;
          }
          else {
LAB_00199b50:
            (oggParser->mediaInfo).program[0].audio[j].eCodecFormat = AUDIO_CODEC_FORMAT_UNKNOWN;
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mAUDIO_CODEC_FORMAT_UNKNOWN, codec_id = %d\x1b[0m\n"
                     ,_pthread_mutex_destroy,"awplayer","SetMediaInfo",0x613,(ulong)CVar3);
            }
          }
        }
        else if (CVar3 == CDX_CODEC_ID_VORBIS) {
          (oggParser->mediaInfo).program[0].audio[j].eCodecFormat = AUDIO_CODEC_FORMAT_OGG;
        }
        else {
          if (CVar3 != CDX_CODEC_ID_OPUS) goto LAB_00199b50;
          (oggParser->mediaInfo).program[0].audio[j].eCodecFormat = AUDIO_CODEC_FORMAT_OPUS;
        }
        if ((oggParser->mediaInfo).program[0].audio[j].eCodecFormat == AUDIO_CODEC_FORMAT_UNKNOWN) {
          poVar10[i].invalid = 1;
        }
        else {
          if ((oggParser->mediaInfo).program[0].audio[j].eCodecFormat ==
              AUDIO_CODEC_FORMAT_MPEG_AAC_LC) {
            (oggParser->mediaInfo).program[0].audio[j].nFlags =
                 (oggParser->mediaInfo).program[0].audio[j].nFlags | 1;
          }
          if ((poVar10[i].stream)->metadata != (AVMetadata *)0x0) {
            for (k = 0; k < (poVar10[i].stream)->metadata->count; k = k + 1) {
              iVar6 = strcmp((poVar10[i].stream)->metadata->elems->key,"LANGUAGE");
              if (iVar6 == 0) {
                strcpy((char *)(oggParser->mediaInfo).program[0].audio[j].strLang,
                       (poVar10[i].stream)->metadata->elems->value);
              }
            }
          }
          iVar6 = strcmp((poVar10[i].codec)->magic,"\x01vorbis");
          if (iVar6 == 0) {
            puVar8 = poVar10[i].private;
            poVar10[i].extradata_size = *puVar8 + puVar8[2];
            pcVar9 = malloc((long)poVar10[i].extradata_size);
            poVar10[i].extradata = pcVar9;
            if (poVar10[i].extradata == (char *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m!!!malloc fail\x1b[0m\n",_pthread_mutex_destroy,
                       "awplayer","SetMediaInfo",0x633);
              }
            }
            else {
              memcpy(poVar10[i].extradata,*(void **)(puVar8 + 4),(ulong)*puVar8);
              memcpy(poVar10[i].extradata + *puVar8,*(void **)(puVar8 + 8),(ulong)puVar8[2]);
              (oggParser->mediaInfo).program[0].audio[j].nCodecSpecificDataLen =
                   poVar10[i].extradata_size;
              (oggParser->mediaInfo).program[0].audio[j].pCodecSpecificData = poVar10[i].extradata;
            }
          }
          (oggParser->mediaInfo).program[0].audio[j].nChannelNum =
               (poVar10[i].stream)->codec->channels;
          (oggParser->mediaInfo).program[0].audio[j].nSampleRate =
               (poVar10[i].stream)->codec->sample_rate;
          poVar10[i].streamIndex = j;
          j = j + 1;
        }
      }
      else if (((poVar10[i].stream)->codec->codec_type == AVMEDIA_TYPE_SUBTITLE) &&
              (iVar6 = (oggParser->mediaInfo).program[0].subtitleNum,
              (oggParser->mediaInfo).program[0].subtitleNum = iVar6 + 1, iVar6 < 0x20)) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: subtitle is not support yet.\n",_usleep,"awplayer","SetMediaInfo",
                 0x655);
        }
        poVar10[i].invalid = 1;
      }
      else {
        poVar10[i].invalid = 1;
      }
    }
    i = i + 1;
  } while( true );
}

