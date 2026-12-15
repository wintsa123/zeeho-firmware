// 功能：功能未能确认；可见对 AvsConfigureConstRegister、AvsConfigureTriggerRegister 的调用。
// rea decompile_all
// name: AvsParseSequenceInfo
// address: 0x106ad8
// body: available
// range: 0x106ad8-0x106fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s8 AvsParseSequenceInfo(AvsDecodeContext *pAvsCtx,AvsDecodeInfo *pAvsDec)

{
  AvsSeqInfo *pAVar1;
  uint uVar2;
  u8 uAspectRatioInfo_00;
  uint uVar3;
  s8 sVar4;
  u32 uVar5;
  uint64_t uVar6;
  AvsDecodeInfo *pAvsDec_local;
  AvsDecodeContext *pAvsCtx_local;
  u32 aAvsFrmRate [16];
  u32 uAspectRatioInfo;
  u64 nIcVeVersion;
  AvsSeqInfo *avsSeqInfo;
  
  pAVar1 = &pAvsDec->seqInfo;
  aAvsFrmRate[0] = 0;
  aAvsFrmRate[1] = 0x5da8;
  aAvsFrmRate[2] = 24000;
  aAvsFrmRate[3] = 25000;
  aAvsFrmRate[4] = 0x7512;
  aAvsFrmRate[5] = 30000;
  aAvsFrmRate[6] = 50000;
  aAvsFrmRate[7] = 0xea24;
  aAvsFrmRate[8] = 60000;
  aAvsFrmRate[9] = 0;
  aAvsFrmRate[10] = 0;
  aAvsFrmRate[0xb] = 0;
  aAvsFrmRate[0xc] = 0;
  aAvsFrmRate[0xd] = 0;
  aAvsFrmRate[0xe] = 0;
  aAvsFrmRate[0xf] = 0;
  (pAvsDec->frmBufInfo).backRefDistance = '\0';
  (pAvsDec->frmBufInfo).foreRefDistance = '\0';
  (pAvsDec->frmBufInfo).foreRefIsIpic = '\0';
  (pAvsDec->frmBufInfo).backRefIsIpic = '\0';
  (pAvsDec->frmBufInfo).foreRefpicStructure = '\0';
  (pAvsDec->frmBufInfo).backRefpicStructure = '\0';
  (pAvsDec->frmBufInfo).foreRefIsTopFieldFst = '\0';
  (pAvsDec->frmBufInfo).backRefIsTopFieldFst = '\0';
  (pAvsDec->frmBufInfo).preFwdRefDistance = '\0';
  (pAvsDec->frmBufInfo).preFwdRefIsIpic = '\0';
  (pAvsDec->frmBufInfo).preFwdRefpicStructure = '\0';
  (pAvsDec->frmBufInfo).preFwdRefIsTopFieldFst = '\0';
  AvsConfigureConstRegister(pAvsCtx,pAvsDec);
  AvsConfigureTriggerRegister(pAvsDec,'\x02');
  uVar5 = AvsHwGetBits(8);
  pAVar1->profileId = (u8)uVar5;
  uVar5 = AvsHwGetBits(8);
  (pAvsDec->seqInfo).levelId = (u8)uVar5;
  uVar5 = AvsHwGetBits(1);
  (pAvsDec->seqInfo).progressive_sequence = (u8)uVar5;
  uVar5 = AvsHwGetBits(0xe);
  (pAvsDec->seqInfo).picWidth = uVar5;
  uVar5 = AvsHwGetBits(0xe);
  (pAvsDec->seqInfo).picHeight = uVar5;
  uVar5 = AvsHwGetBits(2);
  (pAvsDec->seqInfo).chromaFormat = (u8)uVar5;
  uVar5 = AvsHwGetBits(3);
  (pAvsDec->seqInfo).samplePrecision = (u8)uVar5;
  uVar5 = AvsHwGetBits(4);
  (pAvsDec->seqInfo).dispAspectRatio = (u8)uVar5;
  uVar5 = AvsHwGetBits(4);
  (pAvsDec->seqInfo).frameRateCode = (u8)uVar5;
  AvsHwGetBits(0x1f);
  uVar5 = AvsHwGetBits(1);
  (pAvsDec->seqInfo).lowDelay = (u8)uVar5;
  pAvsDec->bFindSeqFlag = '\x01';
  pAvsDec->nFrame_MbNum =
       ((pAvsDec->seqInfo).picWidth + 0xf >> 4) * ((pAvsDec->seqInfo).picHeight + 0xf >> 4);
  uVar6 = CdcVeGetIcVeVersion((pAvsCtx->vconfig).veOpsS,(pAvsCtx->vconfig).pVeOpsSelf);
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: the profileId is:0x%x\n\n",___gmon_start__,"cedarc",
           "AvsParseSequenceInfo",0x394,(uint)pAVar1->profileId);
  }
  if (pAVar1->profileId == 'H') {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: Hello,this is a AVS_PLUS video!!!\n\n",___gmon_start__,"cedarc",
             "AvsParseSequenceInfo",0x397);
    }
    if (uVar6 == 0x1680) {
      return -1;
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: Hello,this is a AVS video!!!\n\n",___gmon_start__,"cedarc",
           "AvsParseSequenceInfo",0x39f);
  }
  if ((pAvsDec->picInfo).bMallocFrmBufFlag == '\0') {
    sVar4 = AvsRequestFrameMemory
                      (pAvsCtx,pAvsDec,(pAvsDec->seqInfo).picWidth,(pAvsDec->seqInfo).picHeight);
    if (sVar4 != '\0') {
      return -1;
    }
    (pAvsDec->picInfo).bMallocFrmBufFlag = '\x01';
  }
  (pAvsDec->picInfo).nFrmRate = aAvsFrmRate[(int)(uint)(pAvsDec->seqInfo).frameRateCode];
  if ((pAvsDec->picInfo).nFrmRate != 0) {
    uVar2 = (pAvsDec->picInfo).nFrmRate;
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = 1000000000 / uVar2;
    }
    (pAvsDec->picInfo).nPicDuration = (ulong)uVar3;
  }
  uAspectRatioInfo_00 = (pAvsDec->seqInfo).dispAspectRatio;
  if (uAspectRatioInfo_00 == '\0') {
    (pAvsDec->picInfo).nAspectRatio = 1000;
  }
  else {
    AvsComputeAspectRatio(pAvsDec,uAspectRatioInfo_00);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: Avs profileId: 0x%x, picWidth: %d,picHeight: %d,chromaFormat: %d\n",
           _cdc_malloc,"cedarc","AvsParseSequenceInfo",0x3c2,(uint)pAVar1->profileId,
           (pAvsDec->seqInfo).picWidth,(pAvsDec->seqInfo).picHeight,
           (uint)(pAvsDec->seqInfo).chromaFormat);
  }
  if (((pAvsDec->seqInfo).chromaFormat == '\x01') || ((pAvsCtx->vconfig).bIsTvStream != 0)) {
    sVar4 = '\0';
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: avs unsupported here.\n",_GetBufferSize,"cedarc",
             "AvsParseSequenceInfo",0x3c7);
    }
    sVar4 = -1;
  }
  return sVar4;
}

