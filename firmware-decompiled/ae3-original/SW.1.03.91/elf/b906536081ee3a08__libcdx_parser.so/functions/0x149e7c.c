// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: SetFileParserAudioInfo
// address: 0x149e7c
// body: available
// range: 0x149e7c-0x14aa9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SetFileParserAudioInfo(CdxAviParserImplT *p)

{
  ushort uVar1;
  cdx_uint32 cVar2;
  void *pvVar3;
  long lVar4;
  ushort *puVar5;
  long lVar6;
  ulong uVar7;
  CdxAviParserImplT *p_local;
  AudioStreamInfoT *pStrmInfo;
  WAVEFORMATEX *audioFormat;
  AVIStreamHeaderT *strmHdr;
  cdx_int32 WAVEFORMATEX_size;
  AviFileInT *aviIn;
  cdx_uint8 i;
  
  pvVar3 = p->privData;
  if (p->hasAudio != '\0') {
    for (i = '\0'; (int)(uint)i < (int)p->hasAudio; i = i + '\x01') {
      lVar4 = *(long *)(*(long *)(*(long *)((long)pvVar3 +
                                           ((long)(int)(uint)p->audioStreamIndexArray[(int)(uint)i]
                                           + 4) * 8 + 8) + 0x18) + 0x10);
      puVar5 = *(ushort **)
                (*(long *)(*(long *)((long)pvVar3 +
                                    ((long)(int)(uint)p->audioStreamIndexArray[(int)(uint)i] + 4) *
                                    8 + 8) + 0x20) + 0x10);
      p->aFormatArray[(int)(uint)i].nChannelNum = (uint)puVar5[1];
      p->aFormatArray[(int)(uint)i].nBitsPerSample = (uint)puVar5[7];
      p->aFormatArray[(int)(uint)i].nAvgBitrate = *(int *)(puVar5 + 4) << 3;
      p->aFormatArray[(int)(uint)i].nMaxBitRate = p->aFormatArray[(int)(uint)i].nAvgBitrate;
      p->aFormatArray[(int)(uint)i].nSampleRate = *(int *)(puVar5 + 2);
      lVar6 = (long)(int)(uint)i * 0x40;
      if (*(int *)((long)pvVar3 + lVar6 + 0xa8) == 0) {
        uVar7 = (ulong)*(int *)((long)pvVar3 + lVar6 + 0xac);
        cVar2 = 0;
        if (uVar7 != 0) {
          cVar2 = (cdx_uint32)
                  (((ulong)*(uint *)(lVar4 + 0x1c) * (long)*(int *)((long)pvVar3 + lVar6 + 0xb0)) /
                  uVar7);
        }
        p->nAudPtsOffsetArray[(int)(uint)i] = cVar2;
      }
      else {
        uVar7 = (ulong)*(int *)((long)pvVar3 + lVar6 + 0xb4);
        cVar2 = 0;
        if (uVar7 != 0) {
          cVar2 = (cdx_uint32)(((ulong)*(uint *)(lVar4 + 0x1c) * 1000) / uVar7);
        }
        p->nAudPtsOffsetArray[(int)(uint)i] = cVar2;
      }
      if ((p->nAudPtsOffsetArray[(int)(uint)i] != 0) && (_GLOBAL_LOG_LEVEL < 3)) {
        printf("%s: %s <%s:%u>: this avi p->nAudPtsOffsetArray[%d] = [%d]ms\n\n",_pthread_join,
               "awplayer","SetFileParserAudioInfo",0x65d,(uint)i,p->nAudPtsOffsetArray[(int)(uint)i]
              );
      }
      uVar1 = *puVar5;
      if (uVar1 == 0x55) {
LAB_0014a41c:
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: audio bitstream type: AUDIO_CODEC_FORMAT_MP3!\n\n",_pthread_join,
                 "awplayer","SetFileParserAudioInfo",0x682);
        }
        p->aFormatArray[(int)(uint)i].eCodecFormat = AUDIO_CODEC_FORMAT_MP3;
        p->aFormatArray[(int)(uint)i].eSubCodecFormat = 0;
        p->aFormatArray[(int)(uint)i].nCodecSpecificDataLen = 0;
        p->aFormatArray[(int)(uint)i].pCodecSpecificData = (char *)0x0;
      }
      else if (uVar1 < 0x56) {
        if (uVar1 < 8) {
          if ((uVar1 < 6) && (uVar1 != 1)) {
            if (uVar1 != 2) goto LAB_0014aa0c;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: audio bitstream type: AUDIO_CODEC_FORMAT_ADPCM!\n\n",
                     _pthread_join,"awplayer","SetFileParserAudioInfo",0x677);
            }
            p->aFormatArray[(int)(uint)i].eCodecFormat = AUDIO_CODEC_FORMAT_ADPCM;
            p->aFormatArray[(int)(uint)i].eSubCodecFormat = 0xe006;
            p->aFormatArray[(int)(uint)i].nCodecSpecificDataLen = 0;
            p->aFormatArray[(int)(uint)i].nBlockAlign = (uint)puVar5[6];
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: audio bitstream type: AUDIO_CODEC_FORMAT_PCM!\n\n",
                     _pthread_join,"awplayer","SetFileParserAudioInfo",0x664);
            }
            p->aFormatArray[(int)(uint)i].eCodecFormat = AUDIO_CODEC_FORMAT_PCM;
            p->aFormatArray[(int)(uint)i].eSubCodecFormat = (uint)*puVar5;
            p->aFormatArray[(int)(uint)i].nCodecSpecificDataLen = 0;
            p->aFormatArray[(int)(uint)i].pCodecSpecificData = (char *)0x0;
          }
        }
        else if (uVar1 == 0x11) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: audio bitstream type: AUDIO_CODEC_FORMAT_ADPCM!\n\n",
                   _pthread_join,"awplayer","SetFileParserAudioInfo",0x66d);
          }
          p->aFormatArray[(int)(uint)i].eCodecFormat = AUDIO_CODEC_FORMAT_ADPCM;
          p->aFormatArray[(int)(uint)i].eSubCodecFormat = 0xe001;
          p->aFormatArray[(int)(uint)i].nCodecSpecificDataLen = 0;
          p->aFormatArray[(int)(uint)i].nBlockAlign = (uint)puVar5[6];
        }
        else {
          if (uVar1 == 0x50) goto LAB_0014a41c;
LAB_0014aa0c:
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: audio bitstream type: AUDIO_CODEC_FORMAT_UNKNOWN!\n\n",
                   _pthread_join,"awplayer","SetFileParserAudioInfo",0x6fe);
          }
          p->aFormatArray[(int)(uint)i].eCodecFormat = AUDIO_CODEC_FORMAT_UNKNOWN;
        }
      }
      else if (uVar1 < 0x162) {
        if (uVar1 < 0x160) {
          if (uVar1 != 0xff) goto LAB_0014aa0c;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: audio bitstream type: AUDIO_AAC!\n\n",_pthread_join,"awplayer",
                   "SetFileParserAudioInfo",0x6ba);
          }
          p->aFormatArray[(int)(uint)i].eCodecFormat = AUDIO_CODEC_FORMAT_MPEG_AAC_LC;
          p->aFormatArray[(int)(uint)i].eSubCodecFormat = 0;
          p->aFormatArray[(int)(uint)i].nCodecSpecificDataLen = 0;
          p->aFormatArray[(int)(uint)i].pCodecSpecificData = (char *)0x0;
          if (0x12 < *(uint *)(*(long *)(*(long *)((long)pvVar3 +
                                                  ((long)(int)(uint)p->audioStreamIndexArray
                                                                    [(int)(uint)i] + 4) * 8 + 8) +
                                        0x20) + 4)) {
            p->aFormatArray[(int)(uint)i].nCodecSpecificDataLen =
                 *(int *)(*(long *)(*(long *)((long)pvVar3 +
                                             ((long)(int)(uint)p->audioStreamIndexArray
                                                               [(int)(uint)i] + 4) * 8 + 8) + 0x20)
                         + 4) + -0x12;
            p->aFormatArray[(int)(uint)i].pCodecSpecificData =
                 (char *)(*(long *)(*(long *)(*(long *)((long)pvVar3 +
                                                       ((long)(int)(uint)p->audioStreamIndexArray
                                                                         [(int)(uint)i] + 4) * 8 + 8
                                                       ) + 0x20) + 0x10) + 0x12);
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: audio bitstream type: AUDIO_WMA!\n\n",_pthread_join,"awplayer",
                   "SetFileParserAudioInfo",0x699);
          }
          p->aFormatArray[(int)(uint)i].eCodecFormat = AUDIO_CODEC_FORMAT_WMA_STANDARD;
          p->aFormatArray[(int)(uint)i].eSubCodecFormat = (uint)*puVar5;
          p->aFormatArray[(int)(uint)i].nBlockAlign = (uint)puVar5[6];
          p->aFormatArray[(int)(uint)i].nCodecSpecificDataLen =
               *(int *)(*(long *)(*(long *)((long)pvVar3 +
                                           ((long)(int)(uint)p->audioStreamIndexArray[(int)(uint)i]
                                           + 4) * 8 + 8) + 0x20) + 4) + -0x12;
          p->aFormatArray[(int)(uint)i].pCodecSpecificData =
               (char *)(*(long *)(*(long *)(*(long *)((long)pvVar3 +
                                                     ((long)(int)(uint)p->audioStreamIndexArray
                                                                       [(int)(uint)i] + 4) * 8 + 8)
                                           + 0x20) + 0x10) + 0x12);
        }
      }
      else if (uVar1 == 0x2001) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: audio bitstream type: AUDIO_CODEC_FORMAT_DTS!\n\n",_pthread_join,
                 "awplayer","SetFileParserAudioInfo",0x6b2);
        }
        p->aFormatArray[(int)(uint)i].eCodecFormat = AUDIO_CODEC_FORMAT_DTS;
        p->aFormatArray[(int)(uint)i].eSubCodecFormat = 0;
        p->aFormatArray[(int)(uint)i].nCodecSpecificDataLen = 0;
        p->aFormatArray[(int)(uint)i].pCodecSpecificData = (char *)0x0;
      }
      else if (uVar1 == 0xfffe) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: audio bitstream type: WAVE_FORMAT_EXTENSIBLE!\n\n",_pthread_join,
                 "awplayer","SetFileParserAudioInfo",0x6ab);
        }
        p->aFormatArray[(int)(uint)i].eCodecFormat = AUDIO_CODEC_FORMAT_PCM;
        p->aFormatArray[(int)(uint)i].eSubCodecFormat = 0xfffe;
        p->aFormatArray[(int)(uint)i].nCodecSpecificDataLen = 0;
        p->aFormatArray[(int)(uint)i].pCodecSpecificData = (char *)0x0;
      }
      else {
        if (uVar1 != 0x2000) goto LAB_0014aa0c;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: audio bitstream type: AUDIO_CODEC_FORMAT_AC3!\n\n",_pthread_join,
                 "awplayer","SetFileParserAudioInfo",0x6a4);
        }
        p->aFormatArray[(int)(uint)i].eCodecFormat = AUDIO_CODEC_FORMAT_AC3;
        p->aFormatArray[(int)(uint)i].eSubCodecFormat = 0;
        p->aFormatArray[(int)(uint)i].nCodecSpecificDataLen = 0;
        p->aFormatArray[(int)(uint)i].pCodecSpecificData = (char *)0x0;
      }
    }
  }
  return 0;
}

