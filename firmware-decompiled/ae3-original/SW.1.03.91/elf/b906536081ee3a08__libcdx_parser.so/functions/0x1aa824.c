// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: rawVideoStreamCalDuration
// address: 0x1aa824
// body: available
// range: 0x1aa824-0x1aaafb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint32 rawVideoStreamCalDuration(CdxMpgParserT *MpgParser,MpgParserContextT *mMpgParserCxt)

{
  MpgParserContextT *mMpgParserCxt_local;
  CdxMpgParserT *MpgParser_local;
  uchar buffer [1024];
  uchar auStack_30 [4];
  uint startTime;
  uint time;
  uint validDataSize;
  int ret;
  int len;
  uint endTime;
  uint size;
  uchar *dataPtr;
  int pos;
  
  len = 0;
  pos = 0;
  ret = 0;
  dataPtr = (uchar *)0x0;
  size = 0;
  validDataSize = 0;
  time = 0;
  startTime = 0;
  endTime = 0;
  CdxStreamSeek(mMpgParserCxt->pStreamT,0,0);
  dataPtr = buffer;
  size = 0x400;
  validDataSize = 0;
  while( true ) {
    if (MpgParser->bForceReturnFlag == '\x01') {
      return 0;
    }
    len = CdxStreamRead(mMpgParserCxt->pStreamT,dataPtr,size);
    if (len < 1) break;
    validDataSize = validDataSize + len;
    ret = searchGopHeaderTimeCode(dataPtr,&validDataSize,&startTime);
    if (-1 < ret) {
      if (startTime == 0xffffffff) {
        return 0;
      }
      if (mMpgParserCxt->nFileLength < 0x100001) {
        pos = 0;
      }
      else {
        pos = -0x100000;
      }
      CdxStreamSeek(mMpgParserCxt->pStreamT,(long)pos,2);
      dataPtr = buffer;
      size = 0x400;
      validDataSize = 0;
      while( true ) {
        if (MpgParser->bForceReturnFlag == '\x01') {
          return 0;
        }
        len = CdxStreamRead(mMpgParserCxt->pStreamT,dataPtr,size);
        if (len == 0) break;
        validDataSize = validDataSize + len;
        ret = searchGopHeaderTimeCode(dataPtr,&validDataSize,&time);
        if (ret == 0) {
          endTime = time;
        }
        dataPtr = buffer;
        memcpy(dataPtr,dataPtr + (0x400 - (ulong)validDataSize),(ulong)validDataSize);
        size = 0x400 - validDataSize;
        dataPtr = dataPtr + validDataSize;
      }
      time = 0;
      if ((endTime != 0xffffffff) && (startTime != 0xffffffff)) {
        if (startTime < endTime) {
          time = endTime - startTime;
        }
        else {
          time = 0;
        }
      }
      return time;
    }
    dataPtr = buffer;
    memcpy(dataPtr,dataPtr + (0x400 - (ulong)validDataSize),(ulong)validDataSize);
    size = 0x400 - validDataSize;
    dataPtr = dataPtr + validDataSize;
  }
  return 0;
}

