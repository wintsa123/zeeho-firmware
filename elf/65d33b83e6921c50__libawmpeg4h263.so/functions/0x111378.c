// 功能：功能未能确认；可见对 Mp4H263GetMVdata、Mp4Getbits 的调用。
// rea decompile_all
// name: Mp4SetMV263B
// address: 0x111378
// body: available
// range: 0x111378-0x111977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Mp4SetMV263B(Mp4Stream *_ld,Mp4DecState *_MP4State,s32 mb_xpos,s32 mb_ypos,s32 mode)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  s32 mode_local;
  s32 mb_ypos_local;
  s32 mb_xpos_local;
  Mp4DecState *_MP4State_local;
  Mp4Stream *_ld_local;
  MotionVector mv;
  MotionVector pmv;
  s32 tmp_1;
  s32 nVerMvData;
  s32 tmp;
  s32 nHorMvData;
  s32 nVerMvRes;
  s32 nHorMvRes;
  s32 range;
  s32 low;
  s32 high;
  s32 nScaleFac;
  s32 index;
  Mp4DecState *MP4State;
  Mp4Stream *ld;
  s32 i;
  s32 nMvdY;
  s32 nMvdX;
  s32 nVopFcode;
  
  pmv.x = 0;
  pmv.y = 0;
  if (mode == 0) {
    nVopFcode = 1;
  }
  else if (mode == 3) {
    nVopFcode = (s32)_MP4State->pMp4HdrInf->fcode_for;
  }
  else {
    nVopFcode = (s32)_MP4State->pMp4HdrInf->fcode_back;
  }
  iVar2 = 1 << (ulong)(nVopFcode - 1U & 0x1f);
  iVar3 = iVar2 * 0x20 + -1;
  iVar4 = Mp4H263GetMVdata(_ld);
  if ((iVar4 == 0) || (iVar2 == 1)) {
    nMvdX = iVar4;
  }
  else {
    iVar5 = Mp4Getbits(_ld,nVopFcode + -1);
    iVar1 = -iVar4;
    if (-1 < iVar4) {
      iVar1 = iVar4;
    }
    nMvdX = iVar2 * (iVar1 + -1) + iVar5 + 1;
    if (iVar4 < 0) {
      nMvdX = -nMvdX;
    }
  }
  iVar4 = Mp4H263GetMVdata(_ld);
  if ((iVar4 == 0) || (iVar2 == 1)) {
    nMvdY = iVar4;
  }
  else {
    iVar5 = Mp4Getbits(_ld,nVopFcode + -1);
    iVar1 = -iVar4;
    if (-1 < iVar4) {
      iVar1 = iVar4;
    }
    nMvdY = iVar2 * (iVar1 + -1) + iVar5 + 1;
    if (iVar4 < 0) {
      nMvdY = -nMvdY;
    }
  }
  if (mode == 3) {
    pmv = h263_find_pmv(_MP4State,mb_xpos,mb_ypos,0,3);
  }
  else if (mode == 2) {
    pmv = h263_find_pmv(_MP4State,mb_xpos,mb_ypos,0,2);
  }
  else if (mode == 0) {
    pmv.x = 0;
    pmv.y = 0;
  }
  mv.x = pmv.x + nMvdX;
  if (mv.x < iVar2 * -0x20) {
    mv.x = mv.x + iVar2 * 0x40;
  }
  if (iVar3 < mv.x) {
    mv.x = mv.x + iVar2 * -0x40;
  }
  mv.y = pmv.y + nMvdY;
  if (mv.y < iVar2 * -0x20) {
    mv.y = mv.y + iVar2 * 0x40;
  }
  if (iVar3 < mv.y) {
    mv.y = mv.y + iVar2 * -0x40;
  }
  if (mode == 3) {
    for (i = 0; i < 4; i = i + 1) {
      _MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * _MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][i].x
           = mv.x;
      _MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * _MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][i].y
           = mv.y;
    }
    _MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * _MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][4].x =
         mv.x;
    _MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * _MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][4].y =
         mv.y;
  }
  else if (mode == 2) {
    for (i = 0; i < 4; i = i + 1) {
      _MP4State->pMp4DecBuf->MVBack[(mb_ypos + 1) * _MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1]
      [i].x = mv.x;
      _MP4State->pMp4DecBuf->MVBack[(mb_ypos + 1) * _MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1]
      [i].y = mv.y;
    }
    _MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * _MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][5].x =
         mv.x;
    _MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * _MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][5].y =
         mv.y;
  }
  return 1;
}

