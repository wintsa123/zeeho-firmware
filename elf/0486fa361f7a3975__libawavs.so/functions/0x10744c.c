// 功能：功能未能确认；可见对 AvsConfigureConstRegister、AvsConfigureTriggerRegister 的调用。
// rea decompile_all
// name: AvsParsePBPictureInfo
// address: 0x10744c
// body: available
// range: 0x10744c-0x1079bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 AvsParsePBPictureInfo(AvsDecodeContext *pAvsCtx,AvsDecodeInfo *pAvsDec)

{
  u32 uVar1;
  AvsDecodeInfo *pAvsDec_local;
  AvsDecodeContext *pAvsCtx_local;
  AvsPicInfo *avsPicInfo;
  u32 i;
  
  pAvsDec->bFindPicFlag = '\x01';
  AvsConfigureConstRegister(pAvsCtx,pAvsDec);
  AvsConfigureTriggerRegister(pAvsDec,'\x02');
  uVar1 = AvsHwGetBits(0x10);
  (pAvsDec->picInfo).bbvDelay = (u16)uVar1;
  if ((pAvsDec->seqInfo).profileId == 'H') {
    AvsHwGetBits(1);
    uVar1 = AvsHwGetBits(7);
    (pAvsDec->picInfo).bbvDelayExtension = uVar1;
  }
  (pAvsDec->picInfo).eLastPicType = (pAvsDec->picInfo).eCurPicType;
  uVar1 = AvsHwGetBits(2);
  (pAvsDec->picInfo).eCurPicType = (char)uVar1 + '\x01';
  if (((pAvsDec->picInfo).eCurPicType != '\x03') && ((pAvsDec->picInfo).eCurPicType != '\x02')) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Avs Parse eCurPicType error: %d\n",_GetBufferSize,"cedarc",
             "AvsParsePBPictureInfo",0x44d,(uint)(pAvsDec->picInfo).eCurPicType);
    }
    (pAvsDec->picInfo).eCurPicType = '\0';
  }
  uVar1 = AvsHwGetBits(8);
  (pAvsDec->picInfo).picDistance = (u8)uVar1;
  if ((pAvsDec->seqInfo).lowDelay == '\x01') {
    uVar1 = AvsHwGetUeVal(0);
    (pAvsDec->picInfo).bbvCheckTimes = (u8)uVar1;
  }
  uVar1 = AvsHwGetBits(1);
  (pAvsDec->picInfo).bIsProgressive = (u8)uVar1;
  (pAvsDec->picInfo).picStructure = '\x01';
  if ((pAvsDec->picInfo).bIsProgressive == '\0') {
    uVar1 = AvsHwGetBits(1);
    (pAvsDec->picInfo).picStructure = (u8)uVar1;
    if ((pAvsDec->picInfo).picStructure == '\0') {
      uVar1 = AvsHwGetBits(1);
      (pAvsDec->picInfo).advancedPredMode = (u8)uVar1;
    }
  }
  (pAvsDec->picInfo).eLastPicStructure = (pAvsDec->picInfo).eCurPicStructure;
  (pAvsDec->picInfo).eCurPicStructure = (pAvsDec->picInfo).picStructure;
  uVar1 = AvsHwGetBits(1);
  (pAvsDec->picInfo).bTopFieldFstFlag = uVar1;
  uVar1 = AvsHwGetBits(1);
  (pAvsDec->picInfo).bRepeatFstFieldFlag = uVar1;
  uVar1 = AvsHwGetBits(1);
  (pAvsDec->picInfo).fixedPicQp = (u8)uVar1;
  uVar1 = AvsHwGetBits(6);
  (pAvsDec->picInfo).picQp = (u8)uVar1;
  (pAvsDec->picInfo).bPicRefFlag = '\0';
  if (((pAvsDec->picInfo).eCurPicType != '\x03') || ((pAvsDec->picInfo).picStructure != '\x01')) {
    uVar1 = AvsHwGetBits(1);
    (pAvsDec->picInfo).bPicRefFlag = (u8)uVar1;
  }
  uVar1 = AvsHwGetBits(1);
  (pAvsDec->picInfo).noForwardRefFlag = (u8)uVar1;
  uVar1 = AvsHwGetBits(1);
  (pAvsDec->picInfo).pbFieldEnhancedFlag = (u8)uVar1;
  AvsHwGetBits(2);
  uVar1 = AvsHwGetBits(1);
  (pAvsDec->picInfo).bSkipModeFlag = (u8)uVar1;
  uVar1 = AvsHwGetBits(1);
  (pAvsDec->picInfo).loopFilter = '\x01' - (char)uVar1;
  if ((pAvsDec->picInfo).loopFilter == '\x01') {
    uVar1 = AvsHwGetBits(1);
    (pAvsDec->picInfo).bLoopFiltParmFlag = (u8)uVar1;
    if ((pAvsDec->picInfo).bLoopFiltParmFlag == '\x01') {
      uVar1 = AvsHwGetSeVal(0);
      (pAvsDec->picInfo).alphaCoffset = (s8)uVar1;
      uVar1 = AvsHwGetSeVal(0);
      (pAvsDec->picInfo).betaOffset = (s8)uVar1;
    }
  }
  if ((pAvsDec->seqInfo).profileId == 'H') {
    uVar1 = AvsHwGetBits(1);
    (pAvsDec->picInfo).weightingQuantFlag = (u8)uVar1;
    if ((pAvsDec->picInfo).weightingQuantFlag != '\0') {
      AvsHwGetBits(1);
      uVar1 = AvsHwGetBits(1);
      (pAvsDec->picInfo).chromaQuantParamDisable = (u8)uVar1;
      if ((pAvsDec->picInfo).chromaQuantParamDisable == '\0') {
        uVar1 = AvsHwGetSeVal(0);
        (pAvsDec->picInfo).chromaQuantParamDeltaCb = (s8)uVar1;
        uVar1 = AvsHwGetSeVal(0);
        (pAvsDec->picInfo).chromaQuantParamDeltaCr = (s8)uVar1;
      }
      uVar1 = AvsHwGetBits(2);
      (pAvsDec->picInfo).weightQuantParamIndex = (u8)uVar1;
      uVar1 = AvsHwGetBits(2);
      (pAvsDec->picInfo).weightQuantModel = (u8)uVar1;
      if ((pAvsDec->picInfo).weightQuantParamIndex == '\x01') {
        for (i = 0; i < 6; i = i + 1) {
          uVar1 = AvsHwGetSeVal(0);
          (pAvsDec->picInfo).weightQuantParamDelta1[i] = (s8)uVar1;
        }
      }
      else if ((pAvsDec->picInfo).weightQuantParamIndex == '\x02') {
        for (i = 0; i < 6; i = i + 1) {
          uVar1 = AvsHwGetSeVal(0);
          (pAvsDec->picInfo).weightQuantParamDelta2[i] = (s8)uVar1;
        }
      }
      else {
        for (i = 0; i < 6; i = i + 1) {
          (pAvsDec->picInfo).weightQuantParamDelta1[i] = '\0';
          (pAvsDec->picInfo).weightQuantParamDelta2[i] = '\0';
        }
      }
    }
    uVar1 = AvsHwGetBits(1);
    (pAvsDec->picInfo).aceEnable = (u8)uVar1;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: Avs PB--bIsProgressive: %d, picStructure: %d,picQp: %d,picDistance: %d\n"
           ,_cdc_malloc,"cedarc","AvsParsePBPictureInfo",0x4a9,
           (uint)(pAvsDec->picInfo).bIsProgressive,(uint)(pAvsDec->picInfo).picStructure,
           (uint)(pAvsDec->picInfo).picQp,(uint)(pAvsDec->picInfo).picDistance);
  }
  AvsComputePicPts(pAvsDec);
  return 0;
}

