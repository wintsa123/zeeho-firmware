// 功能：功能未能确认；可见对 Avs2SelectFbmBufIndex、Avs2ParseIntraPicHeader 的调用。
// rea decompile_all
// name: Avs2ParsePictureHeaderInf
// address: 0x10bbfc
// body: available
// range: 0x10bbfc-0x10c253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c204 to 0x102080 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Avs2ParsePictureHeaderInf(Avs2Dec *avs2Dec,u32 startcode)

{
  s32 sVar1;
  VideoPicture *pVVar2;
  undefined8 *puVar3;
  Avs2MvBufInf *pAVar4;
  Avs2DecInf *pAVar5;
  Avs2FrmInf *pAVar6;
  u32 startcode_local;
  Avs2Dec *avs2Dec_local;
  sunxi_metadata mMetaData;
  afbc_header afbcHeader;
  u8 mbSize;
  u8 blockSplit;
  u8 yuvTransform;
  u8 headerLayout;
  u8 topCrop;
  s32 ret;
  Avs2FrmInf *pAvs2FrmInf;
  Avs2MvBufInf *pMvBufInf;
  VideoPicture *pAvs2CurFrame;
  s32 i;
  
  Avs2SelectFbmBufIndex(avs2Dec);
  if (startcode == 0xb3) {
    sVar1 = Avs2ParseIntraPicHeader(avs2Dec);
    if (sVar1 < 0) {
      return 7;
    }
  }
  else if ((startcode == 0xb6) && (sVar1 = Avs2ParseInterPicHeader(avs2Dec), sVar1 != 0)) {
    return sVar1;
  }
  Avs2GetPictureType(avs2Dec);
  if ((avs2Dec->pAvs2PicInf->picCodingStruct != '\0') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the stream is field structure\n\n",_abort,"cedarc",
           "Avs2ParsePictureHeaderInf",0x464);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ****xyliu1:avs2Dec->pAvs2PicInf->coi=%d, avs2Dec->pAvs2DecInf->prevCoi=%d\n\n"
           ,___gmon_start__,"cedarc","Avs2ParsePictureHeaderInf",0x467,avs2Dec->pAvs2PicInf->coi,
           avs2Dec->pAvs2DecInf->prevCoi);
  }
  if (avs2Dec->pAvs2PicInf->coi < avs2Dec->pAvs2DecInf->prevCoi) {
    avs2Dec->pAvs2DecInf->nLastDispPoc = avs2Dec->pAvs2DecInf->nLastDispPoc + -0x100;
    for (i = 0; i < 0x10; i = i + 1) {
      pAVar5 = avs2Dec->pAvs2DecInf;
      pAVar5->pAvs2FrmInf[i].poc = pAVar5->pAvs2FrmInf[i].poc + -0x100;
      pAVar5->pAvs2FrmInf[i].coi = pAVar5->pAvs2FrmInf[i].coi + -0x100;
    }
  }
  avs2Dec->pAvs2DecInf->prevCoi = avs2Dec->pAvs2PicInf->coi;
  if (avs2Dec->pAvs2SeqInf->lowDelay == 0) {
    avs2Dec->pAvs2PicInf->poc =
         (avs2Dec->pAvs2PicInf->coi + (uint)avs2Dec->pAvs2PicInf->displayDelay) -
         avs2Dec->pAvs2SeqInf->pictureReorderDelay;
  }
  else {
    avs2Dec->pAvs2PicInf->poc = avs2Dec->pAvs2PicInf->coi;
  }
  avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->coi = (s16)avs2Dec->pAvs2PicInf->coi;
  avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->poc = (s16)avs2Dec->pAvs2PicInf->poc;
  sVar1 = Avs2AddReferedFrame(avs2Dec);
  if (sVar1 == 8) {
    sVar1 = 8;
  }
  else {
    if ((avs2Dec->pConfig->bScaleDownEn == 0) && (avs2Dec->pConfig->bRotationEn == 0)) {
      avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2SecFrame = (VideoPicture *)0x0;
      pAVar6 = avs2Dec->pAvs2DecInf->pAvs2CurFrmInf;
      pVVar2 = (VideoPicture *)FbmRequestBuffer((avs2Dec->pAvs2FbmInf).pFbm);
      pAVar6->pAvs2CurFrame = pVVar2;
      if (avs2Dec->bEnableAfbcFlag != '\0') {
        AVS2InitAfbcInfo(avs2Dec,avs2Dec->pAvs2DecInf->pAvs2CurFrmInf,&afbcHeader,'\x04','\x01','\0'
                         ,'\x01','\x10');
        mMetaData.afbc_head.signature = afbcHeader.signature;
        mMetaData.afbc_head._4_4_ = afbcHeader._4_4_;
        mMetaData.afbc_head.body_size = afbcHeader.body_size;
        mMetaData.afbc_head._12_4_ = afbcHeader._12_4_;
        mMetaData.afbc_head.inputbits = afbcHeader.inputbits;
        mMetaData.afbc_head._20_4_ = afbcHeader._20_4_;
        mMetaData.afbc_head._24_4_ = afbcHeader._24_4_;
        mMetaData.afbc_head._28_4_ = afbcHeader._28_4_;
        if (avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2CurFrame->pMetaData != (void *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: pMetaData = %p, is not NULL\n",___gmon_start__,"cedarc",
                   "Avs2ParsePictureHeaderInf",0x4ac,
                   avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2CurFrame->pMetaData);
          }
          memset(avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2CurFrame->pMetaData,0,0x40);
          puVar3 = avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2CurFrame->pMetaData;
          *puVar3 = mMetaData.hdr_smetada.disp_master._0_8_;
          puVar3[1] = mMetaData.hdr_smetada.disp_master._8_8_;
          puVar3[2] = mMetaData.hdr_smetada.disp_master._16_8_;
          puVar3[3] = CONCAT44(mMetaData.afbc_head.signature,mMetaData.hdr_smetada._24_4_);
          puVar3[4] = CONCAT44(mMetaData.afbc_head.body_size,mMetaData.afbc_head._4_4_);
          puVar3[5] = CONCAT44(mMetaData.afbc_head.inputbits,mMetaData.afbc_head._12_4_);
          puVar3[6] = CONCAT44(mMetaData.afbc_head._24_4_,mMetaData.afbc_head._20_4_);
          puVar3[7] = CONCAT44(0x10,mMetaData.afbc_head._28_4_);
        }
      }
      pAvs2CurFrame = avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2CurFrame;
    }
    else {
      avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2CurFrame = (VideoPicture *)0x0;
      pAVar6 = avs2Dec->pAvs2DecInf->pAvs2CurFrmInf;
      pVVar2 = (VideoPicture *)FbmRequestBuffer((avs2Dec->pAvs2FbmInf).pFbmSecond);
      pAVar6->pAvs2SecFrame = pVVar2;
      pAVar6 = avs2Dec->pAvs2DecInf->pAvs2CurFrmInf;
      pVVar2 = (VideoPicture *)FbmRequestBuffer((avs2Dec->pAvs2FbmInf).pFbm);
      pAVar6->pAvs2CurFrame = pVVar2;
      pAvs2CurFrame = avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2SecFrame;
    }
    if ((avs2Dec->pAvs2VbvInf).nValidDataPts != -1) {
      pAvs2CurFrame->nPts = (avs2Dec->pAvs2VbvInf).nValidDataPts;
    }
    pAvs2CurFrame->nTopOffset = avs2Dec->pAvs2DecInf->nTopOffset;
    pAvs2CurFrame->nLeftOffset = avs2Dec->pAvs2DecInf->nLeftOffset;
    pAvs2CurFrame->nRightOffset = avs2Dec->pAvs2DecInf->nRightOffset;
    pAvs2CurFrame->nBottomOffset = avs2Dec->pAvs2DecInf->nBottomOffset;
    pAVar4 = (Avs2MvBufInf *)FIFODequeue(&avs2Dec->pAvs2DecInf->pAvs2MvBufEmptyQuene);
    if (pAVar4 == (Avs2MvBufInf *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31merror: can\'t dequeue MvBuf!\x1b[0m\n",_FbmDestroy,
               "cedarc","Avs2ParsePictureHeaderInf",0x4c0);
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
    avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2CurMvBufInf = pAVar4;
    avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->picStatus =
         avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->picStatus | 2;
    sVar1 = 0;
  }
  return sVar1;
}

