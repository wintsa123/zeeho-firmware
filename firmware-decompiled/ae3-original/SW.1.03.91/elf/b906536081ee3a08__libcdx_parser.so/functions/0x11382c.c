// 功能：功能未能确认；可见对 memcpy、HevcParseExtraDataDeleteEmulationCode 的调用。
// rea decompile_all
// name: probeH265RefPictureNumber
// address: 0x11382c
// body: available
// range: 0x11382c-0x113c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 probeH265RefPictureNumber(cdx_uint8 *pDataBuf,cdx_uint32 nDataLen)

{
  uint uVar1;
  cdx_uint8 *pBuf_00;
  cdx_uint32 nDataLen_local;
  cdx_uint8 *pDataBuf_local;
  VideoStreamInfo_conflict VideoInfo;
  int32_t naluType;
  cdx_uint8 *pBuf;
  VideoStreamInfo_conflict *pVideoInfo;
  cdx_uint32 i;
  int32_t nTemp;
  int32_t nDataTrunkLen;
  
  memset(&VideoInfo,0,0x40);
  pBuf_00 = malloc(0x800);
  if (pBuf_00 == (cdx_uint8 *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m probeH265RefPictureNumber( ) malloc error \x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","probeH265RefPictureNumber",0x47b);
    }
    VideoInfo.h265ReferencePictureNum = 0;
  }
  else {
    nTemp = -1;
    i = 0;
    while (i < nDataLen) {
      uVar1 = nTemp << 8;
      nTemp = uVar1 | pDataBuf[i];
      uVar1 = uVar1 & 0xffffff | (uint)pDataBuf[i];
      if (uVar1 == 0x600001) {
LAB_001139cc:
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  --------  mov mkv case -----\n",_pthread_join,"awplayer",
                 "probeH265RefPictureNumber",0x49e);
        }
        nDataTrunkLen = (int32_t)CONCAT11(pDataBuf[i + 1],pDataBuf[i + 2]);
        uVar1 = i + 3;
        if ((pDataBuf[uVar1] >> 1 & 0x3f) == 0x21) {
          memcpy(pBuf_00,pDataBuf + uVar1,(long)nDataTrunkLen);
          nDataTrunkLen = HevcParseExtraDataDeleteEmulationCode(pBuf_00,nDataTrunkLen);
          h265_parse_sps(&VideoInfo,pBuf_00,nDataTrunkLen);
        }
        i = uVar1 + nDataTrunkLen;
      }
      else {
        if (0x600001 < uVar1) {
          if (uVar1 != 0xa00001) {
            if (uVar1 < 0xa00002) {
              if ((uVar1 != 0x610001) && (uVar1 != 0x620001)) goto LAB_00113be4;
            }
            else if ((uVar1 != 0xa10001) && (uVar1 != 0xa20001)) goto LAB_00113be4;
          }
          goto LAB_001139cc;
        }
        if (uVar1 == 0x200001) goto LAB_001139cc;
        if (0x200001 < uVar1) {
          if ((uVar1 != 0x210001) && (uVar1 != 0x220001)) goto LAB_00113be4;
          goto LAB_001139cc;
        }
        if (uVar1 == 1) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  --------  ts case\n",_pthread_join,"awplayer",
                   "probeH265RefPictureNumber",0x4ad);
          }
          uVar1 = i + 1;
          nDataTrunkLen = HevcParseExtraDataSearchNaluSize(pDataBuf + uVar1,nDataLen - uVar1);
          if (nDataTrunkLen < 0) {
            nDataTrunkLen = nDataLen - uVar1;
          }
          if ((pDataBuf[uVar1] >> 1 & 0x3f) == 0x21) {
            memcpy(pBuf_00,pDataBuf + uVar1,(long)nDataTrunkLen);
            nDataTrunkLen = HevcParseExtraDataDeleteEmulationCode(pBuf_00,nDataTrunkLen);
            h265_parse_sps(&VideoInfo,pBuf_00,nDataTrunkLen);
          }
          i = uVar1 + nDataTrunkLen;
        }
        else {
LAB_00113be4:
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  searching next\n",_pthread_join,"awplayer",
                   "probeH265RefPictureNumber",0x4bd);
          }
          i = i + 1;
        }
      }
    }
    free(pBuf_00);
  }
  return VideoInfo.h265ReferencePictureNum;
}

