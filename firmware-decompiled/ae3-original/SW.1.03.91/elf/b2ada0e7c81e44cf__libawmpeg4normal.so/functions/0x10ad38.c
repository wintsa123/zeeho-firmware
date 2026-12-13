// 功能：功能未能确认；可见对 Mp4GetResyncMarker、Mp4Getbits 的调用。
// rea decompile_all
// name: Mp4GetPacketHdr
// address: 0x10ad38
// body: available
// range: 0x10ad38-0x10b07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s16 Mp4GetPacketHdr(Mp4Stream *_ld,Mp4DecState *_MP4State)

{
  u8 uVar1;
  char cVar2;
  s32 sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  Mp4DecState *_MP4State_local;
  Mp4Stream *_ld_local;
  s32 vop_id_for_prediction_indication;
  s32 bit_length;
  s32 vop_fcode_backward;
  s32 vop_fcode_forward;
  s32 intra_dc_vlc_thr;
  s32 vop_coding_type;
  u8 header_extension_code;
  Mp4DecState *MP4State;
  Mp4Stream *ld;
  s32 bits;
  
  Mp4GetResyncMarker(_ld,_MP4State);
  sVar3 = Mp4Getbits(_ld,_MP4State->pMp4HdrInf->mb_in_vop_length);
  _MP4State->pMp4HdrInf->mba = sVar3;
  if (_MP4State->pMp4HdrInf->shape != 2) {
    sVar3 = Mp4Getbits(_ld,5);
    _MP4State->pMp4HdrInf->quant_scale = sVar3;
    if (_MP4State->pMp4HdrInf->prediction_type != '\x02') {
      _MP4State->pMp4HdrInf->quantizer = (u8)_MP4State->pMp4HdrInf->quant_scale;
      uVar1 = Mp4GetUseIntraDcVlc(_MP4State->pMp4HdrInf->quantizer,
                                  _MP4State->pMp4HdrInf->intra_dc_vlc_thr);
      _MP4State->pMp4HdrInf->use_intra_dc_vlc = uVar1;
    }
  }
  cVar2 = Mp4Getbits(_ld,1);
  if (cVar2 != '\0') {
    do {
      iVar4 = Mp4Getbits(_ld,1);
    } while (iVar4 == 1);
    Mp4Getbits1(_ld);
    bits = Mp4Log2ceil(_MP4State->pMp4HdrInf->time_increment_resolution);
    if (bits < 1) {
      bits = 1;
    }
    sVar3 = Mp4Getbits(_ld,bits);
    _MP4State->pMp4HdrInf->time_inc = sVar3;
    Mp4Getbits1(_ld);
    uVar5 = Mp4Getbits(_ld,2);
    if (uVar5 != _MP4State->pMp4HdrInf->prediction_type) {
      return -1;
    }
    if (_MP4State->pMp4HdrInf->shape != 2) {
      uVar5 = Mp4Getbits(_ld,3);
      if (uVar5 != _MP4State->pMp4HdrInf->intra_dc_vlc_thr) {
        _MP4State->pMp4HdrInf->intra_dc_vlc_thr = (u8)uVar5;
        uVar1 = Mp4GetUseIntraDcVlc(_MP4State->pMp4HdrInf->quantizer,
                                    _MP4State->pMp4HdrInf->intra_dc_vlc_thr);
        _MP4State->pMp4HdrInf->use_intra_dc_vlc = uVar1;
      }
      if ((_MP4State->pMp4HdrInf->prediction_type != '\0') &&
         (uVar5 = Mp4Getbits(_ld,3), uVar5 != _MP4State->pMp4HdrInf->fcode_for)) {
        return -1;
      }
      if ((_MP4State->pMp4HdrInf->prediction_type == '\x02') &&
         (uVar5 = Mp4Getbits(_ld,3), uVar5 != _MP4State->pMp4HdrInf->fcode_back)) {
        return -1;
      }
    }
  }
  if (_MP4State->pMp4HdrInf->newpred_enable != 0) {
    iVar4 = _MP4State->pMp4HdrInf->time_inc + 3;
    if (0xf < iVar4) {
      iVar4 = 0xf;
    }
    Mp4Getbits(_ld,iVar4);
    iVar6 = Mp4Getbits(_ld,1);
    if (iVar6 != 0) {
      Mp4Getbits(_ld,iVar4);
      Mp4Getbits1(_ld);
    }
  }
  return 0;
}

