// 功能：功能未能确认；可见对 SUB41、Mp4CheckVEBusy 的调用。
// rea decompile_all
// name: Mp4SetPacketInfo
// address: 0x110a10
// body: available
// range: 0x110a10-0x110c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mp4SetPacketInfo(Mp4DecState *_MP4State)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  Mp4DecState *_MP4State_local;
  u32 *pdwTemp;
  s32 mb_ypos;
  s32 mb_xpos;
  Mp4DecState *MP4State;
  
  if (_MP4State->pMp4HdrInf->macroblok_bounday != '\0') {
    iVar1 = _MP4State->pMp4HdrInf->mba;
    sVar2 = _MP4State->pMp4HdrInf->mb_xsize;
    iVar5 = 0;
    if (sVar2 != 0) {
      iVar5 = iVar1 / (int)sVar2;
    }
    _MP4State->pMp4HdrInf->mb_xpos = iVar1 - iVar5 * sVar2;
    iVar5 = (int)_MP4State->pMp4HdrInf->mb_xsize;
    iVar1 = 0;
    if (iVar5 != 0) {
      iVar1 = _MP4State->pMp4HdrInf->mba / iVar5;
    }
    _MP4State->pMp4HdrInf->mb_ypos = iVar1;
    uVar3 = _mp4mvophr_reg04;
    _mp4qcinput_reg84 =
         CONCAT31(mp4qcinput_reg84_1,
                  mp4qcinput_reg84 & 0xc0 | _MP4State->pMp4HdrInf->quantizer & 0x3f);
    _mp4mvophr_reg04 =
         CONCAT11(DAT_001262d9 & 0xf8 | _MP4State->pMp4HdrInf->intra_dc_vlc_thr & 7,mp4mvophr_reg04)
    ;
    _mp4mbaddr_reg10 =
         CONCAT31(CONCAT21(mp4mbaddr_reg10_2,(char)_MP4State->pMp4HdrInf->mb_xpos),
                  (char)_MP4State->pMp4HdrInf->mb_ypos);
    DAT_001262da = SUB41(uVar3,2);
    DAT_001262db = SUB41(uVar3,3);
    _mp4mvophr_reg04 =
         CONCAT12(DAT_001262da & 0xf0 |
                  DAT_001262da & 3 | (byte)((_MP4State->pMp4HdrInf->picture_coding_type & 3U) << 2),
                  _mp4mvophr_reg04);
    _mp4mvophr_reg04 = CONCAT22(_DAT_001262da,_mp4mvophr_reg04) & 0xffffdfff;
    _mp4mvophr_reg04 =
         CONCAT12(DAT_001262da & 0xfc |
                  DAT_001262da & 1 | (_MP4State->pMp4HdrInf->rounding_type & 1) << 1,
                  _mp4mvophr_reg04);
    cVar4 = Mp4CheckVEBusy();
    if (cVar4 == '\0') {
      *(uint *)(_nMp4BaseMpegRegisterAddr + 4) = _mp4mvophr_reg04;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x84) = _mp4qcinput_reg84;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x10) = _mp4mbaddr_reg10;
    }
  }
  return;
}

