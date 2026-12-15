// 功能：功能未能确认；可见对 Vc1HwGetBits 的调用。
// rea decompile_all
// name: Vc1DecPicLayerPanScanParams
// address: 0x10535c
// body: available
// range: 0x10535c-0x1054ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Vc1Result Vc1DecPicLayerPanScanParams(Vc1SequenceLayerInfo *pSeqParams,Vc1PictureLayerInfo *pParams)

{
  uint uVar1;
  Vc1PictureLayerInfo *pParams_local;
  Vc1SequenceLayerInfo *pSeqParams_local;
  s32 Value;
  int Count;
  
  if ((pSeqParams->Interlace == '\0') || (pSeqParams->PsF == '\x01')) {
    if (pSeqParams->PullDownFlag == '\0') {
      pSeqParams->NumPanScanWin = '\x01';
    }
    else {
      pSeqParams->NumPanScanWin = pParams->RepeatFrameCount + '\x01';
    }
  }
  else if (pSeqParams->PullDownFlag == '\0') {
    pSeqParams->NumPanScanWin = '\x02';
  }
  else {
    pSeqParams->NumPanScanWin = pParams->RepeatFirstField + '\x02';
  }
  uVar1 = Vc1HwGetBits(1);
  if (uVar1 == 1) {
    for (Count = 0; Count < (int)(uint)pSeqParams->NumPanScanWin; Count = Count + 1) {
      uVar1 = Vc1HwGetBits(0x12);
      (pParams->sPanScanParams).sPanScanWindow[Count].HOffset = uVar1;
      uVar1 = Vc1HwGetBits(0x12);
      (pParams->sPanScanParams).sPanScanWindow[Count].VOffset = uVar1;
      uVar1 = Vc1HwGetBits(0xe);
      (pParams->sPanScanParams).sPanScanWindow[Count].Width = (u16)uVar1;
      uVar1 = Vc1HwGetBits(0xe);
      (pParams->sPanScanParams).sPanScanWindow[Count].Height = (u16)uVar1;
    }
  }
  return vc1_ResultOK;
}

