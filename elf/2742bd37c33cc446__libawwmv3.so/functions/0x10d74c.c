// 功能：功能未能确认；可见对 Vc1GetBits、Vc1HwGetBits 的调用。
// rea decompile_all
// name: Vc1DecSequenceLayerTable265
// address: 0x10d74c
// body: available
// range: 0x10d74c-0x10dcf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "Vc1_Level": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Vc1Result Vc1DecSequenceLayerTable265(Vc1DecodeInfo *pVc1Dec)

{
  Vc1SequenceLayerInfo *pVVar1;
  Vc1Profile VVar2;
  Vc1Result VVar3;
  Vc1Level VVar4;
  uint uVar5;
  Vc1Quantizer VVar6;
  Vc1DecodeInfo *pVc1Dec_local;
  s32 Value;
  Vc1SequenceLayerInfo *pParams;
  
  pVVar1 = &pVc1Dec->sSeqParams;
  (pVc1Dec->sSeqParams).RefDistFlag = '\x01';
  Vc1GetBits(0x20);
  Vc1GetBits(0x20);
  VVar2 = Vc1GetBits(4);
  pVVar1->eProfile = VVar2;
  (pVc1Dec->sPosition).eProfile = VVar2;
  if (VVar2 == vc1_ProfileComplex) {
    VVar3 = vc1_ResultFatal;
  }
  else {
    if (pVVar1->eProfile == vc1_ProfileAdvanced) {
      Vc1GetBits(0x1c);
      Vc1GetBits(0x20);
      VVar4 = Vc1GetBits(3);
      (pVc1Dec->sSeqParams).eLevel = VVar4;
      if ((4 < (int)VVar4) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: LEVEL is reserved or forbidden: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayerTable265",0x1db,VVar4);
      }
      Vc1GetBits(0x1d);
      Vc1GetBits(0x20);
      Vc1GetBits(0x20);
    }
    else {
      uVar5 = Vc1GetBits(3);
      (pVc1Dec->sSeqParams).QFrameRateForPostProc = (u8)uVar5;
      uVar5 = Vc1GetBits(5);
      (pVc1Dec->sSeqParams).QBitRateForPostProc = (u8)uVar5;
      uVar5 = Vc1GetBits(1);
      (pVc1Dec->sSeqParams).LoopFilter = (u8)uVar5;
      uVar5 = Vc1HwGetBits(1);
      if ((uVar5 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: RES_X8 not 0: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayerTable265",0x1ed,uVar5);
      }
      uVar5 = Vc1GetBits(1);
      (pVc1Dec->sSeqParams).MultiResCoding = (u8)uVar5;
      uVar5 = Vc1GetBits(1);
      if ((uVar5 != 1) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: RES_FASTTX not 1: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayerTable265",0x1f6,uVar5);
      }
      uVar5 = Vc1GetBits(1);
      (pVc1Dec->sSeqParams).FastUVMC = (u8)uVar5;
      (pVc1Dec->sPosition).FastUVMC = (u8)uVar5;
      if (((pVVar1->eProfile == vc1_ProfileSimple) && (uVar5 != 1)) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: FASTUVMC not 1 in simple profile: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayerTable265",0x200,uVar5);
      }
      uVar5 = Vc1GetBits(1);
      (pVc1Dec->sSeqParams).ExtendedMV = (u8)uVar5;
      if (((pVVar1->eProfile == vc1_ProfileSimple) && (uVar5 == 1)) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: EXTENDED_MV not 0 in simple profile: %d\n\n",_GetBufferSize,"cedarc"
               ,"Vc1DecSequenceLayerTable265",0x207,1);
      }
      uVar5 = Vc1GetBits(2);
      (pVc1Dec->sSeqParams).DQuant = (u8)uVar5;
      if ((uVar5 == 3) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: DQUANT is reserved or invalid: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayerTable265",0x20f,3);
      }
      uVar5 = Vc1GetBits(1);
      (pVc1Dec->sSeqParams).VSTransform = (u8)uVar5;
      uVar5 = Vc1GetBits(1);
      if ((uVar5 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: TRANSTAB not 0: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayerTable265",0x218,uVar5);
      }
      uVar5 = Vc1GetBits(1);
      (pVc1Dec->sSeqParams).OverlappedTransformFlag = (u8)uVar5;
      uVar5 = Vc1GetBits(1);
      (pVc1Dec->sSeqParams).SyncmarkerFlag = (u8)uVar5;
      uVar5 = Vc1GetBits(1);
      (pVc1Dec->sSeqParams).RangeRedFlag = (u8)uVar5;
      uVar5 = Vc1GetBits(3);
      (pVc1Dec->sSeqParams).MaxBFrames = (u8)uVar5;
      VVar6 = Vc1GetBits(2);
      (pVc1Dec->sSeqParams).eQuantizer = VVar6;
      uVar5 = Vc1GetBits(1);
      (pVc1Dec->sSeqParams).Interlace = (u8)uVar5;
      Vc1GetBits(1);
      uVar5 = Vc1GetBits(0x20);
      if (uVar5 != (pVc1Dec->sSeqParams).MaxCodedWidth) {
        (pVc1Dec->sSeqParams).MaxCodedWidth = (u16)uVar5;
      }
      uVar5 = Vc1GetBits(0x20);
      if (uVar5 != (pVc1Dec->sSeqParams).MaxCodedHeight) {
        (pVc1Dec->sSeqParams).MaxCodedHeight = (u16)uVar5;
      }
      Vc1GetBits(0x20);
      VVar4 = Vc1GetBits(3);
      (pVc1Dec->sSeqParams).eLevel = VVar4;
      if ((4 < (int)VVar4) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: LEVEL is reserved or forbidden: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecSequenceLayerTable265",0x241,VVar4);
      }
      Vc1GetBits(0x1d);
      Vc1GetBits(0x20);
      Vc1GetBits(0x20);
    }
    VVar3 = vc1_ResultOK;
  }
  return VVar3;
}

