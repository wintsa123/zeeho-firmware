// 功能：功能未能确认；可见对 H264DecodeHrdParameters 的调用。
// rea decompile_all
// name: H264DecVuiParameters
// address: 0x10e104
// body: available
// range: 0x10e104-0x10e677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264DecVuiParameters(H264DecCtx *h264DecCtx,H264Context *hCtx,H264SpsInfo *pSpsInf)

{
  long lVar1;
  uint uVar2;
  u32 uVar3;
  u32 uVar4;
  VIDEO_FULL_RANGE_FLAG VVar5;
  VIDEO_TRANSFER VVar6;
  VIDEO_MATRIX_COEFFS VVar7;
  void *pvVar8;
  ulong uVar9;
  H264SpsInfo *pSpsInf_local;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  H264Dec *h264Dec;
  u8 nMatrixCoeff;
  u8 bVideoFullRangeFlag;
  u32 nNumReorderFrames;
  u8 vuiAspectRatioIdc;
  u32 numUnitsInTick;
  u32 timeScale;
  u32 vuiSarHeight;
  u32 vuiSarWidth;
  
  pvVar8 = h264DecCtx->pH264Dec;
  uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  if ((uVar3 == 1) && (uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,8), (char)uVar3 == -1)) {
    uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,0x10);
    uVar4 = (*h264DecCtx->GetBits)(h264DecCtx,0x10);
    if (uVar4 != 0) {
      uVar2 = 0;
      if (uVar4 != 0) {
        uVar2 = (uVar3 * 1000) / uVar4;
      }
      pSpsInf->nAspectRatio = uVar2;
    }
  }
  uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  if (uVar3 != 0) {
    (*h264DecCtx->GetBits)(h264DecCtx,1);
  }
  uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  if (uVar3 != 0) {
    (*h264DecCtx->GetBits)(h264DecCtx,3);
    VVar5 = (*h264DecCtx->GetBits)(h264DecCtx,1);
    hCtx->video_full_range_flag = VVar5 & 0xff;
    hCtx->nColorPrimary = VVar5 & 0xff;
    hCtx->nColorPrimary = hCtx->nColorPrimary << 8;
    uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
    if (uVar3 != 0) {
      uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,8);
      hCtx->colour_primaries = (u8)uVar3;
      VVar6 = (*h264DecCtx->GetBits)(h264DecCtx,8);
      hCtx->transfer_characteristics = VVar6;
      VVar7 = (*h264DecCtx->GetBits)(h264DecCtx,8);
      hCtx->matrix_coeffs = VVar7 & 0xff;
      hCtx->nColorPrimary = hCtx->nColorPrimary | VVar7 & 0xff;
    }
  }
  uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  if (uVar3 != 0) {
    (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  }
  uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  if (uVar3 != 0) {
    uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,0x20);
    uVar4 = (*h264DecCtx->GetBits)(h264DecCtx,0x20);
    if ((hCtx->vbvInfo).nFrameRate == 0) {
      uVar2 = 0;
      if (uVar3 * 2 != 0) {
        uVar2 = uVar4 / (uVar3 * 2);
      }
      (hCtx->vbvInfo).nFrameRate = uVar2;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: nFrameRate=%u\n",___gmon_start__,"cedarc","H264DecVuiParameters",
               0x155,(hCtx->vbvInfo).nFrameRate);
      }
      if ((hCtx->vbvInfo).nFrameRate != 0) {
        (hCtx->vbvInfo).nPicDuration = 1000000;
        uVar9 = (ulong)(hCtx->vbvInfo).nFrameRate;
        lVar1 = 0;
        if (uVar9 != 0) {
          lVar1 = (hCtx->vbvInfo).nPicDuration / (long)uVar9;
        }
        (hCtx->vbvInfo).nPicDuration = lVar1;
        *(int *)((long)pvVar8 + 0x58) = (int)(hCtx->vbvInfo).nPicDuration;
      }
    }
    (*h264DecCtx->GetBits)(h264DecCtx,1);
  }
  uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  pSpsInf->bNalHrdParametersPresentFlag = uVar3;
  if (pSpsInf->bNalHrdParametersPresentFlag != 0) {
    H264DecodeHrdParameters(h264DecCtx,pSpsInf);
  }
  uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  pSpsInf->bVclHrdParametersPresentFlag = uVar3;
  if (pSpsInf->bVclHrdParametersPresentFlag != 0) {
    H264DecodeHrdParameters(h264DecCtx,pSpsInf);
  }
  if ((pSpsInf->bNalHrdParametersPresentFlag != 0) || (pSpsInf->bVclHrdParametersPresentFlag != 0))
  {
    uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
    pSpsInf->bLowDelayFlag = (u8)uVar3;
  }
  uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  pSpsInf->bPicStructPresentFlag = (u8)uVar3;
  uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  pSpsInf->bBitstreamRestrictionFlag = uVar3;
  if (pSpsInf->bBitstreamRestrictionFlag != 0) {
    (*h264DecCtx->GetBits)(h264DecCtx,1);
    (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    uVar3 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    if (0x10 < uVar3) {
      return 0xfb;
    }
    pSpsInf->nNumReorderFrames = uVar3;
  }
  return 0;
}

