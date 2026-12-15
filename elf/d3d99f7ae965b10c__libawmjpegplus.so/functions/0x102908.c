// 功能：功能未能确认；可见对 ProcessSkiaConfig、FbmEmptyBufferNum 的调用。
// rea decompile_all
// name: MjpegDecoderDecode
// address: 0x102908
// body: available
// range: 0x102908-0x10329b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MjpegDecoderDecode(DecoderInterface *pSelf,int bEndOfStream,int bDecodeKeyFrameOnly,
                      int bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  s32 sVar4;
  JpegDec *pMjpegDec_00;
  ScMemOpsS *memops;
  u8 *puVar5;
  int64_t nCurrentTimeUs_local;
  int bSkipBFrameIfDelay_local;
  int bDecodeKeyFrameOnly_local;
  int bEndOfStream_local;
  DecoderInterface *pSelf_local;
  u8 buffer [4];
  u32 num;
  ScMemOpsS *_memops;
  MjpegDecodeContext *pMjpegContext;
  JpegDec *pMjpegDec;
  u32 remainData;
  u32 frameSize;
  s32 ret;
  u8 *ptr;
  u8 bDispFrmFlag;
  VideoStreamDataInfo *stream;
  
  stream = (VideoStreamDataInfo *)0x0;
  bDispFrmFlag = '\0';
  pMjpegDec_00 = (JpegDec *)pSelf[4].Init;
  memops = (ScMemOpsS *)pSelf[2].Decode;
  if (*(int *)&pSelf[5].SetSbm == 1) {
    ProcessSkiaConfig(pMjpegDec_00,(MjpegDecodeContext *)pSelf);
  }
  if (pMjpegDec_00->nDecStep == '\0') {
    if (pMjpegDec_00->nDecStramIndex == '\0') {
      pMjpegDec_00->pSbm = (SbmInterface *)pSelf[4].GetFbmNum;
      pMjpegDec_00->pFbm = (Fbm *)pSelf[4].GetFbm;
      pMjpegDec_00->pFbmScaleDown = (Fbm *)pSelf[4].Decode;
      pMjpegDec_00->pVbvBase = (u8 *)pSelf[4].Reset;
      pMjpegDec_00->nVbvSize = *(u32 *)&pSelf[4].SetSbm;
    }
    else if (pMjpegDec_00->nDecStramIndex == '\x01') {
      pMjpegDec_00->pSbm = (SbmInterface *)pSelf[4].SetExtraScaleInfo;
      pMjpegDec_00->pVbvBase = (u8 *)pSelf[4].Destroy;
      pMjpegDec_00->nVbvSize = *(u32 *)&pSelf[4].SetSpecialData;
      pMjpegDec_00->pFbm = (Fbm *)pSelf[4].SetPerformCmd;
      pMjpegDec_00->pFbmScaleDown = (Fbm *)pSelf[4].GetPerformInfo;
    }
    pMjpegDec_00->nDecStep = '\x01';
  }
  if (pMjpegDec_00->nDecStep == '\x01') {
    if ((pMjpegDec_00->pFbm != (Fbm *)0x0) &&
       (iVar3 = FbmEmptyBufferNum(pMjpegDec_00->pFbm), iVar3 == 0)) {
      return 4;
    }
    if ((pMjpegDec_00->pFbmScaleDown != (Fbm *)0x0) &&
       (iVar3 = FbmEmptyBufferNum(pMjpegDec_00->pFbmScaleDown), iVar3 == 0)) {
      return 4;
    }
    pMjpegDec_00->nDecStep = '\x02';
  }
  if (pMjpegDec_00->nDecStep == '\x02') {
    stream = SbmRequestStream(pMjpegDec_00->pSbm);
    if (stream == (VideoStreamDataInfo *)0x0) {
      return 5;
    }
    pMjpegDec_00->nPts = stream->nPts;
    if (pMjpegDec_00->pVbvBase + pMjpegDec_00->nVbvSize < stream->pData + 4) {
      uVar1 = ((int)pMjpegDec_00->pVbvBase + pMjpegDec_00->nVbvSize) - (int)stream->pData;
      memcpy(buffer,stream->pData,(ulong)uVar1);
      memcpy(buffer + uVar1,pMjpegDec_00->pVbvBase,(ulong)(4 - uVar1));
      ptr = buffer;
    }
    else {
      ptr = (u8 *)stream->pData;
    }
    uVar1 = (uint)*ptr << 0x18 | (uint)ptr[1] << 0x10 | (uint)ptr[2] << 8 | (uint)ptr[3];
    if (uVar1 + 4 == stream->nLength) {
      pMjpegDec_00->nFrameSize = uVar1;
      pMjpegDec_00->data = (u8 *)(stream->pData + 4);
      if (pMjpegDec_00->pVbvBase + pMjpegDec_00->nVbvSize < pMjpegDec_00->data) {
        pMjpegDec_00->data = pMjpegDec_00->data + -(ulong)pMjpegDec_00->nVbvSize;
      }
    }
    else {
      pMjpegDec_00->nFrameSize = stream->nLength;
      pMjpegDec_00->data = (u8 *)stream->pData;
    }
    if ((pMjpegDec_00->mode_selection == 0) || (pMjpegDec_00->mode_selection == 1)) {
      pMjpegDec_00->dataOffset = 0;
    }
    if (pMjpegDec_00->mode_selection == 1) {
      puVar5 = CdcMemPalloc(memops,pMjpegDec_00->nVbvSize,pSelf[2].SetSpecialData,
                            pSelf[2].SetExtraScaleInfo);
      pMjpegDec_00->pVbvBaseMode1 = puVar5;
      if (pMjpegDec_00->pVbvBaseMode1 == (u8 *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mpalloc failed\x1b[0m\n",_FbmReturnBuffer,"cedarc",
                 "MjpegDecoderDecode",0x32f);
        }
        return 5;
      }
      memcpy(pMjpegDec_00->pVbvBaseMode1,pMjpegDec_00->pVbvBase,(ulong)pMjpegDec_00->nVbvSize);
      CdcMemFlushCache(memops,pMjpegDec_00->pVbvBaseMode1,pMjpegDec_00->nVbvSize);
      pMjpegDec_00->data = pMjpegDec_00->pVbvBaseMode1;
      pMjpegDec_00->pVbvBase = pMjpegDec_00->pVbvBaseMode1;
    }
    pMjpegDec_00->nDecStep = '\x03';
  }
  if (pMjpegDec_00->nDecStep == '\x03') {
    CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    sVar4 = JpegDecoderMainPlus((MjpegDecodeContext *)pSelf,pMjpegDec_00);
    if (sVar4 == 4) {
      SbmReturnStream(pMjpegDec_00->pSbm,stream);
      pMjpegDec_00->nDecStep = '\x02';
      return 4;
    }
    if (sVar4 < 0) {
      bDispFrmFlag = '\0';
      pMjpegDec_00->nDecStep = '\x05';
    }
    else if (pMjpegDec_00->enRotationOut == 1) {
      bDispFrmFlag = '\x01';
      pMjpegDec_00->nDecStep = '\x04';
    }
    else {
      bDispFrmFlag = '\x01';
      pMjpegDec_00->nDecStep = '\x05';
    }
  }
  if (pMjpegDec_00->nDecStep == '\x05') {
    pMjpegDec_00->nDecFrameCount = pMjpegDec_00->nDecFrameCount + 1;
    if (*(int *)((long)&pSelf[2].GetPerformInfo + 4) == 1) {
      uVar1 = *(uint *)&pSelf[3].Init;
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = pMjpegDec_00->nDecFrameCount / uVar1;
      }
      if (pMjpegDec_00->nDecFrameCount == uVar2 * uVar1) {
        mjpegPlusUpdateProcInfo(pMjpegDec_00,(MjpegDecodeContext *)pSelf);
      }
    }
    if (pMjpegDec_00->mode_selection == 0) {
      SbmFlushStream(pMjpegDec_00->pSbm,stream);
    }
    else {
      SbmReturnStream(pMjpegDec_00->pSbm,stream);
    }
    if (pMjpegDec_00->mode_selection == 0) {
      if (pMjpegDec_00->pDispPicture == (VideoPicture *)0x0) {
        if (pMjpegDec_00->pReconPicture == (VideoPicture *)0x0) {
          if (pMjpegDec_00->pRefPicture != (VideoPicture *)0x0) {
            MjpegSetDispParamsPlus
                      ((MjpegDecodeContext *)pSelf,pMjpegDec_00,pMjpegDec_00->pRefPicture);
            FbmReturnBuffer(pMjpegDec_00->pFbm,pMjpegDec_00->pRefPicture,bDispFrmFlag);
          }
        }
        else if (pMjpegDec_00->sec_output_enable == 1) {
          MjpegSetDispParamsPlus((MjpegDecodeContext *)pSelf,pMjpegDec_00,pMjpegDec_00->pRefPicture)
          ;
          FbmReturnBuffer(pMjpegDec_00->pFbm,pMjpegDec_00->pRefPicture,1);
          MjpegSetSecDispParamsPlus
                    ((MjpegDecodeContext *)pSelf,pMjpegDec_00,pMjpegDec_00->pReconPicture);
          FbmReturnBuffer(pMjpegDec_00->pFbmScaleDown,pMjpegDec_00->pReconPicture,bDispFrmFlag);
        }
        else {
          MjpegSetDispParamsPlus
                    ((MjpegDecodeContext *)pSelf,pMjpegDec_00,pMjpegDec_00->pReconPicture);
          FbmReturnBuffer(pMjpegDec_00->pFbmScaleDown,pMjpegDec_00->pReconPicture,bDispFrmFlag);
          FbmReturnBuffer(pMjpegDec_00->pFbm,pMjpegDec_00->pRefPicture,0);
        }
      }
      else {
        MjpegSetDispParamsPlus((MjpegDecodeContext *)pSelf,pMjpegDec_00,pMjpegDec_00->pDispPicture);
        FbmReturnBuffer(pMjpegDec_00->pFbmScaleDown,pMjpegDec_00->pDispPicture,bDispFrmFlag);
        FbmReturnBuffer(pMjpegDec_00->pFbm,pMjpegDec_00->pRefPicture,0);
        if (pMjpegDec_00->pReconPicture != (VideoPicture *)0x0) {
          FbmReturnBuffer(pMjpegDec_00->pFbmScaleDown,pMjpegDec_00->pReconPicture,0);
        }
      }
    }
    pMjpegDec_00->pDispPicture = (VideoPicture *)0x0;
    pMjpegDec_00->pReconPicture = (VideoPicture *)0x0;
    pMjpegDec_00->pRefPicture = (VideoPicture *)0x0;
    pMjpegDec_00->nDecStep = '\0';
    if (*(int *)&pSelf[3].Destroy == 1) {
      pMjpegDec_00->nDecStramIndex = '\x01' - pMjpegDec_00->nDecStramIndex;
    }
  }
  if ((pMjpegDec_00->mode_selection == 1) && (pMjpegDec_00->pVbvBaseMode1 != (u8 *)0x0)) {
    CdcMemPfree(memops,pMjpegDec_00->pVbvBaseMode1,pSelf[2].SetSpecialData,
                pSelf[2].SetExtraScaleInfo);
  }
  if (bDispFrmFlag == '\x01') {
    iVar3 = 3;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

