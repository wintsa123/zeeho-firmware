// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: getInputBufferFromBufHdr
// address: 0x10ea44
// body: available
// range: 0x10ea44-0x10ebf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void getInputBufferFromBufHdr
               (AwOmxVenc_conflict *impl,OMX_BUFFERHEADERTYPE *pInBufHdr,
               VencInputBuffer_conflict *sInputBuffer)

{
  VencInputBuffer_conflict *sInputBuffer_local;
  OMX_BUFFERHEADERTYPE *pInBufHdr_local;
  AwOmxVenc_conflict *impl_local;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: function %s. line %d.\n",___gmon_start__,"cedarc",
           "getInputBufferFromBufHdr",0x3d,"getInputBufferFromBufHdr",0x3d);
  }
  if (((impl->mVideoExtParams).bEnableCropping != OMX_FALSE) &&
     (((impl->mVideoExtParams).ui16CropLeft != 0 || ((impl->mVideoExtParams).ui16CropTop != 0)))) {
    sInputBuffer->bEnableCorp = 1;
    (sInputBuffer->sCropInfo).nLeft = (uint)(impl->mVideoExtParams).ui16CropLeft;
    (sInputBuffer->sCropInfo).nWidth =
         ((int)(impl->m_sOutPortDefType).format.video.nFrameWidth -
         (uint)(impl->mVideoExtParams).ui16CropLeft) - (uint)(impl->mVideoExtParams).ui16CropRight;
    (sInputBuffer->sCropInfo).nTop = (uint)(impl->mVideoExtParams).ui16CropTop;
    (sInputBuffer->sCropInfo).nHeight =
         ((int)(impl->m_sOutPortDefType).format.video.nFrameHeight -
         (uint)(impl->mVideoExtParams).ui16CropTop) - (uint)(impl->mVideoExtParams).ui16CropBottom;
  }
  memcpy(sInputBuffer->pAddrVirY,pInBufHdr->pBuffer + pInBufHdr->nOffset,impl->mSizeY);
  memcpy(sInputBuffer->pAddrVirC,pInBufHdr->pBuffer + pInBufHdr->nOffset + impl->mSizeY,impl->mSizeC
        );
  impl->mSizeY = 0;
  impl->mSizeC = 0;
  return;
}

