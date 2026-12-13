// 功能：功能未能确认；可见对 VideoCodecMap、ogg_read_packet 的调用。
// rea decompile_all
// name: MakeSpecificData
// address: 0x19a084
// body: available
// range: 0x19a084-0x19a6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecID": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MakeSpecificData(CdxOggParser *oggParser)

{
  uint32_t uVar1;
  uint uVar2;
  bool bVar3;
  void *pvVar4;
  ogg_stream *poVar5;
  CdxOggParser *oggParser_local;
  cdx_uint8 *data;
  cdx_uint32 codec_tag;
  int codec_id;
  ogg_stream *os;
  int haveVideo;
  int i;
  uint32_t vCodecFormat;
  CdxPacketT *pkt;
  int ret;
  
  ret = 0;
  vCodecFormat = 0;
  bVar3 = false;
  for (i = 0; i < oggParser->nstreams; i = i + 1) {
    poVar5 = oggParser->streams;
    if ((poVar5[i].invalid == 0) && ((poVar5[i].stream)->codec->codec_type == AVMEDIA_TYPE_VIDEO)) {
      uVar1 = (poVar5[i].stream)->codec->codec_tag;
      vCodecFormat = VideoCodecMap((poVar5[i].stream)->codec->codec_id);
      if ((vCodecFormat == 0x104) && (uVar1 == 0x58564944)) {
        vCodecFormat = 0x10a;
      }
      else if ((vCodecFormat == 0x107) && (uVar1 == 0x33564944)) {
        return 1;
      }
      if (vCodecFormat != 0) {
        bVar3 = true;
        break;
      }
      poVar5[i].invalid = 1;
    }
  }
  if (bVar3) {
    while (pkt = (CdxPacketT *)0x0, oggParser->forceStop == 0) {
      pkt = malloc(0x50);
      if (pkt == (CdxPacketT *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","MakeSpecificData",0x6fd);
        }
        goto LAB_0019a674;
      }
      ret = ogg_read_packet(oggParser,pkt);
      if (ret < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: PrefetchPacket fail.\n",_usleep,"awplayer","MakeSpecificData",
                 0x703);
        }
        goto LAB_0019a674;
      }
      pvVar4 = malloc((long)pkt->length);
      pkt->buf = pvVar4;
      if (pkt->buf == (void *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","MakeSpecificData",0x709);
        }
        goto LAB_0019a674;
      }
      pkt->buflen = pkt->length;
      ret = ReadPacket(oggParser,pkt);
      if (ret < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mogg_read_packet fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","MakeSpecificData",0x710);
        }
        goto LAB_0019a674;
      }
      if (0x3ff < oggParser->packetNum) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31moggParser->probePacketNum >= MaxProbePacketNum\x1b[0m\n"
                 ,_pthread_mutex_destroy,"awplayer","MakeSpecificData",0x715);
        }
        goto LAB_0019a674;
      }
      uVar2 = oggParser->packetNum;
      oggParser->packetNum = uVar2 + 1;
      oggParser->packets[uVar2] = pkt;
      if (pkt->type == 0) {
        if ((oggParser->vProbeBuf).probeBufSize < pkt->length + (oggParser->vProbeBuf).probeDataSize
           ) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mprobeDataSize too big!\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","MakeSpecificData",0x71e);
          }
          goto LAB_0019a6c0;
        }
        memcpy((oggParser->vProbeBuf).probeBuf + (oggParser->vProbeBuf).probeDataSize,pkt->buf,
               (long)pkt->length);
        (oggParser->vProbeBuf).probeDataSize = (oggParser->vProbeBuf).probeDataSize + pkt->length;
        ret = ProbeVideoSpecificData
                        ((VideoStreamInfo_conflict *)&oggParser->tempVideoInfo,
                         (oggParser->vProbeBuf).probeBuf,(oggParser->vProbeBuf).probeDataSize,
                         vCodecFormat,CDX_PARSER_OGG);
        if (ret == 0xfffffffd) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mprobeVideoSpecificData error\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","MakeSpecificData",0x72f);
          }
          goto LAB_0019a6c0;
        }
        if (ret == 1) {
          return 1;
        }
        if (ret == 0xfffffffe) {
          (oggParser->vProbeBuf).probeDataSize = 0;
        }
        else if ((ret != 0xffffffff) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mprobeVideoSpecificData (%d), it is unknown.\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","MakeSpecificData",0x740,(ulong)(uint)ret);
        }
      }
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mPSR_USER_CANCEL\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
             ,"MakeSpecificData",0x6f6);
    }
LAB_0019a674:
    if (pkt != (CdxPacketT *)0x0) {
      if (pkt->buf != (void *)0x0) {
        free(pkt->buf);
      }
      free(pkt);
    }
  }
  else {
    ret = 1;
  }
LAB_0019a6c0:
  return ret;
}

