// 功能：功能未能确认；可见对 probeStartCode、getNextChunkSize 的调用。
// rea decompile_all
// name: probeMpeg4SpecificData
// address: 0x11446c
// body: available
// range: 0x11446c-0x11491b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 probeMpeg4SpecificData
                    (VideoStreamInfo_conflict *pVideoInfo,cdx_uint8 *pDataBuf,cdx_uint32 nDataLen,
                    CdxParserTypeE type)

{
  uint uVar1;
  cdx_uint8 *__src;
  cdx_uint8 cVar2;
  cdx_int32 cVar3;
  int32_t iVar4;
  char *pcVar5;
  CdxParserTypeE type_local;
  cdx_uint32 nDataLen_local;
  cdx_uint8 *pDataBuf_local;
  VideoStreamInfo_conflict *pVideoInfo_local;
  uint chunkType;
  int32_t chunkSize;
  int32_t height;
  int32_t width;
  cdx_uint32 size;
  cdx_uint8 *data;
  cdx_int32 nStartCodeIndex;
  cdx_uint32 offset;
  anon_enum_32 state;
  cdx_uint32 startCode;
  cdx_uint32 i;
  
  cVar3 = probeStartCode(pDataBuf,nDataLen,0xffffffff);
  if (cVar3 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mPROBE_SPECIFIC_DATA_NONE\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","probeMpeg4SpecificData",0x59e);
    }
    cVar3 = -2;
  }
  else {
    __src = pDataBuf + (long)cVar3 + -2;
    uVar1 = (nDataLen - cVar3) + 2;
    if (type == CDX_PARSER_TS) {
      state = SKIP_TO_VISUAL_OBJECT_SEQ_START;
      offset = 0;
      while (iVar4 = getNextChunkSize(__src + offset,uVar1 - offset), 0 < iVar4) {
        cVar2 = __src[offset + 3];
        if (state == EXPECT_VO_START) {
          state = EXPECT_VOL_START;
        }
        else if (state < EXPECT_VOL_START) {
          if (state == SKIP_TO_VISUAL_OBJECT_SEQ_START) {
            if (cVar2 == 0xb0) {
              state = EXPECT_VISUAL_OBJECT_START;
            }
          }
          else {
            if (state != EXPECT_VISUAL_OBJECT_START) {
LAB_00114820:
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mshould not be here, state=%d\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","probeMpeg4SpecificData",0x61f,(ulong)state
                      );
              }
              return -3;
            }
            state = EXPECT_VO_START;
          }
        }
        else if (state == EXPECT_VOL_START) {
          state = WAIT_FOR_VOP_START;
        }
        else {
          if (state != WAIT_FOR_VOP_START) goto LAB_00114820;
          if ((cVar2 == 0xb3) || (cVar2 == 0xb6)) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: found MPEG4 video codec config (%d x %d)\n",_MD5_Final,
                     "awplayer","probeMpeg4SpecificData",0x603,0,0);
            }
            pcVar5 = malloc((ulong)offset);
            pVideoInfo->pCodecSpecificData = pcVar5;
            if (pVideoInfo->pCodecSpecificData == (char *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",_pthread_mutex_destroy,
                       "awplayer","probeMpeg4SpecificData",0x607);
              }
              return -3;
            }
            pVideoInfo->nCodecSpecificDataLen = offset;
            memcpy(pVideoInfo->pCodecSpecificData,__src,(ulong)offset);
            if (pVideoInfo->nWidth == 0) {
              pVideoInfo->nWidth = 0;
            }
            if (pVideoInfo->nHeight == 0) {
              pVideoInfo->nHeight = 0;
            }
            return 1;
          }
        }
        offset = offset + iVar4;
      }
      if (state == SKIP_TO_VISUAL_OBJECT_SEQ_START) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: PROBE_SPECIFIC_DATA_NONE\n",_MD5_Final,"awplayer",
                 "probeMpeg4SpecificData",0x62c);
        }
        cVar3 = -2;
      }
      else {
        cVar3 = -1;
      }
    }
    else {
      i = 0;
      startCode = 0xffffffff;
      while ((i < uVar1 && (startCode = startCode * 0x100 + (uint)__src[i], startCode != 0x1b6))) {
        i = i + 1;
      }
      if (i < uVar1) {
        uVar1 = i - 3;
        pcVar5 = malloc((ulong)uVar1);
        pVideoInfo->pCodecSpecificData = pcVar5;
        if (pVideoInfo->pCodecSpecificData == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","probeMpeg4SpecificData",0x5bb);
          }
          cVar3 = -3;
        }
        else {
          pVideoInfo->nCodecSpecificDataLen = uVar1;
          memcpy(pVideoInfo->pCodecSpecificData,__src,(ulong)uVar1);
          cVar3 = 1;
        }
      }
      else {
        cVar3 = -2;
      }
    }
  }
  return cVar3;
}

