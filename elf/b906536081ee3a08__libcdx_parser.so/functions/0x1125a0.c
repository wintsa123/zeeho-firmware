// 功能：功能未能确认；可见对 initGetBits、getBits 的调用。
// rea decompile_all
// name: decodeWmv3SequenceHeader
// address: 0x1125a0
// body: available
// range: 0x1125a0-0x112bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 decodeWmv3SequenceHeader
                    (VideoStreamInfo_conflict *pVideoInfo,cdx_uint8 *pDataBuf,cdx_uint32 nDataLen)

{
  int32_t iVar1;
  cdx_uint32 cVar2;
  cdx_uint32 cVar3;
  cdx_uint32 cVar4;
  cdx_uint32 nDataLen_local;
  cdx_uint8 *pDataBuf_local;
  VideoStreamInfo_conflict *pVideoInfo_local;
  cdx_uint32 frameRateDenominator [3];
  cdx_uint32 frameRateNumerator [7];
  GetBitContext sBitContext;
  cdx_uint8 framerateDR;
  cdx_uint8 framerateNR;
  cdx_uint16 framerate_exp;
  cdx_uint8 framerate_ind;
  cdx_uint8 framerate_flag;
  cdx_uint8 aspect_ratio;
  cdx_uint8 aspect_ratio_flag;
  cdx_uint8 display_ext;
  cdx_uint8 level;
  cdx_uint8 resTranstab;
  cdx_uint8 extendedMv;
  cdx_uint8 fastuvmc;
  cdx_uint8 resSprite;
  cdx_uint32 profile;
  cdx_uint32 frameRate;
  cdx_uint16 height;
  cdx_uint16 width;
  
  width = 0;
  height = 0;
  frameRate = 0;
  frameRateNumerator[0] = 0;
  frameRateNumerator[1] = 24000;
  frameRateNumerator[2] = 25000;
  frameRateNumerator[3] = 30000;
  frameRateNumerator[4] = 60000;
  frameRateNumerator[5] = 48000;
  frameRateNumerator[6] = 72000;
  frameRateDenominator[0] = 0;
  frameRateDenominator[1] = 1000;
  frameRateDenominator[2] = 0x3e9;
  initGetBits(&sBitContext,pDataBuf,nDataLen << 3);
  cVar2 = getBits(&sBitContext,2);
  if (cVar2 == 3) {
    cVar2 = getBits(&sBitContext,3);
    if ((4 < (byte)cVar2) && (_GLOBAL_LOG_LEVEL < 6)) {
      printf("%s: %s <%s:%u>: Reserved LEVEL %i\n",_usleep,"awplayer","decodeWmv3SequenceHeader",
             0x302,cVar2 & 0xff);
    }
    getBits(&sBitContext,2);
    getBits(&sBitContext,3);
    getBits(&sBitContext,5);
    getBits1(&sBitContext);
    cVar2 = getBits(&sBitContext,0xc);
    width = ((short)cVar2 + 1) * 2;
    cVar2 = getBits(&sBitContext,0xc);
    height = ((short)cVar2 + 1) * 2;
    cVar2 = getBits(&sBitContext,7);
    if ((cVar2 & 1) != 0) {
      cVar2 = getBits(&sBitContext,0x1d);
      if (((cVar2 & 1) != 0) && (cVar2 = getBits(&sBitContext,4), (char)cVar2 == '\x0f')) {
        getBits(&sBitContext,0x10);
      }
      cVar2 = getBits1(&sBitContext);
      if ((char)cVar2 != '\0') {
        cVar2 = getBits1(&sBitContext);
        if ((char)cVar2 == '\0') {
          cVar2 = getBits(&sBitContext,8);
          cVar3 = getBits(&sBitContext,4);
          if (((((byte)cVar2 < 8) && ((byte)cVar2 != 0)) && ((byte)cVar3 != 0)) && ((byte)cVar3 < 3)
             ) {
            frameRate = 0;
            if (frameRateDenominator[(int)(cVar3 & 0xff)] != 0) {
              frameRate = (frameRateNumerator[(int)(cVar2 & 0xff)] * 1000) /
                          frameRateDenominator[(int)(cVar3 & 0xff)];
            }
          }
          else if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mshould not be here.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","decodeWmv3SequenceHeader",0x322);
          }
        }
        else {
          cVar2 = getBits(&sBitContext,0x10);
          frameRate = (int)(((cVar2 & 0xffff) + 1) * 1000) >> 5;
        }
      }
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mprofile = %d, not PROFILE_ADVANCED\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","decodeWmv3SequenceHeader",0x332,(ulong)cVar2);
    }
    getBits1(&sBitContext);
    cVar3 = getBits1(&sBitContext);
    getBits(&sBitContext,3);
    getBits(&sBitContext,5);
    getBits1(&sBitContext);
    getBits1(&sBitContext);
    getBits1(&sBitContext);
    getBits1(&sBitContext);
    cVar4 = getBits1(&sBitContext);
    if ((cVar2 == 0) && ((char)cVar4 == '\0')) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: FASTUVMC unavailable in Simple Profile\n\n",_MD5_Final,"awplayer",
               "decodeWmv3SequenceHeader",0x340);
      }
      return -3;
    }
    cVar4 = getBits1(&sBitContext);
    if ((cVar2 == 0) && ((char)cVar4 != '\0')) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: Extended MVs unavailable in Simple Profile\n\n",_MD5_Final,
               "awplayer","decodeWmv3SequenceHeader",0x346);
      }
      return -3;
    }
    getBits(&sBitContext,2);
    getBits1(&sBitContext);
    cVar2 = getBits1(&sBitContext);
    if ((char)cVar2 != '\0') {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: 1 for reserved RES_TRANSTAB is forbidden\n\n",_MD5_Final,"awplayer",
               "decodeWmv3SequenceHeader",0x34e);
      }
      return -3;
    }
    getBits1(&sBitContext);
    getBits1(&sBitContext);
    getBits1(&sBitContext);
    getBits(&sBitContext,3);
    getBits(&sBitContext,2);
    getBits1(&sBitContext);
    if ((char)cVar3 != '\0') {
      cVar2 = getBits(&sBitContext,0xb);
      width = (cdx_uint16)cVar2;
      cVar2 = getBits(&sBitContext,0xb);
      height = (cdx_uint16)cVar2;
      frameRate = getBits(&sBitContext,5);
    }
  }
  if (pVideoInfo->nWidth == 0) {
    pVideoInfo->nWidth = (uint)width;
  }
  if (pVideoInfo->nHeight == 0) {
    pVideoInfo->nHeight = (uint)height;
  }
  if (pVideoInfo->nFrameRate == 0) {
    pVideoInfo->nFrameRate = frameRate;
  }
  if (pVideoInfo->nFrameRate != 0) {
    iVar1 = 0;
    if ((long)pVideoInfo->nFrameRate != 0) {
      iVar1 = (int32_t)(1000000000 / (long)pVideoInfo->nFrameRate);
    }
    pVideoInfo->nFrameDuration = iVar1;
  }
  return 1;
}

