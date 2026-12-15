// 功能：功能未能确认；可见对 doRequestPortBuffer、memcpy 的调用。
// rea decompile_all
// name: liDealWithInitData
// address: 0x10c190
// body: available
// range: 0x10c190-0x10c3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int liDealWithInitData(OmxAwDecoderContext *pCtx)

{
  int iVar1;
  OMX_BUFFERHEADERTYPE *pOVar2;
  char *pcVar3;
  OmxAwDecoderContext *pCtx_local;
  OMX_U8 *pInBuffer;
  OMX_BUFFERHEADERTYPE *pInBufHdr;
  
  pOVar2 = doRequestPortBuffer(pCtx->pInPort);
  if (pOVar2 == (OMX_BUFFERHEADERTYPE *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: fatal error! pInBufHdr is NULL, check code!\n",_pthread_mutex_init,
             "omx_vdec_aw","liDealWithInitData",0x9a);
    }
    iVar1 = -1;
  }
  else if ((pOVar2->nFlags & 0x80) == 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ++++++++++++++++pCtx->mCodecSpecificDataLen[%d]\n",_pthread_mutex_init
             ,"omx_vdec_aw","liDealWithInitData",0xad,(int)pCtx->mCodecSpecificDataLen);
    }
    if (pCtx->mCodecSpecificDataLen == 0) {
      (pCtx->mStreamInfo).pCodecSpecificData = (char *)0x0;
      (pCtx->mStreamInfo).nCodecSpecificDataLen = 0;
    }
    else {
      if ((pCtx->mStreamInfo).pCodecSpecificData != (char *)0x0) {
        free((pCtx->mStreamInfo).pCodecSpecificData);
      }
      (pCtx->mStreamInfo).nCodecSpecificDataLen = (int)pCtx->mCodecSpecificDataLen;
      pcVar3 = malloc(pCtx->mCodecSpecificDataLen);
      (pCtx->mStreamInfo).pCodecSpecificData = pcVar3;
      memset((pCtx->mStreamInfo).pCodecSpecificData,0,pCtx->mCodecSpecificDataLen);
      memcpy((pCtx->mStreamInfo).pCodecSpecificData,pCtx->mCodecSpecificData,
             pCtx->mCodecSpecificDataLen);
    }
    doReturnPortBuffer(pCtx->pInPort);
    iVar1 = 0;
  }
  else {
    if (0x5000 < pOVar2->nFilledLen + pCtx->mCodecSpecificDataLen) {
      AsserFailed("(pInBufHdr->nFilledLen + pCtx->mCodecSpecificDataLen) <= CODEC_SPECIFIC_DATA_LENGTH"
                  ,"liDealWithInitData",0xa1);
    }
    memcpy(pCtx->mCodecSpecificData + pCtx->mCodecSpecificDataLen,pOVar2->pBuffer,pOVar2->nFilledLen
          );
    pCtx->mCodecSpecificDataLen = pCtx->mCodecSpecificDataLen + pOVar2->nFilledLen;
    (*pCtx->callback)(pCtx->pUserData,0,pOVar2);
    iVar1 = -1;
  }
  return iVar1;
}

