// 功能：查找 pmv_311。
// rea decompile_all
// name: find_pmv_311
// address: 0x1094cc
// body: available
// range: 0x1094cc-0x109927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


MotionVector find_pmv_311(Mp4Divx311DecState *MP4State,Mp4Stream *ld)

{
  int iVar1;
  int iVar2;
  s32 sVar3;
  MotionVector MVar4;
  Mp4Stream *ld_local;
  Mp4Divx311DecState *MP4State_local;
  MotionVector mv0;
  MotionVector mv;
  MotionVector p3;
  MotionVector p2;
  MotionVector p1;
  s32 y;
  s32 x;
  s32 diff;
  s32 type;
  
  iVar1 = MP4State->pMp4HdrInf->mb_xpos;
  iVar2 = MP4State->pMp4HdrInf->mb_ypos;
  if ((iVar1 == 0) && (iVar2 == 0)) {
    MVar4.x = 0;
    MVar4.y = 0;
  }
  else if (iVar2 == 0) {
    MVar4 = MP4State->pMp4DecBuf->MV[(long)(MP4State->pMp4DecBuf->MV_stride + iVar1 + 1) + -1][0];
  }
  else if (((MP4State->pMp4HdrInf->msmpegVersion < 5) && (MP4State->pMp4HdrInf->vol_mode == 0x18))
          && (sVar3 = is_edge(iVar2,(int)MP4State->pMp4HdrInf->mb_ysize,
                              MP4State->pMp4HdrInf->height & 0xf), sVar3 != 0)) {
    if (iVar1 == 0) {
      MVar4.x = 0;
      MVar4.y = 0;
    }
    else {
      MVar4 = MP4State->pMp4DecBuf->MV
              [(long)((iVar2 + 1) * MP4State->pMp4DecBuf->MV_stride + iVar1 + 1) + -1][0];
    }
  }
  else {
    if (iVar1 < 1) {
      p1.x = 0;
      p1.y = 0;
    }
    else {
      p1 = MP4State->pMp4DecBuf->MV
           [(long)((iVar2 + 1) * MP4State->pMp4DecBuf->MV_stride + iVar1 + 1) + -1][0];
    }
    MVar4 = MP4State->pMp4DecBuf->MV[(long)(MP4State->pMp4DecBuf->MV_stride * iVar2 + iVar1) + 1][0]
    ;
    if (iVar1 < MP4State->pMp4HdrInf->mb_xsize + -1) {
      p3 = MP4State->pMp4DecBuf->MV[(long)(MP4State->pMp4DecBuf->MV_stride * iVar2 + iVar1 + 1) + 1]
           [0];
    }
    else {
      p3.x = 0;
      p3.y = 0;
    }
    p2.x = MVar4.x;
    p2.y = MVar4.y;
    if (MP4State->pMp4HdrInf->msmpegVersion == 5) {
      if (((iVar1 == 0) || (MP4State->pDivx311Inf->first_slice_line != 0)) ||
         ((MP4State->pDivx311Inf->mspel != 0 || (MP4State->pDivx311Inf->top_left_mv_flag == 0)))) {
        diff = 0;
      }
      else {
        iVar1 = p1.y - p2.y;
        diff = -iVar1;
        if (-1 < iVar1) {
          diff = iVar1;
        }
        iVar2 = p1.x - p2.x;
        iVar1 = -iVar2;
        if (-1 < iVar2) {
          iVar1 = iVar2;
        }
        if (diff < iVar1) {
          diff = iVar1;
        }
      }
      if (diff < 8) {
        type = 2;
      }
      else {
        type = Mp4Getbits1(ld);
      }
    }
    else {
      type = 2;
    }
    if (type == 0) {
      mv.x = p1.x;
      mv.y = p1.y;
    }
    else if (type == 1) {
      mv.x = p2.x;
      mv.y = p2.y;
    }
    else if ((MP4State->pMp4HdrInf->msmpegVersion < 4) ||
            (MP4State->pDivx311Inf->first_slice_line == 0)) {
      mv.x = p3.x;
      if (p3.x < p1.x) {
        mv.x = p1.x;
      }
      iVar1 = p3.x;
      if (p3.x < p2.x) {
        iVar1 = p2.x;
      }
      if (iVar1 < mv.x) {
        mv.x = iVar1;
      }
      if (p2.x < p1.x) {
        p2.x = p1.x;
      }
      if (p2.x < mv.x) {
        mv.x = p2.x;
      }
      mv.y = p3.y;
      if (p3.y < p1.y) {
        mv.y = p1.y;
      }
      if (p3.y < p2.y) {
        p3.y = p2.y;
      }
      if (p3.y < mv.y) {
        mv.y = p3.y;
      }
      if (p2.y < p1.y) {
        p2.y = p1.y;
      }
      if (p2.y < mv.y) {
        mv.y = p2.y;
      }
    }
    else {
      mv.x = p1.x;
      mv.y = p1.y;
    }
    MVar4.y = mv.y;
    MVar4.x = mv.x;
  }
  return MVar4;
}

