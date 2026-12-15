// 功能：设置 MV_311_V2。
// rea decompile_all
// name: setMV_311_V2
// address: 0x109b64
// body: available
// range: 0x109b64-0x109df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void setMV_311_V2(Mp4Stream *ld,Mp4Divx311DecState *MP4State)

{
  int iVar1;
  MotionVector MVar2;
  Mp4Divx311DecState *MP4State_local;
  Mp4Stream *ld_local;
  MotionVector pmv;
  int sign_y;
  int code_y;
  int sign_x;
  int code_x;
  s32 index;
  int i;
  int mv_y;
  int mv_x;
  
  MVar2 = find_pmv_311(MP4State,ld);
  mv_x = get_vlc2(ld,(short (*) [2])(MP4State->pDivx311Inf->v2_mv_vlc).table,9,2);
  pmv.x = MVar2.x;
  if (mv_x == 0) {
    mv_x = pmv.x;
  }
  else {
    iVar1 = Mp4Getbits1(ld);
    if (iVar1 != 0) {
      mv_x = -mv_x;
    }
    mv_x = mv_x + pmv.x;
    if (mv_x < -0x3f) {
      mv_x = mv_x + 0x40;
    }
    else if (0x3f < mv_x) {
      mv_x = mv_x + -0x40;
    }
  }
  mv_y = get_vlc2(ld,(short (*) [2])(MP4State->pDivx311Inf->v2_mv_vlc).table,9,2);
  pmv.y = MVar2.y;
  if (mv_y == 0) {
    mv_y = pmv.y;
  }
  else {
    iVar1 = Mp4Getbits1(ld);
    if (iVar1 != 0) {
      mv_y = -mv_y;
    }
    mv_y = mv_y + pmv.y;
    if (mv_y < -0x3f) {
      mv_y = mv_y + 0x40;
    }
    else if (0x3f < mv_y) {
      mv_y = mv_y + -0x40;
    }
  }
  for (i = 0; i < 4; i = i + 1) {
    MP4State->pMp4DecBuf->MV
    [(MP4State->pMp4HdrInf->mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride +
     MP4State->pMp4HdrInf->mb_xpos + 1][i].x = mv_x;
    MP4State->pMp4DecBuf->MV
    [(MP4State->pMp4HdrInf->mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride +
     MP4State->pMp4HdrInf->mb_xpos + 1][i].y = mv_y;
  }
  return;
}

