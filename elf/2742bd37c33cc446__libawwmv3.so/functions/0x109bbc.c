// 功能：功能未能确认；可见对 vc1DEC_DecodeField、vc1DEC_DecodeFrame 的调用。
// rea decompile_all
// name: Vc1DecCtxDecode
// address: 0x109bbc
// body: available
// range: 0x109bbc-0x109d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Vc1DecCtxDecode(Vc1DecodeInfo *pVc1Dec)

{
  uint uVar1;
  Vc1DecodeInfo *pVc1Dec_local;
  Vc1Picture sPicture;
  u8 StartCodeSuffix;
  Vc1Result Res;
  
  Res = vc1_ResultFlushFrame;
  if (pVc1Dec->video_bs_src < 2) {
    if (pVc1Dec->nLastStartCode == '\f') {
      Res = vc1DEC_DecodeField(pVc1Dec,&sPicture);
      pVc1Dec->FieldCount = 1;
    }
    else {
      (pVc1Dec->sPosition).SecondField = '\0';
      Res = vc1DEC_DecodeFrame(pVc1Dec,&sPicture);
      (pVc1Dec->sPosition).SecondField = '\x01';
    }
  }
  else {
    uVar1 = Vc1HwGetBits(8);
    if ((char)uVar1 == '\r') {
      (pVc1Dec->sPosition).SecondField = '\0';
      pVc1Dec->dec_state = 4;
      Res = vc1DEC_DecodeFrame(pVc1Dec,&sPicture);
      (pVc1Dec->sPosition).SecondField = '\x01';
    }
    else {
      uVar1 = uVar1 & 0xff;
      if (uVar1 < 0xe) {
        if (uVar1 == 0xc) {
          pVc1Dec->dec_state = 4;
          Res = vc1DEC_DecodeField(pVc1Dec,&sPicture);
          pVc1Dec->FieldCount = 1;
        }
      }
      else if (uVar1 == 0xe) {
        (pVc1Dec->sPosition).SecondField = '\0';
        vc1DEC_DecodeEntryPoint(pVc1Dec);
        pVc1Dec->fnd_sc_hdr = pVc1Dec->fnd_sc_hdr | 2;
        Res = vc1_ResultDecHeader;
      }
      else if (uVar1 == 0xf) {
        (pVc1Dec->sPosition).SecondField = '\0';
        vc1DEC_DecodeSequence(pVc1Dec);
        pVc1Dec->fnd_sc_hdr = pVc1Dec->fnd_sc_hdr | 1;
        Res = vc1_ResultDecHeader;
      }
    }
  }
  return Res;
}

