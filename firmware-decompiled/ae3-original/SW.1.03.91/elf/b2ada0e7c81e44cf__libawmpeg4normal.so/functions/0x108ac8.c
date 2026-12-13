// 功能：功能未能确认。
// rea decompile_all
// name: calc_affine_transforms_1point
// address: 0x108ac8
// body: available
// range: 0x108ac8-0x108dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void calc_affine_transforms_1point(Mp4DecState *MP4State)

{
  int iVar1;
  Mp4HeaderInf *pMVar2;
  Mp4DecState *MP4State_local;
  s32 Y0;
  s32 X0;
  s32 rounder;
  s32 shifter;
  s32 YY;
  s32 XY;
  s32 YX;
  s32 XX;
  s32 j0;
  s32 i0;
  s32 s;
  s32 j0_;
  s32 i0_;
  
  iVar1 = 2 << (ulong)(MP4State->pMp4HdrInf->sprite_warping_accuracy & 0x1f);
  if (((MP4State->pMp4HdrInf->userDataCodecVersion == 500) &&
      (0x171 < MP4State->pMp4HdrInf->userDataBuildNumber)) &&
     (MP4State->pMp4HdrInf->userDataBuildNumber < 0x19e)) {
    i0_ = MP4State->pMp4HdrInf->warping_points[0][0];
    j0_ = MP4State->pMp4HdrInf->warping_points[0][1];
  }
  else {
    i0_ = (iVar1 / 2) * MP4State->pMp4HdrInf->warping_points[0][0];
    j0_ = (iVar1 / 2) * MP4State->pMp4HdrInf->warping_points[0][1];
  }
  (MP4State->pMp4HdrInf->at_lum).X0 = i0_;
  (MP4State->pMp4HdrInf->at_lum).XX = iVar1;
  (MP4State->pMp4HdrInf->at_lum).YX = 0;
  (MP4State->pMp4HdrInf->at_lum).Y0 = j0_;
  (MP4State->pMp4HdrInf->at_lum).XY = 0;
  (MP4State->pMp4HdrInf->at_lum).YY = iVar1;
  (MP4State->pMp4HdrInf->at_lum).shifter = 0;
  pMVar2 = MP4State->pMp4HdrInf;
  (pMVar2->at_lum).rounder2 = 0;
  (MP4State->pMp4HdrInf->at_lum).rounder1 = (pMVar2->at_lum).rounder2;
  (MP4State->pMp4HdrInf->at_chrom).XX = iVar1;
  (MP4State->pMp4HdrInf->at_chrom).YX = 0;
  (MP4State->pMp4HdrInf->at_chrom).XY = 0;
  (MP4State->pMp4HdrInf->at_chrom).YY = iVar1;
  (MP4State->pMp4HdrInf->at_chrom).shifter = 0;
  pMVar2 = MP4State->pMp4HdrInf;
  (pMVar2->at_chrom).rounder2 = 0;
  (MP4State->pMp4HdrInf->at_chrom).rounder1 = (pMVar2->at_chrom).rounder2;
  (MP4State->pMp4HdrInf->at_chrom).X0 = i0_ >> 1 | i0_ & 1U;
  (MP4State->pMp4HdrInf->at_chrom).Y0 = j0_ >> 1 | j0_ & 1U;
  return;
}

