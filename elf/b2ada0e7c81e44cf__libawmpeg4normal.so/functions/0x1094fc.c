// 功能：功能未能确认；可见对 Mp4Log2ceil、div_twoslash 的调用。
// rea decompile_all
// name: calc_affine_transforms_3point
// address: 0x1094fc
// body: available
// range: 0x1094fc-0x109eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void calc_affine_transforms_3point(Mp4DecState *MP4State)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint v2;
  uint v2_00;
  uint uVar8;
  s32 sVar9;
  s32 sVar10;
  s32 sVar11;
  Mp4HeaderInf *pMVar12;
  Mp4DecState *MP4State_local;
  s32 j2__;
  s32 i2__;
  s32 j1__;
  s32 i1__;
  s32 H_;
  s32 W_;
  s32 H;
  s32 W;
  s32 j2;
  s32 i2;
  s32 j1;
  s32 i1;
  s32 j0;
  s32 i0;
  s32 r;
  s32 s;
  s32 rounder;
  s32 shifter;
  s64 Y1;
  s64 X1;
  s32 YY;
  s32 XY;
  s32 YX;
  s32 XX;
  s32 j2_;
  s32 i2_;
  s32 j1_;
  s32 i1_;
  s32 j0_;
  s32 i0_;
  
  iVar2 = 2 << (ulong)(MP4State->pMp4HdrInf->sprite_warping_accuracy & 0x1f);
  iVar5 = 0;
  if (iVar2 != 0) {
    iVar5 = 0x10 / iVar2;
  }
  uVar6 = (uint)MP4State->pMp4HdrInf->width;
  uVar7 = (uint)MP4State->pMp4HdrInf->height;
  v2 = (uint)MP4State->pMp4HdrInf->width;
  v2_00 = (uint)MP4State->pMp4HdrInf->height;
  uVar8 = Mp4Log2ceil(v2);
  iVar3 = 1 << (ulong)(uVar8 & 0x1f);
  uVar8 = Mp4Log2ceil(v2_00);
  iVar4 = 1 << (ulong)(uVar8 & 0x1f);
  shifter = Mp4Log2ceil(iVar3 * iVar4 * iVar5);
  rounder = 1 << (ulong)(shifter - 1U & 0x1f);
  if (((MP4State->pMp4HdrInf->userDataCodecVersion == 500) &&
      (0x171 < MP4State->pMp4HdrInf->userDataBuildNumber)) &&
     (MP4State->pMp4HdrInf->userDataBuildNumber < 0x19e)) {
    i0_ = MP4State->pMp4HdrInf->warping_points[0][0];
    j0_ = MP4State->pMp4HdrInf->warping_points[0][1];
    i1_ = iVar2 * uVar6 + MP4State->pMp4HdrInf->warping_points[0][0] +
          MP4State->pMp4HdrInf->warping_points[1][0];
    j1_ = MP4State->pMp4HdrInf->warping_points[0][1] + MP4State->pMp4HdrInf->warping_points[1][1];
    i2_ = MP4State->pMp4HdrInf->warping_points[0][0] + MP4State->pMp4HdrInf->warping_points[2][0];
    j2_ = iVar2 * uVar7 + MP4State->pMp4HdrInf->warping_points[0][1] +
          MP4State->pMp4HdrInf->warping_points[2][1];
  }
  else {
    i0_ = (iVar2 / 2) * MP4State->pMp4HdrInf->warping_points[0][0];
    j0_ = (iVar2 / 2) * MP4State->pMp4HdrInf->warping_points[0][1];
    i1_ = (iVar2 / 2) *
          (uVar6 * 2 + MP4State->pMp4HdrInf->warping_points[0][0] +
          MP4State->pMp4HdrInf->warping_points[1][0]);
    j1_ = (iVar2 / 2) *
          (MP4State->pMp4HdrInf->warping_points[0][1] + MP4State->pMp4HdrInf->warping_points[1][1]);
    i2_ = (iVar2 / 2) *
          (MP4State->pMp4HdrInf->warping_points[0][0] + MP4State->pMp4HdrInf->warping_points[2][0]);
    j2_ = (iVar2 / 2) *
          (uVar7 * 2 + MP4State->pMp4HdrInf->warping_points[0][1] +
          MP4State->pMp4HdrInf->warping_points[2][1]);
  }
  sVar9 = div_twoslash((v2 - iVar3) * iVar5 * i0_ + (iVar5 * i1_ + uVar6 * -0x10) * iVar3,v2);
  iVar2 = iVar3 * 0x10 + sVar9;
  sVar9 = div_twoslash((v2 - iVar3) * iVar5 * j0_ + iVar5 * j1_ * iVar3,v2);
  sVar10 = div_twoslash((v2_00 - iVar4) * iVar5 * i0_ + iVar5 * i2_ * iVar4,v2_00);
  sVar11 = div_twoslash((v2_00 - iVar4) * iVar5 * j0_ + (iVar5 * j2_ + uVar7 * -0x10) * iVar4,v2_00)
  ;
  iVar1 = iVar4 * 0x10 + sVar11;
  XX = iVar4 * (-iVar5 * i0_ + iVar2);
  YX = iVar3 * (-iVar5 * i0_ + sVar10);
  XY = iVar4 * (-iVar5 * j0_ + sVar9);
  YY = iVar3 * (-iVar5 * j0_ + iVar1);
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
  pMVar12 = MP4State->pMp4HdrInf;
  (pMVar12->at_lum).rounder2 = rounder;
  (MP4State->pMp4HdrInf->at_lum).rounder1 = (pMVar12->at_lum).rounder2;
  XX = iVar4 * (-iVar5 * i0_ + iVar2);
  YX = iVar3 * (-iVar5 * i0_ + sVar10);
  XY = iVar4 * (-iVar5 * j0_ + sVar9);
  YY = iVar3 * (-iVar5 * j0_ + iVar1);
  shifter = Mp4Log2ceil(iVar3 * 4 * iVar4 * iVar5);
  rounder = 1 << (ulong)(shifter - 1U & 0x1f);
  X1 = ((long)i0_ * (long)(iVar3 * 2 * iVar4 * iVar5) - (long)(iVar3 * 0x10 * iVar4)) +
       (long)rounder;
  Y1 = ((long)j0_ * (long)(iVar3 * 2 * iVar4 * iVar5) - (long)(iVar3 * 0x10 * iVar4)) +
       (long)rounder;
  for (; ((((XX | YX | XY | YY) | X1 | Y1 | (long)rounder) & 1U) == 0 && (shifter != 0));
      shifter = shifter + -1) {
    XX = XX >> 1;
    YX = YX >> 1;
    XY = XY >> 1;
    YY = YY >> 1;
    X1 = X1 >> 1;
    Y1 = Y1 >> 1;
    rounder = rounder >> 1;
  }
  (MP4State->pMp4HdrInf->at_chrom).XX = XX;
  (MP4State->pMp4HdrInf->at_chrom).YX = YX;
  (MP4State->pMp4HdrInf->at_chrom).XY = XY;
  (MP4State->pMp4HdrInf->at_chrom).YY = YY;
  (MP4State->pMp4HdrInf->at_chrom).shifter = shifter;
  pMVar12 = MP4State->pMp4HdrInf;
  (pMVar12->at_chrom).rounder2 = rounder;
  (MP4State->pMp4HdrInf->at_chrom).rounder1 = (pMVar12->at_chrom).rounder2;
  (MP4State->pMp4HdrInf->at_chrom).X0 = (s32)X1;
  (MP4State->pMp4HdrInf->at_chrom).Y0 = (s32)Y1;
  return;
}

