// 功能：功能未能确认；可见对 CdcIonGetMemType、VideoEncCreate 的调用。
// rea decompile_all
// name: AWJpecEnc
// address: 0x103514
// body: available
// range: 0x103514-0x103d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4f484880d395af8da69728f29692aa1e148cc1d409840e1f3a627c765ab249d9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AWJpecEnc(JpegEncInfo *pJpegInfo,EXIFInfo *pExifInfo,void *pOutBuffer,int *pOutBufferSize)

{
  byte bVar1;
  int iVar2;
  VideoEncoder *pEncoder;
  int *pOutBufferSize_local;
  void *pOutBuffer_local;
  EXIFInfo *pExifInfo_local;
  JpegEncInfo *pJpegInfo_local;
  aw_ion_user_handle_t handle_ion;
  user_iommu_param iommu_buffer;
  VencOutputBuffer outputBuffer;
  VencInputBuffer inputBuffer;
  VencAllocateBufferParam bufferParam;
  uchar memory_type;
  VideoEncoder *pVideoEnc;
  int nBufFd;
  int ion_fd;
  int result;
  
  result = 0;
  ion_fd = -1;
  handle_ion = -1;
  nBufFd = -1;
  bVar1 = CdcIonGetMemType();
  memset(&inputBuffer,0,0x170);
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: memory_type[%d](0:normal, 1:iommu), pAddrPhyY[%p], pAddrPhyC[%p],    quality[%d], nShareBufFd[%d], cropFlag[%d]\n\n"
           ,_CdcMallocCheckFlag,"cedarc","AWJpecEnc",0x267,(uint)bVar1,pJpegInfo->pAddrPhyY,
           pJpegInfo->pAddrPhyC,pJpegInfo->quality,pJpegInfo->nShareBufFd,pJpegInfo->bEnableCorp);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: input_size[%dx%d], output_size[%dx%d], stride[%d], color_format[%d]\n\n"
           ,_CdcMallocCheckFlag,"cedarc","AWJpecEnc",0x26e,(pJpegInfo->sBaseInfo).nInputWidth,
           (pJpegInfo->sBaseInfo).nInputHeight,(pJpegInfo->sBaseInfo).nDstWidth,
           (pJpegInfo->sBaseInfo).nDstHeight,(pJpegInfo->sBaseInfo).nStride,
           (pJpegInfo->sBaseInfo).eInputFormat);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: thumb_size[%dx%d]\n\n",_CdcMallocCheckFlag,"cedarc","AWJpecEnc",0x271,
           pExifInfo->ThumbWidth,pExifInfo->ThumbHeight);
  }
  pEncoder = VideoEncCreate(VENC_CODEC_JPEG);
  VideoEncSetParameter(pEncoder,VENC_IndexParamJpegExifInfo,pExifInfo);
  VideoEncSetParameter(pEncoder,VENC_IndexParamJpegQuality,&pJpegInfo->quality);
  iVar2 = VideoEncInit(pEncoder,&pJpegInfo->sBaseInfo);
  if (iVar2 != 0) {
    result = -1;
    goto LAB_00103ce0;
  }
  if (pJpegInfo->bNoUseAddrPhy == 0) {
    ion_fd = CdcIonOpen();
    if (ion_fd < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mopen ion fd failed \n\x1b[0m\n",
               CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","AWJpecEnc",0x296);
      }
      result = -1;
      goto LAB_00103ce0;
    }
    result = CdcIonImport(ion_fd,pJpegInfo->nShareBufFd,&handle_ion);
    if (result < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdcIonImport get handle failed\n\x1b[0m\n",
               CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","AWJpecEnc",0x29f);
      }
      result = -1;
      goto LAB_00103ce0;
    }
    nBufFd = CdcIonGetFd(ion_fd,(long)handle_ion);
    if (nBufFd < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdcIonGetFd get fd failed\n\x1b[0m\n",
               CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","AWJpecEnc",0x2a8);
      }
      result = -1;
      goto LAB_00103ce0;
    }
    if (bVar1 == 1) {
      iommu_buffer.fd = nBufFd;
      VideoEncoderGetVeIommuAddr(pEncoder,&iommu_buffer);
      inputBuffer.pAddrPhyY = (uchar *)(ulong)iommu_buffer.iommu_addr;
      inputBuffer.pAddrPhyC =
           inputBuffer.pAddrPhyY +
           (pJpegInfo->sBaseInfo).nStride * ((pJpegInfo->sBaseInfo).nInputHeight + 0xf & 0xfffffff0)
      ;
    }
    else {
      inputBuffer.pAddrPhyY = (uchar *)CdcIonGetPhyAdr(ion_fd,(long)handle_ion);
      inputBuffer.pAddrPhyC =
           inputBuffer.pAddrPhyY +
           (pJpegInfo->sBaseInfo).nStride * (pJpegInfo->sBaseInfo).nInputHeight;
    }
  }
  else {
    bufferParam.nSizeY = (pJpegInfo->sBaseInfo).nStride * (pJpegInfo->sBaseInfo).nInputHeight;
    bufferParam.nSizeC = bufferParam.nSizeY >> 1;
    bufferParam.nBufferNum = 1;
    iVar2 = AllocInputBuffer(pEncoder,&bufferParam);
    if (iVar2 < 0) {
      result = -1;
      goto LAB_00103ce0;
    }
    GetOneAllocInputBuffer(pEncoder,&inputBuffer);
    memcpy(inputBuffer.pAddrVirY,pJpegInfo->pAddrPhyY,(ulong)bufferParam.nSizeY);
    memcpy(inputBuffer.pAddrVirC,pJpegInfo->pAddrPhyC,(ulong)bufferParam.nSizeC);
    FlushCacheAllocInputBuffer(pEncoder,&inputBuffer);
  }
  inputBuffer.bEnableCorp = pJpegInfo->bEnableCorp;
  inputBuffer.sCropInfo.nLeft = (pJpegInfo->sCropInfo).nLeft;
  inputBuffer.sCropInfo.nTop = (pJpegInfo->sCropInfo).nTop;
  inputBuffer.sCropInfo.nWidth = (pJpegInfo->sCropInfo).nWidth;
  inputBuffer.sCropInfo.nHeight = (pJpegInfo->sCropInfo).nHeight;
  AddOneInputBuffer(pEncoder,&inputBuffer);
  iVar2 = VideoEncodeOneFrame(pEncoder);
  if ((iVar2 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31mjpeg encoder error\x1b[0m\n",
           CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","AWJpecEnc",0x2c8);
  }
  if (pJpegInfo->bNoUseAddrPhy == 0) {
    if (bVar1 == 1) {
      VideoEncoderFreeVeIommuAddr(pEncoder,&iommu_buffer);
    }
    if ((nBufFd != -1) && (result = CdcIonClose(nBufFd), result < 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdcIonClose close buf fd error\n\x1b[0m\n",
               CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","AWJpecEnc",0x2d7);
      }
      result = -1;
      goto LAB_00103ce0;
    }
    if ((handle_ion != 0) && (result = CdcIonFree(ion_fd,handle_ion), result < 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdcIonFree free ion_handle error\n\x1b[0m\n",
               CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","AWJpecEnc",0x2e3);
      }
      goto LAB_00103ce0;
    }
    if ((ion_fd != -1) && (result = CdcIonClose(ion_fd), result < 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdcIonClose ion fd error\n\x1b[0m\n",
               CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","AWJpecEnc",0x2ed);
      }
      goto LAB_00103ce0;
    }
  }
  AlreadyUsedInputBuffer(pEncoder,&inputBuffer);
  if (pJpegInfo->bNoUseAddrPhy != 0) {
    ReturnOneAllocInputBuffer(pEncoder,&inputBuffer);
  }
  GetOneBitstreamFrame(pEncoder,&outputBuffer);
  memcpy(pOutBuffer,outputBuffer.pData0,(ulong)outputBuffer.nSize0);
  if (outputBuffer.nSize1 == 0) {
    *pOutBufferSize = outputBuffer.nSize0;
  }
  else {
    memcpy((void *)((long)pOutBuffer + (ulong)outputBuffer.nSize0),outputBuffer.pData1,
           (ulong)outputBuffer.nSize1);
    *pOutBufferSize = outputBuffer.nSize0 + outputBuffer.nSize1;
  }
  FreeOneBitStreamFrame(pEncoder,&outputBuffer);
LAB_00103ce0:
  if (pEncoder != (VideoEncoder *)0x0) {
    VideoEncDestroy(pEncoder);
  }
  return result;
}

