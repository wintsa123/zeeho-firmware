// 功能：功能未能确认；可见对 Vc1SetDecoderBitsBuffer、Vc1SetDecoderBitsInfoTs 的调用。
// rea decompile_all
// name: Vc1DecScHeaderIs3
// address: 0x10b55c
// body: available
// range: 0x10b55c-0x10b7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s16 Vc1DecScHeaderIs3(Vc1DecodeInfo *pVc1Dec,u8 bDecodeKeyFrameOnly,Fbm *vc1DecFrm,
                     Fbm *vc1DecScaleRotFrm)

{
  int offset;
  s8 sVar1;
  s32 sVar2;
  u32 uVar3;
  Fbm *vc1DecScaleRotFrm_local;
  Fbm *vc1DecFrm_local;
  u8 bDecodeKeyFrameOnly_local;
  Vc1DecodeInfo *pVc1Dec_local;
  u32 remainbyteLen;
  u32 bitLen;
  u32 bitOffset;
  s32 dec_ret;
  
  if (pVc1Dec->dec_state == 3) {
    offset = ((int)(pVc1Dec->vbvInfo).readPtr - (int)(pVc1Dec->vbvInfo).vbvBuf) * 8;
    pVc1Dec->bits_offset_start = offset;
    uVar3 = ((pVc1Dec->vbvInfo).vbvDataSize -
            ((int)(pVc1Dec->vbvInfo).readPtr + (pVc1Dec->vbvInfo).vbvDataSize & 3U)) * 8;
    pVc1Dec->bitlen = uVar3;
    Vc1SetDecoderBitsBuffer((pVc1Dec->vbvInfo).vbvBufPhyAddr,(pVc1Dec->vbvInfo).vbvBufEndPhyAddr);
    Vc1SetDecoderBitsInfoTs(offset,uVar3,0x50000000);
    if (pVc1Dec->FieldCount == 2) {
      if (((pVc1Dec->frmBufInfo).curFrm == (VideoPicture *)0x0) &&
         ((pVc1Dec->frmBufInfo).curRSFrm == (VideoPicture *)0x0)) {
        return 0;
      }
      sVar2 = Vc1DecCtxDecode(pVc1Dec);
      dec_ret._0_2_ = (s16)sVar2;
    }
    else {
      if (*(pVc1Dec->vbvInfo).readPtr == '\r') {
        sVar1 = Vc1GetEmptyFrameBuffer(pVc1Dec,bDecodeKeyFrameOnly,vc1DecFrm,vc1DecScaleRotFrm);
        if (sVar1 != '\0') {
          pVc1Dec->dec_state = 5;
          return 4;
        }
      }
      else {
        pVc1Dec->dec_state = 1;
      }
      sVar2 = Vc1DecCtxDecode(pVc1Dec);
      dec_ret._0_2_ = (s16)sVar2;
    }
  }
  else if (pVc1Dec->dec_state == 5) {
    sVar1 = Vc1GetEmptyFrameBuffer(pVc1Dec,bDecodeKeyFrameOnly,vc1DecFrm,vc1DecScaleRotFrm);
    if (sVar1 != '\0') {
      pVc1Dec->dec_state = 5;
      return 4;
    }
    Vc1SetDecoderBitsBuffer((pVc1Dec->vbvInfo).vbvBufPhyAddr,(pVc1Dec->vbvInfo).vbvBufEndPhyAddr);
    Vc1SetDecoderBitsInfoTs(pVc1Dec->bits_offset_start,pVc1Dec->bitlen,0x50000000);
    sVar2 = Vc1DecCtxDecode(pVc1Dec);
    dec_ret._0_2_ = (s16)sVar2;
  }
  else {
    Vc1SetDecoderBitsInfoTs(-1,(pVc1Dec->vbvInfo).vbvDataSize * 8,0x10000000);
    CdcVeWaitInterrupt(pVc1Dec->veOpsS,pVc1Dec->pVeOpsSelf);
    uVar3 = Vc1VeInterruptResult();
    pVc1Dec->decode_result = uVar3;
    dec_ret._0_2_ = 0;
  }
  return (s16)dec_ret;
}

