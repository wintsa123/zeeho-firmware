// 功能：功能未能确认；可见对 CdxStreamGetMetaData、strrchr 的调用。
// rea decompile_all
// name: JudgeFileType
// address: 0x1a22e4
// body: available
// range: 0x1a22e4-0x1a2637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void JudgeFileType(CdxMpgParserT *MpgParser,CdxStreamT *stream)

{
  byte *pbVar1;
  int iVar2;
  CdxStreamT *stream_local;
  CdxMpgParserT *MpgParser_local;
  cdx_char *pUri;
  cdx_uint32 nStartCode;
  cdx_int32 nReadLen;
  cdx_uint8 *pEndCheckBuf;
  MpgParserContextT *mMpgParserCxt;
  cdx_char *extension;
  cdx_uint32 nFindPackNum;
  cdx_uint8 *pCheckBufPtr;
  
  pCheckBufPtr = (cdx_uint8 *)0x0;
  pEndCheckBuf = (cdx_uint8 *)0x0;
  nReadLen = 0;
  nStartCode = 0;
  nFindPackNum = 0;
  pUri = (cdx_char *)0x0;
  mMpgParserCxt = MpgParser->pMpgParserContext;
  MpgParser->bIsVOB = '\0';
  MpgParser->bForbidContinuePlayFlag = '\x01';
  mMpgParserCxt->pStreamT = stream;
  CdxStreamGetMetaData(stream,"uri",&pUri);
  if ((mMpgParserCxt->bIsNetworkStream == '\0') && (pUri != (cdx_char *)0x0)) {
    extension = (cdx_char *)strrchr((char *)pUri,0x2e);
  }
  else {
    extension = (cdx_char *)0x0;
  }
  if ((mMpgParserCxt->bIsNetworkStream != '\x01') &&
     ((extension == (cdx_char *)0x0 ||
      ((iVar2 = strncasecmp((char *)extension,".m1v",4), iVar2 != 0 &&
       (iVar2 = strncasecmp((char *)extension,".m2v",4), iVar2 != 0)))))) {
    pCheckBufPtr = (mMpgParserCxt->mDataChunkT).pStartAddr;
    nReadLen = CdxStreamRead(mMpgParserCxt->pStreamT,pCheckBufPtr,0x40000);
    if (nReadLen < 0x100) {
      CdxStreamClose(mMpgParserCxt->pStreamT);
    }
    else {
      pEndCheckBuf = (mMpgParserCxt->mDataChunkT).pStartAddr + (long)nReadLen + -0x100;
      for (; pCheckBufPtr < pEndCheckBuf; pCheckBufPtr = pCheckBufPtr + 1) {
        pCheckBufPtr = MpgOpenSearchStartCode
                                 (pCheckBufPtr,(int)pEndCheckBuf - (int)pCheckBufPtr,&nStartCode);
        if (pCheckBufPtr == (cdx_uint8 *)0x0) {
          MpgParser->bIsVOB = '\0';
          MpgParser->bForbidContinuePlayFlag = '\x01';
          CdxStreamSeek(mMpgParserCxt->pStreamT,0,0);
          return;
        }
        if (nStartCode == 0x1ba) break;
        if (nStartCode == 0x1b3) {
          MpgParser->bIsVOB = '\0';
          MpgParser->bForbidContinuePlayFlag = '\x01';
          CdxStreamSeek(mMpgParserCxt->pStreamT,0,0);
          return;
        }
      }
      do {
        if ((mMpgParserCxt->mDataChunkT).pStartAddr + (long)nReadLen + -0x800 <= pCheckBufPtr)
        break;
        pbVar1 = pCheckBufPtr + 0x800;
        nStartCode = (uint)*pbVar1 << 0x18 | (uint)pCheckBufPtr[0x801] << 0x10 |
                     (uint)pCheckBufPtr[0x802] << 8 | (uint)pCheckBufPtr[0x803];
        pCheckBufPtr = pbVar1;
        if (nStartCode == 0x1ba) {
          nFindPackNum = nFindPackNum + 1;
        }
        else if (nStartCode != 0) {
          nFindPackNum = 0;
          break;
        }
      } while (nFindPackNum < 9);
      if (nFindPackNum < 2) {
        MpgParser->bIsVOB = '\0';
        MpgParser->bForbidContinuePlayFlag = '\x01';
      }
      else {
        MpgParser->bIsVOB = '\x01';
        MpgParser->bForbidContinuePlayFlag = '\x01';
      }
      CdxStreamSeek(mMpgParserCxt->pStreamT,0,0);
    }
  }
  return;
}

