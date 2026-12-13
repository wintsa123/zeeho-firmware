// 功能：功能未能确认；可见对 probeStartCode、h265_parse_sps 的调用。
// rea decompile_all
// name: probeH265SpecificData
// address: 0x113c5c
// body: available
// range: 0x113c5c-0x114127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 probeH265SpecificData
                    (VideoStreamInfo_conflict *pVideoInfo,cdx_uint8 *pDataBuf,cdx_uint32 nDataLen)

{
  int iVar1;
  int iVar2;
  cdx_int32 cVar3;
  int32_t iVar4;
  char *pcVar5;
  cdx_uint32 nDataLen_local;
  cdx_uint8 *pDataBuf_local;
  VideoStreamInfo_conflict *pVideoInfo_local;
  cdx_uint8 spsData [2048];
  cdx_uint32 nIndex [4];
  cdx_int32 nStartCodeIndex;
  cdx_uint32 nSpecificDataLen;
  cdx_uint8 *pSpecificDataPtr;
  cdx_int32 nnDatalen;
  cdx_uint8 *ppDataPtr;
  cdx_int32 ret;
  cdx_int32 j;
  cdx_uint32 i;
  
  i = 0;
  j = 0;
  nIndex[0] = 0;
  nIndex[1] = 0;
  nIndex[2] = 0;
  nnDatalen = nDataLen;
  ppDataPtr = pDataBuf;
  while( true ) {
    cVar3 = probeStartCode(ppDataPtr,nnDatalen,0xffffffff);
    if (cVar3 == -1) {
      if (i == 0) {
        return -2;
      }
      return -1;
    }
    iVar1 = (int)ppDataPtr;
    iVar2 = (int)pDataBuf;
    if ((i == 0) && ((ppDataPtr[(long)cVar3 + 1] >> 1 & 0x3f) == 0x20)) {
      i = 1;
      nIndex[1] = 0;
      nIndex[0] = (iVar1 - iVar2) + cVar3 + 3;
    }
    else if ((i == 1) && ((ppDataPtr[(long)cVar3 + 1] >> 1 & 0x3f) == 0x21)) {
      i = 2;
      nIndex._0_8_ = ZEXT48((iVar1 - iVar2) + cVar3 + 3);
    }
    else if ((i == 2) && ((ppDataPtr[(long)cVar3 + 1] >> 1 & 0x3f) == 0x22)) {
      i = 3;
      nIndex[2] = (iVar1 - iVar2) + cVar3 + 3;
    }
    else if (i == 3) {
      i = 4;
      nIndex[2] = (iVar1 - iVar2) + cVar3 + 3;
    }
    ppDataPtr = ppDataPtr + (long)cVar3 + 3;
    nnDatalen = nnDatalen - (cVar3 + 3);
    if (i == 4) break;
    if (nnDatalen < 1) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *****\n",_MD5_Final,"awplayer","probeH265SpecificData",0x50a);
      }
      if (i == 0) {
        cVar3 = -2;
      }
      else {
        cVar3 = -1;
      }
      return cVar3;
    }
  }
  i = 0xfffffffe;
  while (i < nIndex[2] - 5) {
    if (((pDataBuf[i] == '\0') && (pDataBuf[i + 1] == '\0')) && (pDataBuf[i + 2] == '\x03')) {
      spsData[j] = '\0';
      spsData[j + 1] = '\0';
      j = j + 2;
      i = i + 3;
    }
    else {
      spsData[j] = pDataBuf[i];
      j = j + 1;
      i = i + 1;
    }
  }
  iVar4 = h265_parse_sps(pVideoInfo,spsData,j);
  if (iVar4 != 1) {
    return iVar4;
  }
  pcVar5 = malloc((ulong)-nIndex[0]);
  pVideoInfo->pCodecSpecificData = pcVar5;
  if (pVideoInfo->pCodecSpecificData == (char *)0x0) {
    ret = -3;
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "probeH265SpecificData",0x52e);
    }
  }
  else {
    memcpy(pVideoInfo->pCodecSpecificData,pDataBuf + nIndex._0_8_ + -5,(ulong)-nIndex[0]);
    pVideoInfo->nCodecSpecificDataLen = -nIndex[0];
    ret = 1;
  }
  return ret;
}

