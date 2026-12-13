// 功能：功能未能确认。
// rea decompile_all
// name: Mp4GetRmPicHdr
// address: 0x112504
// body: available
// range: 0x112504-0x1128e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s16 Mp4GetRmPicHdr(Mp4Stream *_ld,Mp4DecState *_MP4State)

{
  int iVar1;
  byte bVar2;
  Mp4DecState *_MP4State_local;
  Mp4Stream *_ld_local;
  uint size [9];
  uchar tc1;
  uchar tc;
  int i;
  Mp4DecState *MP4State;
  Mp4Stream *ld;
  
  size[0] = 0;
  size[1] = 1;
  size[2] = 1;
  size[3] = 2;
  size[4] = 2;
  size[5] = 3;
  size[6] = 3;
  size[7] = 3;
  size[8] = 3;
  _MP4State->pMp4HdrInf->m_pctszSize = size[_MP4State->pH263Inf->numRPRSizes];
  _MP4State->pH263Inf->flag_disposable = 0;
  if (0 < _MP4State->pMp4HdrInf->packet_num) {
    bVar2 = _ld->startptr[*_MP4State->pMp4DecBuf->data_offset];
    if (_MP4State->pH263Inf->rvCodecID == 1) {
      _MP4State->pMp4HdrInf->vop_quant = bVar2 & 0x1f;
      _MP4State->pH263Inf->flag_disposable = (uint)((bVar2 & 0xc0) != 0);
    }
    else if (_MP4State->pH263Inf->rvCodecID == 2) {
      _MP4State->pMp4HdrInf->vop_quant =
           (uint)(_ld->startptr[(long)*_MP4State->pMp4DecBuf->data_offset + 1] >> 5) +
           (bVar2 & 3) * 8;
      _MP4State->pH263Inf->flag_disposable = (uint)((bVar2 & 0x18) != 0);
    }
    else if (_MP4State->pH263Inf->rvCodecID == 3) {
      _MP4State->pMp4HdrInf->vop_quant = bVar2 & 0x1f;
      _MP4State->pH263Inf->flag_disposable = (uint)((bVar2 & 0x60) == 0x60);
    }
  }
  _MP4State->pMp4HdrInf->short_video_header = 1;
  _MP4State->pMp4HdrInf->userDataCodecVersion = 0x107;
  iVar1 = _MP4State->pH263Inf->formatPlus;
  if (iVar1 == 3) {
    _MP4State->pMp4HdrInf->num_mb_in_gob = 0x16;
    _MP4State->pMp4HdrInf->num_gobs_in_vop = 0x12;
    goto LAB_0011287c;
  }
  if (iVar1 < 4) {
    if (iVar1 == 1) {
      _MP4State->pMp4HdrInf->num_mb_in_gob = 8;
      _MP4State->pMp4HdrInf->num_gobs_in_vop = 6;
      goto LAB_0011287c;
    }
    if (iVar1 == 2) {
      _MP4State->pMp4HdrInf->num_mb_in_gob = 0xb;
      _MP4State->pMp4HdrInf->num_gobs_in_vop = 9;
      goto LAB_0011287c;
    }
  }
  else {
    if (iVar1 == 5) {
      _MP4State->pMp4HdrInf->num_mb_in_gob = 0x58;
      _MP4State->pMp4HdrInf->num_gobs_in_vop = 0x48;
      goto LAB_0011287c;
    }
    if (iVar1 < 5) {
      _MP4State->pMp4HdrInf->num_mb_in_gob = 0x2c;
      _MP4State->pMp4HdrInf->num_gobs_in_vop = 0x24;
      goto LAB_0011287c;
    }
    if (iVar1 == 6) {
      _MP4State->pMp4HdrInf->num_mb_in_gob = (int)(_MP4State->pMp4HdrInf->width + 0xf) >> 4;
      _MP4State->pMp4HdrInf->num_gobs_in_vop = (int)_MP4State->pMp4HdrInf->packet_num;
      goto LAB_0011287c;
    }
  }
  _MP4State->pMp4HdrInf->num_mb_in_gob = 0;
  _MP4State->pMp4HdrInf->num_gobs_in_vop = 0;
LAB_0011287c:
  _MP4State->pMp4HdrInf->quant_type = 0;
  _MP4State->pMp4HdrInf->resync_marker_disable = 1;
  _MP4State->pMp4HdrInf->rounding_type = '\0';
  _MP4State->pMp4HdrInf->fcode_for = '\x01';
  _MP4State->pMp4HdrInf->fcode_back = '\x01';
  _MP4State->pMp4HdrInf->interlaced = 0;
  _MP4State->pMp4HdrInf->use_intra_dc_vlc = '\0';
  return 0;
}

