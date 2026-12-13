// 功能：功能未能确认；可见对 Vc1HwGetBits、vc1DecSetMaxSize 的调用。
// rea decompile_all
// name: Vc1DecSequenceLayer
// address: 0x10c838
// body: available
// range: 0x10c838-0x10d74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "Vc1_Level": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Vc1Result Vc1DecSequenceLayer(Vc1DecodeInfo *pVc1Dec)

{
  Vc1SequenceLayerInfo *pVVar1;
  Vc1Profile VVar2;
  Vc1Result VVar3;
  uint uVar4;
  Vc1Level param5;
  Vc1ChromaFormat param5_00;
  Vc1Quantizer VVar5;
  Vc1ColorPrimaries param5_01;
  Vc1TransChar param5_02;
  Vc1MatrixCoefficients param5_03;
  uint uVar6;
  uint uVar7;
  Vc1DecodeInfo *pVc1Dec_local;
  u8 BufferSizeExponent;
  u8 BitRateExponent;
  s32 Value;
  Vc1SequenceLayerInfo *pParams;
  u8 Count;
  
  pVVar1 = &pVc1Dec->sSeqParams;
  (pVc1Dec->sSeqParams).RefDistFlag = '\x01';
  VVar2 = Vc1HwGetBits(2);
  pVVar1->eProfile = VVar2;
  (pVc1Dec->sPosition).eProfile = VVar2;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: sPosition.eProfile: %d\n",_cdc_malloc,"cedarc","Vc1DecSequenceLayer",
           0x26,(pVc1Dec->sPosition).eProfile);
  }
  if (VVar2 == vc1_ProfileComplex) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mthis is vc1_ProfileComplex, not surpport : %d\n\x1b[0m\n",
             _FbmDestroy,"cedarc","Vc1DecSequenceLayer",0x29,2);
    }
    VVar3 = vc1_ResultFatal;
  }
  else {
    if ((pVVar1->eProfile == vc1_ProfileSimple) || (pVVar1->eProfile == vc1_ProfileMain)) {
      uVar4 = Vc1HwGetBits(2);
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: Value: %d\n",___gmon_start__,"cedarc","Vc1DecSequenceLayer",0x31,
               uVar4);
      }
      if ((uVar4 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: RES_SM not 0: %d\n\n",_GetBufferSize,"cedarc","Vc1DecSequenceLayer",
               0x34,uVar4);
      }
    }
    if (pVVar1->eProfile == vc1_ProfileAdvanced) {
      param5 = Vc1HwGetBits(3);
      (pVc1Dec->sSeqParams).eLevel = param5;
      if ((4 < (int)param5) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: LEVEL is reserved or forbidden: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayer",0x3f,param5);
      }
      param5_00 = Vc1HwGetBits(2);
      (pVc1Dec->sSeqParams).eChromaFormat = param5_00;
      if ((param5_00 != vc1_ChromaFormat420) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: CHROMA_FORMAT is reserved or forbidden: %d\n\n",_GetBufferSize,
               "cedarc","Vc1DecSequenceLayer",0x46,param5_00);
      }
    }
    uVar4 = Vc1HwGetBits(3);
    (pVc1Dec->sSeqParams).QFrameRateForPostProc = (u8)uVar4;
    uVar4 = Vc1HwGetBits(5);
    (pVc1Dec->sSeqParams).QBitRateForPostProc = (u8)uVar4;
    if ((pVVar1->eProfile == vc1_ProfileSimple) || (pVVar1->eProfile == vc1_ProfileMain)) {
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).LoopFilter = (u8)uVar4;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: pParams->LoopFilter: %d\n",___gmon_start__,"cedarc",
               "Vc1DecSequenceLayer",0x57,(uint)(pVc1Dec->sSeqParams).LoopFilter);
      }
      uVar4 = Vc1HwGetBits(1);
      if ((uVar4 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: RES_X8 not 0: %d\n\n",_GetBufferSize,"cedarc","Vc1DecSequenceLayer",
               0x5e,uVar4);
      }
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).MultiResCoding = (u8)uVar4;
      uVar4 = Vc1HwGetBits(1);
      if ((uVar4 != 1) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: RES_FASTTX not 1: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayer",0x6a,uVar4);
      }
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).FastUVMC = (u8)uVar4;
      (pVc1Dec->sPosition).FastUVMC = (u8)uVar4;
      if (((pVVar1->eProfile == vc1_ProfileSimple) && (uVar4 != 1)) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: FASTUVMC not 1 in simple profile: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayer",0x74,uVar4);
      }
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).ExtendedMV = (u8)uVar4;
      if (((pVVar1->eProfile == vc1_ProfileSimple) && (uVar4 == 1)) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: EXTENDED_MV not 0 in simple profile: %d\n\n",_GetBufferSize,"cedarc"
               ,"Vc1DecSequenceLayer",0x7d,1);
      }
      uVar4 = Vc1HwGetBits(2);
      (pVc1Dec->sSeqParams).DQuant = (u8)uVar4;
      if ((uVar4 == 3) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: DQUANT is reserved or invalid: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayer",0x86,3);
      }
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).VSTransform = (u8)uVar4;
      uVar4 = Vc1HwGetBits(1);
      if ((uVar4 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: TRANSTAB not 0: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayer",0x92,uVar4);
      }
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).OverlappedTransformFlag = (u8)uVar4;
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).SyncmarkerFlag = (u8)uVar4;
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).RangeRedFlag = (u8)uVar4;
      uVar4 = Vc1HwGetBits(3);
      (pVc1Dec->sSeqParams).MaxBFrames = (u8)uVar4;
      VVar5 = Vc1HwGetBits(2);
      (pVc1Dec->sSeqParams).eQuantizer = VVar5;
    }
    if (pVVar1->eProfile == vc1_ProfileAdvanced) {
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).PostProcessingFlag = (u8)uVar4;
      uVar4 = Vc1HwGetBits(0xc);
      uVar4 = (uVar4 + 1) * 2;
      if (uVar4 != (pVc1Dec->sSeqParams).MaxCodedWidth) {
        (pVc1Dec->sSeqParams).MaxCodedWidth = (u16)uVar4;
      }
      uVar4 = Vc1HwGetBits(0xc);
      uVar4 = (uVar4 + 1) * 2;
      if (uVar4 != (pVc1Dec->sSeqParams).MaxCodedHeight) {
        (pVc1Dec->sSeqParams).MaxCodedHeight = (u16)uVar4;
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: MaxCodedWidth: %d, MaxCodedHeight: %d\n",___gmon_start__,"cedarc",
               "Vc1DecSequenceLayer",0xc3,(uint)(pVc1Dec->sSeqParams).MaxCodedWidth,
               (uint)(pVc1Dec->sSeqParams).MaxCodedHeight);
      }
      vc1DecSetMaxSize(pVc1Dec,(uint)(pVc1Dec->sSeqParams).MaxCodedWidth,
                       (uint)(pVc1Dec->sSeqParams).MaxCodedHeight);
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).PullDownFlag = (u8)uVar4;
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).Interlace = (u8)uVar4;
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).FrameCounterFlag = (u8)uVar4;
    }
    uVar4 = Vc1HwGetBits(1);
    (pVc1Dec->sSeqParams).FrameInterpolationFlag = (u8)uVar4;
    if (pVVar1->eProfile == vc1_ProfileAdvanced) {
      uVar4 = Vc1HwGetBits(1);
      if ((uVar4 != 1) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: Reserved Value is not 1: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayer",0xde,uVar4);
      }
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).PsF = (u8)uVar4;
      uVar4 = Vc1HwGetBits(1);
      if (uVar4 == 1) {
        uVar4 = Vc1HwGetBits(0xe);
        (pVc1Dec->sSeqParams).DisplayWidth = (short)uVar4 + 1;
        uVar4 = Vc1HwGetBits(0xe);
        (pVc1Dec->sSeqParams).DisplayHeight = (short)uVar4 + 1;
        uVar4 = Vc1HwGetBits(1);
        if (uVar4 == 1) {
          uVar4 = Vc1HwGetBits(4);
          if (uVar4 == 0xf) {
            uVar4 = Vc1HwGetBits(8);
            (pVc1Dec->sSeqParams).AspectWidth = (short)uVar4 + 1;
            uVar4 = Vc1HwGetBits(8);
            (pVc1Dec->sSeqParams).AspectHeight = (short)uVar4 + 1;
          }
          else {
            (pVc1Dec->sSeqParams).AspectWidth = (ushort)vc1GENTAB_AspectRatios[(int)uVar4].Width;
            (pVc1Dec->sSeqParams).AspectHeight = (ushort)vc1GENTAB_AspectRatios[(int)uVar4].Height;
          }
        }
        uVar4 = Vc1HwGetBits(1);
        if (uVar4 == 1) {
          uVar4 = Vc1HwGetBits(1);
          if (uVar4 == 0) {
            uVar4 = Vc1HwGetBits(8);
            if (((int)uVar4 < 1) || (7 < (int)uVar4)) {
              (pVc1Dec->sSeqParams).FrameRateNumerator = 0;
            }
            else {
              (pVc1Dec->sSeqParams).FrameRateNumerator = vc1GENTAB_FrameRateNumerators[(int)uVar4];
            }
            uVar4 = Vc1HwGetBits(4);
            if (uVar4 == 1) {
              (pVc1Dec->sSeqParams).FrameRateDenominator = 1000;
            }
            else if (uVar4 == 2) {
              (pVc1Dec->sSeqParams).FrameRateDenominator = 0x3e9;
            }
            else if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: FRAMERATEDR is reserved or forbidden: %d\n\n",_GetBufferSize,
                     "cedarc","Vc1DecSequenceLayer",0x134,uVar4);
            }
          }
          else {
            uVar4 = Vc1HwGetBits(0x10);
            (pVc1Dec->sSeqParams).FrameRateNumerator = uVar4 + 1;
            (pVc1Dec->sSeqParams).FrameRateDenominator = 0x20;
          }
        }
        else {
          (pVc1Dec->sSeqParams).FrameRateNumerator = 0;
          (pVc1Dec->sSeqParams).FrameRateDenominator = 0;
        }
        uVar4 = Vc1HwGetBits(1);
        (pVc1Dec->sSeqParams).ColorFormatIndicatorFlag = (u8)uVar4;
        if (uVar4 == 1) {
          param5_01 = Vc1HwGetBits(8);
          (pVc1Dec->sSeqParams).eColorPrimaries = param5_01;
          if ((((param5_01 == vc1_ColorPrimariesForbidden) ||
               (param5_01 == vc1_ColorPrimariesReserved1)) || (6 < (int)param5_01)) &&
             (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: COLOR_PRIM is reserved or forbidden: %d\n\n",_GetBufferSize,
                   "cedarc","Vc1DecSequenceLayer",0x158,param5_01);
          }
          param5_02 = Vc1HwGetBits(8);
          (pVc1Dec->sSeqParams).eTransChar = param5_02;
          if (((((param5_02 == vc1_TransCharForbidden) || (param5_02 == vc1_TransCharReserved1)) ||
               ((param5_02 == vc1_TransCharReserved2 ||
                ((param5_02 == vc1_TransCharReserved3 || (param5_02 == vc1_TransCharReserved4))))))
              || (7 < (int)param5_02)) && (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: TRANSFER_CHAR is reserved or forbidden: %d\n\n",_GetBufferSize,
                   "cedarc","Vc1DecSequenceLayer",0x167,param5_02);
          }
          param5_03 = Vc1HwGetBits(8);
          (pVc1Dec->sSeqParams).eMatrixCoefficients = param5_03;
          if (((((param5_03 == vc1_MatrixCoefficientsForbidden) ||
                (param5_03 == vc1_MatrixCoefficientsReserved1)) ||
               (param5_03 == vc1_MatrixCoefficientsReserved2)) ||
              ((param5_03 == vc1_MatrixCoefficientsReserved3 || (7 < (int)param5_03)))) &&
             (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: MATRIX_COEF is reserved or forbidden: %d\n\n",_GetBufferSize,
                   "cedarc","Vc1DecSequenceLayer",0x175,param5_03);
          }
        }
      }
      else {
        (pVc1Dec->sSeqParams).AspectWidth = 0;
        (pVc1Dec->sSeqParams).AspectHeight = 0;
        (pVc1Dec->sSeqParams).FrameRateNumerator = 0;
        (pVc1Dec->sSeqParams).FrameRateDenominator = 0;
      }
      uVar4 = Vc1HwGetBits(1);
      if (uVar4 == 1) {
        uVar4 = Vc1HwGetBits(5);
        (pVc1Dec->sSeqParams).sHrdInitialState.NumLeakyBuckets = (u8)uVar4;
        uVar4 = Vc1HwGetBits(4);
        uVar6 = Vc1HwGetBits(4);
        for (Count = '\0'; Count < (pVc1Dec->sSeqParams).sHrdInitialState.NumLeakyBuckets;
            Count = Count + '\x01') {
          uVar7 = Vc1HwGetBits(0x10);
          (pVVar1->sHrdInitialState).sLeakyBucket[(int)(uint)Count].Rate =
               (int)(short)((short)uVar7 + 1) << (ulong)((byte)((char)uVar4 + 6) & 0x1f);
          uVar7 = Vc1HwGetBits(0x10);
          (pVVar1->sHrdInitialState).sLeakyBucket[(int)(uint)Count].Buffer =
               (int)(short)((short)uVar7 + 1) << (ulong)((byte)((char)uVar6 + 4) & 0x1f);
        }
      }
      else {
        (pVc1Dec->sSeqParams).sHrdInitialState.NumLeakyBuckets = '\0';
      }
    }
    if ((pVVar1->eProfile == vc1_ProfileSimple) || (pVVar1->eProfile == vc1_ProfileMain)) {
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sSeqParams).ReservedRTMFlag = (u8)uVar4;
      if (uVar4 != 1) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: RES_RTM_u8 not 1: %d\n\n",_GetBufferSize,"cedarc",
                 "Vc1DecSequenceLayer",0x1b8,uVar4);
        }
        return vc1_ResultFatal;
      }
    }
    VVar3 = vc1_ResultOK;
  }
  return VVar3;
}

