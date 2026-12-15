// 功能：功能未能确认；可见对 Mp4ReadDmvLength、Mp4ReadDmvCode 的调用。
// rea decompile_all
// name: decode_sprite_trajectory
// address: 0x10869c
// body: available
// range: 0x10869c-0x1088cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s16 decode_sprite_trajectory(Mp4DecState *MP4State,Mp4Stream *ld)

{
  bool bVar1;
  s16 sVar2;
  int iVar3;
  s32 sVar4;
  Mp4HeaderInf *pMVar5;
  Mp4Stream *ld_local;
  Mp4DecState *MP4State_local;
  s32 dmv_length;
  s32 bad_divx;
  s32 index;
  s32 i;
  
  if (((MP4State->pMp4HdrInf->userDataCodecVersion == 500) &&
      (0x171 < MP4State->pMp4HdrInf->userDataBuildNumber)) &&
     (MP4State->pMp4HdrInf->userDataBuildNumber < 0x19e)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((MP4State->pMp4HdrInf->no_of_sprite_warping_points < 0) ||
     (3 < MP4State->pMp4HdrInf->no_of_sprite_warping_points)) {
    sVar2 = -1;
  }
  else {
    for (i = 0; i < MP4State->pMp4HdrInf->no_of_sprite_warping_points; i = i + 1) {
      iVar3 = Mp4ReadDmvLength(ld);
      if (iVar3 < 0) {
        return -1;
      }
      pMVar5 = MP4State->pMp4HdrInf;
      sVar4 = Mp4ReadDmvCode(ld,iVar3);
      pMVar5->warping_points[i][0] = sVar4;
      if (!bVar1) {
        Mp4Getbits1(ld);
      }
      iVar3 = Mp4ReadDmvLength(ld);
      if (iVar3 < 0) {
        return -1;
      }
      pMVar5 = MP4State->pMp4HdrInf;
      sVar4 = Mp4ReadDmvCode(ld,iVar3);
      pMVar5->warping_points[i][1] = sVar4;
      Mp4Getbits1(ld);
    }
    MP4State->pMp4HdrInf->iEffectiveWarpingPoints =
         MP4State->pMp4HdrInf->no_of_sprite_warping_points;
    iVar3 = MP4State->pMp4HdrInf->iEffectiveWarpingPoints;
    while (((index = iVar3 + -1, MP4State->pMp4HdrInf->iEffectiveWarpingPoints != 0 &&
            (MP4State->pMp4HdrInf->warping_points[index][0] == 0)) &&
           (MP4State->pMp4HdrInf->warping_points[index][1] == 0))) {
      MP4State->pMp4HdrInf->iEffectiveWarpingPoints =
           MP4State->pMp4HdrInf->iEffectiveWarpingPoints + -1;
      iVar3 = MP4State->pMp4HdrInf->iEffectiveWarpingPoints;
    }
    sVar2 = 0;
  }
  return sVar2;
}

