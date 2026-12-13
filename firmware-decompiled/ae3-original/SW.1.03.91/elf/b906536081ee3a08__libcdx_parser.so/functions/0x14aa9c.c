// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: SetFileParserSubInfo
// address: 0x14aa9c
// body: available
// range: 0x14aa9c-0x14adc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SetFileParserSubInfo(CdxAviParserImplT *p)

{
  int iVar1;
  void *pvVar2;
  uint *puVar3;
  CdxAviParserImplT *p_local;
  SubStreamInfoT *pStrmInfo;
  BITMAPINFOHEADER *subFormat;
  AVIStreamHeaderT *strmHdr;
  AviFileInT *aviIn;
  cdx_uint8 i;
  
  pvVar2 = p->privData;
  if (p->hasSubTitle != '\0') {
    for (i = '\0'; (int)(uint)i < (int)p->hasSubTitle; i = i + '\x01') {
      puVar3 = *(uint **)(*(long *)(*(long *)((long)pvVar2 +
                                             ((long)(int)(uint)p->subtitleStreamIndexArray
                                                               [(int)(uint)i] + 4) * 8 + 8) + 0x18)
                         + 0x10);
      p->tFormatArray[(int)(uint)i].nStreamIndex = (uint)i;
      if (*puVar3 == 0x73646976) {
        iVar1 = *(int *)((long)pvVar2 + (long)(int)(uint)i * 0x28 + 0x2a4);
        if (iVar1 == 0x41535844) {
          p->tFormatArray[(int)(uint)i].eCodecFormat = SUBTITLE_CODEC_DIVX;
          p->tFormatArray[(int)(uint)i].nCodecSpecificDataLen = 4;
          p->tFormatArray[(int)(uint)i].pCodecSpecificData =
               (char *)SetFileParserSubInfo::lexical_block_0::tempTag;
        }
        else if (iVar1 != 0x42535844) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: sub bitstream type: SUBTITLE_CODEC_UNKNOWN!\n",_usleep,
                   "awplayer","SetFileParserSubInfo",0x731);
          }
          p->tFormatArray[(int)(uint)i].eCodecFormat = SUBTITLE_CODEC_UNKNOWN;
          goto LAB_0014ad9c;
        }
        p->tFormatArray[(int)(uint)i].eCodecFormat = SUBTITLE_CODEC_DIVX;
        p->tFormatArray[(int)(uint)i].nCodecSpecificDataLen = 4;
        p->tFormatArray[(int)(uint)i].pCodecSpecificData =
             (char *)SetFileParserSubInfo::lexical_block_1::tempTag_1;
      }
      else if (*puVar3 == 0x73747874) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: not yet ...\n",_usleep,"awplayer","SetFileParserSubInfo",0x739);
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: strmHdr->fccType(%u)\n",_usleep,"awplayer","SetFileParserSubInfo",
               0x73d,*puVar3);
      }
LAB_0014ad9c:
    }
  }
  return 0;
}

