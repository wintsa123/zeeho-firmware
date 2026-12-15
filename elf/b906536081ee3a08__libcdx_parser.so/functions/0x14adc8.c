// 功能：功能未能确认；可见对 builtin_memcpy、strcat 的调用。
// rea decompile_all
// name: CreateStreamName
// address: 0x14adc8
// body: available
// range: 0x14adc8-0x14af13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 CreateStreamName(cdx_uint8 *pStreamName,cdx_int32 nNameSize,cdx_int32 streamIdx)

{
  byte bVar1;
  cdx_int32 cVar2;
  cdx_int32 streamIdx_local;
  cdx_int32 nNameSize_local;
  cdx_uint8 *pStreamName_local;
  char strStreamId [5];
  
  strStreamId[0] = '\0';
  strStreamId[1] = '\0';
  strStreamId[2] = '\0';
  strStreamId[3] = '\0';
  strStreamId[4] = '\0';
  if (nNameSize < 10) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: stream name length[%d] < 10, can\'t make name.\n",_pthread_join,
             "awplayer","CreateStreamName",0x749,nNameSize);
    }
    cVar2 = -1;
  }
  else {
    bVar1 = (byte)(streamIdx >> 4);
    if ((streamIdx >> 4 & 0xfU) < 10) {
      strStreamId[0] = (bVar1 & 0xf) + 0x30;
    }
    else {
      strStreamId[0] = (bVar1 & 0xf) + 0x37;
    }
    if ((streamIdx & 0xfU) < 10) {
      strStreamId[1] = ((byte)streamIdx & 0xf) + 0x30;
    }
    else {
      strStreamId[1] = ((byte)streamIdx & 0xf) + 0x37;
    }
    strStreamId[2] = '\0';
    strStreamId[3] = '\0';
    builtin_memcpy(pStreamName,"stream",7);
    strcat((char *)pStreamName,strStreamId);
    cVar2 = 0;
  }
  return cVar2;
}

