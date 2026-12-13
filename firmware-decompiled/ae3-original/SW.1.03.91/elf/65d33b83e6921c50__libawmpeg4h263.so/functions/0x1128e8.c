// 功能：功能未能确认；可见对 Mp4Getbits 的调用。
// rea decompile_all
// name: Mp4GetH263PicHdr
// address: 0x1128e8
// body: available
// range: 0x1128e8-0x11321f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001129d4) */

s16 Mp4GetH263PicHdr(Mp4Stream *_ld,Mp4DecState *_MP4State)

{
  u8 uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  s32 sVar6;
  int iVar7;
  Mp4DecState *_MP4State_local;
  Mp4Stream *_ld_local;
  s32 pels [7];
  s32 lines [7];
  u32 UFEP;
  u32 temp_ref;
  u32 gob;
  u32 code;
  s32 aspect_ratio_info;
  s32 trd;
  Mp4DecState *s;
  Mp4Stream *ld;
  u32 source_format;
  u32 tmp;
  
  source_format = 0;
  lines[0] = -1;
  lines[1] = 0x80;
  lines[2] = 0xb0;
  lines[3] = 0x160;
  lines[4] = 0x2c0;
  lines[5] = 0x580;
  lines[6] = -1;
  pels[0] = -1;
  pels[1] = 0x60;
  pels[2] = 0x90;
  pels[3] = 0x120;
  pels[4] = 0x240;
  pels[5] = 0x480;
  pels[6] = -1;
  iVar3 = Mp4Getbits(_ld,0x11);
  if (iVar3 != 1) {
    return -1;
  }
  iVar3 = Mp4Getbits(_ld,5);
  if (iVar3 == 0x1f) {
    return -1;
  }
  if (iVar3 != 0) {
    return -1;
  }
  iVar3 = Mp4Getbits(_ld,8);
  Mp4Getbits(_ld,5);
  uVar4 = Mp4Getbits(_ld,3);
  if (uVar4 == 0) {
    return -1;
  }
  if (uVar4 == 7) {
    iVar5 = Mp4Getbits(_ld,3);
    if (iVar5 == 1) {
      source_format = Mp4Getbits(_ld,3);
      iVar7 = Mp4Getbits(_ld,4);
      if (iVar7 != 0) {
        return -1;
      }
      sVar6 = Mp4Getbits(_ld,1);
      _MP4State->h263_aic = sVar6;
      Mp4Getbits(_ld,1);
      iVar7 = Mp4Getbits(_ld,3);
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = Mp4Getbits(_ld,1);
      if (iVar7 != 0) {
        return -1;
      }
      sVar6 = Mp4Getbits(_ld,1);
      _MP4State->pH263Inf->iModifiedQantization = sVar6;
      iVar7 = Mp4Getbits(_ld,4);
      if (iVar7 != 8) {
        return -1;
      }
    }
    if ((iVar5 != 1) && (iVar5 != 0)) {
      return -1;
    }
    iVar7 = Mp4Getbits(_ld,3);
    if (iVar7 == 0) {
      _MP4State->pMp4HdrInf->picture_coding_type = 0;
    }
    else {
      if (iVar7 != 1) {
        return 1;
      }
      _MP4State->pMp4HdrInf->picture_coding_type = 2;
    }
    _MP4State->pMp4HdrInf->display_time_prev = _MP4State->pMp4HdrInf->display_time_next;
    _MP4State->pMp4HdrInf->display_time_next = iVar3;
    _MP4State->pMp4HdrInf->trd = iVar3 - _MP4State->pMp4HdrInf->display_time_prev;
    if (_MP4State->pMp4HdrInf->trd < 0) {
      _MP4State->pMp4HdrInf->trd = _MP4State->pMp4HdrInf->trd + 0x100;
    }
    iVar3 = Mp4Getbits(_ld,2);
    if (iVar3 != 0) {
      return -1;
    }
    uVar1 = Mp4Getbits(_ld,1);
    _MP4State->pMp4HdrInf->rounding_type = uVar1;
    iVar3 = Mp4Getbits(_ld,3);
    if (iVar3 != 1) {
      return -1;
    }
    iVar3 = Mp4Getbits(_ld,1);
    if (iVar3 != 0) {
      return -1;
    }
    if ((iVar5 != 0) && (source_format == 6)) {
      iVar3 = Mp4Getbits(_ld,4);
      sVar2 = Mp4Getbits(_ld,9);
      _MP4State->pMp4HdrInf->width = (sVar2 + 1) * 4;
      iVar5 = Mp4Getbits(_ld,1);
      if (iVar5 == 0) {
        return -1;
      }
      sVar2 = Mp4Getbits(_ld,9);
      _MP4State->pMp4HdrInf->height = sVar2 << 2;
      if (((_MP4State->pMp4HdrInf->width & 0xf) != 0) ||
         ((_MP4State->pMp4HdrInf->height & 0xf) != 0)) {
        return -1;
      }
      if (iVar3 == 0xf) {
        Mp4Getbits(_ld,8);
        Mp4Getbits(_ld,8);
      }
    }
    if (source_format != 6) {
      _MP4State->pMp4HdrInf->width = (u16)lines[source_format];
      _MP4State->pMp4HdrInf->height = (u16)pels[source_format];
    }
    sVar6 = Mp4Getbits(_ld,5);
    _MP4State->pMp4HdrInf->vop_quant = sVar6;
    _MP4State->pMp4HdrInf->quantizer = (u8)_MP4State->pMp4HdrInf->vop_quant;
    goto LAB_001131c0;
  }
  _MP4State->pMp4HdrInf->rounding_type = '\0';
  _MP4State->pH263Inf->formatPlus = uVar4;
  _MP4State->pMp4HdrInf->width = (u16)lines[uVar4];
  _MP4State->pMp4HdrInf->height = (u16)pels[uVar4];
  _MP4State->pMp4HdrInf->short_video_header = 1;
  _MP4State->pMp4HdrInf->userDataCodecVersion = 0x107;
  iVar5 = _MP4State->pH263Inf->formatPlus;
  if (iVar5 == 3) {
    _MP4State->pMp4HdrInf->num_mb_in_gob = 0x16;
    _MP4State->pMp4HdrInf->num_gobs_in_vop = 0x12;
  }
  else if (iVar5 < 4) {
    if (iVar5 == 1) {
      _MP4State->pMp4HdrInf->num_mb_in_gob = 8;
      _MP4State->pMp4HdrInf->num_gobs_in_vop = 6;
    }
    else if (iVar5 == 2) {
      _MP4State->pMp4HdrInf->num_mb_in_gob = 0xb;
      _MP4State->pMp4HdrInf->num_gobs_in_vop = 9;
    }
    else {
LAB_00112be8:
      _MP4State->pMp4HdrInf->num_mb_in_gob = 0;
      _MP4State->pMp4HdrInf->num_gobs_in_vop = 0;
    }
  }
  else if (iVar5 == 5) {
    _MP4State->pMp4HdrInf->num_mb_in_gob = 0x58;
    _MP4State->pMp4HdrInf->num_gobs_in_vop = 0x48;
  }
  else if (iVar5 < 5) {
    _MP4State->pMp4HdrInf->num_mb_in_gob = 0x2c;
    _MP4State->pMp4HdrInf->num_gobs_in_vop = 0x24;
  }
  else {
    if (iVar5 != 6) goto LAB_00112be8;
    _MP4State->pMp4HdrInf->num_mb_in_gob = (int)(_MP4State->pMp4HdrInf->width + 0xf) >> 4;
    _MP4State->pMp4HdrInf->num_gobs_in_vop = (int)(_MP4State->pMp4HdrInf->height + 0xf) >> 4;
  }
  iVar5 = Mp4Getbits(_ld,1);
  if (iVar5 == 0) {
    _MP4State->pMp4HdrInf->picture_coding_type = 0;
  }
  else {
    if (iVar5 != 1) {
      return 1;
    }
    _MP4State->pMp4HdrInf->picture_coding_type = 2;
  }
  iVar5 = Mp4Getbits(_ld,4);
  if (iVar5 != 0) {
    return -1;
  }
  _MP4State->pMp4HdrInf->quant_type = 0;
  _MP4State->pMp4HdrInf->resync_marker_disable = 1;
  _MP4State->pMp4HdrInf->rounding_type = '\0';
  _MP4State->pMp4HdrInf->fcode_for = '\x01';
  _MP4State->pMp4HdrInf->fcode_back = '\x01';
  _MP4State->pMp4HdrInf->interlaced = 0;
  _MP4State->pMp4HdrInf->use_intra_dc_vlc = '\0';
  _MP4State->pMp4HdrInf->display_time_prev = _MP4State->pMp4HdrInf->display_time_next;
  _MP4State->pMp4HdrInf->display_time_next = iVar3;
  _MP4State->pMp4HdrInf->trd = iVar3 - _MP4State->pMp4HdrInf->display_time_prev;
  if (_MP4State->pMp4HdrInf->trd < 0) {
    _MP4State->pMp4HdrInf->trd = _MP4State->pMp4HdrInf->trd + 0x100;
  }
  sVar6 = Mp4Getbits(_ld,5);
  _MP4State->pMp4HdrInf->vop_quant = sVar6;
  _MP4State->pMp4HdrInf->quantizer = (u8)_MP4State->pMp4HdrInf->vop_quant;
  iVar3 = Mp4Getbits(_ld,1);
  if (iVar3 != 0) {
    return -1;
  }
LAB_001131c0:
  _MP4State->pMp4HdrInf->trb = 0;
  tmp = Mp4Getbits(_ld,1);
  do {
    if (tmp == 0) {
      return 0;
    }
    Mp4Getbits(_ld,8);
    tmp = Mp4Getbits(_ld,1);
  } while (tmp != 0);
  return 0;
}

