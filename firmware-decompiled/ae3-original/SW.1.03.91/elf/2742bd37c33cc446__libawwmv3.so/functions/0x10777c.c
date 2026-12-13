// 功能：功能未能确认；可见对 Vc1HwGetBits、Vc1DecPicLayerSetDimensionsInMB 的调用。
// rea decompile_all
// name: Vc1DecPicLayerReadPicture
// address: 0x10777c
// body: available
// range: 0x10777c-0x1078a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Vc1Result Vc1DecPicLayerReadPicture(Vc1DecodeInfo *pVc1Dec)

{
  uint uVar1;
  Vc1DecodeInfo *pVc1Dec_local;
  s32 Value;
  Vc1DecPosition *pPosition;
  Vc1Result eResult;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: Vc1 Decode Read Picture Layer,eProfile: (%d) \n",_cdc_malloc,"cedarc",
           "Vc1DecPicLayerReadPicture",0x74a,(pVc1Dec->sSeqParams).eProfile);
  }
  if ((pVc1Dec->sSeqParams).eProfile == vc1_ProfileAdvanced) {
    (pVc1Dec->sPosition).ePictureFormat = vc1_ProgressiveFrame;
    if ((pVc1Dec->sSeqParams).Interlace == '\x01') {
      uVar1 = Vc1HwGetBits(1);
      if (uVar1 != 0) {
        uVar1 = Vc1HwGetBits(1);
        if (uVar1 == 1) {
          (pVc1Dec->sPosition).ePictureFormat = vc1_InterlacedField;
          pVc1Dec->FieldCount = 2;
        }
        else {
          (pVc1Dec->sPosition).ePictureFormat = vc1_InterlacedFrame;
          pVc1Dec->FieldCount = 1;
        }
      }
    }
    Vc1DecPicLayerSetDimensionsInMB(pVc1Dec,&pVc1Dec->sPosition);
    eResult = Vc1DecPicLayerAdvancedProfile(pVc1Dec);
  }
  else {
    eResult = Vc1DecPicLayerSimpleMainProfile(pVc1Dec);
  }
  return eResult;
}

