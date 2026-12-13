// 功能：功能未能确认。
// rea decompile_all
// name: CheckAudioType
// address: 0x1a8b24
// body: available
// range: 0x1a8b24-0x1a94f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */

cdx_uint8 CheckAudioType(CdxMpgParserT *MpgParser,cdx_uint8 *buf,cdx_uint32 offset)

{
  byte bVar1;
  void *pvVar2;
  cdx_uint32 offset_local;
  cdx_uint8 *buf_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 audioSampleFreq [2];
  cdx_uint8 quantWordLen [3];
  cdx_uint32 code;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint32 off;
  cdx_uint8 i;
  cdx_uint8 nRet;
  
  nRet = '\0';
  quantWordLen[0] = '\x10';
  quantWordLen[1] = '\x14';
  quantWordLen[2] = '\x18';
  audioSampleFreq[0] = 48000;
  audioSampleFreq[1] = 96000;
  pvVar2 = MpgParser->pMpgParserContext;
  for (off = offset + 3; buf[off] == 0xff; off = off + 1) {
  }
  if ((buf[off] & 0xc0) == 0x80) {
    *(undefined4 *)((long)pvVar2 + 0x77a4) = 0;
    if ((MpgParser->mVideoFormatT).eCodecFormat == 0) {
      (MpgParser->mVideoFormatT).eCodecFormat = 0x103;
    }
    off = buf[off + 2] + off + 3;
  }
  else {
    *(undefined4 *)((long)pvVar2 + 0x77a4) = 1;
    if ((MpgParser->mVideoFormatT).eCodecFormat == 0) {
      (MpgParser->mVideoFormatT).eCodecFormat = 0x102;
    }
    if ((buf[off] & 0xc0) == 0x40) {
      off = off + 2;
    }
    if ((buf[off] & 0xf0) == 0x20) {
      off = off + 5;
    }
    else if ((buf[off] & 0xf0) == 0x30) {
      off = off + 10;
    }
    else if (buf[off] == '\x0f') {
      off = off + 1;
    }
  }
  bVar1 = buf[off];
  if ((bVar1 < 0x80) || (0x87 < bVar1)) {
    if (((bVar1 < 0x88) || (0x8f < bVar1)) && ((bVar1 < 0x98 || (0x9f < bVar1)))) {
      if ((bVar1 < 0xa0) || (0xaf < bVar1)) {
        if ((bVar1 < 0xb0) || (0xbf < bVar1)) {
          if ((bVar1 < 0xc0) || (0xcf < bVar1)) {
            if ((0x1f < bVar1) && (bVar1 < 0x40)) {
              if (MpgParser->nSubTitleStreamIndex == 0) {
                MpgParser->nSubTitleStreamIndex = (ushort)bVar1;
              }
              nRet = '\x02';
            }
          }
          else {
            i = '\0';
            while (((short)(ushort)i < MpgParser->nhasAudioNum &&
                   ((MpgParser->mAudioFormatTArry[(int)(uint)i].eCodecFormat !=
                     AUDIO_CODEC_FORMAT_AC3 ||
                    (bVar1 != *(byte *)((long)pvVar2 + (long)(int)(uint)i + 0x7690)))))) {
              i = i + '\x01';
            }
            if ((ushort)i == MpgParser->nhasAudioNum) {
              MpgParser->mAudioFormatTArry[(int)MpgParser->nhasAudioNum].eCodecFormat =
                   AUDIO_CODEC_FORMAT_AC3;
              *(undefined4 *)((long)pvVar2 + ((long)(int)MpgParser->nhasAudioNum + 0x1d84) * 4) =
                   0x1bd;
              *(byte *)((long)pvVar2 + (long)(int)MpgParser->nhasAudioNum + 0x7690) = bVar1;
              MpgParser->nhasAudioNum = MpgParser->nhasAudioNum + 1;
            }
            nRet = '\x01';
          }
        }
        else {
          i = '\0';
          while (((short)(ushort)i < MpgParser->nhasAudioNum &&
                 ((MpgParser->mAudioFormatTArry[(int)(uint)i].eCodecFormat != AUDIO_CODEC_FORMAT_AC3
                  || (bVar1 != *(byte *)((long)pvVar2 + (long)(int)(uint)i + 0x7690)))))) {
            i = i + '\x01';
          }
          if ((ushort)i == MpgParser->nhasAudioNum) {
            MpgParser->mAudioFormatTArry[(int)MpgParser->nhasAudioNum].eCodecFormat =
                 AUDIO_CODEC_FORMAT_AC3;
            *(undefined4 *)((long)pvVar2 + ((long)(int)MpgParser->nhasAudioNum + 0x1d84) * 4) =
                 0x1bd;
            *(byte *)((long)pvVar2 + (long)(int)MpgParser->nhasAudioNum + 0x7690) = bVar1;
            MpgParser->nhasAudioNum = MpgParser->nhasAudioNum + 1;
          }
          nRet = '\x01';
        }
      }
      else {
        i = '\0';
        while (((short)(ushort)i < MpgParser->nhasAudioNum &&
               ((MpgParser->mAudioFormatTArry[(int)(uint)i].eCodecFormat != AUDIO_CODEC_FORMAT_PCM
                || (bVar1 != *(byte *)((long)pvVar2 + (long)(int)(uint)i + 0x7690)))))) {
          i = i + '\x01';
        }
        if ((ushort)i == MpgParser->nhasAudioNum) {
          MpgParser->mAudioFormatTArry[(int)MpgParser->nhasAudioNum].eCodecFormat =
               AUDIO_CODEC_FORMAT_PCM;
          MpgParser->mAudioFormatTArry[(int)MpgParser->nhasAudioNum].nBitsPerSample =
               (uint)quantWordLen[(int)(uint)(buf[off + 5] >> 6)];
          MpgParser->mAudioFormatTArry[(int)MpgParser->nhasAudioNum].nSampleRate =
               audioSampleFreq[(int)(buf[off + 5] >> 4 & 3)];
          MpgParser->mAudioFormatTArry[(int)MpgParser->nhasAudioNum].nChannelNum =
               (buf[off + 5] & 7) + 1;
          MpgParser->mAudioFormatTArry[(int)MpgParser->nhasAudioNum].eSubCodecFormat = 0x1ffa0;
          *(undefined4 *)((long)pvVar2 + ((long)(int)MpgParser->nhasAudioNum + 0x1d84) * 4) = 0x1bd;
          *(byte *)((long)pvVar2 + (long)(int)MpgParser->nhasAudioNum + 0x7690) = bVar1;
          MpgParser->nhasAudioNum = MpgParser->nhasAudioNum + 1;
        }
        nRet = '\x01';
      }
    }
    else {
      i = '\0';
      while (((short)(ushort)i < MpgParser->nhasAudioNum &&
             ((MpgParser->mAudioFormatTArry[(int)(uint)i].eCodecFormat != AUDIO_CODEC_FORMAT_DTS ||
              (bVar1 != *(byte *)((long)pvVar2 + (long)(int)(uint)i + 0x7690)))))) {
        i = i + '\x01';
      }
      if ((ushort)i == MpgParser->nhasAudioNum) {
        MpgParser->mAudioFormatTArry[(int)MpgParser->nhasAudioNum].eCodecFormat =
             AUDIO_CODEC_FORMAT_DTS;
        *(undefined4 *)((long)pvVar2 + ((long)(int)MpgParser->nhasAudioNum + 0x1d84) * 4) = 0x1bd;
        *(byte *)((long)pvVar2 + (long)(int)MpgParser->nhasAudioNum + 0x7690) = bVar1;
        MpgParser->nhasAudioNum = MpgParser->nhasAudioNum + 1;
      }
      nRet = '\x01';
    }
  }
  else {
    i = '\0';
    while (((short)(ushort)i < MpgParser->nhasAudioNum &&
           ((MpgParser->mAudioFormatTArry[(int)(uint)i].eCodecFormat != AUDIO_CODEC_FORMAT_AC3 ||
            (bVar1 != *(byte *)((long)pvVar2 + (long)(int)(uint)i + 0x7690)))))) {
      i = i + '\x01';
    }
    if ((ushort)i == MpgParser->nhasAudioNum) {
      MpgParser->mAudioFormatTArry[(int)MpgParser->nhasAudioNum].eCodecFormat =
           AUDIO_CODEC_FORMAT_AC3;
      *(undefined4 *)((long)pvVar2 + ((long)(int)MpgParser->nhasAudioNum + 0x1d84) * 4) = 0x1bd;
      *(byte *)((long)pvVar2 + (long)(int)MpgParser->nhasAudioNum + 0x7690) = bVar1;
      MpgParser->nhasAudioNum = MpgParser->nhasAudioNum + 1;
    }
    nRet = '\x01';
  }
  return nRet;
}

