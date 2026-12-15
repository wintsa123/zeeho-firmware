// 功能：功能未能确认；可见对 Vc1HwGetBits、Vc1DecPicLayerGetQuantizer 的调用。
// rea decompile_all
// name: Vc1DecPicLayerQuantizationParams
// address: 0x10559c
// body: available
// range: 0x10559c-0x105747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Vc1Result Vc1DecPicLayerQuantizationParams
                    (Vc1PictureLayerInfo *pParams,Vc1SequenceLayerInfo *pSeqParams)

{
  uint uVar1;
  Vc1SequenceLayerInfo *pSeqParams_local;
  Vc1PictureLayerInfo *pParams_local;
  Vc1Quant sQuant_1;
  Vc1Quant sQuant;
  s32 Value;
  
  uVar1 = Vc1HwGetBits(5);
  pParams->PQIndex = (u8)uVar1;
  if (pSeqParams->eQuantizer != vc1_QuantizerExplicit) {
    if (uVar1 == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mPQINDEX is reserved or forbidden: %d\n\x1b[0m\n",
               _FbmDestroy,"cedarc","Vc1DecPicLayerQuantizationParams",0x182,0);
      }
      return vc1_ResultFatal;
    }
    Vc1DecPicLayerGetQuantizer(&sQuant,uVar1,pSeqParams->eQuantizer);
    pParams->PQuant = sQuant.Quant;
    if (sQuant.NonUniform == '\0') {
      pParams->eQuantizer = vc1_QuantizerUniform;
    }
    else {
      pParams->eQuantizer = vc1_QuantizerNonUniform;
    }
  }
  pParams->HalfQPStep = '\0';
  if (pParams->PQIndex < 9) {
    uVar1 = Vc1HwGetBits(1);
    pParams->HalfQPStep = (u8)uVar1;
  }
  if (pSeqParams->eQuantizer == vc1_QuantizerExplicit) {
    uVar1 = Vc1HwGetBits(1);
    if (uVar1 == 0) {
      Vc1DecPicLayerGetQuantizer(&sQuant_1,(uint)pParams->PQIndex,vc1_QuantizerNonUniform);
      pParams->PQuant = sQuant_1.Quant;
      pParams->eQuantizer = vc1_QuantizerNonUniform;
    }
    else {
      Vc1DecPicLayerGetQuantizer(&sQuant_1,(uint)pParams->PQIndex,vc1_QuantizerUniform);
      pParams->PQuant = sQuant_1.Quant;
      pParams->eQuantizer = vc1_QuantizerUniform;
    }
  }
  return vc1_ResultOK;
}

