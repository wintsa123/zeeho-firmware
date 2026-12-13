// 功能：功能未能确认；可见对 CdcMemGetPhysicAddress、SUB32 的调用。
// rea decompile_all
// name: AvsConfigureFrameInfoRegister
// address: 0x10a8a4
// body: available
// range: 0x10a8a4-0x10bfe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 AvsConfigureFrameInfoRegister(AvsDecodeContext *pAvsContext,AvsDecodeInfo *pAvsDec)

{
  short sVar1;
  char cVar2;
  bool bVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined3 uVar6;
  regPicSetPramSyntax rVar7;
  ulong uVar8;
  byte bVar9;
  ScMemOpsS *memops;
  void *pvVar10;
  void *pvVar11;
  ulong uVar12;
  AvsDecodeInfo *pAvsDec_local;
  AvsDecodeContext *pAvsContext_local;
  vetop_reglist_t *vetop_reg_list;
  vetop_reglist_t *vetop_reg_list_1;
  uintptr_t *pdwTemp;
  u32 mvBufPhAddr;
  u32 mbBufPhAddr;
  ScMemOpsS *_memops;
  AvsPicInfo *avspicInfo;
  uintptr_t tmpaddr;
  u8 flag;
  
  memops = (pAvsContext->vconfig).memops;
  pvVar10 = CdcMemGetPhysicAddress(memops,pAvsDec->mbInfoBuf);
  pvVar11 = CdcMemGetPhysicAddress(memops,pAvsDec->mvInfoBuf);
  uVar4 = CONCAT11((char)((pAvsDec->seqInfo).picWidth + 0xf >> 4),
                   (char)((pAvsDec->seqInfo).picHeight + 0xf >> 4));
  _avsPicMbSize_reg58 = (ulong)uVar4;
  *(uint *)(uAvsRegisterBaseAddr + 0x58) = (uint)uVar4;
  _avsPicSize_reg5c =
       (ulong)(CONCAT22((short)(pAvsDec->seqInfo).picWidth + 0xf,
                        (short)(pAvsDec->seqInfo).picHeight + 0xf) & 0xff0ffff) & 0xffffffffffff0ff0
  ;
  *(int *)(uAvsRegisterBaseAddr + 0x5c) = (int)_avsPicSize_reg5c;
  if ((pAvsDec->picInfo).eCurPicType == '\x03') {
    avspicDist_reg18.backward_pic_distance = (pAvsDec->frmBufInfo).backRefDistance;
    avspicDist_reg18.forward_pic_distance = (pAvsDec->frmBufInfo).foreRefDistance;
    avspicDist_reg18.cur_pic_distance = (pAvsDec->picInfo).picDistance;
    avspicDist_reg18.prev_forward_pic_distance = 0;
  }
  else {
    _avspicDist_reg18 = (ulong)(pAvsDec->frmBufInfo).foreRefDistance << 0x18;
    _avspicDist_reg18 =
         CONCAT71(CONCAT61(ram0x0011f2e2,(pAvsDec->frmBufInfo).backRefDistance),
                  (pAvsDec->picInfo).picDistance);
  }
  *(regPicDist *)(uAvsRegisterBaseAddr + 0x18) = avspicDist_reg18;
  uVar5._0_1_ = (pAvsDec->seqInfo).profileId;
  uVar5._1_1_ = (pAvsDec->seqInfo).levelId;
  avsPps_reg04._0_3_ = CONCAT12((pAvsDec->seqInfo).chromaFormat,uVar5) & 0x3ffff;
  uVar6 = avsPps_reg04._0_3_;
  avsPps_reg04.pb_field_enhanced_flag = 0;
  avsPps_reg04.no_for_ref_flag = 0;
  avsPps_reg04.reserved0 = 0;
  avsPps_reg04.sample_precision = 0;
  avsPps_reg04.chorma_format = avsPps_reg04._2_1_;
  avsPps_reg04._0_3_ =
       CONCAT12(avsPps_reg04._2_1_ | ((pAvsDec->seqInfo).samplePrecision & 7) << 2 |
                ((pAvsDec->picInfo).noForwardRefFlag & 1) << 6 |
                (pAvsDec->picInfo).pbFieldEnhancedFlag << 7,SUB32(uVar6,0));
  avsPps_reg04 = (regPicSetPramSyntax)
                 (CONCAT13((pAvsDec->picInfo).aceEnable,avsPps_reg04._0_3_) & 0x1ffffff);
  rVar7 = avsPps_reg04;
  avsPps_reg04.reserved1 = 0;
  avsPps_reg04.chroma_quant_para_disable = 0;
  avsPps_reg04.weight_quant_flag = 0;
  avsPps_reg04.ace_enable = avsPps_reg04._3_1_;
  avsPps_reg04._0_3_ = rVar7._0_3_;
  avsPps_reg04.reserved1 = 0;
  avsPps_reg04.chroma_quant_para_disable = (pAvsDec->picInfo).chromaQuantParamDisable;
  avsPps_reg04.weight_quant_flag = (pAvsDec->picInfo).weightingQuantFlag;
  rVar7 = avsPps_reg04;
  _avsPps_reg04 = (ulong)(uint)avsPps_reg04;
  *(regPicSetPramSyntax *)(uAvsRegisterBaseAddr + 4) = rVar7;
  sVar1 = ((short)(pAvsDec->picInfo).chromaQuantParamDeltaCr & 0x3fU) << 4;
  avsWeightQuant1_reg0c._3_1_ = SUB21((ushort)sVar1 >> 8,0);
  avsWeightQuant1_reg0c._2_1_ = SUB21(sVar1,0);
  uVar4 = CONCAT11(avsWeightQuant1_reg0c._3_1_ | (pAvsDec->picInfo).chromaQuantParamDeltaCb << 2,
                   avsWeightQuant1_reg0c._2_1_ |
                   (pAvsDec->picInfo).weightQuantModel & 3 |
                   ((pAvsDec->picInfo).weightQuantParamIndex & 3) << 2);
  _avsWeightQuant1_reg0c = (ulong)uVar4 << 0x10;
  if ((pAvsDec->picInfo).weightQuantParamIndex == '\x01') {
    _avsWeightQuant1_reg0c =
         (ulong)CONCAT31(CONCAT21(uVar4,(pAvsDec->picInfo).weightQuantParamDelta1[0]),
                         (pAvsDec->picInfo).weightQuantParamDelta1[1]);
  }
  else if ((pAvsDec->picInfo).weightQuantParamIndex == '\x02') {
    _avsWeightQuant1_reg0c =
         (ulong)CONCAT31(CONCAT21(uVar4,(pAvsDec->picInfo).weightQuantParamDelta2[0]),
                         (pAvsDec->picInfo).weightQuantParamDelta2[1]);
  }
  *(int *)(uAvsRegisterBaseAddr + 0xc) = (int)_avsWeightQuant1_reg0c;
  _avsWeightQuant2_reg10 = 0;
  if ((pAvsDec->picInfo).weightQuantParamIndex == '\x01') {
    _avsWeightQuant2_reg10 =
         (ulong)CONCAT31(CONCAT21(CONCAT11((pAvsDec->picInfo).weightQuantParamDelta1[2],
                                           (pAvsDec->picInfo).weightQuantParamDelta1[3]),
                                  (pAvsDec->picInfo).weightQuantParamDelta1[4]),
                         (pAvsDec->picInfo).weightQuantParamDelta1[5]);
  }
  else if ((pAvsDec->picInfo).weightQuantParamIndex == '\x02') {
    _avsWeightQuant2_reg10 =
         (ulong)CONCAT31(CONCAT21(CONCAT11((pAvsDec->picInfo).weightQuantParamDelta2[2],
                                           (pAvsDec->picInfo).weightQuantParamDelta2[3]),
                                  (pAvsDec->picInfo).weightQuantParamDelta2[4]),
                         (pAvsDec->picInfo).weightQuantParamDelta2[5]);
  }
  *(int *)(uAvsRegisterBaseAddr + 0x10) = (int)_avsWeightQuant2_reg10;
  if (((pAvsDec->picInfo).eCurPicType == '\x01') || ((pAvsDec->picInfo).eCurPicType == '\x02')) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    (pAvsDec->frmBufInfo).preFwdRefDistance = (pAvsDec->frmBufInfo).foreRefDistance;
    (pAvsDec->frmBufInfo).foreRefDistance = (pAvsDec->frmBufInfo).backRefDistance;
    (pAvsDec->frmBufInfo).backRefDistance = (pAvsDec->picInfo).picDistance;
    (pAvsDec->frmBufInfo).preFwdRefIsIpic = (pAvsDec->frmBufInfo).foreRefIsIpic;
    (pAvsDec->frmBufInfo).foreRefIsIpic = (pAvsDec->frmBufInfo).backRefIsIpic;
    (pAvsDec->frmBufInfo).backRefIsIpic = (pAvsDec->picInfo).eCurPicType == '\x01';
    (pAvsDec->frmBufInfo).preFwdRefpicStructure = (pAvsDec->frmBufInfo).foreRefpicStructure;
    (pAvsDec->frmBufInfo).foreRefpicStructure = (pAvsDec->frmBufInfo).backRefpicStructure;
    (pAvsDec->frmBufInfo).backRefpicStructure = (pAvsDec->picInfo).picStructure;
    (pAvsDec->frmBufInfo).preFwdRefIsTopFieldFst = (pAvsDec->frmBufInfo).foreRefIsTopFieldFst;
    (pAvsDec->frmBufInfo).foreRefIsTopFieldFst = (pAvsDec->frmBufInfo).backRefIsTopFieldFst;
    (pAvsDec->frmBufInfo).backRefIsTopFieldFst = (u8)(pAvsDec->picInfo).bTopFieldFstFlag;
  }
  if ((pAvsDec->picInfo).eCurPicType == '\x03') {
    _avspicDist_reg18 =
         (ulong)CONCAT31(CONCAT21(CONCAT11((pAvsDec->frmBufInfo).preFwdRefDistance,
                                           (pAvsDec->frmBufInfo).backRefDistance),
                                  (pAvsDec->frmBufInfo).foreRefDistance),
                         (pAvsDec->picInfo).picDistance);
  }
  else {
    _avspicDist_reg18 = (ulong)(pAvsDec->frmBufInfo).preFwdRefDistance << 0x18;
    _avspicDist_reg18 =
         CONCAT71(CONCAT61(ram0x0011f2e2,(pAvsDec->frmBufInfo).foreRefDistance),
                  (pAvsDec->picInfo).picDistance);
  }
  *(int *)(uAvsRegisterBaseAddr + 0x18) = (int)_avspicDist_reg18;
  uVar12 = (ulong)CONCAT31(CONCAT21(CONCAT11(((pAvsDec->picInfo).eCurPicType + 0xff) * '@' |
                                             ((pAvsDec->picInfo).picStructure & 1) << 5 |
                                             ((pAvsDec->picInfo).bIsProgressive & 1) << 4 |
                                             (byte)(((pAvsDec->picInfo).bTopFieldFstFlag & 1) << 3)
                                             | ((pAvsDec->picInfo).bPicRefFlag & 1) << 2 |
                                             ((pAvsDec->picInfo).advancedPredMode & 1) << 1 |
                                             (pAvsDec->picInfo).bSkipModeFlag & 1,
                                             (pAvsDec->picInfo).fixedPicQp << 7 |
                                             (1 - (pAvsDec->picInfo).loopFilter & 1) << 6 |
                                             (pAvsDec->picInfo).picQp & 0x3f),
                                    (pAvsDec->picInfo).betaOffset),(pAvsDec->picInfo).alphaCoffset);
  _avspicParamSyntax_reg14 = uVar12 & 0xffffffffffff1f1f;
  uVar8 = _avspicParamSyntax_reg14;
  avspicParamSyntax_reg14.fwd_is_I_pic = 0;
  avspicParamSyntax_reg14.fwd_top_field_first = 0;
  avspicParamSyntax_reg14.fwd_pic_structure = 0;
  avspicParamSyntax_reg14.alpha_c_offset = uVar12;
  avspicParamSyntax_reg14.bwd_prev_fwd_is_I_pic = 0;
  avspicParamSyntax_reg14.bwd_prev_fwd_top_field_first = 0;
  avspicParamSyntax_reg14.bwd_prev_fwd_pic_structure = 0;
  avspicParamSyntax_reg14.beta_offset = avspicParamSyntax_reg14._1_1_;
  ram0x0011f2ca = SUB86(uVar8,2);
  if ((pAvsDec->picInfo).eCurPicType == '\x03') {
    avspicParamSyntax_reg14._0_2_ =
         CONCAT11((pAvsDec->frmBufInfo).backRefIsIpic << 7 |
                  ((pAvsDec->frmBufInfo).backRefIsTopFieldFst & 1) << 6 |
                  avspicParamSyntax_reg14._1_1_ |
                  ((pAvsDec->frmBufInfo).backRefpicStructure & 1) << 5,avspicParamSyntax_reg14._0_1_
                 );
    _avspicParamSyntax_reg14 =
         CONCAT71(ram0x0011f2c9,
                  (pAvsDec->frmBufInfo).foreRefIsIpic << 7 |
                  ((pAvsDec->frmBufInfo).foreRefIsTopFieldFst & 1) << 6 |
                  avspicParamSyntax_reg14._0_1_ |
                  ((pAvsDec->frmBufInfo).foreRefpicStructure & 1) << 5);
  }
  else if ((pAvsDec->picInfo).eCurPicType == '\x01') {
    _avspicParamSyntax_reg14 = uVar8;
  }
  else {
    avspicParamSyntax_reg14._0_2_ =
         CONCAT11((pAvsDec->frmBufInfo).preFwdRefIsIpic << 7 |
                  ((pAvsDec->frmBufInfo).preFwdRefIsTopFieldFst & 1) << 6 |
                  avspicParamSyntax_reg14._1_1_ |
                  ((pAvsDec->frmBufInfo).preFwdRefpicStructure & 1) << 5,
                  avspicParamSyntax_reg14._0_1_);
    _avspicParamSyntax_reg14 =
         CONCAT71(ram0x0011f2c9,
                  (pAvsDec->frmBufInfo).foreRefIsIpic << 7 |
                  ((pAvsDec->frmBufInfo).foreRefIsTopFieldFst & 1) << 6 |
                  avspicParamSyntax_reg14._0_1_ |
                  ((pAvsDec->frmBufInfo).foreRefpicStructure & 1) << 5);
  }
  *(int *)(uAvsRegisterBaseAddr + 0x14) = (int)_avspicParamSyntax_reg14;
  if (((pAvsDec->bRotateFlag == '\x01') ||
      (bVar9 = avsFuncCtrl_reg20._1_1_ | 4, pAvsDec->bScaleFlag == '\x01')) &&
     (bVar9 = avsFuncCtrl_reg20._1_1_ | 6, (pAvsDec->picInfo).eCurPicType == '\x03')) {
    bVar9 = avsFuncCtrl_reg20._1_1_ | 7;
  }
  avsFuncCtrl_reg20._1_1_ = bVar9;
  *(int *)(uAvsRegisterBaseAddr + 0x20) =
       (int)CONCAT62(ram0x0011f272,CONCAT11(avsFuncCtrl_reg20._1_1_,avsFuncCtrl_reg20._0_1_));
  if ((pAvsDec->bRotateFlag == '\x01') || (pAvsDec->bScaleFlag == '\x01')) {
    uVar4 = CONCAT11((char)((pAvsDec->nVerticalScaleDownRatio & 3) << 2),pAvsDec->RotateSel);
    avsRoteScal_reg40._0_2_ = uVar4 & 0xff07;
    avsRoteScal_reg40.reserved0 = 0;
    avsRoteScal_reg40.rotate_angle = uVar4;
    avsRoteScal_reg40._1_1_ = avsRoteScal_reg40._1_1_ | (byte)pAvsDec->nHorizonScaleDownRatio & 0xf;
    uVar5 = avsRoteScal_reg40._0_2_;
    _avsRoteScal_reg40 = (ulong)(ushort)avsRoteScal_reg40._0_2_;
    *(uint *)(uAvsRegisterBaseAddr + 0x40) = (uint)(ushort)uVar5;
    uVar12 = ((pAvsDec->frmBufInfo).pCurRSFrm)->phyYBufAddr;
    _avsRotScaleYAddr_reg44 = uVar12 & 0xffffffff;
    *(int *)(uAvsRegisterBaseAddr + 0x44) = (int)uVar12;
    uVar12 = ((pAvsDec->frmBufInfo).pCurRSFrm)->phyCBufAddr;
    _avsRotScaleCAddr_reg48 = uVar12 & 0xffffffff;
    *(int *)(uAvsRegisterBaseAddr + 0x48) = (int)uVar12;
  }
  _avsMvCtrolAddr_reg50 = (ulong)pvVar11 & 0xffffffff;
  *(int *)(uAvsRegisterBaseAddr + 0x50) = (int)pvVar11;
  _avsMbInfoAddr_reg54 = (ulong)pvVar10 & 0xffffffff;
  *(int *)(uAvsRegisterBaseAddr + 0x54) = (int)pvVar10;
  _avsMbAddr_reg60 = 0;
  *(undefined4 *)(uAvsRegisterBaseAddr + 0x60) = 0;
  if ((pAvsDec->picInfo).bOnlyDispKeyFrmFlag == '\0') {
    if ((pAvsDec->picInfo).eCurPicType == '\0') {
      cVar2 = (pAvsDec->frmBufInfo).nDelyedFrmNum;
      (pAvsDec->frmBufInfo).nDelyedFrmNum = cVar2 + '\x01';
      (pAvsDec->frmBufInfo).frmBufer[(int)cVar2] = (pAvsDec->frmBufInfo).pCurFrm;
    }
    else if ((pAvsDec->picInfo).eCurPicType != '\x03') {
      (pAvsDec->frmBufInfo).pLastRefFrm = (pAvsDec->frmBufInfo).pForRefFrm;
      (pAvsDec->frmBufInfo).pForRefFrm = (pAvsDec->frmBufInfo).pBacRefFrm;
      (pAvsDec->frmBufInfo).pBacRefFrm = (pAvsDec->frmBufInfo).pCurFrm;
      (pAvsDec->frmBufInfo).pForRefRSFrm = (pAvsDec->frmBufInfo).pBacRefRSFrm;
      (pAvsDec->frmBufInfo).pBacRefRSFrm = (pAvsDec->frmBufInfo).pCurRSFrm;
    }
  }
  _avsReconYAddr_regAc = 0;
  if ((pAvsDec->frmBufInfo).pCurFrm != (VideoPicture *)0x0) {
    _avsReconYAddr_regAc = ((pAvsDec->frmBufInfo).pCurFrm)->phyYBufAddr & 0xffffffff;
  }
  *(int *)(uAvsRegisterBaseAddr + 0xac) = (int)_avsReconYAddr_regAc;
  _avsReconCAddr_regD0 = 0;
  if ((pAvsDec->frmBufInfo).pCurFrm != (VideoPicture *)0x0) {
    _avsReconCAddr_regD0 = ((pAvsDec->frmBufInfo).pCurFrm)->phyCBufAddr & 0xffffffff;
  }
  *(int *)(uAvsRegisterBaseAddr + 0xd0) = (int)_avsReconCAddr_regD0;
  _avsForeRefYAddr_regB0 = 0;
  if ((pAvsDec->frmBufInfo).pForRefFrm == (VideoPicture *)0x0) {
    if ((pAvsDec->frmBufInfo).pCurFrm != (VideoPicture *)0x0) {
      _avsForeRefYAddr_regB0 = ((pAvsDec->frmBufInfo).pCurFrm)->phyYBufAddr & 0xffffffff;
    }
  }
  else {
    _avsForeRefYAddr_regB0 = ((pAvsDec->frmBufInfo).pForRefFrm)->phyYBufAddr & 0xffffffff;
  }
  *(int *)(uAvsRegisterBaseAddr + 0xb0) = (int)_avsForeRefYAddr_regB0;
  _avsForeCAddr_regD4 = 0;
  if ((pAvsDec->frmBufInfo).pForRefFrm == (VideoPicture *)0x0) {
    if ((pAvsDec->frmBufInfo).pCurFrm != (VideoPicture *)0x0) {
      _avsForeCAddr_regD4 = ((pAvsDec->frmBufInfo).pCurFrm)->phyCBufAddr & 0xffffffff;
    }
  }
  else {
    _avsForeCAddr_regD4 = ((pAvsDec->frmBufInfo).pForRefFrm)->phyCBufAddr & 0xffffffff;
  }
  *(int *)(uAvsRegisterBaseAddr + 0xd4) = (int)_avsForeCAddr_regD4;
  _avsBackYAddr_regB4 = 0;
  if ((pAvsDec->picInfo).eCurPicType == '\x02') {
    if ((pAvsDec->frmBufInfo).pLastRefFrm == (VideoPicture *)0x0) {
      if ((pAvsDec->frmBufInfo).pCurFrm != (VideoPicture *)0x0) {
        _avsBackYAddr_regB4 = ((pAvsDec->frmBufInfo).pCurFrm)->phyYBufAddr & 0xffffffff;
      }
    }
    else {
      _avsBackYAddr_regB4 = ((pAvsDec->frmBufInfo).pLastRefFrm)->phyYBufAddr & 0xffffffff;
    }
  }
  else if ((pAvsDec->frmBufInfo).pBacRefFrm == (VideoPicture *)0x0) {
    if ((pAvsDec->frmBufInfo).pCurFrm != (VideoPicture *)0x0) {
      _avsBackYAddr_regB4 = ((pAvsDec->frmBufInfo).pCurFrm)->phyYBufAddr & 0xffffffff;
    }
  }
  else {
    _avsBackYAddr_regB4 = ((pAvsDec->frmBufInfo).pBacRefFrm)->phyYBufAddr & 0xffffffff;
  }
  *(int *)(uAvsRegisterBaseAddr + 0xb4) = (int)_avsBackYAddr_regB4;
  _avsBackCAddr_regD8 = 0;
  if ((pAvsDec->picInfo).eCurPicType == '\x02') {
    if ((pAvsDec->frmBufInfo).pLastRefFrm == (VideoPicture *)0x0) {
      if ((pAvsDec->frmBufInfo).pCurFrm != (VideoPicture *)0x0) {
        _avsBackCAddr_regD8 = ((pAvsDec->frmBufInfo).pCurFrm)->phyCBufAddr & 0xffffffff;
      }
    }
    else {
      _avsBackCAddr_regD8 = ((pAvsDec->frmBufInfo).pLastRefFrm)->phyCBufAddr & 0xffffffff;
    }
  }
  else if ((pAvsDec->frmBufInfo).pBacRefFrm == (VideoPicture *)0x0) {
    if ((pAvsDec->frmBufInfo).pCurFrm != (VideoPicture *)0x0) {
      _avsBackCAddr_regD8 = ((pAvsDec->frmBufInfo).pCurFrm)->phyCBufAddr & 0xffffffff;
    }
  }
  else {
    _avsBackCAddr_regD8 = ((pAvsDec->frmBufInfo).pBacRefFrm)->phyCBufAddr & 0xffffffff;
  }
  *(int *)(uAvsRegisterBaseAddr + 0xd8) = (int)_avsBackCAddr_regD8;
  if ((pAvsDec->bRotateFlag == '\x01') || (pAvsDec->bScaleFlag == '\x01')) {
    pvVar10 = CdcVeGetGroupRegAddr
                        ((pAvsContext->vconfig).veOpsS,(pAvsContext->vconfig).pVeOpsSelf,0);
    *(uint *)((long)pvVar10 + 0xe8) = *(uint *)((long)pvVar10 + 0xe8) & 0x3fffffff;
    if (pAvsDec->bRefDispSameFormat == '\x01') {
      *(eDispPixelFormat *)((long)pvVar10 + 0xec) =
           *(uint *)((long)pvVar10 + 0xec) & 0xffffff80 |
           *(uint *)((long)pvVar10 + 0xec) & 0xf |
           (pAvsDec->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12)) << 4;
      *(u32 *)((long)pvVar10 + 0xc4) = (pAvsDec->picInfo).nRefCBufSize;
      *(uint *)((long)pvVar10 + 200) =
           *(uint *)((long)pvVar10 + 200) & 0xffff0000 | (pAvsDec->picInfo).nRefYLineStride & 0xffff
      ;
      *(uint *)((long)pvVar10 + 200) =
           *(uint *)((long)pvVar10 + 200) & 0xffff | (pAvsDec->picInfo).nRefCLineStride << 0x10;
      *(uint *)((long)pvVar10 + 0xcc) =
           *(uint *)((long)pvVar10 + 0xcc) & 0xffff0000 |
           (pAvsDec->picInfo).nDispYLineStride & 0xffff;
      *(uint *)((long)pvVar10 + 0xcc) =
           *(uint *)((long)pvVar10 + 0xcc) & 0xffff | (pAvsDec->picInfo).nDispCLineStride << 0x10;
      if ((pAvsDec->eDispFormat == DISP_FORMAT_YU12) || (pAvsDec->eDispFormat == DISP_FORMAT_YV12))
      {
        *(eDispPixelFormat *)((long)pvVar10 + 0xe8) =
             *(uint *)((long)pvVar10 + 0xe8) & 0x3fffffff | pAvsDec->eDispFormat << 0x1e;
      }
      else {
        *(uint *)((long)pvVar10 + 0xe8) = *(uint *)((long)pvVar10 + 0xe8) & 0x3fffffff | 0x40000000;
      }
      *(uint *)((long)pvVar10 + 0xe8) =
           *(uint *)((long)pvVar10 + 0xe8) & 0xf0000000 |
           (pAvsDec->picInfo).nDispCBufSize & 0xfffffff;
      *(eDispPixelFormat *)((long)pvVar10 + 0xec) =
           *(eDispPixelFormat *)((long)pvVar10 + 0xec) & ~(DISP_FORMAT_NV12|DISP_FORMAT_YV12) |
           pAvsDec->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12);
    }
    else if (pAvsDec->bYv12OutFlag == '\x01') {
      *(uint *)((long)pvVar10 + 0xe8) = *(uint *)((long)pvVar10 + 0xe8) | 0xc0000000;
      *(uint *)((long)pvVar10 + 0xe8) = *(uint *)((long)pvVar10 + 0xe8) | 0x20000000;
      *(uint *)((long)pvVar10 + 0xe8) =
           *(uint *)((long)pvVar10 + 0xe8) & 0xf0000000 |
           (pAvsDec->picInfo).nDispCBufSize & 0xfffffff;
    }
    else if (pAvsDec->bNv21OutFlag == '\x01') {
      *(uint *)((long)pvVar10 + 0xe8) = *(uint *)((long)pvVar10 + 0xe8) & 0x3fffffff | 0x40000000;
      *(uint *)((long)pvVar10 + 0xec) = *(uint *)((long)pvVar10 + 0xec) & 0xffffff8f;
      *(uint *)((long)pvVar10 + 0xec) = *(uint *)((long)pvVar10 + 0xec) & 0xfffffff8 | 5;
    }
  }
  else {
    pvVar10 = CdcVeGetGroupRegAddr
                        ((pAvsContext->vconfig).veOpsS,(pAvsContext->vconfig).pVeOpsSelf,0);
    if (pAvsDec->bRefDispSameFormat == '\x01') {
      *(eDispPixelFormat *)((long)pvVar10 + 0xec) =
           *(uint *)((long)pvVar10 + 0xec) & 0xffffff80 |
           *(uint *)((long)pvVar10 + 0xec) & 0xf |
           (pAvsDec->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12)) << 4;
      *(u32 *)((long)pvVar10 + 0xc4) = (pAvsDec->picInfo).nRefCBufSize;
      *(uint *)((long)pvVar10 + 200) =
           *(uint *)((long)pvVar10 + 200) & 0xffff0000 | (pAvsDec->picInfo).nRefYLineStride & 0xffff
      ;
      *(uint *)((long)pvVar10 + 200) =
           *(uint *)((long)pvVar10 + 200) & 0xffff | (pAvsDec->picInfo).nRefCLineStride << 0x10;
    }
  }
  return 0;
}

