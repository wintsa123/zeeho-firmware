// 功能：功能未能确认；可见对 Mp4CheckVEBusy 的调用。
// rea decompile_all
// name: Mp4Divx311SetPacketInfo
// address: 0x1137f8
// body: available
// range: 0x1137f8-0x113a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mp4Divx311SetPacketInfo(Mp4Divx311DecState *_MP4State)

{
  int iVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  Mp4Divx311DecState *_MP4State_local;
  u32 *pdwTemp;
  s32 mb_ypos;
  s32 mb_xpos;
  Mp4Divx311DecState *MP4State;
  
  if (_MP4State->pMp4HdrInf->macroblok_bounday != '\0') {
    iVar1 = _MP4State->pMp4HdrInf->mba;
    sVar2 = _MP4State->pMp4HdrInf->mb_xsize;
    iVar8 = 0;
    if (sVar2 != 0) {
      iVar8 = iVar1 / (int)sVar2;
    }
    _MP4State->pMp4HdrInf->mb_xpos = iVar1 - iVar8 * sVar2;
    iVar8 = (int)_MP4State->pMp4HdrInf->mb_xsize;
    iVar1 = 0;
    if (iVar8 != 0) {
      iVar1 = _MP4State->pMp4HdrInf->mba / iVar8;
    }
    _MP4State->pMp4HdrInf->mb_ypos = iVar1;
    _mp4qcinput_reg84 =
         CONCAT31(mp4qcinput_reg84_1,
                  mp4qcinput_reg84 & 0xc0 | _MP4State->pMp4HdrInf->quantizer & 0x3f);
    _mp4mbaddr_reg10 =
         CONCAT31(CONCAT21(mp4mbaddr_reg10_2,(char)_MP4State->pMp4HdrInf->mb_xpos),
                  (char)_MP4State->pMp4HdrInf->mb_ypos);
    bVar3 = DAT_0013139a & 0xf0;
    bVar4 = DAT_00131399 & 0xc0;
    bVar5 = DAT_00131399 & 0x18;
    bVar6 = DAT_0013139a & 1;
    _mp4mvophr_reg04 =
         CONCAT12(bVar3 | (byte)((_MP4State->pMp4HdrInf->picture_coding_type & 3U) << 2) |
                  bVar6 | (_MP4State->pMp4HdrInf->rounding_type & 1) << 1,
                  CONCAT11(bVar4 | bVar5 | _MP4State->pMp4HdrInf->intra_dc_vlc_thr & 7 |
                                   (byte)((_MP4State->h263_aic & 1U) << 5),mp4mvophr_reg04));
    cVar7 = Mp4CheckVEBusy();
    if (cVar7 == '\0') {
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 4) = _mp4mvophr_reg04;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x84) = _mp4qcinput_reg84;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x10) = _mp4mbaddr_reg10;
    }
  }
  return;
}

