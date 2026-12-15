// 功能：功能未能确认；可见对 GetLE16、GetLE32 的调用。
// rea decompile_all
// name: PsrDataAudioStream
// address: 0x11bf00
// body: available
// range: 0x11bf00-0x11c577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 PsrDataAudioStream(cdx_uint8 *data,int dataSize,AsfMediaStreamT *avStream)

{
  int iVar1;
  int iVar2;
  cdx_uint32 cVar3;
  cdx_uint32 cVar4;
  cdx_uint8 *pcVar5;
  AsfMediaStreamT *avStream_local;
  int dataSize_local;
  cdx_uint8 *data_local;
  ra_format_info p_audio_fmt_info;
  cdx_int32 id;
  int ret;
  AsfCodecS *codec;
  int dataPos;
  
  cVar3 = GetLE16(data);
  (avStream->codec).codec_type = CDX_MEDIA_AUDIO;
  (avStream->codec).codec_tag = cVar3;
  cVar4 = GetLE16(data + 2);
  (avStream->codec).channels = cVar4;
  cVar4 = GetLE32(data + 4);
  (avStream->codec).sample_rate = cVar4;
  cVar4 = GetLE32(data + 8);
  (avStream->codec).bit_rate = cVar4 << 3;
  cVar4 = GetLE16(data + 0xc);
  (avStream->codec).block_align = cVar4;
  cVar4 = GetLE16(data + 0xe);
  (avStream->codec).bits_per_sample = cVar4;
  cVar4 = GetLE16(data + 0x10);
  (avStream->codec).extradata_size = cVar4;
  dataPos = 0x12;
  if ((avStream->codec).extradata_size != 0) {
    pcVar5 = malloc((long)((avStream->codec).extradata_size + 8));
    (avStream->codec).extradata = pcVar5;
    memcpy((avStream->codec).extradata,data + 0x12,(long)(avStream->codec).extradata_size);
    dataPos = (avStream->codec).extradata_size + 0x12;
  }
  if (cVar3 == 0x130) {
    if ((avStream->codec).extradata != (cdx_uint8 *)0x0) {
      free((avStream->codec).extradata);
      (avStream->codec).extradata = (cdx_uint8 *)0x0;
    }
    p_audio_fmt_info.ulBitsPerFrame = 0;
    p_audio_fmt_info.ulGranularity = 0;
    p_audio_fmt_info.ulOpaqueDataSize = 0;
    p_audio_fmt_info._28_4_ = 0;
    p_audio_fmt_info.ulActualRate = 0;
    p_audio_fmt_info.ulSampleRate = (avStream->codec).sample_rate;
    p_audio_fmt_info.usNumChannels = (cdx_uint16)(avStream->codec).channels;
    p_audio_fmt_info.usBitsPerSample = (cdx_uint16)(avStream->codec).bits_per_sample;
    p_audio_fmt_info.usAudioQuality = 100;
    p_audio_fmt_info.usFlavorIndex = 0;
    p_audio_fmt_info.pOpaqueData = (cdx_uint8 *)0x0;
    pcVar5 = malloc(0x28);
    (avStream->codec).extradata = pcVar5;
    memcpy((avStream->codec).extradata + 4,&p_audio_fmt_info,0x24);
    (avStream->codec).extradata_size = 0x28;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: codec->extradata_size : %d\n",_MD5_Final,"awplayer",
             "PsrDataAudioStream",0x9b,(avStream->codec).extradata_size);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: p_audio_fmt_info.ulSampleRate: %d\n",_MD5_Final,"awplayer",
             "PsrDataAudioStream",0x9c,p_audio_fmt_info.ulSampleRate);
    }
    (avStream->codec).codec_id = 0x11;
    goto LAB_0011c460;
  }
  if ((int)cVar3 < 0x131) {
    if (cVar3 == 0x20) {
      (avStream->codec).codec_id = 9;
      (avStream->codec).subCodecId = 0xe00e;
      goto LAB_0011c460;
    }
    if ((int)cVar3 < 0x21) {
      if (cVar3 == 6) {
        (avStream->codec).codec_id = 10;
        (avStream->codec).subCodecId = 6;
        (avStream->codec).extradata_size = (avStream->codec).block_align;
      }
      else if ((int)cVar3 < 7) {
        if (cVar3 != 2) goto LAB_0011c450;
        (avStream->codec).codec_id = 9;
        (avStream->codec).subCodecId = 0xe006;
      }
      else if (cVar3 == 7) {
        (avStream->codec).codec_id = 10;
        (avStream->codec).subCodecId = 7;
        (avStream->codec).extradata_size = (avStream->codec).block_align;
      }
      else {
        if (cVar3 != 0x11) goto LAB_0011c450;
        (avStream->codec).codec_id = 9;
        (avStream->codec).subCodecId = 0xe001;
      }
      goto LAB_0011c460;
    }
    if (cVar3 != 0x50) {
      if ((int)cVar3 < 0x51) {
        if (cVar3 != 0x45) goto LAB_0011c450;
        (avStream->codec).codec_id = 9;
        (avStream->codec).subCodecId = 0xe00b;
        goto LAB_0011c460;
      }
      if (cVar3 != 0x55) {
        if (cVar3 != 0xff) goto LAB_0011c450;
        (avStream->codec).codec_id = 0xf;
        goto LAB_0011c460;
      }
    }
  }
  else {
    if (cVar3 == 0x2001) {
      (avStream->codec).codec_id = 6;
      goto LAB_0011c460;
    }
    if ((int)cVar3 < 0x2002) {
      if (cVar3 == 0x163) {
        (avStream->codec).codec_id = 0x16;
      }
      else if ((int)cVar3 < 0x164) {
        if ((int)cVar3 < 0x160) {
LAB_0011c450:
          (avStream->codec).codec_id = 0;
          return -1;
        }
        (avStream->codec).codec_id = 0xb;
      }
      else {
        if (cVar3 != 0x2000) goto LAB_0011c450;
        (avStream->codec).codec_id = 5;
      }
      goto LAB_0011c460;
    }
    if (cVar3 != 0x2033706d) {
      if ((int)cVar3 < 0x2033706e) {
        if (cVar3 != 0x2033504d) goto LAB_0011c450;
      }
      else if ((cVar3 != 0x454d414c) && (cVar3 != 0x656d616c)) goto LAB_0011c450;
    }
  }
  (avStream->codec).codec_id = 3;
LAB_0011c460:
  if (dataPos <= dataSize + -8) {
    cVar3 = GetU8(data + dataPos);
    avStream->ds_span = cVar3;
    cVar3 = GetLE16(data + (dataPos + 1));
    avStream->ds_packet_size = cVar3;
    cVar3 = GetLE16(data + (dataPos + 3));
    avStream->ds_chunk_size = cVar3;
  }
  if (1 < avStream->ds_span) {
    if (avStream->ds_chunk_size != 0) {
      iVar1 = 0;
      if (avStream->ds_chunk_size != 0) {
        iVar1 = avStream->ds_packet_size / avStream->ds_chunk_size;
      }
      if (1 < iVar1) {
        iVar1 = avStream->ds_chunk_size;
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = avStream->ds_packet_size / iVar1;
        }
        if (avStream->ds_packet_size == iVar2 * iVar1) {
          return 0;
        }
      }
    }
    avStream->ds_span = 0;
  }
  return 0;
}

