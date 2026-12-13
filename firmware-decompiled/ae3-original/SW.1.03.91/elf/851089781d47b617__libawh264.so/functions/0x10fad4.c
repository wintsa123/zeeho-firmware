// 功能：功能未能确认；可见对 cdc_malloc、CdcMemRead 的调用。
// rea decompile_all
// name: H264DecodePps
// address: 0x10fad4
// body: available
// range: 0x10fad4-0x110467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264DecodePps(H264DecCtx *h264DecCtx,H264Context *hCtx,s32 sliceDataLen)

{
  uint nSize;
  int iVar1;
  u8 *pBuf_00;
  byte bVar2;
  int iVar3;
  s32 sVar4;
  u32 id;
  s32 sVar5;
  u32 nSpsId_00;
  s32 sVar6;
  u32 uVar7;
  long *plVar8;
  u8 *puVar9;
  void *__dest;
  s32 sliceDataLen_local;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  H264PpsInfo pStaticPpsInf;
  u8 *dataBuffer;
  H264PpsInfo *pNewPpsInf;
  s32 nTriLingBits;
  s32 nUsedBits;
  s32 nBitOffset;
  u8 *pBuf;
  H264Dec *h264Dec;
  H264PpsInfo *pPpsInf;
  u32 tmp;
  u32 nSpsId;
  u32 nPpsId;
  s32 i;
  u8 *pBuffer;
  s32 nByteCount;
  
  plVar8 = h264DecCtx->pH264Dec;
  puVar9 = (u8 *)*plVar8;
  iVar3 = sliceDataLen + 7;
  if (-1 < sliceDataLen) {
    iVar3 = sliceDataLen;
  }
  nByteCount = iVar3 >> 3;
  if (nByteCount + 4 < 0x401) {
    pBuffer = puVar9;
  }
  else {
    pBuffer = (u8 *)cdc_malloc(nByteCount + 4,"H264DecodePps",0x389);
    if ((pBuffer == (u8 *)0x0) && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: malloc buffer for pBuffer error\n\n",___gmon_start__,"cedarc",
             "H264DecodePps",0x38c);
    }
  }
  if ((hCtx->vbvInfo).pVbvBufEnd < (hCtx->vbvInfo).pReadPtr + (long)nByteCount + 4) {
    nSize = ((int)(hCtx->vbvInfo).pVbvBufEnd - (int)(hCtx->vbvInfo).pReadPtr) + 1;
    CdcMemRead((ScMemOpsS *)plVar8[0xc],pBuffer,(hCtx->vbvInfo).pReadPtr,nSize);
    CdcMemRead((ScMemOpsS *)plVar8[0xc],pBuffer + nSize,(hCtx->vbvInfo).pVbvBuf,
               (nByteCount - nSize) + 4);
  }
  else {
    CdcMemRead((ScMemOpsS *)plVar8[0xc],pBuffer,(hCtx->vbvInfo).pReadPtr,nByteCount + 4);
  }
  if ((hCtx->bDecExtraDataFlag == '\x01') || (hCtx->bIsAvc == '\0')) {
    for (i = 0; i <= nByteCount; i = i + 1) {
      if (((pBuffer[i] == '\0') && (pBuffer[(long)i + 1] == '\0')) &&
         (pBuffer[(long)i + 2] == '\x01')) {
        nByteCount = i;
        if ((0 < i) && (pBuffer[(long)i + -1] == '\0')) {
          nByteCount = i + -1;
        }
        break;
      }
    }
  }
  sVar4 = H264DecodeRbspTraiLing(pBuffer,pBuffer + (long)nByteCount + -1);
  pBuf_00 = pBuffer + 1;
  iVar3 = nByteCount + -1;
  id = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  memset(&pStaticPpsInf,0,0x120);
  sVar5 = H264GetVLCSymbol(pBuf_00,0,iVar3);
  nSpsId_00 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  if (((id < 0x100) && (nSpsId_00 < 0x20)) && (hCtx->pSpsBuffers[nSpsId_00] != (H264SpsInfo *)0x0))
  {
    sVar6 = H264GetVLCSymbol(pBuf_00,sVar5,iVar3);
    pStaticPpsInf.nSpsId = nSpsId_00;
    pStaticPpsInf.bCabac = (*h264DecCtx->GetBits)(h264DecCtx,1);
    uVar7 = (*h264DecCtx->GetBits)(h264DecCtx,1);
    pStaticPpsInf.pPicOrderPresent = (u8)uVar7;
    iVar1 = sVar5 + sVar6 + 2;
    uVar7 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    pStaticPpsInf.nSliceGroupCount = uVar7 + 1;
    sVar5 = H264GetVLCSymbol(pBuf_00,iVar1,iVar3);
    iVar1 = iVar1 + sVar5;
    if (pStaticPpsInf.nSliceGroupCount < 2) {
      uVar7 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
      pStaticPpsInf.nRefCount[0] = uVar7 + 1;
      sVar5 = H264GetVLCSymbol(pBuf_00,iVar1,iVar3);
      iVar1 = iVar1 + sVar5;
      uVar7 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
      pStaticPpsInf.nRefCount[1] = uVar7 + 1;
      sVar5 = H264GetVLCSymbol(pBuf_00,iVar1,iVar3);
      if ((pStaticPpsInf.nRefCount[0] < 0x21) && (pStaticPpsInf.nRefCount[1] < 0x21)) {
        pStaticPpsInf.bWeightedPred = (*h264DecCtx->GetBits)(h264DecCtx,1);
        pStaticPpsInf.nWeightedBIpredIdc = (*h264DecCtx->GetBits)(h264DecCtx,2);
        iVar1 = iVar1 + sVar5 + 3;
        sVar5 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        pStaticPpsInf.nInitQp = sVar5 + 0x1a;
        sVar5 = H264GetVLCSymbol(pBuf_00,iVar1,iVar3);
        iVar1 = iVar1 + sVar5;
        (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        sVar5 = H264GetVLCSymbol(pBuf_00,iVar1,iVar3);
        iVar1 = iVar1 + sVar5;
        pStaticPpsInf.nChromaQpIndexOffset[0] = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        sVar5 = H264GetVLCSymbol(pBuf_00,iVar1,iVar3);
        pStaticPpsInf.bDeblockingFilterParamPresent = (*h264DecCtx->GetBits)(h264DecCtx,1);
        pStaticPpsInf.bConstrainedIntraPred = (*h264DecCtx->GetBits)(h264DecCtx,1);
        uVar7 = (*h264DecCtx->GetBits)(h264DecCtx,1);
        pStaticPpsInf.pRedundatPicCntPresent = (u8)uVar7;
        iVar1 = iVar1 + sVar5 + 3;
        pStaticPpsInf.nChromaQpIndexOffset[1] = pStaticPpsInf.nChromaQpIndexOffset[0];
        pStaticPpsInf.bTransform8x8Mode = 0;
        memset(pStaticPpsInf.nScalingMatrix4,0x10,0x60);
        memset(pStaticPpsInf.nScalingMatrix8,0x10,0x80);
        if (((id < 0x100) && (hCtx->pPpsBuffers[id] == (H264PpsInfo *)0x0)) &&
           (hCtx->nPpsBufferNum < 0x20)) {
          bVar2 = hCtx->nPpsBufferNum;
          hCtx->nPpsBufferNum = bVar2 + 1;
          hCtx->nPpsBufferIndex[(int)(uint)bVar2] = (u8)id;
        }
        __dest = H264AllocParameterSet(hCtx->pPpsBuffers,id,0x100,0x120);
        if (__dest == (void *)0x0) {
          hCtx->nPpsBufferNum = hCtx->nPpsBufferNum + 0xff;
          if (pBuffer != puVar9) {
            cdc_free(pBuffer);
          }
          sVar4 = -1;
        }
        else if (iVar1 + sVar4 < iVar3 * 8) {
          sVar5 = H264JudgeMoreRbspData(hCtx,nSpsId_00);
          if ((0 < sVar5) && (sVar4 = H264CheckMoreRbspData(pBuf_00,iVar1,sVar4,iVar3), 0 < sVar4))
          {
            pStaticPpsInf.bTransform8x8Mode = (*h264DecCtx->GetBits)(h264DecCtx,1);
            H264DecodeScalingMatrices
                      (h264DecCtx,hCtx->pSpsBuffers[nSpsId_00],&pStaticPpsInf,0,
                       pStaticPpsInf.nScalingMatrix4,pStaticPpsInf.nScalingMatrix8);
            hCtx->bScalingMatrixPresent = 1;
            pStaticPpsInf.nChromaQpIndexOffset[1] = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
          }
          memcpy(__dest,&pStaticPpsInf,0x120);
          if (pBuffer != puVar9) {
            cdc_free(pBuffer);
          }
          sVar4 = 0;
        }
        else {
          memcpy(__dest,&pStaticPpsInf,0x120);
          if (pBuffer != puVar9) {
            cdc_free(pBuffer);
          }
          sVar4 = 0;
        }
      }
      else {
        if (pBuffer != puVar9) {
          cdc_free(pBuffer);
        }
        sVar4 = 0xfb;
      }
    }
    else {
      if (pBuffer != puVar9) {
        cdc_free(pBuffer);
      }
      sVar4 = 0xfb;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: the sequence spsId is not equal to the spsId\n\n",___gmon_start__,
             "cedarc","H264DecodePps",0x3c1);
    }
    if (pBuffer != puVar9) {
      cdc_free(pBuffer);
    }
    sVar4 = 0xfb;
  }
  return sVar4;
}

