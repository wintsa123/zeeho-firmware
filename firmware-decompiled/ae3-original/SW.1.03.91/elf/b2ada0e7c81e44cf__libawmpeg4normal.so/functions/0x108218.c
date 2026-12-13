// 功能：功能未能确认；可见对 Mp4Getbits 的调用。
// rea decompile_all
// name: Mp4GetFlvPicHdr
// address: 0x108218
// body: available
// range: 0x108218-0x10869b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s16 Mp4GetFlvPicHdr(Mp4Stream *_ld,Mp4DecState *_MP4State)

{
  byte bVar1;
  u16 uVar2;
  u32 uVar3;
  s32 sVar4;
  int iVar5;
  Mp4HeaderInf *pMVar6;
  Mp4DecState *_MP4State_local;
  Mp4Stream *_ld_local;
  u8 source_format;
  Mp4DecState *MP4State;
  Mp4Stream *ld;
  
  _MP4State->pXvidInf->flagDisposable = 0;
  Mp4Getbits(_ld,0x11);
  _MP4State->pMp4HdrInf->short_video_header = 1;
  _MP4State->pMp4HdrInf->userDataCodecVersion = 0x107;
  uVar3 = Mp4Getbits(_ld,5);
  _MP4State->SorenssonH263version = uVar3;
  Mp4Getbits(_ld,8);
  bVar1 = Mp4Getbits(_ld,3);
  if (bVar1 == 3) {
    _MP4State->pMp4HdrInf->width = 0xb0;
    _MP4State->pMp4HdrInf->height = 0x90;
  }
  else if (bVar1 < 4) {
    if (bVar1 == 1) {
      uVar2 = Mp4Getbits(_ld,0x10);
      _MP4State->pMp4HdrInf->width = uVar2;
      uVar2 = Mp4Getbits(_ld,0x10);
      _MP4State->pMp4HdrInf->height = uVar2;
    }
    else if (bVar1 < 2) {
      if (bVar1 != 0) {
LAB_0010842c:
        pMVar6 = _MP4State->pMp4HdrInf;
        pMVar6->height = 0;
        _MP4State->pMp4HdrInf->width = pMVar6->height;
        return -1;
      }
      uVar2 = Mp4Getbits(_ld,8);
      _MP4State->pMp4HdrInf->width = uVar2;
      uVar2 = Mp4Getbits(_ld,8);
      _MP4State->pMp4HdrInf->height = uVar2;
    }
    else {
      _MP4State->pMp4HdrInf->width = 0x160;
      _MP4State->pMp4HdrInf->height = 0x120;
    }
  }
  else if (bVar1 == 5) {
    _MP4State->pMp4HdrInf->width = 0x140;
    _MP4State->pMp4HdrInf->height = 0xf0;
  }
  else if (bVar1 < 5) {
    _MP4State->pMp4HdrInf->width = 0x80;
    _MP4State->pMp4HdrInf->height = 0x60;
  }
  else {
    if (bVar1 != 6) goto LAB_0010842c;
    _MP4State->pMp4HdrInf->width = 0xa0;
    _MP4State->pMp4HdrInf->height = 0x78;
  }
  _MP4State->pMp4HdrInf->num_mb_in_gob =
       ((int)(_MP4State->pMp4HdrInf->width + 0xf) >> 4) *
       ((int)(_MP4State->pMp4HdrInf->height + 0xf) >> 4);
  sVar4 = Mp4Getbits(_ld,2);
  _MP4State->pMp4HdrInf->picture_coding_type = sVar4;
  if (_MP4State->pMp4HdrInf->picture_coding_type == 0) {
    _MP4State->pMp4HdrInf->picture_coding_type = 0;
    _MP4State->pMp4HdrInf->prediction_type = '\0';
    _MP4State->pXvidInf->flagDisposable = 0;
  }
  else if (_MP4State->pMp4HdrInf->picture_coding_type == 1) {
    _MP4State->pMp4HdrInf->picture_coding_type = 1;
    _MP4State->pMp4HdrInf->prediction_type = '\x01';
    _MP4State->pXvidInf->flagDisposable = 0;
  }
  else if (_MP4State->pMp4HdrInf->picture_coding_type == 2) {
    _MP4State->pMp4HdrInf->picture_coding_type = 1;
    _MP4State->pMp4HdrInf->prediction_type = '\x01';
    _MP4State->pXvidInf->flagDisposable = 1;
  }
  Mp4Getbits(_ld,1);
  sVar4 = Mp4Getbits(_ld,5);
  _MP4State->pMp4HdrInf->vop_quant = sVar4;
  _MP4State->pMp4HdrInf->quantizer = (u8)_MP4State->pMp4HdrInf->vop_quant;
  while (iVar5 = Mp4Getbits(_ld,1), iVar5 == 1) {
    Mp4Getbits(_ld,8);
  }
  _MP4State->pMp4HdrInf->shape = 0;
  _MP4State->pMp4HdrInf->quant_type = 0;
  _MP4State->pMp4HdrInf->resync_marker_disable = 1;
  _MP4State->pMp4HdrInf->data_partitioning = 0;
  _MP4State->pMp4HdrInf->reversible_vlc = 0;
  _MP4State->pMp4HdrInf->rounding_type = '\0';
  _MP4State->pMp4HdrInf->fcode_for = '\x01';
  _MP4State->pMp4HdrInf->vop_coded = '\x01';
  _MP4State->pMp4HdrInf->interlaced = 0;
  _MP4State->pMp4HdrInf->complexity_estimation_disable = 1;
  _MP4State->pMp4HdrInf->use_intra_dc_vlc = '\0';
  _MP4State->pMp4HdrInf->scalability = 0;
  return 0;
}

