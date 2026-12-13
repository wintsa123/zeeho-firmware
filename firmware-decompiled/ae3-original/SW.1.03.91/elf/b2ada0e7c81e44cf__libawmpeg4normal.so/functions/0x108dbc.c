// 功能：功能未能确认；可见对 Mp4Log2ceil、div_twoslash 的调用。
// rea decompile_all
// name: calc_affine_transforms_2point
// address: 0x108dbc
// body: available
// range: 0x108dbc-0x1094fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void calc_affine_transforms_2point(Mp4DecState *MP4State)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  uint v2;
  uint uVar6;
  s32 sVar7;
  Mp4HeaderInf *pMVar8;
  Mp4DecState *MP4State_local;
  s32 j1__;
  s32 i1__;
  s32 W_;
  s32 W;
  s32 j1;
  s32 i1;
  s32 j0;
  s32 i0;
  s32 r;
  s32 s;
  s32 shifter;
  s32 rounder;
  s32 YY;
  s32 XY;
  s32 YX;
  s32 XX;
  s32 Y0;
  s32 X0;
  s32 j1_;
  s32 i1_;
  s32 j0_;
  s32 i0_;
  
  iVar1 = 2 << (ulong)(MP4State->pMp4HdrInf->sprite_warping_accuracy & 0x1f);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = 0x10 / iVar1;
  }
  uVar5 = (uint)MP4State->pMp4HdrInf->width;
  v2 = (uint)MP4State->pMp4HdrInf->width;
  uVar6 = Mp4Log2ceil(v2);
  iVar2 = 1 << (ulong)(uVar6 & 0x1f);
  if (((MP4State->pMp4HdrInf->userDataCodecVersion == 500) &&
      (0x171 < MP4State->pMp4HdrInf->userDataBuildNumber)) &&
     (MP4State->pMp4HdrInf->userDataBuildNumber < 0x19e)) {
    i0_ = MP4State->pMp4HdrInf->warping_points[0][0];
    j0_ = MP4State->pMp4HdrInf->warping_points[0][1];
    i1_ = iVar1 * uVar5 + MP4State->pMp4HdrInf->warping_points[0][0] +
          MP4State->pMp4HdrInf->warping_points[1][0];
    j1_ = MP4State->pMp4HdrInf->warping_points[0][1] + MP4State->pMp4HdrInf->warping_points[1][1];
  }
  else {
    i0_ = (iVar1 / 2) * MP4State->pMp4HdrInf->warping_points[0][0];
    j0_ = (iVar1 / 2) * MP4State->pMp4HdrInf->warping_points[0][1];
    i1_ = (iVar1 / 2) *
          (uVar5 * 2 + MP4State->pMp4HdrInf->warping_points[0][0] +
          MP4State->pMp4HdrInf->warping_points[1][0]);
    j1_ = (iVar1 / 2) *
          (MP4State->pMp4HdrInf->warping_points[0][1] + MP4State->pMp4HdrInf->warping_points[1][1]);
  }
  sVar7 = div_twoslash((v2 - iVar2) * iVar3 * i0_ + (iVar3 * i1_ + uVar5 * -0x10) * iVar2,v2);
  iVar1 = iVar2 * 0x10 + sVar7;
  sVar7 = div_twoslash((v2 - iVar2) * iVar3 * j0_ + iVar3 * j1_ * iVar2,v2);
  XX = iVar1 + -iVar3 * i0_;
  YX = iVar3 * j0_ - sVar7;
  XY = sVar7 + -iVar3 * j0_;
  YY = iVar1 + -iVar3 * i0_;
  sVar4 = Mp4Log2ceil(iVar2 * iVar3);
  shifter = (s32)sVar4;
  rounder = 1 << (ulong)(shifter - 1U & 0x1f);
  for (; (((XX | YX | XY | YY | rounder) & 1U) == 0 && (shifter != 0)); shifter = shifter + -1) {
    XX = XX >> 1;
    YX = YX >> 1;
    XY = XY >> 1;
    YY = YY >> 1;
    rounder = rounder >> 1;
  }
  (MP4State->pMp4HdrInf->at_lum).X0 = i0_;
  (MP4State->pMp4HdrInf->at_lum).XX = XX;
  (MP4State->pMp4HdrInf->at_lum).YX = YX;
  (MP4State->pMp4HdrInf->at_lum).Y0 = j0_;
  (MP4State->pMp4HdrInf->at_lum).XY = XY;
  (MP4State->pMp4HdrInf->at_lum).YY = YY;
  (MP4State->pMp4HdrInf->at_lum).shifter = shifter;
  pMVar8 = MP4State->pMp4HdrInf;
  (pMVar8->at_lum).rounder2 = rounder;
  (MP4State->pMp4HdrInf->at_lum).rounder1 = (pMVar8->at_lum).rounder2;
  XX = iVar1 + -iVar3 * i0_;
  YX = iVar3 * j0_ - sVar7;
  XY = sVar7 + -iVar3 * j0_;
  YY = iVar1 + -iVar3 * i0_;
  sVar4 = Mp4Log2ceil(iVar2 * 4 * iVar3);
  shifter = (s32)sVar4;
  rounder = 1 << (ulong)(shifter - 1U & 0x1f);
  X0 = rounder + iVar2 * 2 * iVar3 * i0_ + iVar2 * -0x10;
  Y0 = rounder + iVar2 * 2 * iVar3 * j0_ + iVar2 * -0x10;
  for (; (((X0 | Y0 | XX | YX | XY | YY | rounder) & 1U) == 0 && (shifter != 0));
      shifter = shifter + -1) {
    X0 = X0 >> 1;
    Y0 = Y0 >> 1;
    XX = XX >> 1;
    YX = YX >> 1;
    XY = XY >> 1;
    YY = YY >> 1;
    rounder = rounder >> 1;
  }
  (MP4State->pMp4HdrInf->at_chrom).XX = XX;
  (MP4State->pMp4HdrInf->at_chrom).YX = YX;
  (MP4State->pMp4HdrInf->at_chrom).XY = XY;
  (MP4State->pMp4HdrInf->at_chrom).YY = YY;
  (MP4State->pMp4HdrInf->at_chrom).shifter = shifter;
  pMVar8 = MP4State->pMp4HdrInf;
  (pMVar8->at_chrom).rounder2 = rounder;
  (MP4State->pMp4HdrInf->at_chrom).rounder1 = (pMVar8->at_chrom).rounder2;
  (MP4State->pMp4HdrInf->at_chrom).X0 = X0;
  (MP4State->pMp4HdrInf->at_chrom).Y0 = Y0;
  return;
}

