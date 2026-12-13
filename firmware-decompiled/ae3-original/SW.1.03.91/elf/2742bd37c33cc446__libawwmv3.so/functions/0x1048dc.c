// 功能：功能未能确认；可见对 Vc1HwGetBits 的调用。
// rea decompile_all
// name: Vc1DecEntryPointLayer
// address: 0x1048dc
// body: available
// range: 0x1048dc-0x104d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Vc1Result Vc1DecEntryPointLayer(Vc1DecodeInfo *pVc1Dec)

{
  uint uVar1;
  Vc1Quantizer VVar2;
  Vc1DecodeInfo *pVc1Dec_local;
  s32 Value;
  Vc1DecPosition *pPos;
  Vc1SequenceLayerInfo *pParams;
  int N;
  
  uVar1 = Vc1HwGetBits(1);
  (pVc1Dec->sSeqParams).BrokenLink = (u8)uVar1;
  if ((pVc1Dec->sSeqParams).BrokenLink != '\0') {
    ((pVc1Dec->sPosition).pReferenceNew)->BrokenLink = '\x01';
    ((pVc1Dec->sPosition).pReferenceOld)->BrokenLink = '\x01';
  }
  uVar1 = Vc1HwGetBits(1);
  (pVc1Dec->sSeqParams).ClosedEntry = (u8)uVar1;
  uVar1 = Vc1HwGetBits(1);
  (pVc1Dec->sSeqParams).PanScanFlag = (u8)uVar1;
  uVar1 = Vc1HwGetBits(1);
  (pVc1Dec->sSeqParams).RefDistFlag = (u8)uVar1;
  uVar1 = Vc1HwGetBits(1);
  (pVc1Dec->sSeqParams).LoopFilter = (u8)uVar1;
  uVar1 = Vc1HwGetBits(1);
  (pVc1Dec->sSeqParams).FastUVMC = (u8)uVar1;
  (pVc1Dec->sPosition).FastUVMC = (u8)uVar1;
  uVar1 = Vc1HwGetBits(1);
  (pVc1Dec->sSeqParams).ExtendedMV = (u8)uVar1;
  uVar1 = Vc1HwGetBits(2);
  (pVc1Dec->sSeqParams).DQuant = (u8)uVar1;
  uVar1 = Vc1HwGetBits(1);
  (pVc1Dec->sSeqParams).VSTransform = (u8)uVar1;
  uVar1 = Vc1HwGetBits(1);
  (pVc1Dec->sSeqParams).OverlappedTransformFlag = (u8)uVar1;
  VVar2 = Vc1HwGetBits(2);
  (pVc1Dec->sSeqParams).eQuantizer = VVar2;
  if ((pVc1Dec->sSeqParams).sHrdInitialState.NumLeakyBuckets != '\0') {
    for (N = 0; N < (int)(uint)(pVc1Dec->sSeqParams).sHrdInitialState.NumLeakyBuckets; N = N + 1) {
      uVar1 = Vc1HwGetBits(8);
      (pVc1Dec->sSeqParams).sHrdInitialState.sLeakyBucket[N].Fullness =
           (pVc1Dec->sSeqParams).sHrdInitialState.sLeakyBucket[N].Buffer * (uVar1 + 1) >> 8;
    }
  }
  uVar1 = Vc1HwGetBits(1);
  if (uVar1 == 1) {
    uVar1 = Vc1HwGetBits(0xc);
    (pVc1Dec->sSeqParams).CodedWidth = ((short)uVar1 + 1) * 2;
    if ((pVc1Dec->sSeqParams).MaxCodedWidth < (pVc1Dec->sSeqParams).CodedWidth) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCoded width bigger than max coded width\n\x1b[0m\n",
               _FbmDestroy,"cedarc","Vc1DecEntryPointLayer",0x7a);
      }
      return vc1_ResultFatal;
    }
    uVar1 = Vc1HwGetBits(0xc);
    (pVc1Dec->sSeqParams).CodedHeight = ((short)uVar1 + 1) * 2;
    if ((pVc1Dec->sSeqParams).MaxCodedHeight < (pVc1Dec->sSeqParams).CodedHeight) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCoded height bigger than max coded height\n\x1b[0m\n",
               _FbmDestroy,"cedarc","Vc1DecEntryPointLayer",0x83);
      }
      return vc1_ResultFatal;
    }
  }
  if ((pVc1Dec->sSeqParams).ExtendedMV == '\x01') {
    uVar1 = Vc1HwGetBits(1);
    (pVc1Dec->sSeqParams).ExtendedDMV = (u8)uVar1;
  }
  uVar1 = Vc1HwGetBits(1);
  if (uVar1 == 1) {
    uVar1 = Vc1HwGetBits(3);
    (pVc1Dec->sPosition).RangeYScale = (char)uVar1 + '\t';
  }
  else {
    (pVc1Dec->sPosition).RangeYScale = '\b';
  }
  uVar1 = Vc1HwGetBits(1);
  if (uVar1 == 1) {
    uVar1 = Vc1HwGetBits(3);
    (pVc1Dec->sPosition).RangeUVScale = (char)uVar1 + '\t';
  }
  else {
    (pVc1Dec->sPosition).RangeUVScale = '\b';
  }
  (pVc1Dec->sPosition).WidthMB = (pVc1Dec->sSeqParams).CodedWidth;
  (pVc1Dec->sPosition).HeightMB = (pVc1Dec->sSeqParams).CodedHeight;
  return vc1_ResultOK;
}

