// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: HevcSetSpsReg
// address: 0x11f288
// body: available
// range: 0x11f288-0x11f723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcSetSpsReg(HevcContex *pHevcDec)

{
  regHEVC_SPS *prVar1;
  regHEVC_PIC_SIZE *prVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  size_addr sVar16;
  HevcSPS *pHVar17;
  HevcContex *pHevcDec_local;
  u32 *pdwTemp;
  HevcSPS *pSps;
  size_addr RegBaseAddr;
  
  sVar16 = pHevcDec->HevcDecRegBaseAddr;
  pHVar17 = pHevcDec->pSps;
  if (pHVar17 == (HevcSPS *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 Hardware error, sps == NULL\x1b[0m\n",_FbmDestroy,
             "cedarc","HevcSetSpsReg",0x20a);
    }
  }
  else {
    bVar7 = pHVar17->bSeparateColourPlaneFlag;
    uVar12 = (pHVar17->nBitDepthLuma & 0xffU) - 8;
    uVar13 = (pHVar17->nBitDepthChroma & 0xffU) - 8;
    uVar14 = (pHVar17->nLog2MinCbSize & 0xff) - 3;
    uVar3 = pHVar17->nLog2DiffMaxMinCbSize;
    uVar15 = (pHVar17->nLog2MinTbSize & 0xff) - 2;
    uVar4 = pHVar17->nLog2DiffMaxMinTbSize;
    uVar5 = pHVar17->nMaxTransformHierarchydepthInter;
    uVar6 = pHVar17->nMaxTransformHierarchydepthIntra;
    bVar8 = pHVar17->bAmpEnableFlag;
    bVar9 = pHVar17->bSaoEnabled;
    bVar10 = pHVar17->bSpsTemporalMvpEnableFlag;
    bVar11 = pHVar17->bSpsStrongIntraSmoothingenableFlag;
    regHEVC_SPS_reg04.r0 = 0;
    regHEVC_SPS_reg04.strong_intra_smoothing_en = (uint)bVar11;
    regHEVC_SPS_reg04.sps_temporal_mvp_en_flag = (uint)bVar10;
    regHEVC_SPS_reg04.sample_adaptive_offset_en = (uint)bVar9;
    regHEVC_SPS_reg04.amp_enabled_flag = (uint)bVar8;
    regHEVC_SPS_reg04.max_transform_depth_intra = uVar6;
    regHEVC_SPS_reg04.max_transform_depth_inter = uVar5;
    regHEVC_SPS_reg04.log2_diff_max_min_TB_size = uVar4;
    regHEVC_SPS_reg04.log2_min_TB_size_minus2 = uVar15;
    regHEVC_SPS_reg04.log2_diff_max_min_luma_CB_size = uVar3;
    regHEVC_SPS_reg04.log2_min_luma_CB_size_minus3 = uVar14;
    regHEVC_SPS_reg04.bit_depth_chroma_minus_8 = uVar13;
    regHEVC_SPS_reg04.bit_depth_luma_minus_8 = uVar12;
    regHEVC_SPS_reg04.separate_color_plane_flag = (uint)bVar7;
    regHEVC_SPS_reg04.chroma_format_idc = pHVar17->nChromaFormatIdc;
    prVar1 = (regHEVC_SPS *)(sVar16 + 4);
    prVar1->chroma_format_idc = pHVar17->nChromaFormatIdc;
    prVar1->r0 = 0;
    prVar1->strong_intra_smoothing_en = (uint)bVar11;
    prVar1->sps_temporal_mvp_en_flag = (uint)bVar10;
    prVar1->sample_adaptive_offset_en = (uint)bVar9;
    prVar1->amp_enabled_flag = (uint)bVar8;
    prVar1->max_transform_depth_intra = uVar6;
    prVar1->max_transform_depth_inter = uVar5;
    prVar1->log2_diff_max_min_TB_size = uVar4;
    prVar1->log2_min_TB_size_minus2 = uVar15;
    prVar1->log2_diff_max_min_luma_CB_size = uVar3;
    prVar1->log2_min_luma_CB_size_minus3 = uVar14;
    prVar1->bit_depth_chroma_minus_8 = uVar13;
    prVar1->bit_depth_luma_minus_8 = uVar12;
    prVar1->separate_color_plane_flag = (uint)bVar7;
    uVar3 = pHVar17->nHeight;
    regHEVC_PicSize_reg08.r1 = 0;
    regHEVC_PicSize_reg08.pic_height_in_luma_samples = uVar3;
    regHEVC_PicSize_reg08.r0 = 0;
    regHEVC_PicSize_reg08.pic_width_in_luma_samples = pHVar17->nWidth;
    prVar2 = (regHEVC_PIC_SIZE *)(sVar16 + 8);
    prVar2->pic_width_in_luma_samples = pHVar17->nWidth;
    prVar2->r1 = 0;
    prVar2->pic_height_in_luma_samples = uVar3;
    prVar2->r0 = 0;
    regHEVC_PCM_Ctrl_reg0c =
         (regHEVC_PCM_CTRL)
         ((pHVar17->pcm).nPcmBitDepthLuma - 1 & 0xf |
          ((pHVar17->pcm).nPcmBitdepthChroma - 1 & 0xf) << 4 |
          (((pHVar17->pcm).nLog2MinPcmCbSize & 0xff) - 3 & 3) << 8 |
          ((pHVar17->pcm).nLog2DiffMaxMinPcmCbSize & 3) << 10 |
          ((pHVar17->pcm).bLoopFilterDisableFlag & 1) << 0xe | (pHVar17->bPcmEnableFlag & 1U) << 0xf
         );
    *(regHEVC_PCM_CTRL *)(sVar16 + 0xc) = regHEVC_PCM_Ctrl_reg0c;
  }
  return;
}

