// 功能：设置 MV_311。
// rea decompile_all
// name: setMV_311
// address: 0x109928
// body: available
// range: 0x109928-0x109b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void setMV_311(Mp4Stream *ld,Mp4Divx311DecState *MP4State,MotionVector wmv2_pmv)

{
  MotionVector wmv2_pmv_local;
  Mp4Divx311DecState *MP4State_local;
  Mp4Stream *ld_local;
  MotionVector pmv;
  s32 mv_y;
  s32 mv_x;
  s32 index;
  s32 i;
  
  index = 0;
  if (MP4State->pMp4HdrInf->msmpegVersion == 5) {
    pmv = wmv2_pmv;
  }
  else {
    pmv = find_pmv_311(MP4State,ld);
  }
  (*MP4State->pDivx311Inf->mv_table)(ld,&mv_x,&mv_y);
  mv_x = pmv.x + mv_x;
  mv_y = pmv.y + mv_y;
  if (mv_x < -0x3f) {
    mv_x = mv_x + 0x40;
  }
  if (mv_y < -0x3f) {
    mv_y = mv_y + 0x40;
  }
  if (0x3f < mv_x) {
    mv_x = mv_x + -0x40;
  }
  if (0x3f < mv_y) {
    mv_y = mv_y + -0x40;
  }
  for (i = 0; i < 4; i = i + 1) {
    MP4State->pMp4DecBuf->MV
    [(MP4State->pMp4HdrInf->mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride +
     MP4State->pMp4HdrInf->mb_xpos + 1][i].x = mv_x;
    index = (MP4State->pMp4HdrInf->mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride +
            MP4State->pMp4HdrInf->mb_xpos + 1;
    MP4State->pMp4DecBuf->MV[index][i].y = mv_y;
  }
  if (((MP4State->pMp4HdrInf->msmpegVersion == 5) && (((mv_x | mv_y) & 1U) != 0)) &&
     (MP4State->pDivx311Inf->mspel != 0)) {
    Mp4Getbits1(ld);
  }
  return;
}

