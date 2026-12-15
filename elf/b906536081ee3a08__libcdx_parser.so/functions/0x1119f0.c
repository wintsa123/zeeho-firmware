// 功能：功能未能确认；可见对 probeH264SizeInfo、memcpy 的调用。
// rea decompile_all
// name: VerifyAvcSpecificDataForPacketOriented
// address: 0x1119f0
// body: available
// range: 0x1119f0-0x111c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 VerifyAvcSpecificDataForPacketOriented
                    (VideoStreamInfo_conflict *pVideoInfo,cdx_uint8 *data,cdx_uint32 orgDataLen)

{
  cdx_uint8 cVar1;
  cdx_uint8 cVar2;
  cdx_int32 cVar3;
  char *pcVar4;
  cdx_uint32 orgDataLen_local;
  cdx_uint8 *data_local;
  VideoStreamInfo_conflict *pVideoInfo_local;
  cdx_uint16 nalSize;
  int32_t ret;
  cdx_uint8 *orgBuf;
  cdx_uint8 cnt;
  cdx_uint8 j;
  cdx_uint8 i;
  
  i = '\0';
  j = '\0';
  cnt = data[5] & 0x1f;
  orgBuf = data + 6;
  while( true ) {
    if (1 < i) {
      return -3;
    }
    for (; cnt != '\0'; cnt = cnt + 0xff) {
      cVar1 = *orgBuf;
      cVar2 = orgBuf[1];
      if (((i == '\0') && (j == '\0')) &&
         (cVar3 = probeH264SizeInfo(pVideoInfo,orgBuf + 3,CONCAT11(cVar1,cVar2) - 1), cVar3 != 1)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mprobeH264SizeInfo fail.\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","VerifyAvcSpecificDataForPacketOriented",0x1eb);
        }
        return cVar3;
      }
      j = j + '\x01';
      orgBuf = orgBuf + (ulong)CONCAT11(cVar1,cVar2) + 2;
    }
    i = i + '\x01';
    if (data + orgDataLen < orgBuf) {
      return -1;
    }
    if (i == '\x02') break;
    cnt = *orgBuf;
    orgBuf = orgBuf + 1;
  }
  pcVar4 = malloc((ulong)orgDataLen);
  pVideoInfo->pCodecSpecificData = pcVar4;
  if (pVideoInfo->pCodecSpecificData != (char *)0x0) {
    memcpy(pVideoInfo->pCodecSpecificData,data,(ulong)orgDataLen);
    pVideoInfo->nCodecSpecificDataLen = orgDataLen;
    return 1;
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
           "VerifyAvcSpecificDataForPacketOriented",0x202);
  }
  return -3;
}

