// 功能：功能未能确认；可见对 initGetBits、getBits 的调用。
// rea decompile_all
// name: probeH264SizeInfo
// address: 0x111584
// body: available
// range: 0x111584-0x111803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 probeH264SizeInfo(VideoStreamInfo_conflict *pVideoInfo,cdx_uint8 *pDataBuf,
                           cdx_uint32 nDataLen)

{
  cdx_uint32 cVar1;
  cdx_int32 cVar2;
  cdx_int32 cVar3;
  cdx_uint32 nDataLen_local;
  cdx_uint8 *pDataBuf_local;
  VideoStreamInfo_conflict *pVideoInfo_local;
  GetBitContext sBitContext;
  cdx_uint32 height;
  cdx_uint32 width;
  cdx_uint32 frameMbsOnlyFlag;
  cdx_uint32 mbHeight;
  cdx_uint32 mbWidth;
  cdx_uint32 refFrameCount;
  cdx_uint8 profileIdc;
  cdx_int32 pocCycleLength;
  cdx_int32 tmp;
  cdx_int32 pocType;
  cdx_int32 i;
  
  initGetBits(&sBitContext,pDataBuf,nDataLen << 3);
  cVar1 = getBits(&sBitContext,8);
  getBits1(&sBitContext);
  getBits1(&sBitContext);
  getBits1(&sBitContext);
  getBits1(&sBitContext);
  getBits(&sBitContext,4);
  getBits(&sBitContext,8);
  getUeGolomb(&sBitContext);
  if (99 < (byte)cVar1) {
    cVar2 = getUeGolomb(&sBitContext);
    if (cVar2 == 3) {
      getBits1(&sBitContext);
    }
    getUeGolomb(&sBitContext);
    getUeGolomb(&sBitContext);
    getBits1(&sBitContext);
    decode_scaling_matrices(&sBitContext);
  }
  getUeGolomb(&sBitContext);
  cVar2 = getUeGolomb(&sBitContext);
  if (cVar2 == 0) {
    getUeGolomb(&sBitContext);
  }
  else if (cVar2 == 1) {
    getBits1(&sBitContext);
    getSeGolomb(&sBitContext);
    getSeGolomb(&sBitContext);
    cVar2 = getUeGolomb(&sBitContext);
    for (i = 0; i < cVar2; i = i + 1) {
      getSeGolomb(&sBitContext);
    }
  }
  else if (cVar2 != 2) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpocType != 2\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "probeH264SizeInfo",0x18d);
    }
    return -3;
  }
  getUeGolomb(&sBitContext);
  getBits1(&sBitContext);
  cVar2 = getUeGolomb(&sBitContext);
  cVar3 = getUeGolomb(&sBitContext);
  cVar1 = getBits1(&sBitContext);
  if (pVideoInfo->nWidth == 0) {
    pVideoInfo->nWidth = (cVar2 + 1) * 0x10;
  }
  if (pVideoInfo->nHeight == 0) {
    pVideoInfo->nHeight = (cVar3 + 1) * (cVar1 * -0x10 + 0x20);
  }
  return 1;
}

