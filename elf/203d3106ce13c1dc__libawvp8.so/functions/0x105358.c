// 功能：功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: vp8_config_coeff_probs_decoding
// address: 0x105358
// body: available
// range: 0x105358-0x1057db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp8_config_coeff_probs_decoding(vp8_dec_t *vp8Dec)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  vp8_dec_t *vp8Dec_local;
  u32 *pdwTemp;
  vp8_mbInf_t *mbInf;
  vp8_decInf_t *vp8DecInf;
  
  vp8EntropyProbs_reg50.default_entropy_probs_addr = 0;
  pvVar3 = CdcMemGetPhysicAddress
                     ((ScMemOpsS_conflict *)vp8Dec->memops,(vp8Dec->vp8DecInf).vp8CoeffProbs);
  vp8EntropyProbs_reg50.default_entropy_probs_addr = (uint)pvVar3;
  *(uint *)(vp8Dec->registerBaseAddr + 0x50) = vp8EntropyProbs_reg50.default_entropy_probs_addr;
  uVar2 = (vp8Dec->vp8DecInf).curFrmType << 0x1f |
          ((vp8Dec->vp8DecInf).lastFrmType & VP8_NORMAL_FRAME) << 0x1b |
          ((vp8Dec->vp8DecInf).lastSharpnessLevel & 7U) << 0x1c;
  uVar1 = ((vp8Dec->vp8DecInf).filterType & VP8_SIMPLE_LOOPFILTER) << 0xb |
          ((vp8Dec->vp8DecInf).filterLevel & 0x3f) << 0xc |
          ((vp8Dec->vp8DecInf).lastFilterType & VP8_SIMPLE_LOOPFILTER) << 7 |
          ((vp8Dec->vp8MbInf).segmentationEnabled & 1) << 6 |
          (vp8Dec->vp8DecInf).noLpf & 1U | ((vp8Dec->vp8DecInf).simplerLpf & 1U) << 1 |
          ((vp8Dec->vp8DecInf).useBilinearMcFilter & 1U) << 2 |
          ((vp8Dec->vp8DecInf).fullPixel & 1U) << 3 |
          ((vp8Dec->vp8MbInf).updateMbSegmentationMap & 1) << 4 |
          ((vp8Dec->vp8MbInf).mbSegementAbsDelta & 1) << 5 |
          ((vp8Dec->vp8DecInf).sharpnessLevel & 7U) << 8 |
          ((vp8Dec->vp8MbInf).modeRefLfDeltaEnabled & 1) << 0x12 |
          ((vp8Dec->vp8MbInf).modeRefLfDeltaUpdate & 1) << 0x13 |
          ((vp8Dec->vp8DecInf).multiTokenPartition & VP8_EIGHT_PARTITION) << 0x14 |
          ((vp8Dec->vp8DecInf).refreshEntropyProbs & 1U) << 0x17;
  vp8PicHeader_reg14 =
       (regVP8PicHeader)
       (uVar2 | ((vp8Dec->vp8DecInf).refFrmSignBias[2] & 1U) << 0x19 |
                ((vp8Dec->vp8DecInf).refFrmSignBias[3] & 1U) << 0x1a | uVar1 | 0x1000000);
  if ((vp8Dec->vp8DecInf).curFrmType == VP8_KEY_FRAME) {
    vp8PicHeader_reg14 =
         (regVP8PicHeader)
         (uVar2 | uVar1 | 0x1000000 | ((vp8Dec->vp8DecInf).refFrmSignBias[2] & 1U) << 0x19 |
                  ((vp8Dec->vp8DecInf).refFrmSignBias[3] & 1U) << 0x1a);
  }
  if (((vp8Dec->vp8DecInf).refreshEntropyProbs == 0) ||
     ((vp8Dec->vp8DecInf).curFrmType == VP8_KEY_FRAME)) {
    vp8PicHeader_reg14 = (regVP8PicHeader)((uint)vp8PicHeader_reg14 | 0x1000000);
  }
  *(regVP8PicHeader *)(vp8Dec->registerBaseAddr + 0x14) = vp8PicHeader_reg14;
  vp8TriggerType_reg24 = (regVP8TriggerType)0xe;
  *(undefined4 *)(vp8Dec->registerBaseAddr + 0x24) = 0xe;
  return;
}

