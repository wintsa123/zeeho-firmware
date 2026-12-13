// 功能：功能未能确认；可见对 cdc_malloc、abort 的调用。
// rea decompile_all
// name: H264ProcessActiveFormat
// address: 0x110468
// body: available
// range: 0x110468-0x110dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1105b4 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264ProcessActiveFormat
               (H264DecCtx *h264DecCtx,H264Context *hCtx,H264SpsInfo *pCurSps,s32 nSliceDataLen)

{
  uint nSize;
  undefined8 *puVar1;
  s32 nSliceDataLen_local;
  H264SpsInfo *pCurSps_local;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  u8 *dataBuffer;
  u8 acticveFormatFlag;
  u32 remainDataLen;
  H264Dec *h264Dec;
  u8 *dataBufferTemp;
  u8 *buffer;
  u8 activeFormat;
  u32 nextCode;
  s32 i;
  u8 *ptr;
  
  activeFormat = '\0';
  dataBufferTemp = (u8 *)0x0;
  puVar1 = h264DecCtx->pH264Dec;
  buffer = (u8 *)*puVar1;
  if (((pCurSps->bCodedFrameRatio == '\x01') || (pCurSps->bCodedFrameRatio == '\x03')) &&
     (hCtx->bProcessActiveFormat == 0)) {
    if (0x1000 < nSliceDataLen) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m the buffer[4096] is not enought, requstSize = %d\x1b[0m\n"
               ,_GetBufferSize,"cedarc","H264ProcessActiveFormat",0x471,(ulong)(uint)nSliceDataLen);
      }
      dataBufferTemp = (u8 *)cdc_malloc(nSliceDataLen,"H264ProcessActiveFormat",0x472);
      if (dataBufferTemp == (u8 *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed!\x1b[0m\n",_GetBufferSize,"cedarc",
                 "H264ProcessActiveFormat",0x475);
        }
                    /* WARNING: Subroutine does not return */
        abort();
      }
      buffer = dataBufferTemp;
    }
    if ((hCtx->vbvInfo).pVbvBufEnd < (hCtx->vbvInfo).pReadPtr + nSliceDataLen) {
      nSize = ((int)(hCtx->vbvInfo).pVbvBufEnd - (int)(hCtx->vbvInfo).pReadPtr) + 1;
      CdcMemRead((ScMemOpsS *)puVar1[0xc],buffer,(hCtx->vbvInfo).pReadPtr,nSize);
      CdcMemRead((ScMemOpsS *)puVar1[0xc],buffer + nSize,(hCtx->vbvInfo).pVbvBuf,
                 nSliceDataLen - nSize);
    }
    else {
      CdcMemRead((ScMemOpsS *)puVar1[0xc],buffer,(hCtx->vbvInfo).pReadPtr,nSliceDataLen);
    }
    nextCode = 0xffffffff;
    i = 0;
    while ((i < nSliceDataLen &&
           (nextCode = nextCode << 8 | (uint)buffer[i], nextCode != 0x44544731))) {
      i = i + 1;
    }
    if (i < nSliceDataLen) {
      if ((buffer[(long)i + 1] >> 6 & 1) == 1) {
        activeFormat = buffer[(long)i + 2] & 0xf;
      }
      if (activeFormat == '\n') {
        if (pCurSps->bCodedFrameRatio == '\x01') {
          hCtx->nTopOffset = pCurSps->nFrmRealHeight - (pCurSps->nFrmRealWidth * 9 >> 4);
          hCtx->nTopOffset = hCtx->nTopOffset / 2;
          hCtx->nBottomOffset = hCtx->nTopOffset;
        }
      }
      else if (activeFormat < 0xb) {
        if (activeFormat == '\x03') {
          if (pCurSps->bCodedFrameRatio == '\x01') {
            hCtx->nBottomOffset = pCurSps->nFrmRealHeight - (pCurSps->nFrmRealWidth * 9) / 0xe;
          }
          else if (pCurSps->bCodedFrameRatio == '\x03') {
            hCtx->nLeftOffset = pCurSps->nFrmRealWidth - (pCurSps->nFrmRealHeight * 0xe) / 9;
            hCtx->nLeftOffset = hCtx->nLeftOffset / 2;
            hCtx->nRightOffset = hCtx->nLeftOffset;
          }
        }
        else if (activeFormat < 4) {
          if ((activeFormat == '\x02') && (pCurSps->bCodedFrameRatio == '\x01')) {
            hCtx->nBottomOffset = pCurSps->nFrmRealHeight - (pCurSps->nFrmRealWidth * 9 >> 4);
          }
        }
        else if (activeFormat == '\x04') {
          hCtx->nTopOffset = pCurSps->nFrmRealHeight - (pCurSps->nFrmRealWidth * 10) / 0x13;
          hCtx->nTopOffset = hCtx->nTopOffset / 2;
          hCtx->nBottomOffset = hCtx->nTopOffset;
        }
        else if ((activeFormat == '\t') && (pCurSps->bCodedFrameRatio == '\x03')) {
          hCtx->nLeftOffset = pCurSps->nFrmRealWidth - (pCurSps->nFrmRealHeight << 2) / 3;
          hCtx->nLeftOffset = hCtx->nLeftOffset / 2;
          hCtx->nRightOffset = hCtx->nLeftOffset;
        }
      }
      else if (activeFormat == '\r') {
        if (pCurSps->bCodedFrameRatio == '\x03') {
          hCtx->nLeftOffset = pCurSps->nFrmRealWidth - (pCurSps->nFrmRealHeight << 2) / 3;
          hCtx->nLeftOffset = hCtx->nLeftOffset / 2;
          hCtx->nRightOffset = hCtx->nLeftOffset;
        }
      }
      else if (activeFormat < 0xe) {
        if (activeFormat == '\v') {
          if (pCurSps->bCodedFrameRatio == '\x01') {
            hCtx->nTopOffset = pCurSps->nFrmRealHeight - (pCurSps->nFrmRealWidth * 9) / 0xe;
            hCtx->nTopOffset = hCtx->nTopOffset / 2;
            hCtx->nBottomOffset = hCtx->nTopOffset;
          }
          else if (pCurSps->bCodedFrameRatio == '\x03') {
            hCtx->nLeftOffset = pCurSps->nFrmRealWidth - (pCurSps->nFrmRealHeight * 0xe) / 9;
            hCtx->nLeftOffset = hCtx->nLeftOffset / 2;
            hCtx->nRightOffset = hCtx->nLeftOffset;
          }
        }
      }
      else if ((activeFormat < 0x10) && (pCurSps->bCodedFrameRatio == '\x01')) {
        hCtx->nTopOffset = pCurSps->nFrmRealHeight - (pCurSps->nFrmRealWidth * 9 >> 4);
        hCtx->nTopOffset = hCtx->nTopOffset / 2;
        hCtx->nBottomOffset = hCtx->nTopOffset;
      }
      if (dataBufferTemp != (u8 *)0x0) {
        cdc_free(dataBufferTemp);
      }
      hCtx->bProcessActiveFormat = 1;
    }
    else if (dataBufferTemp != (u8 *)0x0) {
      cdc_free(dataBufferTemp);
    }
  }
  return;
}

