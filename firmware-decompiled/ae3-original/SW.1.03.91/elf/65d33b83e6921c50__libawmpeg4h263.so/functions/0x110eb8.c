// 功能：功能未能确认。
// rea decompile_all
// name: h263_find_pmv
// address: 0x110eb8
// body: available
// range: 0x110eb8-0x111377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


MotionVector h263_find_pmv(Mp4DecState *_MP4State,s32 x,s32 y,s32 block,s32 mode)

{
  int iVar1;
  int iVar2;
  MotionVector MVar3;
  s32 mode_local;
  s32 block_local;
  s32 y_local;
  s32 x_local;
  Mp4DecState *_MP4State_local;
  MotionVector mv;
  MotionVector p3;
  MotionVector p2;
  MotionVector p1;
  Mp4DecState *MP4State;
  s32 vec3;
  s32 vec2;
  s32 vec1;
  s32 yin3;
  s32 yin2;
  s32 yin1;
  s32 xin3;
  s32 xin2;
  s32 xin1;
  
  p1.x = 0;
  p1.y = 0;
  p2.x = 0;
  p2.y = 0;
  p3.x = 0;
  p3.y = 0;
  iVar1 = x + 1;
  iVar2 = y + 1;
  if (((block & 1U) == 0) && ((_MP4State->pH263Inf->GobEdge).iLeft != 0)) {
    vec1 = 0;
    yin1 = 0;
    xin1 = 0;
  }
  else {
    vec1 = iBlockIndex[block][0];
    yin1 = iVar2 + iMBIndex_y[block][0];
    xin1 = iVar1 + iMBIndex_x[block][0];
  }
  if (((_MP4State->pH263Inf->GobEdge).iAbove == 0) || (1 < block)) {
    vec2 = iBlockIndex[block][1];
    yin2 = iVar2 + iMBIndex_y[block][1];
    xin2 = iVar1 + iMBIndex_x[block][1];
    if ((iVar1 == _MP4State->pMp4HdrInf->mb_xsize) && (block < 2)) {
      vec3 = 0;
      yin3 = 0;
      xin3 = 0;
    }
    else {
      vec3 = iBlockIndex[block][2];
      yin3 = iVar2 + iMBIndex_y[block][2];
      xin3 = iVar1 + iMBIndex_x[block][2];
    }
  }
  else {
    vec2 = vec1;
    yin2 = yin1;
    xin2 = xin1;
    vec3 = vec1;
    yin3 = yin1;
    xin3 = xin1;
  }
  if (mode == 3) {
    p1 = _MP4State->pMp4DecBuf->MV[_MP4State->pMp4DecBuf->MV_stride * yin1 + xin1][vec1];
    p2 = _MP4State->pMp4DecBuf->MV[_MP4State->pMp4DecBuf->MV_stride * yin2 + xin2][vec2];
    p3 = _MP4State->pMp4DecBuf->MV[_MP4State->pMp4DecBuf->MV_stride * yin3 + xin3][vec3];
  }
  else if (mode == 2) {
    p1 = _MP4State->pMp4DecBuf->MVBack[_MP4State->pMp4DecBuf->MV_stride * yin1 + xin1][vec1];
    p2 = _MP4State->pMp4DecBuf->MVBack[_MP4State->pMp4DecBuf->MV_stride * yin2 + xin2][vec2];
    p3 = _MP4State->pMp4DecBuf->MVBack[_MP4State->pMp4DecBuf->MV_stride * yin3 + xin3][vec3];
  }
  iVar1 = p3.x;
  if (p3.x < p1.x) {
    iVar1 = p1.x;
  }
  iVar2 = p3.x;
  if (p3.x < p2.x) {
    iVar2 = p2.x;
  }
  if (iVar2 < iVar1) {
    iVar1 = iVar2;
  }
  iVar2 = p2.x;
  if (p2.x < p1.x) {
    iVar2 = p1.x;
  }
  if (iVar2 < iVar1) {
    iVar1 = iVar2;
  }
  iVar2 = p3.y;
  if (p3.y < p1.y) {
    iVar2 = p1.y;
  }
  if (p3.y < p2.y) {
    p3.y = p2.y;
  }
  if (p3.y < iVar2) {
    iVar2 = p3.y;
  }
  if (p2.y < p1.y) {
    p2.y = p1.y;
  }
  if (p2.y < iVar2) {
    iVar2 = p2.y;
  }
  MVar3.y = iVar2;
  MVar3.x = iVar1;
  return MVar3;
}

