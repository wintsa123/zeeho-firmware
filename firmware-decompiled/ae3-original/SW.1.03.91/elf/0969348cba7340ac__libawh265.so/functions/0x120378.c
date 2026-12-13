// 功能：功能未能确认。
// rea decompile_all
// name: HevcSetSliceHeaderReg
// address: 0x120378
// body: available
// range: 0x120378-0x120b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void HevcSetSliceHeaderReg(HevcContex *pHevcDec)

{
  regHEVC_SLICE_HDR_INFO2 *prVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  size_addr sVar6;
  HevcPPS *pHVar7;
  HevcContex *pHevcDec_local;
  HevcRefPicList *pRefPicList;
  HevcPPS *pPps;
  HevcSliceHeader *pSh;
  size_addr RegBaseAddr;
  s32 i;
  u32 bLowDelay;
  u32 *pdwTemp;
  
  sVar6 = pHevcDec->HevcDecRegBaseAddr;
  pHVar7 = pHevcDec->pPps;
  regHEVC_SliceHdrInfo0_reg20 =
       (regHEVC_SLICE_HDR_INFO0)
       ((pHevcDec->SliceHeader).bFirstSliceInPicFlag & 1 |
        ((pHevcDec->SliceHeader).bDependentSliceSegmentFlag & 1) << 1 |
        ((pHevcDec->SliceHeader).eSliceType & (HEVC_I_SLICE|HEVC_P_SLICE)) << 2 |
        ((pHevcDec->SliceHeader).bSliceTemporalMvpEnableFlag & 1) << 6 |
        ((pHevcDec->SliceHeader).bSliceSampleAdaptiveOffsetFlag[0] & 1) << 7 |
        ((pHevcDec->SliceHeader).bSliceSampleAdaptiveOffsetFlag[1] & 1) << 8 |
        ((pHevcDec->SliceHeader).bMvdL1ZeroFlag & 1) << 9 |
        ((pHevcDec->SliceHeader).bCabacInitFlag & 1) << 10 |
        ((pHevcDec->SliceHeader).bCollocatedFromL0Flag & 1) << 0xb |
       ((pHevcDec->SliceHeader).nCollocatedRefIdx & 0xfU) << 0xc);
  if ((pHevcDec->SliceHeader).eSliceType != HEVC_I_SLICE) {
    regHEVC_SliceHdrInfo0_reg20 =
         (regHEVC_SLICE_HDR_INFO0)
         ((uint)regHEVC_SliceHdrInfo0_reg20 |
          (((pHevcDec->SliceHeader).nNumOfRefs[0] & 0xffU) - 1 & 0xf) << 0x10 |
         (((pHevcDec->SliceHeader).nNumOfRefs[1] & 0xffU) - 1 & 0xf) << 0x14);
  }
  regHEVC_SliceHdrInfo0_reg20.r1 = 0;
  regHEVC_SliceHdrInfo0_reg20.picture_type = 0;
  regHEVC_SliceHdrInfo0_reg20.r0 = 0;
  regHEVC_SliceHdrInfo0_reg20.five_minus_max_num_merg_cand =
       5 - ((pHevcDec->SliceHeader).nMaxNumMergeCand & 0xff);
  regHEVC_SliceHdrInfo0_reg20.color_plane_id = 0;
  *(regHEVC_SLICE_HDR_INFO0 *)(sVar6 + 0x20) = regHEVC_SliceHdrInfo0_reg20;
  if ((pHevcDec->SliceHeader).eSliceType != HEVC_I_SLICE) {
    bVar3 = true;
    i = 0;
    while ((i < pHevcDec->RefPicList[0].nNumOfRefs && (bVar3))) {
      if (pHevcDec->nPoc < (int)(pHevcDec->debug).fFrameCostTimeList[(long)i + -0x76]) {
        bVar3 = false;
      }
      i = i + 1;
    }
    if ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE) {
      i = 0;
      while ((i < pHevcDec->RefPicList[1].nNumOfRefs && (bVar3))) {
        if (pHevcDec->nPoc < (int)(pHevcDec->debug).fFrameCostTimeList[(long)i + -0x34]) {
          bVar3 = false;
        }
        i = i + 1;
      }
    }
    (pHevcDec->SliceHeader).bIsNotBlowDelayFlag = bVar3;
  }
  if ((pHevcDec->nDecIpVersion == 0x31010) || (pHevcDec->nDecIpVersion == 0x33010)) {
    pdwTemp = (u32 *)&regHEVC_SliceHdrInfo1_reg24_v02;
    regHEVC_SliceHdrInfo1_reg24_v02 =
         (regHEVC_SLICE_HDR_INFO1_V02)
         ((((pHevcDec->SliceHeader).nSliceQp & 0xffU) - (pHVar7->nInitQpMinus26 & 0xffU) & 0xff) -
          0x1a & 0x7f | ((pHevcDec->SliceHeader).nSliceCbQpOffset & 0x1fU) << 8 |
          ((pHevcDec->SliceHeader).nSliceCrQpOffset & 0x1fU) << 0x10 |
          ((pHevcDec->SliceHeader).bIsNotBlowDelayFlag & 1) << 0x15 |
          ((pHevcDec->SliceHeader).bSliceLoopFilterAcrossSliceEnableFlag & 1) << 0x16 |
          ((pHevcDec->SliceHeader).bSlicDeblockingFilterDisableFlag & 1) << 0x17 |
          ((pHevcDec->SliceHeader).nBetaOffset / 2 & 0xfU) << 0x18 |
         (pHevcDec->SliceHeader).nTcOffset / 2 << 0x1c);
  }
  else {
    pdwTemp = (u32 *)&regHEVC_SliceHdrInfo1_reg24_v01;
    regHEVC_SliceHdrInfo1_reg24_v01 =
         (regHEVC_SLICE_HDR_INFO1_V01)
         ((((pHevcDec->SliceHeader).nSliceQp & 0xffU) - (pHVar7->nInitQpMinus26 & 0xffU) & 0xff) -
          0x1a & 0x3f | ((pHevcDec->SliceHeader).nSliceCbQpOffset & 0x1fU) << 8 |
          ((pHevcDec->SliceHeader).nSliceCrQpOffset & 0x1fU) << 0x10 |
          ((pHevcDec->SliceHeader).bIsNotBlowDelayFlag & 1) << 0x15 |
          ((pHevcDec->SliceHeader).bSliceLoopFilterAcrossSliceEnableFlag & 1) << 0x16 |
          ((pHevcDec->SliceHeader).bSlicDeblockingFilterDisableFlag & 1) << 0x17 |
          ((pHevcDec->SliceHeader).nBetaOffset / 2 & 0xfU) << 0x18 |
         (pHevcDec->SliceHeader).nTcOffset / 2 << 0x1c);
  }
  *(u32 *)(sVar6 + 0x24) = *pdwTemp;
  uVar4 = (uint)(pHevcDec->SliceHeader).nLumaLog2WeightDenom;
  uVar5 = (uint)(pHevcDec->SliceHeader).nChromaLog2WeightDenom;
  uVar2 = (pHevcDec->SliceHeader).nNumEntryPointOffsets;
  regHEVC_SliceHdrInfo2_reg28.r2 = 0;
  regHEVC_SliceHdrInfo2_reg28.num_entry_point_offsets = uVar2;
  regHEVC_SliceHdrInfo2_reg28.r1 = 0;
  regHEVC_SliceHdrInfo2_reg28.chroma_log2_weight_denom = uVar5;
  regHEVC_SliceHdrInfo2_reg28.r0 = 0;
  regHEVC_SliceHdrInfo2_reg28.luma_log2_weight_denom = uVar4;
  prVar1 = (regHEVC_SLICE_HDR_INFO2 *)(sVar6 + 0x28);
  prVar1->luma_log2_weight_denom = uVar4;
  prVar1->r2 = 0;
  prVar1->num_entry_point_offsets = uVar2;
  prVar1->r1 = 0;
  prVar1->chroma_log2_weight_denom = uVar5;
  prVar1->r0 = 0;
  return;
}

