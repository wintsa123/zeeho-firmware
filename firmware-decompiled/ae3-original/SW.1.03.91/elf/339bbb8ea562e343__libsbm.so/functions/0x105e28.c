// 功能：功能未能确认；可见对 requestStream、flushStream 的调用。
// rea decompile_all
// name: HevcSbmFrameCheckBitStreamType
// address: 0x105e28
// body: available
// range: 0x105e28-0x106037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f108e01a3092b4b56915d51cf9319c5968ce67cb905e966ef416cd7a0eb8b05
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcSbmFrameCheckBitStreamType(SbmFrame *pSbm)

{
  s32 sVar1;
  VideoStreamDataInfo *pStream_00;
  SbmFrame *pSbm_local;
  VideoStreamDataInfo *pStream;
  s32 nUpLimitCount;
  s32 bStartCode_without;
  s32 bStartCode_with;
  s32 nRet;
  s32 nReqeustCounter;
  
  nReqeustCounter = 0;
  nRet = 5;
  if ((pSbm->mConfig).bSecureVideoFlag == 1) {
    pSbm->bStreamWithStartCode = 1;
    nRet = 0;
  }
  else {
    while (nReqeustCounter < 0x32) {
      nReqeustCounter = nReqeustCounter + 1;
      pStream_00 = requestStream(pSbm);
      if (pStream_00 == (VideoStreamDataInfo *)0x0) {
        nRet = 5;
        break;
      }
      if ((pStream_00->nLength == 0) || (pStream_00->pData == (char *)0x0)) {
        flushStream(pSbm,pStream_00,1);
      }
      else {
        sVar1 = checkBitStreamTypeWithStartCode(pSbm,pStream_00);
        bStartCode_with = (s32)(sVar1 == 0);
        sVar1 = checkBitStreamTypeWithoutStartCode(pSbm,pStream_00);
        bStartCode_without = (s32)(sVar1 == 0);
        if ((bStartCode_with == 1) && (bStartCode_without == 1)) {
          pSbm->bStreamWithStartCode = 0;
        }
        else if ((bStartCode_with == 1) && (bStartCode_without == 0)) {
          pSbm->bStreamWithStartCode = 1;
        }
        else if ((bStartCode_with == 0) && (bStartCode_without == 1)) {
          pSbm->bStreamWithStartCode = 0;
        }
        else {
          pSbm->bStreamWithStartCode = -1;
        }
        printf("%s: %s <%s:%u>: result: bStreamWithStartCode[%d], with[%d], whitout[%d]\n",
               _sem_getvalue,"cedarc","HevcSbmFrameCheckBitStreamType",0x13f,
               pSbm->bStreamWithStartCode,bStartCode_with,bStartCode_without);
        if (pSbm->bStreamWithStartCode != -1) {
          returnStream(pSbm,pStream_00);
          nRet = 0;
          break;
        }
        flushStream(pSbm,pStream_00,1);
      }
    }
  }
  return nRet;
}

