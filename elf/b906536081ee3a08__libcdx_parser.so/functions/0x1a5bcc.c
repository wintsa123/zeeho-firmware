// 功能：功能未能确认；可见对 MpgReadProcessNonISO11172 的调用。
// rea decompile_all
// name: CheckAudioStreamId
// address: 0x1a5bcc
// body: available
// range: 0x1a5bcc-0x1a5fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CheckAudioStreamId(CdxMpgParserT *MpgParser,cdx_uint8 *curptr,cdx_uint32 startCode)

{
  cdx_uint32 startCode_local;
  cdx_uint8 *curptr_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 curPtsHigh;
  cdx_uint32 curPtsLow;
  cdx_int64 packetLen;
  cdx_int16 nRet;
  DvdIfoT *dvdIfo;
  cdx_uint8 j;
  cdx_uint8 i;
  cdx_uint8 *curDataBuf;
  
  curDataBuf = (cdx_uint8 *)0x0;
  nRet = 0;
  packetLen = 0;
  curPtsLow = 0;
  curPtsHigh = 0;
  i = '\0';
  j = '\0';
  dvdIfo = MpgParser->pDvdInfo;
  curDataBuf = MpgReadProcessNonISO11172
                         (MpgParser,curptr + 4,&nRet,&packetLen,&curPtsLow,&curPtsHigh);
  if (startCode == 0x1bd) {
    for (; (long)(ulong)i < packetLen; i = i + '\x01') {
      if (curDataBuf[i] != 0xff) {
        curDataBuf = curDataBuf + i;
        break;
      }
    }
    if (((ulong)i != packetLen) && ((char)*curDataBuf < '\0')) {
      for (i = '\0'; i < (dvdIfo->audioIfo).audioNum; i = i + '\x01') {
        if (*curDataBuf == (dvdIfo->audioIfo).audioStreamId[(int)(uint)i]) {
          if ((dvdIfo->audioIfo).audioCheckFlag[(int)(uint)i] == '\0') {
            (dvdIfo->audioIfo).audioCheckFlag[(int)(uint)i] = '\x01';
            (dvdIfo->audioIfo).audioRightNum = (dvdIfo->audioIfo).audioRightNum + '\x01';
          }
          break;
        }
      }
      if (i == (dvdIfo->audioIfo).audioNum) {
        j = '\0';
        while ((j < (dvdIfo->audioIfo).audioWrongNum &&
               (*curDataBuf != (dvdIfo->audioIfo).audioStreamId[(int)(uint)j]))) {
          j = j + '\x01';
        }
        if (j == (dvdIfo->audioIfo).audioWrongNum) {
          (dvdIfo->audioIfo).audioErrorPackId[(int)(uint)(dvdIfo->audioIfo).audioWrongNum] = 0x1bd;
          (dvdIfo->audioIfo).audioErrorStrmId[(int)(uint)(dvdIfo->audioIfo).audioWrongNum] =
               *curDataBuf;
          (dvdIfo->audioIfo).audioWrongNum = (dvdIfo->audioIfo).audioWrongNum + '\x01';
        }
      }
    }
  }
  else if ((0x1bf < startCode) && (startCode < 0x1e0)) {
    for (i = '\0'; i < (dvdIfo->audioIfo).audioNum; i = i + '\x01') {
      if (startCode == (dvdIfo->audioIfo).audioPackId[(int)(uint)i]) {
        if ((dvdIfo->audioIfo).audioCheckFlag[(int)(uint)i] == '\0') {
          (dvdIfo->audioIfo).audioCheckFlag[(int)(uint)i] = '\x01';
          (dvdIfo->audioIfo).audioRightNum = (dvdIfo->audioIfo).audioRightNum + '\x01';
        }
        break;
      }
    }
    if (i == (dvdIfo->audioIfo).audioNum) {
      j = '\0';
      while ((j < (dvdIfo->audioIfo).audioWrongNum &&
             (startCode != (dvdIfo->audioIfo).audioPackId[(int)(uint)j]))) {
        j = j + '\x01';
      }
      if (j == (dvdIfo->audioIfo).audioWrongNum) {
        (dvdIfo->audioIfo).audioErrorPackId[(int)(uint)(dvdIfo->audioIfo).audioWrongNum] =
             (cdx_uint16)startCode;
        (dvdIfo->audioIfo).audioWrongNum = (dvdIfo->audioIfo).audioWrongNum + '\x01';
      }
    }
  }
  return;
}

