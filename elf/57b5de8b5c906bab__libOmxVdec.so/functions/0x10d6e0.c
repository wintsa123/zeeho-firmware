// 功能：功能未能确认；可见对 ValidPictureNum、OmxAcquireMutex 的调用。
// rea decompile_all
// name: __liDrain
// address: 0x10d6e0
// body: available
// range: 0x10d6e0-0x10da33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_BUFFERHEADERTYPE * __liDrain(OmxDecoder *pDec)

{
  int iVar1;
  OMX_BUFFERHEADERTYPE *pOVar2;
  VideoPicture *picture;
  OmxDecoderOpsS *pOVar3;
  OMX_PARAM_PORTDEFINITIONTYPE *pOVar4;
  OmxDecoder *pDec_local;
  TranBufferInfo mTranBufferInfo;
  OMX_PARAM_PORTDEFINITIONTYPE *outDef;
  int validPicNum;
  OmxAwDecoderContext *pCtx;
  OMX_BUFFERHEADERTYPE *pOutBufHdr;
  VideoPicture *pPicture;
  
  memset(&mTranBufferInfo,0,0x10);
  iVar1 = ValidPictureNum(pDec[1].ops,0);
  if (iVar1 < 1) {
    pOVar2 = (OMX_BUFFERHEADERTYPE *)0x0;
  }
  else {
    OmxAcquireMutex((OmxMutexHandle)pDec[0xa31].ops);
    picture = (VideoPicture *)NextPictureInfo(pDec[1].ops,0);
    OmxReleaseMutex((OmxMutexHandle)pDec[0xa31].ops);
    if (picture == (VideoPicture *)0x0) {
      pOVar2 = (OMX_BUFFERHEADERTYPE *)0x0;
    }
    else {
      iVar1 = liCheckResolutionChange((OmxAwDecoderContext *)pDec,picture);
      if (iVar1 == 0) {
        pOVar2 = (OMX_BUFFERHEADERTYPE *)0x0;
      }
      else {
        pOVar2 = doRequestPortBuffer((AwOmxVdecPort *)pDec[0xa30].ops);
        if (pOVar2 == (OMX_BUFFERHEADERTYPE *)0x0) {
          pOVar2 = (OMX_BUFFERHEADERTYPE *)0x0;
        }
        else {
          OmxAcquireMutex((OmxMutexHandle)pDec[0xa31].ops);
          pOVar3 = (OmxDecoderOpsS *)RequestPicture(pDec[1].ops,0);
          pDec[0xa35].ops = pOVar3;
          OmxReleaseMutex((OmxMutexHandle)pDec[0xa31].ops);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: *** get picture[%p]\n",_strdup,"omx_vdec_aw","__liDrain",0x2a6,
                   pDec[0xa35].ops);
          }
          if (pDec[0xa35].ops == (OmxDecoderOpsS *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: the pPicture is null when request displayer picture!\n",
                     ___gmon_start__,"omx_vdec_aw","__liDrain",0x2a9);
            }
            pOVar2 = (OMX_BUFFERHEADERTYPE *)0x0;
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: *** picture info: w(%d),h(%d),offset,t(%d),b(%d),l(%d),r(%d)\n"
                     ,_strdup,"omx_vdec_aw","__liDrain",0x2af,
                     *(int *)((long)&(pDec[0xa35].ops)->setExtPara + 4),
                     *(int *)&(pDec[0xa35].ops)->getExtConfig,
                     *(int *)&(pDec[0xa35].ops)->setExtConfig,*(int *)&(pDec[0xa35].ops)->prepare,
                     *(int *)((long)&(pDec[0xa35].ops)->setExtConfig + 4),
                     *(int *)((long)&(pDec[0xa35].ops)->prepare + 4));
            }
            CdcMemFlushCache((ScMemOpsS *)pDec[0x23].ops,(pDec[0xa35].ops)->callback,
                             (*(int *)((long)&(pDec[0xa35].ops)->getExtConfig + 4) *
                              *(int *)&(pDec[0xa35].ops)->getExtConfig * 3) / 2);
            pOVar4 = getPortDef((AwOmxVdecPort *)pDec[0xa30].ops);
            AlignTransformYV12ToYUV420
                      (pOVar2->pBuffer,(uchar *)(pDec[0xa35].ops)->callback,
                       (int)(pOVar4->format).video.nFrameWidth,
                       (int)(pOVar4->format).video.nFrameHeight);
            pOVar2->nTimeStamp = (OMX_TICKS)(pDec[0xa35].ops)->submit;
            pOVar2->nOffset = 0;
            pOVar2->nFilledLen =
                 (pOVar4->format).video.nFrameWidth * (pOVar4->format).video.nFrameHeight * 3 >> 1;
          }
        }
      }
    }
  }
  return pOVar2;
}

