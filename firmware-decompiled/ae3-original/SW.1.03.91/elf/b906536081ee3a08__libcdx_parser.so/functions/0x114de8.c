// 功能：功能未能确认；可见对 probeWmv3SpecificData、probeMpeg2SpecificData 的调用。
// rea decompile_all
// name: ProbeVideoSpecificData
// address: 0x114de8
// body: available
// range: 0x114de8-0x11504b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ProbeVideoSpecificData
                    (VideoStreamInfo_conflict *pVideoInfo,cdx_uint8 *pDataBuf,cdx_uint32 dataLen,
                    cdx_uint32 eVideoCodecFormat,CdxParserTypeE type)

{
  CdxParserTypeE type_local;
  cdx_uint32 eVideoCodecFormat_local;
  cdx_uint32 dataLen_local;
  cdx_uint8 *pDataBuf_local;
  VideoStreamInfo_conflict *pVideoInfo_local;
  cdx_int32 ret;
  
  if ((dataLen == 0) || (pDataBuf == (cdx_uint8 *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mdataLen=%u, pDataBuf=%p\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","ProbeVideoSpecificData",0x6c9,(ulong)dataLen,pDataBuf);
    }
    return -3;
  }
  if (((0x118 < eVideoCodecFormat) || (eVideoCodecFormat < 0x101)) || (eVideoCodecFormat == 0x104))
  {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mthe eVideoCodecFormat(0x%x) is invalid\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","ProbeVideoSpecificData",0x6d0,
             (ulong)eVideoCodecFormat);
    }
    return -3;
  }
  if (eVideoCodecFormat == 0x110) {
    ret = probeWmv3SpecificData(pVideoInfo,pDataBuf,dataLen);
  }
  else if (eVideoCodecFormat < 0x111) {
    if (eVideoCodecFormat < 0x102) {
LAB_00114ff4:
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mthe eVideoCodecFormat(0x%x) is not supported yet.\x1b[0m\n"
               ,_pthread_mutex_destroy,"awplayer","ProbeVideoSpecificData",0x71a,
               (ulong)eVideoCodecFormat);
      }
      return -3;
    }
    if (eVideoCodecFormat < 0x104) {
      ret = probeMpeg2SpecificData(pVideoInfo,pDataBuf,dataLen);
    }
    else {
      if (8 < eVideoCodecFormat - 0x105) goto LAB_00114ff4;
      ret = probeMpeg4SpecificData(pVideoInfo,pDataBuf,dataLen,type);
    }
  }
  else if (eVideoCodecFormat == 0x116) {
    ret = probeH265SpecificData(pVideoInfo,pDataBuf,dataLen);
  }
  else if (eVideoCodecFormat < 0x117) {
    if (eVideoCodecFormat != 0x115) goto LAB_00114ff4;
    ret = probeH264SpecificData(pVideoInfo,pDataBuf,dataLen);
  }
  else if (eVideoCodecFormat == 0x117) {
    ret = probeAvsSpecificData(pVideoInfo,pDataBuf,dataLen);
  }
  else {
    if (eVideoCodecFormat != 0x118) goto LAB_00114ff4;
    ret = probeAvs2SpecificData(pVideoInfo,pDataBuf,dataLen);
  }
  return ret;
}

