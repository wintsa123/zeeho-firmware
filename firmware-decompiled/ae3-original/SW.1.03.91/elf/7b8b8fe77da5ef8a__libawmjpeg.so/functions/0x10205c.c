// 功能：功能未能确认；可见对 FbmEmptyBufferNum、SbmRequestStream 的调用。
// rea decompile_all
// name: MjpegDecoderDecode
// address: 0x10205c
// body: available
// range: 0x10205c-0x10296b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 80646a75a0a015ba4264c2e9e7c6430520544543911811f9cf52f979e4e5a907
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int MjpegDecoderDecode(DecoderInterface *pSelf,int bEndOfStream,int bDecodeKeyFrameOnly,
                      int bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  s32 sVar4;
  JpegDec *jpgctx;
  VideoPicture *pVVar5;
  int64_t nCurrentTimeUs_local;
  int bSkipBFrameIfDelay_local;
  int bDecodeKeyFrameOnly_local;
  int bEndOfStream_local;
  DecoderInterface *pSelf_local;
  u8 buffer [4];
  u32 num;
  MjpegDecodeContext *pMjpegContext;
  JpegDec *pMjpegDec;
  u32 nOutChromaBufAddr;
  u32 nOutLumaBufAddr;
  u32 remainData;
  u32 frameSize;
  s32 ret;
  u8 *pInLumaBuf;
  u8 *ptr;
  u8 bDispFrmFlag;
  VideoStreamDataInfo *stream;
  u32 nInChromaBufAddr;
  u32 nInLumaBufAddr;
  
  stream = (VideoStreamDataInfo *)0x0;
  bDispFrmFlag = '\0';
  jpgctx = (JpegDec *)pSelf[4].Init;
  if (jpgctx->nDecStep == '\0') {
    if (jpgctx->nDecStramIndex == '\0') {
      jpgctx->pSbm = (SbmInterface *)pSelf[4].GetFbmNum;
      jpgctx->pFbm = (Fbm *)pSelf[4].GetFbm;
      jpgctx->pFbmScaleDown = (Fbm *)pSelf[4].Decode;
      jpgctx->pVbvBase = (u8 *)pSelf[4].Reset;
      jpgctx->nVbvSize = *(u32 *)&pSelf[4].SetSbm;
    }
    else if (jpgctx->nDecStramIndex == '\x01') {
      jpgctx->pSbm = (SbmInterface *)pSelf[4].SetExtraScaleInfo;
      jpgctx->pVbvBase = (u8 *)pSelf[4].Destroy;
      jpgctx->nVbvSize = *(u32 *)&pSelf[4].SetSpecialData;
      jpgctx->pFbm = (Fbm *)pSelf[4].SetPerformCmd;
      jpgctx->pFbmScaleDown = (Fbm *)pSelf[4].GetPerformInfo;
    }
    jpgctx->nDecStep = '\x01';
  }
  if (jpgctx->nDecStep == '\x01') {
    if ((jpgctx->pFbm != (Fbm *)0x0) && (iVar2 = FbmEmptyBufferNum(jpgctx->pFbm), iVar2 == 0)) {
      return 4;
    }
    if ((jpgctx->pFbmScaleDown != (Fbm *)0x0) &&
       (uVar3 = FbmEmptyBufferNum(jpgctx->pFbmScaleDown), uVar3 < 2)) {
      return 4;
    }
    jpgctx->nDecStep = '\x02';
  }
  if (jpgctx->nDecStep == '\x02') {
    stream = SbmRequestStream(jpgctx->pSbm);
    if (stream == (VideoStreamDataInfo *)0x0) {
      return 5;
    }
    jpgctx->nPts = stream->nPts;
    if (jpgctx->pVbvBase + jpgctx->nVbvSize < stream->pData + 4) {
      uVar3 = ((int)jpgctx->pVbvBase + jpgctx->nVbvSize) - (int)stream->pData;
      memcpy(buffer,stream->pData,(ulong)uVar3);
      memcpy(buffer + uVar3,jpgctx->pVbvBase,(ulong)(4 - uVar3));
      ptr = buffer;
    }
    else {
      ptr = (u8 *)stream->pData;
    }
    uVar3 = (uint)*ptr << 0x18 | (uint)ptr[1] << 0x10 | (uint)ptr[2] << 8 | (uint)ptr[3];
    if (uVar3 + 4 == stream->nLength) {
      jpgctx->nFrameSize = uVar3;
      jpgctx->data = (u8 *)(stream->pData + 4);
      if (jpgctx->pVbvBase + jpgctx->nVbvSize < jpgctx->data) {
        jpgctx->data = jpgctx->data + -(ulong)jpgctx->nVbvSize;
      }
    }
    else {
      jpgctx->nFrameSize = stream->nLength;
      jpgctx->data = (u8 *)stream->pData;
    }
    jpgctx->nDecStep = '\x03';
  }
  if (jpgctx->nDecStep == '\x03') {
    CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    sVar4 = JpegDecoderMain((MjpegDecodeContext *)pSelf,jpgctx);
    if (sVar4 == 4) {
      if (stream != (VideoStreamDataInfo *)0x0) {
        SbmReturnStream(jpgctx->pSbm,stream);
      }
      return 4;
    }
    if (sVar4 < 0) {
      if (stream != (VideoStreamDataInfo *)0x0) {
        SbmFlushStream(jpgctx->pSbm,stream);
      }
      jpgctx->nDecStep = '\x02';
      return 0;
    }
    if (jpgctx->enRotationOut == 1) {
      bDispFrmFlag = '\x01';
      jpgctx->nDecStep = '\x04';
    }
    else {
      bDispFrmFlag = '\x01';
      jpgctx->nDecStep = '\x05';
    }
  }
  if (jpgctx->nDecStep == '\x04') {
    if (jpgctx->pReconPicture == (VideoPicture *)0x0) {
      nInLumaBufAddr = jpgctx->nRefPicLumaAddr;
      nInChromaBufAddr = jpgctx->nRefPicChromaAddr;
      pInLumaBuf = (u8 *)jpgctx->pRefPicture->pData0;
    }
    else {
      nInLumaBufAddr = jpgctx->nReconPicLumaAddr;
      nInChromaBufAddr = jpgctx->nReconPicChromaAddr;
      pInLumaBuf = (u8 *)jpgctx->pReconPicture->pData0;
    }
    pVVar5 = (VideoPicture *)FbmRequestBuffer(jpgctx->pFbmScaleDown);
    jpgctx->pDispPicture = pVVar5;
    if (jpgctx->pDispPicture == (VideoPicture *)0x0) {
      if (stream != (VideoStreamDataInfo *)0x0) {
        SbmReturnStream(jpgctx->pSbm,stream);
      }
      return 4;
    }
    if (((jpgctx->bYv12OutFlag == 1) || (jpgctx->bNv21OutFlag == 1)) ||
       (jpgctx->bRefDispSameFormat == '\x01')) {
      if ((jpgctx->jpegFormat == 2) && (jpgctx->bHwForce420Out == '\0')) {
        MjpegTransformPlanner422To420((MjpegDecodeContext *)pSelf,jpgctx,pInLumaBuf);
      }
      RotateMjpegBySoft(pInLumaBuf,(u8 *)jpgctx->pDispPicture->pData0,jpgctx->rotationDegree,
                        jpgctx->nWidth >> (jpgctx->horizontalScaleRatio & 0x1fU),
                        jpgctx->nHeight >> (jpgctx->verticalScaleRatio & 0x1fU),
                        (MjpegDecodeContext *)pSelf);
      if (jpgctx->bRefDispSameFormat == '\x01') {
        jpgctx->pDispPicture->ePixelFormat = jpgctx->eDispFormat;
      }
      else if (jpgctx->bYv12OutFlag == 1) {
        jpgctx->pDispPicture->ePixelFormat = 4;
      }
      else {
        jpgctx->pDispPicture->ePixelFormat = 5;
      }
    }
    else {
      RotatMjpegByHardware
                ((MjpegDecodeContext *)pSelf,nInLumaBufAddr,nInChromaBufAddr,
                 (u32)jpgctx->pDispPicture->phyYBufAddr,(u32)jpgctx->pDispPicture->phyCBufAddr);
      jpgctx->pDispPicture->ePixelFormat = 7;
    }
    jpgctx->nDecStep = '\x05';
  }
  if (jpgctx->nDecStep == '\x05') {
    jpgctx->nDecFrameCount = jpgctx->nDecFrameCount + 1;
    if (*(int *)((long)&pSelf[2].GetPerformInfo + 4) == 1) {
      uVar3 = *(uint *)&pSelf[3].Init;
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = jpgctx->nDecFrameCount / uVar3;
      }
      if (jpgctx->nDecFrameCount == uVar1 * uVar3) {
        mjpegUpdateProcInfo(jpgctx,(MjpegDecodeContext *)pSelf);
      }
    }
    if (stream != (VideoStreamDataInfo *)0x0) {
      SbmFlushStream(jpgctx->pSbm,stream);
    }
    if (jpgctx->pDispPicture == (VideoPicture *)0x0) {
      if (jpgctx->pReconPicture == (VideoPicture *)0x0) {
        if (jpgctx->pRefPicture != (VideoPicture *)0x0) {
          MjpegSetDispParams((MjpegDecodeContext *)pSelf,jpgctx,jpgctx->pRefPicture);
          FbmReturnBuffer(jpgctx->pFbm,jpgctx->pRefPicture,bDispFrmFlag);
        }
      }
      else {
        MjpegSetDispParams((MjpegDecodeContext *)pSelf,jpgctx,jpgctx->pReconPicture);
        FbmReturnBuffer(jpgctx->pFbmScaleDown,jpgctx->pReconPicture,bDispFrmFlag);
        FbmReturnBuffer(jpgctx->pFbm,jpgctx->pRefPicture,0);
      }
    }
    else {
      MjpegSetDispParams((MjpegDecodeContext *)pSelf,jpgctx,jpgctx->pDispPicture);
      FbmReturnBuffer(jpgctx->pFbmScaleDown,jpgctx->pDispPicture,bDispFrmFlag);
      FbmReturnBuffer(jpgctx->pFbm,jpgctx->pRefPicture,0);
      if (jpgctx->pReconPicture != (VideoPicture *)0x0) {
        FbmReturnBuffer(jpgctx->pFbmScaleDown,jpgctx->pReconPicture,0);
      }
    }
    jpgctx->pDispPicture = (VideoPicture *)0x0;
    jpgctx->pReconPicture = (VideoPicture *)0x0;
    jpgctx->pRefPicture = (VideoPicture *)0x0;
    jpgctx->nDecStep = '\0';
    if (*(int *)&pSelf[3].Destroy == 1) {
      jpgctx->nDecStramIndex = '\x01' - jpgctx->nDecStramIndex;
    }
  }
  if (bDispFrmFlag == '\x01') {
    iVar2 = 3;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

