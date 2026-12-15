// 功能：功能未能确认；可见对 RequestVideoStreamBuffer、GetStreamData 的调用。
// rea decompile_all
// name: Libve_dec2
// address: 0x121d0c
// body: available
// range: 0x121d0c-0x121fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Libve_dec2(VideoDecoder **mVideoDecoder,void *in,void *out,VideoStreamInfo *pVideoInfo,
               VideoStreamDataInfo *dataInfo,VConfig *pVconfig,dma_mem_des_t *memParam)

{
  dma_mem_des_t *memParam_local;
  VConfig *pVconfig_local;
  VideoStreamDataInfo *dataInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  void *out_local;
  void *in_local;
  VideoDecoder **mVideoDecoder_local;
  int size1;
  int size0;
  char *pBuf1;
  char *pBuf0;
  VideoPicture *pPicture;
  int ret;
  
  if ((((*mVideoDecoder != (VideoDecoder *)0x0) &&
       (ret = RequestVideoStreamBuffer
                        (*mVideoDecoder,dataInfo->nLength,&pBuf0,&size0,&pBuf1,&size1,0), -1 < ret))
      && (ret = GetStreamData(in,pBuf0,size0,pBuf1,size1,dataInfo), -1 < ret)) &&
     (ret = SubmitVideoStreamData(*mVideoDecoder,dataInfo,0), -1 < ret)) {
    ret = DecodeVideoStream(*mVideoDecoder,0,0,0,0);
    if ((ret == 1) || (ret == 3)) {
      pPicture = (VideoPicture *)RequestPicture(*mVideoDecoder,0);
      if (pPicture != (VideoPicture *)0x0) {
        memParam->vir = (uintptr_t)pPicture->pData0;
        memParam->size = pVideoInfo->nWidth * pVideoInfo->nHeight;
        flushCache(2,memParam,0);
        memParam->vir = (uintptr_t)pPicture->pData1;
        memParam->size = (pVideoInfo->nWidth * pVideoInfo->nHeight) / 2;
        flushCache(2,memParam,0);
        memcpy(out,pPicture->pData0,(long)(pVideoInfo->nWidth * pVideoInfo->nHeight));
        memcpy((void *)((long)out + (long)(pVideoInfo->nWidth * pVideoInfo->nHeight)),
               pPicture->pData1,(long)((pVideoInfo->nWidth * pVideoInfo->nHeight) / 2));
        ReturnPicture(*mVideoDecoder,pPicture);
      }
    }
    else {
      __android_log_print(6,"Libev_decorder2","DecodeVideoStream fail,ret=%d",ret);
    }
  }
  return;
}

