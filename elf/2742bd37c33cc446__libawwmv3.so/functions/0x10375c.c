// 功能：功能未能确认；可见对 Vc1RequestBitStreamData、Vc1GetEmptyFrameBuffer 的调用。
// rea decompile_all
// name: vc1_decode_file_format
// address: 0x10375c
// body: available
// range: 0x10375c-0x103cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s16 vc1_decode_file_format
              (Vc1DecodeContext *pVc1Context,u8 bDecodeKeyFrameOnly,u8 skip_bframe,u64 cur_time)

{
  uint uVar1;
  s8 sVar2;
  s32 sVar3;
  u32 uVar4;
  Vc1DecodeInfo *pVc1Dec_00;
  u64 cur_time_local;
  u8 skip_bframe_local;
  u8 bDecodeKeyFrameOnly_local;
  Vc1DecodeContext *pVc1Context_local;
  s8 ret;
  Vc1DecodeInfo *pVc1Dec;
  u32 nBitOffset;
  u8 *orgReadPtr;
  s16 dec_ret;
  
  dec_ret = 0;
  orgReadPtr = (u8 *)0x0;
  pVc1Dec_00 = pVc1Context->pVc1Dec;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: Vc1 Decode File Format,pVc1Dec->video_bs_src:(%d)\n",_cdc_malloc,
           "cedarc","vc1_decode_file_format",0x15e,(int)pVc1Dec_00->video_bs_src);
  }
  if (pVc1Dec_00->decStep == '\0') {
    if (bDecodeKeyFrameOnly == '\x01') {
      pVc1Dec_00->droptoI = 1;
    }
    if ((skip_bframe == '\x01') && (pVc1Dec_00->nextPts < cur_time)) {
      if (((pVc1Dec_00->sSeqParams).CodedWidth < 0x780) &&
         ((pVc1Dec_00->sSeqParams).CodedHeight < 0x439)) {
        pVc1Dec_00->dropBframe = 1;
      }
      else {
        pVc1Dec_00->dropBframe = 2;
      }
    }
    else {
      pVc1Dec_00->dropBframe = 0;
    }
    if (((pVc1Dec_00->vbvInfo).vbvDataSize == 0) &&
       (sVar2 = Vc1RequestBitStreamData(pVc1Context,pVc1Dec_00), sVar2 != '\0')) {
      return (short)sVar2;
    }
    pVc1Dec_00->decStep = '\x01';
  }
  if (pVc1Dec_00->decStep == '\x01') {
    sVar2 = Vc1GetEmptyFrameBuffer
                      (pVc1Dec_00,bDecodeKeyFrameOnly,pVc1Context->pFbm,pVc1Context->pFbmScaleDown);
    if (sVar2 != '\0') {
      return 4;
    }
    pVc1Dec_00->decStep = '\x02';
  }
  if (pVc1Dec_00->decStep != '\x02') goto LAB_00103a08;
  orgReadPtr = (pVc1Dec_00->vbvInfo).readPtr;
  while( true ) {
    Vc1SkipData(pVc1Dec_00);
    sVar3 = Vc1DecCtxDecode(pVc1Dec_00);
    dec_ret = (s16)sVar3;
    if (((dec_ret == 4) || (dec_ret == -2)) || (dec_ret == -1)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: ve decoder not finish or vc1_ResultFatal\n\n",_GetBufferSize,
               "cedarc","vc1_decode_file_format",0x19c);
      }
      (pVc1Dec_00->vbvInfo).readPtr = orgReadPtr;
      Vc1SbmUpdateReadPointer(pVc1Dec_00,(pVc1Dec_00->vbvInfo).vbvDataSize);
      Vc1ReleaseBitStreamData(pVc1Dec_00);
      FbmReturnBuffer(pVc1Context->pFbm,(pVc1Dec_00->frmBufInfo).curFrm,0);
      (pVc1Dec_00->frmBufInfo).curFrm = (VideoPicture *)0x0;
      pVc1Dec_00->decStep = '\0';
      return -1;
    }
    pVc1Dec_00->decStep = '\x03';
LAB_00103a08:
    if (pVc1Dec_00->decStep != '\x03') break;
    if ((pVc1Dec_00->sPosition).ePictureType == VC1_PIC_TYPE_I) {
      pVc1Dec_00->droptoI = 0;
    }
    if (pVc1Dec_00->droptoI != 0) {
      (pVc1Dec_00->sPosition).ePictureType = VC1_PIC_TYPE_SKIP;
      (pVc1Dec_00->frmBufInfo).forRefFrm = (VideoPicture *)0x0;
      (pVc1Dec_00->frmBufInfo).lastRefFrm = (VideoPicture *)0x0;
      (pVc1Dec_00->frmBufInfo).forRefRSFrm = (VideoPicture *)0x0;
      (pVc1Dec_00->frmBufInfo).bacRefRSFrm = (VideoPicture *)0x0;
      (pVc1Dec_00->frmBufInfo).bacRefFrm = (VideoPicture *)0x0;
      pVc1Dec_00->RefsCount = 0;
    }
    if ((((pVc1Dec_00->sPosition).ePictureType == VC1_PIC_TYPE_B) ||
        ((pVc1Dec_00->sPosition).ePictureType == VC1_PIC_TYPE_BI)) && (pVc1Dec_00->RefsCount < 2)) {
      (pVc1Dec_00->sPosition).ePictureType = VC1_PIC_TYPE_SKIP;
    }
    if ((pVc1Dec_00->FieldCount != 2) || (VC1_PIC_TYPE_BI < (pVc1Dec_00->sPosition).ePictureType)) {
      (pVc1Dec_00->vbvInfo).readPtr = orgReadPtr;
      Vc1ComputeFilePts(pVc1Dec_00,bDecodeKeyFrameOnly);
      Vc1SbmUpdateReadPointer(pVc1Dec_00,(pVc1Dec_00->vbvInfo).vbvDataSize);
      if ((pVc1Dec_00->sPosition).ePictureType < VC1_PIC_TYPE_SKIP) {
        Vc1ProcessPictureFinish(pVc1Context,pVc1Dec_00);
        Vc1PutPictureOut(pVc1Dec_00,pVc1Context->pFbm,pVc1Context->pFbmScaleDown,bDecodeKeyFrameOnly
                        );
      }
      else if ((((pVc1Dec_00->enRotation == '\x01') || (pVc1Dec_00->enScale == '\x01')) ||
               (pVc1Dec_00->bYv12OutFlag == '\x01')) || (pVc1Dec_00->bNv21OutFlag == '\x01')) {
        FbmReturnBuffer(pVc1Context->pFbmScaleDown,(pVc1Dec_00->frmBufInfo).curRSFrm,0);
        (pVc1Dec_00->frmBufInfo).curRSFrm = (VideoPicture *)0x0;
      }
      else {
        FbmReturnBuffer(pVc1Context->pFbm,(pVc1Dec_00->frmBufInfo).curFrm,0);
        (pVc1Dec_00->frmBufInfo).curFrm = (VideoPicture *)0x0;
      }
      Vc1ReleaseBitStreamData(pVc1Dec_00);
      if ((pVc1Dec_00->sPosition).ePictureType == VC1_PIC_TYPE_I) {
        dec_ret = 3;
        if (bDecodeKeyFrameOnly == '\x01') {
          Vc1DecSetSbmBuffer(pVc1Dec_00,pVc1Context->pSbm,pVc1Context->pStreamBufferBase,
                             pVc1Context->nStreamBufferSize);
          Vc1ResetDecodeParams(pVc1Context);
        }
      }
      else if ((pVc1Dec_00->sPosition).ePictureType == VC1_PIC_TYPE_SKIP) {
        dec_ret = 0;
      }
      else {
        dec_ret = 1;
      }
      pVc1Dec_00->decStep = '\0';
      return dec_ret;
    }
    orgReadPtr = (pVc1Dec_00->vbvInfo).readPtr;
    uVar4 = Vc1GetVldOffset();
    uVar1 = uVar4 >> 3;
    if (uVar1 < 3) {
      uVar1 = (pVc1Dec_00->vbvInfo).vbvBufSize + uVar1;
    }
    nBitOffset = uVar1 - 3;
    (pVc1Dec_00->vbvInfo).readPtr = (pVc1Dec_00->vbvInfo).vbvBuf + nBitOffset;
  }
  return dec_ret;
}

