// 功能：功能未能确认；可见对 Vc1SetDecoderBitsBuffer、Vc1SetDecoderBitsInfo 的调用。
// rea decompile_all
// name: Vc1DecScHeaderNon3
// address: 0x10b3d4
// body: available
// range: 0x10b3d4-0x10b55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s16 Vc1DecScHeaderNon3(Vc1DecodeInfo *pVc1Dec)

{
  int iVar1;
  uint uVar2;
  u8 *puVar3;
  u8 *puVar4;
  uint uVar5;
  Vc1DecodeInfo *pVc1Dec_local;
  s32 frame_rate;
  u32 bitLen;
  u32 bitOffset;
  
  if ((*(pVc1Dec->vbvInfo).readPtr == '\x0f') || (*(pVc1Dec->vbvInfo).readPtr == '\x0e')) {
    puVar3 = (pVc1Dec->vbvInfo).readPtr;
    puVar4 = (pVc1Dec->vbvInfo).vbvBuf;
    iVar1 = (pVc1Dec->vbvInfo).vbvDataSize;
    Vc1SetDecoderBitsBuffer((pVc1Dec->vbvInfo).vbvBufPhyAddr,(pVc1Dec->vbvInfo).vbvBufEndPhyAddr);
    Vc1SetDecoderBitsInfo(((int)puVar3 - (int)puVar4) * 8,iVar1 << 3);
    Vc1DecCtxDecode(pVc1Dec);
    if ((pVc1Dec->picWidth != (uint)(pVc1Dec->sSeqParams).MaxCodedWidth) ||
       (pVc1Dec->picHeight != (uint)(pVc1Dec->sSeqParams).MaxCodedHeight)) {
      pVc1Dec->picWidth = (uint)(pVc1Dec->sSeqParams).MaxCodedWidth;
      pVc1Dec->picHeight = (uint)(pVc1Dec->sSeqParams).MaxCodedHeight;
    }
    if ((pVc1Dec->sSeqParams).FrameRateDenominator != 0) {
      uVar2 = 0;
      uVar5 = (uint)(pVc1Dec->sSeqParams).FrameRateDenominator;
      if (uVar5 != 0) {
        uVar2 = (pVc1Dec->sSeqParams).FrameRateNumerator / uVar5;
      }
      if ((10 < (int)uVar2) && ((int)uVar2 < 0x3d)) {
        if ((pVc1Dec->sSeqParams).PullDownFlag == '\0') {
          uVar2 = (pVc1Dec->sSeqParams).FrameRateNumerator;
          uVar5 = 0;
          if (uVar2 != 0) {
            uVar5 = ((uint)(pVc1Dec->sSeqParams).FrameRateDenominator * 1000000) / uVar2;
          }
          pVc1Dec->mic_sec_per_frm = uVar5;
        }
        else {
          pVc1Dec->mic_sec_per_frm = 0xa2c3;
        }
      }
    }
  }
  return 0;
}

