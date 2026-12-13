// 功能：功能未能确认；可见对 Mp4Bytealign、Mp4Showbits 的调用。
// rea decompile_all
// name: Mp4GetVopHdr
// address: 0x109eec
// body: available
// range: 0x109eec-0x10ad37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s16 Mp4GetVopHdr(Mp4Stream *_ld,Mp4DecState *_MP4State)

{
  byte bVar1;
  u8 uVar2;
  char cVar3;
  u16 uVar4;
  s16 sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  s32 sVar9;
  int iVar10;
  Mp4HeaderInf *pMVar11;
  Mp4DecState *_MP4State_local;
  Mp4Stream *_ld_local;
  s16 err;
  u8 constant_alpha;
  s32 vop_id_for_prediction_indication;
  s32 bit_length;
  s32 ptype;
  Mp4DecState *MP4State;
  Mp4Stream *ld;
  s32 bits;
  s32 i;
  s32 display_time;
  
  i = 0;
  Mp4Bytealign(_ld);
  while (iVar6 = Mp4Showbits(_ld,0x20), iVar6 != 0x1b6) {
    i = i + 1;
    Mp4NextStartCode(_ld);
    if (100 < i) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Mp4GetVopHdr 0\n\n",_Mp4Bitpos,"cedarc","Mp4GetVopHdr",0x5d1);
      }
      return -1;
    }
  }
  Mp4Flushbits(_ld,0x20);
  iVar6 = Mp4Getbits(_ld,2);
  _MP4State->pMp4HdrInf->picture_coding_type = iVar6;
  if (iVar6 == 2) {
    display_time = _MP4State->pMp4HdrInf->old_time_base;
  }
  else {
    _MP4State->pMp4HdrInf->old_time_base = _MP4State->pMp4HdrInf->time_base;
    display_time = _MP4State->pMp4HdrInf->time_base;
  }
  while (iVar7 = Mp4Getbits(_ld,1), iVar7 == 1) {
    if (iVar6 != 2) {
      _MP4State->pMp4HdrInf->time_base = _MP4State->pMp4HdrInf->time_base + 1;
    }
    display_time = display_time + 1;
  }
  Mp4Getbits1(_ld);
  bits = Mp4Log2ceil(_MP4State->pMp4HdrInf->time_increment_resolution);
  if (bits < 1) {
    for (bits = 1; bits < 0x10; bits = bits + 1) {
      if ((_MP4State->pMp4HdrInf->picture_coding_type == 1) ||
         ((_MP4State->pMp4HdrInf->picture_coding_type == 3 &&
          (_MP4State->pMp4HdrInf->sprite_usage == 2)))) {
        uVar8 = Mp4Showbits(_ld,bits + 6);
        if ((uVar8 & 0x37) == 0x30) break;
      }
      else {
        uVar8 = Mp4Showbits(_ld,bits + 5);
        if ((uVar8 & 0x1f) == 0x18) break;
      }
    }
    _MP4State->pMp4HdrInf->time_increment_resolution = 1 << (ulong)(bits & 0x1f);
  }
  sVar9 = Mp4Getbits(_ld,bits);
  _MP4State->pMp4HdrInf->time_inc = sVar9;
  Mp4Getbits1(_ld);
  iVar7 = _MP4State->pMp4HdrInf->time_increment_resolution * display_time +
          _MP4State->pMp4HdrInf->time_inc;
  if (iVar6 == 2) {
    _MP4State->pMp4HdrInf->trb = iVar7 - _MP4State->pMp4HdrInf->display_time_prev;
    if (_MP4State->pMp4HdrInf->tframe == -1) {
      _MP4State->pMp4HdrInf->tframe = iVar7 - _MP4State->pMp4HdrInf->display_time_prev;
    }
    if (_MP4State->pMp4HdrInf->tframe == 0) {
      _MP4State->pMp4HdrInf->tframe = 1;
    }
    if (_MP4State->pMp4HdrInf->interlaced != 0) {
      iVar7 = divround(iVar7,_MP4State->pMp4HdrInf->tframe);
      iVar10 = divround(_MP4State->pMp4HdrInf->display_time_prev,_MP4State->pMp4HdrInf->tframe);
      _MP4State->pMp4HdrInf->trbi = (iVar7 - iVar10) * 2;
      iVar7 = divround(_MP4State->pMp4HdrInf->display_time_next,_MP4State->pMp4HdrInf->tframe);
      iVar10 = divround(_MP4State->pMp4HdrInf->display_time_prev,_MP4State->pMp4HdrInf->tframe);
      _MP4State->pMp4HdrInf->trdi = (iVar7 - iVar10) * 2;
    }
  }
  else {
    _MP4State->pMp4HdrInf->display_time_prev = _MP4State->pMp4HdrInf->display_time_next;
    _MP4State->pMp4HdrInf->display_time_next = iVar7;
    if (iVar7 != _MP4State->pMp4HdrInf->display_time_prev) {
      _MP4State->pMp4HdrInf->trd =
           _MP4State->pMp4HdrInf->display_time_next - _MP4State->pMp4HdrInf->display_time_prev;
    }
  }
  uVar2 = Mp4Getbits(_ld,1);
  _MP4State->pMp4HdrInf->vop_coded = uVar2;
  if (_MP4State->pMp4HdrInf->vop_coded == '\0') {
    Mp4NextStartCode(_ld);
    _MP4State->pMp4HdrInf->prediction_type = (u8)iVar6;
    return 1;
  }
  if (_MP4State->pMp4HdrInf->last_coded_prediction_type != '\x02') {
    _MP4State->pMp4HdrInf->old_prediction_type = _MP4State->pMp4HdrInf->last_coded_prediction_type;
  }
  pMVar11 = _MP4State->pMp4HdrInf;
  pMVar11->prediction_type = (u8)iVar6;
  _MP4State->pMp4HdrInf->last_coded_prediction_type = pMVar11->prediction_type;
  if (_MP4State->pMp4HdrInf->newpred_enable != 0) {
    iVar6 = _MP4State->pMp4HdrInf->time_inc + 3;
    if (0xf < iVar6) {
      iVar6 = 0xf;
    }
    Mp4Getbits(_ld,iVar6);
    iVar7 = Mp4Getbits(_ld,1);
    if (iVar7 != 0) {
      Mp4Getbits(_ld,iVar6);
      Mp4Getbits1(_ld);
    }
  }
  if ((_MP4State->pMp4HdrInf->shape == 2) ||
     ((_MP4State->pMp4HdrInf->prediction_type != '\x01' &&
      ((_MP4State->pMp4HdrInf->prediction_type != '\x03' ||
       (_MP4State->pMp4HdrInf->sprite_usage != 2)))))) {
    _MP4State->pMp4HdrInf->rounding_type = '\0';
  }
  else {
    uVar2 = Mp4Getbits(_ld,1);
    _MP4State->pMp4HdrInf->rounding_type = uVar2;
  }
  if (_MP4State->pMp4HdrInf->shape != 0) {
    return 0;
  }
  if (_MP4State->pMp4HdrInf->shape != 0) {
    if ((_MP4State->pMp4HdrInf->sprite_usage != 1) ||
       (_MP4State->pMp4HdrInf->prediction_type != '\0')) {
      uVar4 = Mp4Getbits(_ld,0xd);
      _MP4State->pMp4HdrInf->width = uVar4;
      Mp4Getbits1(_ld);
      uVar4 = Mp4Getbits(_ld,0xd);
      _MP4State->pMp4HdrInf->height = uVar4;
      Mp4Getbits1(_ld);
      Mp4Getbits(_ld,0xd);
      Mp4Getbits1(_ld);
      Mp4Getbits(_ld,0xd);
      Mp4Getbits1(_ld);
    }
    Mp4Getbits(_ld,1);
    cVar3 = Mp4Getbits(_ld,1);
    if (cVar3 != '\0') {
      Mp4Getbits(_ld,8);
    }
  }
  if ((_MP4State->pMp4HdrInf->shape != 2) &&
     (_MP4State->pMp4HdrInf->complexity_estimation_disable == 0)) {
    read_vop_complexity_estimation_header(_ld,_MP4State);
  }
  if (_MP4State->pMp4HdrInf->shape != 2) {
    uVar2 = Mp4Getbits(_ld,3);
    _MP4State->pMp4HdrInf->intra_dc_vlc_thr = uVar2;
    if (_MP4State->pMp4HdrInf->interlaced == 1) {
      sVar9 = Mp4Getbits(_ld,1);
      _MP4State->pMp4HdrInf->top_field_first = sVar9;
      sVar9 = Mp4Getbits(_ld,1);
      _MP4State->pMp4HdrInf->mp4_alternate_vertical_scan_flag = sVar9;
    }
  }
  if ((_MP4State->pMp4HdrInf->prediction_type == '\x03') &&
     ((_MP4State->pMp4HdrInf->sprite_usage == 1 || (_MP4State->pMp4HdrInf->sprite_usage == 2)))) {
    if ((0 < _MP4State->pMp4HdrInf->no_of_sprite_warping_points) &&
       (sVar5 = decode_sprite_trajectory(_MP4State,_ld), sVar5 != 0)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Mp4GetVopHdr 1\n\n",_Mp4Bitpos,"cedarc","Mp4GetVopHdr",0x689);
      }
      return sVar5;
    }
    if (_MP4State->pMp4HdrInf->sprite_brightness_change != 0) {
      decode_brightness_change_factor(_ld);
    }
    if (_MP4State->pMp4HdrInf->sprite_usage == 1) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Mp4GetVopHdr 2\n\n",_Mp4Bitpos,"cedarc","Mp4GetVopHdr",0x691);
      }
      return -1;
    }
  }
  if (_MP4State->pMp4HdrInf->shape != 2) {
    uVar2 = Mp4Getbits(_ld,_MP4State->pMp4HdrInf->quant_precision);
    _MP4State->pMp4HdrInf->quantizer = uVar2;
    uVar2 = Mp4GetUseIntraDcVlc(_MP4State->pMp4HdrInf->quantizer,
                                _MP4State->pMp4HdrInf->intra_dc_vlc_thr);
    _MP4State->pMp4HdrInf->use_intra_dc_vlc = uVar2;
    if (_MP4State->pMp4HdrInf->prediction_type != '\0') {
      uVar2 = Mp4Getbits(_ld,3);
      _MP4State->pMp4HdrInf->fcode_for = uVar2;
      if (_MP4State->pMp4HdrInf->fcode_for == '\0') {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Mp4GetVopHdr 3\n\n",_Mp4Bitpos,"cedarc","Mp4GetVopHdr",0x6a3);
        }
        return -1;
      }
    }
    if (_MP4State->pMp4HdrInf->prediction_type == '\x02') {
      uVar2 = Mp4Getbits(_ld,3);
      _MP4State->pMp4HdrInf->fcode_back = uVar2;
    }
    if (((_MP4State->pMp4HdrInf->scalability == 0) && (_MP4State->pMp4HdrInf->shape != 0)) &&
       (_MP4State->pMp4HdrInf->prediction_type != '\0')) {
      uVar2 = Mp4Getbits(_ld,1);
      _MP4State->pMp4HdrInf->shape_coding_type = uVar2;
    }
  }
  if (_MP4State->pMp4HdrInf->prediction_type == '\x02') {
    if (_MP4State->pMp4HdrInf->fcode_back < _MP4State->pMp4HdrInf->fcode_for) {
      bVar1 = _MP4State->pMp4HdrInf->fcode_for;
    }
    else {
      bVar1 = _MP4State->pMp4HdrInf->fcode_back;
    }
    if (bVar1 + 0x10 < 0x13) {
      iVar6 = 0x12;
    }
    else if (_MP4State->pMp4HdrInf->fcode_back < _MP4State->pMp4HdrInf->fcode_for) {
      iVar6 = _MP4State->pMp4HdrInf->fcode_for + 0x10;
    }
    else {
      iVar6 = _MP4State->pMp4HdrInf->fcode_back + 0x10;
    }
    _MP4State->pMp4HdrInf->resync_length = iVar6;
  }
  else {
    if (_MP4State->pMp4HdrInf->prediction_type == '\0') {
      iVar6 = 0x11;
    }
    else {
      iVar6 = _MP4State->pMp4HdrInf->fcode_for + 0x10;
    }
    _MP4State->pMp4HdrInf->resync_length = iVar6;
  }
  if (_MP4State->pMp4HdrInf->prediction_type == '\x03') {
    iVar6 = _MP4State->pMp4HdrInf->no_of_sprite_warping_points;
    if (iVar6 == 1) {
      calc_affine_transforms_1point(_MP4State);
    }
    else if (iVar6 < 2) {
      if (iVar6 != 0) {
LAB_0010aae4:
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Mp4GetVopHdr 4\n\n",_Mp4Bitpos,"cedarc","Mp4GetVopHdr",0x6d6);
        }
        return -1;
      }
    }
    else if (iVar6 == 2) {
      calc_affine_transforms_2point(_MP4State);
    }
    else {
      if (iVar6 != 3) goto LAB_0010aae4;
      calc_affine_transforms_3point(_MP4State);
    }
    _MP4State->pMp4HdrInf->gmc_lum_mv_x = (_MP4State->pMp4HdrInf->at_lum).X0;
    _MP4State->pMp4HdrInf->gmc_lum_mv_y = (_MP4State->pMp4HdrInf->at_lum).Y0;
    _MP4State->pMp4HdrInf->gmc_lum_mv_x =
         _MP4State->pMp4HdrInf->gmc_lum_mv_x <<
         (ulong)(3U - _MP4State->pMp4HdrInf->sprite_warping_accuracy & 0x1f);
    _MP4State->pMp4HdrInf->gmc_lum_mv_y =
         _MP4State->pMp4HdrInf->gmc_lum_mv_y <<
         (ulong)(3U - _MP4State->pMp4HdrInf->sprite_warping_accuracy & 0x1f);
    if (_MP4State->pMp4HdrInf->no_of_sprite_warping_points < 2) {
      _MP4State->pMp4HdrInf->gmc_chrom_mv_x = (_MP4State->pMp4HdrInf->at_chrom).X0;
      _MP4State->pMp4HdrInf->gmc_chrom_mv_y = (_MP4State->pMp4HdrInf->at_chrom).Y0;
    }
    else {
      _MP4State->pMp4HdrInf->gmc_chrom_mv_x =
           (_MP4State->pMp4HdrInf->at_chrom).X0 + (_MP4State->pMp4HdrInf->at_chrom).XX +
           (_MP4State->pMp4HdrInf->at_chrom).YX;
      _MP4State->pMp4HdrInf->gmc_chrom_mv_y =
           (_MP4State->pMp4HdrInf->at_chrom).Y0 + (_MP4State->pMp4HdrInf->at_chrom).XY +
           (_MP4State->pMp4HdrInf->at_chrom).YY;
      _MP4State->pMp4HdrInf->gmc_chrom_mv_x =
           _MP4State->pMp4HdrInf->gmc_chrom_mv_x >>
           ((_MP4State->pMp4HdrInf->at_chrom).shifter & 0x1fU);
      _MP4State->pMp4HdrInf->gmc_chrom_mv_y =
           _MP4State->pMp4HdrInf->gmc_chrom_mv_y >>
           ((_MP4State->pMp4HdrInf->at_chrom).shifter & 0x1fU);
    }
    _MP4State->pMp4HdrInf->gmc_chrom_mv_x =
         _MP4State->pMp4HdrInf->gmc_chrom_mv_x <<
         (ulong)(3U - _MP4State->pMp4HdrInf->sprite_warping_accuracy & 0x1f);
    _MP4State->pMp4HdrInf->gmc_chrom_mv_y =
         _MP4State->pMp4HdrInf->gmc_chrom_mv_y <<
         (ulong)(3U - _MP4State->pMp4HdrInf->sprite_warping_accuracy & 0x1f);
  }
  return 0;
}

