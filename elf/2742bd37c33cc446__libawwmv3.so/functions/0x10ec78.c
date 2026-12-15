// 功能：功能未能确认；可见对 Vc1SetDispBuffer、Vc1SetReconstructBuffer 的调用。
// rea decompile_all
// name: Vc1SetPictureInfoDecode
// address: 0x10ec78
// body: available
// range: 0x10ec78-0x110787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vc1SetPictureInfoDecode(Vc1DecodeInfo *pVc1Dec)

{
  regVC1ICBAKPARA *prVar1;
  Vc1Profile VVar2;
  Vc1PictureType VVar3;
  Vc1PictureType VVar4;
  size_addr sVar5;
  size_addr sVar6;
  regVC1ICBAKPARA rVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  Vc1DecodeInfo *pVc1Dec_local;
  uint mMVModeTable [4];
  vetop_reglist_t_conflict *vetop_reg_list;
  vetop_reglist_t_conflict *vetop_reg_list_1;
  vetop_reglist_t_conflict *vetop_reg_list_2;
  u8 isSkipFlag;
  u8 isRefFlag;
  ulong *pdwTemp;
  size_addr vc1RegisterAddr;
  Vc1DecPosition *pPosition;
  Vc1SequenceLayerInfo *pSeqParams;
  Vc1PictureLayerInfo *pParams;
  
  sVar5 = nVC1Vc1RegisterBaseAddr;
  mMVModeTable[0] = 3;
  mMVModeTable[1] = 2;
  mMVModeTable[2] = 0;
  mMVModeTable[3] = 1;
  VVar2 = (pVc1Dec->sSeqParams).eProfile & vc1_ProfileAdvanced |
          ((pVc1Dec->sSeqParams).LoopFilter & 1) << 2 |
          ((pVc1Dec->sSeqParams).MultiResCoding & 1) << 3 |
          ((pVc1Dec->sSeqParams).FastUVMC & 1) << 4 | ((pVc1Dec->sSeqParams).ExtendedDMV & 1) << 5 |
          ((pVc1Dec->sSeqParams).DQuant & 3) << 6 | ((pVc1Dec->sSeqParams).VSTransform & 1) << 8 |
          ((pVc1Dec->sSeqParams).OverlappedTransformFlag & 1) << 9 |
          ((pVc1Dec->sSeqParams).eQuantizer & vc1_QuantizerUniform) << 10 |
          ((pVc1Dec->sSeqParams).RangeRedFlag & 1) << 0xc |
          ((pVc1Dec->sSeqParams).FrameInterpolationFlag & 1) << 0xd |
          ((pVc1Dec->sSeqParams).SyncmarkerFlag & 1) << 0xe;
  _vc1_ephs_reg00 = (ulong)VVar2;
  if ((pVc1Dec->sSeqParams).eProfile == vc1_ProfileAdvanced) {
    _vc1_ephs_reg00 = _vc1_ephs_reg00 | 0x10000;
  }
  else {
    _vc1_ephs_reg00 = (ulong)(VVar2 | 0x8000);
  }
  *(int *)nVC1Vc1RegisterBaseAddr = (int)_vc1_ephs_reg00;
  if (((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedField) &&
     ((pVc1Dec->sPosition).SecondField != '\0')) {
    VVar3 = (uint)vc1_pic_ctrl_reg04 & 0x80c00000 |
            (pVc1Dec->sPicParams).ePictureType[1] & (VC1_PIC_TYPE_SKIP|VC1_PIC_TYPE_BI);
  }
  else {
    VVar3 = (uint)vc1_pic_ctrl_reg04 & 0x80c00000 |
            (pVc1Dec->sPicParams).ePictureType[0] & (VC1_PIC_TYPE_SKIP|VC1_PIC_TYPE_BI);
  }
  if (pVc1Dec->BitplaneCodingUsed == '\x01') {
    VVar3 = VVar3 | 0x80000000;
  }
  else {
    VVar3 = VVar3 & 0x7fffffff;
  }
  if ((pVc1Dec->sPosition).ePictureFormat == vc1_ProgressiveFrame) {
    uVar11 = 0;
  }
  else {
    uVar11 = ((pVc1Dec->sPosition).ePictureFormat & 0xff) + vc1_InterlacedFrame & 3;
  }
  if ((pVc1Dec->sPicParams).eConditionalOverlap == vc1_CondOverNone) {
    uVar12 = 0;
  }
  else {
    uVar12 = ((pVc1Dec->sPicParams).eConditionalOverlap & 0xff) + vc1_CondOverAll & 3;
  }
  VVar4 = ((pVc1Dec->sPicParams).sBPBFrameDirectMode.RawMode & 1) << 0x1c |
          VVar3 & 0xffffc0 |
          VVar3 & 0xf | uVar11 << 4 | ((pVc1Dec->sPosition).BottomField & 1) << 6 |
          ((pVc1Dec->sPosition).SecondField & 1) << 7 |
          (uint)((pVc1Dec->sPosition).RangeYScale != '\b') << 8 |
          (uint)(((pVc1Dec->sPosition).pReferenceOld)->RangeYScale != '\b') << 9 |
          (uint)(((pVc1Dec->sPosition).pReferenceNew)->RangeYScale != '\b') << 10 |
          ((pVc1Dec->sPicParams).FrameTransformACCodingSetIndex & 3) << 0xc |
          ((pVc1Dec->sPicParams).FrameTransformACCodingSetIndex2 & 3) << 0xe |
          ((pVc1Dec->sPicParams).IntraTransformDCTable & 1) << 0x10 |
          ((pVc1Dec->sPicParams).RndCtrl & 1) << 0x11 | uVar12 << 0x12 |
          ((pVc1Dec->sPicParams).sBPPredictAC.RawMode & 1) << 0x14 |
          ((pVc1Dec->sPicParams).sBPOverflags.RawMode & 1) << 0x15 |
          ((pVc1Dec->sPicParams).sBPSkipMB.RawMode & 1) << 0x18 |
          ((pVc1Dec->sPicParams).MBTransformTypeFlag & 1) << 0x19 |
          ((pVc1Dec->sPicParams).eFrameTransformType & vc1_BlkInter4x4) << 0x1a;
  _vc1_pic_ctrl_reg04 =
       (ulong)(VVar3 & 0xfe000000 |
              VVar4 | (uint)(((pVc1Dec->sPosition).pReferenceNew)->ePictureType[0] != VC1_PIC_TYPE_P
                            ) << 0x1d);
  if (((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedField) &&
     ((pVc1Dec->sPosition).SecondField != '\0')) {
    _vc1_pic_ctrl_reg04 =
         (ulong)(VVar3 & 0xfe000000 |
                VVar4 | (uint)(((pVc1Dec->sPosition).pReferenceNew)->ePictureType[1] !=
                              VC1_PIC_TYPE_P) << 0x1d);
  }
  *(int *)(sVar5 + 4) = (int)_vc1_pic_ctrl_reg04;
  vc1_pic_qp_reg08.altpquant = (uint)(pVc1Dec->sPicParams).AltPQuant;
  vc1_pic_qp_reg08.pquantizer = (pVc1Dec->sPicParams).eQuantizer != vc1_QuantizerNonUniform;
  vc1_pic_qp_reg08.halfqp = (uint)(pVc1Dec->sPicParams).HalfQPStep;
  vc1_pic_qp_reg08.pqindex = (uint)(pVc1Dec->sPicParams).PQIndex;
  *(regVC1PICQP *)(sVar5 + 8) = vc1_pic_qp_reg08;
  uVar11 = ((pVc1Dec->sPosition).eMVRange & vc1_MVRange1024_256) << 10 |
           (uint)vc1_pic_mv_reg0c & 0x1ff |
           (uint)(vc1GENTAB_pBFraction[(int)(uint)(pVc1Dec->sPosition).BFraction].ScaleFactor < 0x80
                 ) << 9 | (mMVModeTable[(pVc1Dec->sPosition).eMVMode] & 3) << 0xc;
  if (vc1_pic_ctrl_reg04.ptype == 2) {
    uVar11 = (uint)vc1_pic_mv_reg0c & 0xffff8000 |
             uVar11 | ((pVc1Dec->sPicParams).isForRefIC & 1U) << 0xe;
  }
  else {
    uVar11 = (uint)vc1_pic_mv_reg0c & 0xffff8000 |
             uVar11 | ((pVc1Dec->sPicParams).sIC[0].IntensityCompFlag & 1) << 0xe;
  }
  _vc1_pic_mv_reg0c = CONCAT44(vc1_pic_mv_reg0c_4,uVar11);
  if ((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedField) {
    _vc1_pic_mv_reg0c = CONCAT44(vc1_pic_mv_reg0c_4,uVar11) & 0xffffffffffffbfff;
  }
  if (vc1_pic_ctrl_reg04.ptype == 1) {
    (pVc1Dec->sPicParams).isForRefIC = vc1_pic_mv_reg0c.intensityp_comp_en;
  }
  else if ((_vc1_pic_ctrl_reg04 & 7) == 0) {
    (pVc1Dec->sPicParams).isForRefIC = 0;
  }
  _vc1_pic_mv_reg0c =
       CONCAT44(vc1_pic_mv_reg0c_4,
                (uint)vc1_pic_mv_reg0c & 0xffe00000 |
                (uint)vc1_pic_mv_reg0c & 0xfffff |
                ((pVc1Dec->sPicParams).sBPMotionVectorType.RawMode & 1) << 0x14);
  _vc1_pic_mv_reg0c =
       _vc1_pic_mv_reg0c | BFractionHWTable[(int)(uint)(pVc1Dec->sPosition).BFraction];
  *(int *)(sVar5 + 0xc) = (int)_vc1_pic_mv_reg0c;
  if ((pVc1Dec->sPosition).ePictureFormat != vc1_InterlacedField) {
    _vc1_pic_inten_comp_reg10 = 0;
    if (vc1_pic_ctrl_reg04.ptype == 1) {
      uVar11 = (pVc1Dec->sPicParams).sIC[0].LuminanceScale & 0x3f |
               ((pVc1Dec->sPicParams).sIC[0].LuminanceShift & 0x3f) << 8 |
               ((pVc1Dec->sPicParams).sIC[1].LuminanceScale & 0x3f) << 0x10 |
               ((pVc1Dec->sPicParams).sIC[1].LuminanceShift & 0x3f) << 0x18;
      _vc1_pic_inten_comp_reg10 = (ulong)uVar11;
      pVc1Dec->valueProgForRefIC = uVar11;
    }
    else if (vc1_pic_ctrl_reg04.ptype == 2) {
      _vc1_pic_inten_comp_reg10 = (ulong)pVc1Dec->valueProgForRefIC;
    }
    else if ((_vc1_pic_ctrl_reg04 & 7) == 0) {
      _vc1_pic_inten_comp_reg10 = 0;
      pVc1Dec->valueProgForRefIC = 0;
    }
    *(int *)(sVar5 + 0x10) = (int)_vc1_pic_inten_comp_reg10;
  }
  if ((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedField) {
    if (vc1_pic_ctrl_reg04.ptype == 1) {
      uVar11 = (pVc1Dec->sPicParams).sIC[0].LuminanceScale & 0x3f |
               ((pVc1Dec->sPicParams).sIC[0].LuminanceShift & 0x3f) << 8 |
               ((pVc1Dec->sPicParams).sIC[1].LuminanceScale & 0x3f) << 0x10 |
               ((pVc1Dec->sPicParams).sIC[1].LuminanceShift & 0x3f) << 0x18;
      _vc1_pic_inten_comp_reg10 = (ulong)uVar11;
      *(uint *)(sVar5 + 0x10) = uVar11;
      uVar8 = _vc1_icb1_regbak;
      rVar7 = vc1_icf0_reg6c;
      if ((pVc1Dec->sPosition).SecondField == '\0') {
        uVar11 = vc1_icb1_regbak.lumascale1;
        uVar12 = vc1_icb1_regbak.lumashift1;
        uVar9 = vc1_icb1_regbak.lumascale2;
        uVar10 = vc1_icb1_regbak.lumashift2;
        vc1_icf0_reg6c.intencompfield = (ulong)_vc1_icb1_regbak >> 0x1e;
        vc1_icf0_reg6c.lumashift2 = uVar10;
        vc1_icf0_reg6c.lumascale2 = uVar9;
        vc1_icf0_reg6c.lumashift1 = uVar12;
        vc1_icf0_reg6c.lumascale1 = uVar11;
        prVar1 = (regVC1ICBAKPARA *)(sVar5 + 0x6c);
        prVar1->lumascale1 = uVar11;
        prVar1->intencompfield = (ulong)uVar8 >> 0x1e;
        prVar1->lumashift2 = uVar10;
        prVar1->r2 = rVar7.r2;
        prVar1->lumascale2 = uVar9;
        prVar1->r1 = rVar7.r1;
        prVar1->lumashift1 = uVar12;
        prVar1->r0 = rVar7.r0;
        *(undefined4 *)(sVar5 + 0x68) = 0;
        _vc1_icb0_reg68 =
             CONCAT44(vc1_icb0_reg68_4,
                      (uint)vc1_icb0_reg68 & 0xc00000 |
                      (uint)vc1_icb0_reg68 & 0xc000 |
                      (uint)vc1_icb0_reg68 & 0xc0 | vc1_pic_inten_comp_reg10.lumascale1 |
                      vc1_pic_inten_comp_reg10.lumashift1 << 8 |
                      vc1_pic_inten_comp_reg10.lumascale2 << 0x10 |
                      vc1_pic_inten_comp_reg10.lumashift2 << 0x18 |
                      (int)(char)((pVc1Dec->sPicParams).sIC[0].IntensityCompFlag |
                                 (pVc1Dec->sPicParams).sIC[1].IntensityCompFlag * '\x02') << 0x1e);
      }
      else {
        *(undefined4 *)(sVar5 + 0x6c) = 0;
        *(int *)(sVar5 + 0x68) = (int)_vc1_icb0_reg68;
        vc1_icf0_reg6c =
             (regVC1ICBAKPARA)
             ((uint)vc1_icf0_reg6c & 0xc00000 |
              (uint)vc1_icf0_reg6c & 0xc000 |
              (uint)vc1_icf0_reg6c & 0xc0 | vc1_icb1_regbak.lumascale1 |
              vc1_icb1_regbak.lumashift1 << 8 | vc1_icb1_regbak.lumascale2 << 0x10 |
              vc1_icb1_regbak.lumashift2 << 0x18 | (uint)vc1_icb1_regbak & 0xc0000000);
        _vc1_icb1_regbak =
             CONCAT44(vc1_icb1_regbak_4,
                      (uint)vc1_icb1_regbak & 0xc00000 |
                      (uint)vc1_icb1_regbak & 0xc000 |
                      (uint)vc1_icb1_regbak & 0xc0 | vc1_pic_inten_comp_reg10.lumascale1 |
                      vc1_pic_inten_comp_reg10.lumashift1 << 8 |
                      vc1_pic_inten_comp_reg10.lumascale2 << 0x10 |
                      vc1_pic_inten_comp_reg10.lumashift2 << 0x18 |
                      (int)(char)((pVc1Dec->sPicParams).sIC[0].IntensityCompFlag |
                                 (pVc1Dec->sPicParams).sIC[1].IntensityCompFlag * '\x02') << 0x1e);
      }
    }
    else if (vc1_pic_ctrl_reg04.ptype == 2) {
      uVar11 = vc1_icb1_regbak.lumascale1 | vc1_icb1_regbak.lumashift1 << 8 |
               vc1_icb1_regbak.lumascale2 << 0x10 | vc1_icb1_regbak.lumashift2 << 0x18;
      _vc1_pic_inten_comp_reg10 = (ulong)uVar11;
      *(uint *)(sVar5 + 0x10) = uVar11;
      if ((pVc1Dec->sPosition).SecondField == '\0') {
        *(int *)(sVar5 + 0x68) = (int)_vc1_icb0_reg68;
        *(regVC1ICBAKPARA *)(sVar5 + 0x6c) = vc1_icf0_reg6c;
      }
      else {
        *(undefined4 *)(sVar5 + 0x6c) = 0;
        *(int *)(sVar5 + 0x68) = (int)_vc1_icb0_reg68;
      }
    }
    else if ((_vc1_pic_ctrl_reg04 & 7) == 0) {
      *(undefined4 *)(sVar5 + 0x10) = 0;
      *(undefined4 *)(sVar5 + 0x6c) = 0;
      *(undefined4 *)(sVar5 + 0x68) = 0;
      _vc1_icb1_regbak = 0;
      _vc1_icb0_reg68 = 0;
    }
  }
  vc1_pic_interlace_reg14 =
       (regVC1PICINTERLACE)
       ((pVc1Dec->sPicParams).sBPFieldTX.RawMode & 1 |
        ((int)(char)((pVc1Dec->sPicParams).ExtendHorizDMVRange |
                    (pVc1Dec->sPicParams).ExtendVertDMVRange * '\x02') & 3U) << 1 |
        (uint)((pVc1Dec->sPosition).eMVMode == vc1_MVModeMixedMV) << 3 |
        ((pVc1Dec->sPicParams).MBModeTableIndex & 7U) << 4 |
        ((pVc1Dec->sPicParams).iMvTableIndex & 7U) << 8 |
        ((pVc1Dec->sPicParams).iCbpTableIndex & 7U) << 0xc |
        ((pVc1Dec->sPicParams).sIC[0].IntensityCompFlag & 1) << 0xf |
        ((pVc1Dec->sPicParams).MV2BPTableIndex & 3U) << 0x10 |
        ((pVc1Dec->sPicParams).MV4BPTableIndex & 3U) << 0x12 |
        ((pVc1Dec->sPosition).FRFD & 3U) << 0x14 | ((pVc1Dec->sPosition).BRFD & 3U) << 0x16);
  if ((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedField) {
    if (vc1_pic_ctrl_reg04.ptype == 1) {
      vc1_pic_interlace_reg14 =
           (regVC1PICINTERLACE)
           ((uint)vc1_pic_interlace_reg14 |
           ((int)(char)((pVc1Dec->sPicParams).sIC[0].IntensityCompFlag |
                       (pVc1Dec->sPicParams).sIC[1].IntensityCompFlag * '\x02') & 3U) << 0x1a);
    }
    else if (vc1_pic_ctrl_reg04.ptype == 2) {
      vc1_pic_interlace_reg14 =
           (regVC1PICINTERLACE)
           ((uint)vc1_pic_interlace_reg14 | vc1_icb1_regbak.intencompfield << 0x1a);
    }
  }
  if ((pVc1Dec->sPosition).SecondField == '\0') {
    uVar11 = (uint)((pVc1Dec->sPosition).RefField == '\0');
  }
  else {
    uVar11 = (pVc1Dec->sPosition).RefField & 1;
  }
  uVar11 = (uint)vc1_pic_interlace_reg14 & 0xfc000000 |
           ((pVc1Dec->sPicParams).sBPForwardMB.RawMode & 1) << 0x1c |
           (uint)vc1_pic_interlace_reg14 & 0x1ffffff | uVar11 << 0x19;
  if (((pVc1Dec->frmBufInfo).forRefFrm == (VideoPicture *)0x0) ||
     ((pVc1Dec->frmBufInfo).bacRefFrm == (VideoPicture *)0x0)) {
    uVar11 = uVar11 | (uint)((pVc1Dec->sPosition).ePictureFormat != vc1_ProgressiveFrame) << 0x1d |
             (uint)((pVc1Dec->sPosition).ePictureFormat != vc1_ProgressiveFrame) << 0x1e;
  }
  else {
    uVar11 = uVar11 | (uint)(((pVc1Dec->frmBufInfo).forRefFrm)->bIsProgressive == 0) << 0x1d |
             (uint)(((pVc1Dec->frmBufInfo).bacRefFrm)->bIsProgressive == 0) << 0x1e;
  }
  uVar11 = uVar11 | (uint)(pVc1Dec->sPosition).NumRef << 0x1f;
  _vc1_pic_interlace_reg14 = (ulong)uVar11;
  *(uint *)(sVar5 + 0x14) = uVar11;
  _vc1_pichdrlen_reg18 = 0;
  *(undefined4 *)(sVar5 + 0x18) = 0;
  uVar11 = ((pVc1Dec->sPosition).MaxCodedWidth + 0xf >> 4) << 8 |
           (pVc1Dec->sPosition).MaxCodedHeight + 0xf >> 4;
  _vc1_fsize_reg1c = (ulong)uVar11;
  *(uint *)(sVar5 + 0x1c) = uVar11;
  uVar11 = ((pVc1Dec->sPosition).MaxCodedWidth & 0xfff) << 0x10 |
           (pVc1Dec->sPosition).MaxCodedHeight & 0xfff;
  _vc1_picsize_reg20 = (ulong)uVar11;
  *(uint *)(sVar5 + 0x20) = uVar11;
  vc1_dec_ctrl_reg24.r4 = 0;
  vc1_dec_ctrl_reg24.eptb_detection_bypass = 0;
  vc1_dec_ctrl_reg24.r3 = 0;
  vc1_dec_ctrl_reg24.histogram_output_en = 0;
  vc1_dec_ctrl_reg24.r2 = 0;
  vc1_dec_ctrl_reg24.mcri_cache_enable = 0;
  vc1_dec_ctrl_reg24.write_rotated_pic_flag = 0;
  vc1_dec_ctrl_reg24.not_write_recons_pic_flag = 0;
  vc1_dec_ctrl_reg24.r0 = 0;
  vc1_dec_ctrl_reg24.vld_data_req_int_en = 1;
  vc1_dec_ctrl_reg24.dec_error_int_en = 1;
  vc1_dec_ctrl_reg24.pic_dec_finish_int_en = 1;
  if (((((pVc1Dec->enRotation == '\x01') || (pVc1Dec->enScale == '\x01')) ||
       (pVc1Dec->bYv12OutFlag == '\x01')) || (pVc1Dec->bNv21OutFlag == '\x01')) &&
     ((vc1_dec_ctrl_reg24.r4 = 0, vc1_dec_ctrl_reg24.eptb_detection_bypass = 0,
      vc1_dec_ctrl_reg24.r3 = 0, vc1_dec_ctrl_reg24.histogram_output_en = 0,
      vc1_dec_ctrl_reg24.r2 = 0, vc1_dec_ctrl_reg24.mcri_cache_enable = 0,
      vc1_dec_ctrl_reg24.write_rotated_pic_flag = 1,
      vc1_dec_ctrl_reg24.not_write_recons_pic_flag = 0, vc1_dec_ctrl_reg24.r0 = 0,
      vc1_dec_ctrl_reg24.vld_data_req_int_en = 1, vc1_dec_ctrl_reg24.dec_error_int_en = 1,
      vc1_dec_ctrl_reg24.pic_dec_finish_int_en = 1,
      VC1_PIC_TYPE_P < (pVc1Dec->sPosition).ePictureType ||
      ((pVc1Dec->sPosition).ePictureType == VC1_PIC_TYPE_SKIP)))) {
    vc1_dec_ctrl_reg24.r4 = 0;
    vc1_dec_ctrl_reg24.eptb_detection_bypass = 0;
    vc1_dec_ctrl_reg24.r3 = 0;
    vc1_dec_ctrl_reg24.histogram_output_en = 0;
    vc1_dec_ctrl_reg24.r2 = 0;
    vc1_dec_ctrl_reg24.mcri_cache_enable = 0;
    vc1_dec_ctrl_reg24.write_rotated_pic_flag = 1;
    vc1_dec_ctrl_reg24.not_write_recons_pic_flag = 1;
    vc1_dec_ctrl_reg24.r0 = 0;
    vc1_dec_ctrl_reg24.vld_data_req_int_en = 1;
    vc1_dec_ctrl_reg24.dec_error_int_en = 1;
    vc1_dec_ctrl_reg24.pic_dec_finish_int_en = 1;
  }
  uVar11 = (uint)vc1_dec_ctrl_reg24 | (pVc1Dec->mcri_cache_enable & 1) << 10;
  _vc1_dec_ctrl_reg24 = (ulong)uVar11;
  *(uint *)(sVar5 + 0x24) = uVar11;
  if (((pVc1Dec->sPosition).SecondField == '\0') &&
     ((pVc1Dec->sPicParams).ePictureType[0] < VC1_PIC_TYPE_B)) {
    Vc1SetDispBuffer(pVc1Dec);
  }
  if ((pVc1Dec->sPosition).SecondField == '\0') {
    Vc1SetReconstructBuffer(pVc1Dec);
    Vc1SetRotScaleBuffer(pVc1Dec);
  }
  sVar6 = nVC1TopRegisterBaseAddr;
  if (pVc1Dec->bYv12OutFlag == '\x01') {
    *(uint *)(nVC1TopRegisterBaseAddr + 0xe8) =
         *(uint *)(nVC1TopRegisterBaseAddr + 0xe8) | 0xc0000000;
    *(uint *)(sVar6 + 0xe8) = *(uint *)(sVar6 + 0xe8) | 0x20000000;
    *(uint *)(sVar6 + 0xe8) =
         *(uint *)(sVar6 + 0xe8) & 0xf0000000 | pVc1Dec->nDispCBufferSize & 0xfffffff;
  }
  else if (pVc1Dec->bNv21OutFlag == '\x01') {
    *(uint *)(nVC1TopRegisterBaseAddr + 0xe8) =
         *(uint *)(nVC1TopRegisterBaseAddr + 0xe8) & 0x3fffffff | 0x40000000;
    *(uint *)(sVar6 + 0xec) = *(uint *)(sVar6 + 0xec) & 0xffffff8f;
    *(uint *)(sVar6 + 0xec) = *(uint *)(sVar6 + 0xec) & 0xfffffff8 | 5;
  }
  else if (pVc1Dec->bRefDispSameFormat == '\x01') {
    if ((pVc1Dec->eDispFormat == DISP_FORMAT_YV12) || (pVc1Dec->eDispFormat == DISP_FORMAT_YU12)) {
      *(eDispPixelFormat *)(nVC1TopRegisterBaseAddr + 0xe8) =
           *(uint *)(nVC1TopRegisterBaseAddr + 0xe8) & 0x3fffffff | pVc1Dec->eDispFormat << 0x1e;
    }
    else {
      *(uint *)(nVC1TopRegisterBaseAddr + 0xe8) =
           *(uint *)(nVC1TopRegisterBaseAddr + 0xe8) & 0x3fffffff | 0x40000000;
    }
    *(uint *)(sVar6 + 0xe8) = *(uint *)(sVar6 + 0xe8) | 0x20000000;
    *(uint *)(sVar6 + 0xe8) =
         *(uint *)(sVar6 + 0xe8) & 0xf0000000 | pVc1Dec->nDispCBufferSize & 0xfffffff;
    *(u32 *)(sVar6 + 0xc4) = pVc1Dec->nRefCBufferSize;
    *(uint *)(sVar6 + 200) = *(uint *)(sVar6 + 200) & 0xffff0000 | pVc1Dec->nRefYLineStride & 0xffff
    ;
    *(uint *)(sVar6 + 200) = *(uint *)(sVar6 + 200) & 0xffff | pVc1Dec->nRefCLineStride << 0x10;
    *(uint *)(sVar6 + 0xcc) =
         *(uint *)(sVar6 + 0xcc) & 0xffff0000 | pVc1Dec->nDispYLineStride & 0xffff;
    *(uint *)(sVar6 + 0xcc) = *(uint *)(sVar6 + 0xcc) & 0xffff | pVc1Dec->nDispCLineStride << 0x10;
    *(eDispPixelFormat *)(sVar6 + 0xec) =
         *(uint *)(sVar6 + 0xec) & 0xffffff80 |
         *(uint *)(sVar6 + 0xec) & 0xf |
         (pVc1Dec->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12)) << 4;
    *(eDispPixelFormat *)(sVar6 + 0xec) =
         *(eDispPixelFormat *)(sVar6 + 0xec) & ~(DISP_FORMAT_NV12|DISP_FORMAT_YV12) |
         pVc1Dec->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12);
  }
  _vc1_dcacpredaddr_reg5c = (ulong)pVc1Dec->AcdcBufferAddress;
  *(u32 *)(sVar5 + 0x5c) = pVc1Dec->AcdcBufferAddress;
  _vc1_bitplaneaddr_reg60 = (ulong)pVc1Dec->BitplaneBufferAddress;
  *(u32 *)(sVar5 + 0x60) = pVc1Dec->BitplaneBufferAddress;
  _vc1_mvinfoaddr_reg64 = (ulong)pVc1Dec->MvBufferAddress;
  *(u32 *)(sVar5 + 100) = pVc1Dec->MvBufferAddress;
  if ((BADTYPE)vc1_pic_ctrl_reg04.bitpl_coding_used) {
    Vc1FillBitPlaneInfo(pVc1Dec,pVc1Dec->PtrBitplaneBuffer);
  }
  return;
}

