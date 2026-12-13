// 功能：功能未能确认；可见对 OmxAcquireMutex、DecodeVideoStream 的调用。
// rea decompile_all
// name: __liDecode
// address: 0x10d380
// body: available
// range: 0x10d380-0x10d6df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __liDecode(OmxDecoder *pDec)

{
  OmxDecoder *pDec_local;
  int validPicNum;
  int decodeResult;
  OmxAwDecoderContext *pCtx;
  int mDecodeCount;
  int mRet;
  
  validPicNum = 0;
  pCtx = (OmxAwDecoderContext *)pDec;
  OmxAcquireMutex((OmxMutexHandle)pDec[0xa31].ops);
  decodeResult = DecodeVideoStream(pCtx->m_decoder,0,0,0,0);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ***decodeResult = %d\n",_strdup,"omx_vdec_aw","__liDecode",0x242,
           decodeResult);
  }
  OmxReleaseMutex(pCtx->awMutexHandler);
  if (((decodeResult == 3) || (decodeResult == 1)) || (decodeResult == 0)) {
    OmxTryPostSem(pCtx->mSemValidPic);
  }
  else if (decodeResult == 4) {
    OmxTimedWaitSem(pCtx->mSemOutBuffer,0x14);
  }
  else if ((decodeResult == 5) || (decodeResult == 2)) {
    if (pCtx->bInputEosFlag == OMX_FALSE) {
      OmxTimedWaitSem(pCtx->mSemInData,0x14);
    }
    else {
      pCtx->bInputEosFlag = OMX_FALSE;
      mRet = 0;
      mDecodeCount = 0;
      do {
        if (mRet == 5) goto LAB_0010d568;
        OmxAcquireMutex(pCtx->awMutexHandler);
        mRet = DecodeVideoStream(pCtx->m_decoder,1,0,0,0);
        OmxReleaseMutex(pCtx->awMutexHandler);
        if (mRet == 6) goto LAB_0010d5c0;
        usleep(5000);
        mDecodeCount = mDecodeCount + 1;
      } while (mDecodeCount < 0x3e9);
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>:  decoder timeOut when set eos to decoder!\n",___gmon_start__,
               "omx_vdec_aw","__liDecode",0x264);
      }
LAB_0010d568:
      (*pCtx->callback)(pCtx->pUserData,2,(void *)0x0);
      OmxTimedWaitSem(pCtx->mSemInData,0x14);
    }
  }
  else if (decodeResult == 6) {
LAB_0010d5c0:
    validPicNum = ValidPictureNum(pCtx->m_decoder,0);
    (*pCtx->callback)(pCtx->pUserData,9,&validPicNum);
    liReopenVideoEngine(pCtx);
    (*pCtx->callback)(pCtx->pUserData,10,(void *)0x0);
  }
  else if (decodeResult < 0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: decode fatal error[%d]\n",___gmon_start__,"omx_vdec_aw","__liDecode",
             0x27b,decodeResult);
    }
    (*pCtx->callback)(pCtx->pUserData,4,(void *)0x0);
  }
  else if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: decode ret[%d], ignore? why?\n",_pthread_mutex_init,"omx_vdec_aw",
           "__liDecode",0x280,decodeResult);
  }
  return;
}

