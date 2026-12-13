// 功能：功能未能确认；可见对 DAT_0012614a 执行掩码为 2 的按位或操作。
// rea decompile_all
// name: mp4_set_bvop_mbinfo
// address: 0x111484
// body: available
// range: 0x111484-0x1129eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mp4_set_bvop_mbinfo(Mp4DecState *_MP4State)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  Mp4DecState *_MP4State_local;
  s32 mb_ypos;
  s32 mb_xpos;
  Mp4DecState *MP4State;
  s32 index;
  
  iVar1 = _MP4State->pMp4HdrInf->mba;
  sVar3 = _MP4State->pMp4HdrInf->mb_xsize;
  iVar4 = 0;
  if (sVar3 != 0) {
    iVar4 = iVar1 / (int)sVar3;
  }
  iVar1 = iVar1 - iVar4 * sVar3;
  iVar4 = 0;
  iVar6 = (int)_MP4State->pMp4HdrInf->mb_xsize;
  if (iVar6 != 0) {
    iVar4 = _MP4State->pMp4HdrInf->mba / iVar6;
  }
  if ((_MP4State->pMp4DecBuf->codedmap[iVar1 + _MP4State->pMp4DecBuf->codedmap_stride * iVar4] == 1)
     && (_MP4State->pMp4HdrInf->old_prediction_type != '\x03')) {
    DAT_0012614a = DAT_0012614a | 2;
    DAT_00126149 = DAT_00126149 | 0x82;
    mp4mbh_reg94 = mp4mbh_reg94 & 0x40;
    _DAT_00126262 = _DAT_00126262 & 0xe000;
    _mp4mv1_reg98 = _mp4mv1_reg98 & 0xe000;
  }
  else if (_MP4State->pMp4HdrInf->modb == 0) {
    DAT_0012614a = DAT_0012614a | 4;
    mp4mbh_reg94 = mp4mbh_reg94 & 0x40;
    if ((_MP4State->pMp4HdrInf->interlaced == 0) ||
       (_MP4State->pMp4DecBuf->fieldpredictedmap
        [(iVar4 + 1) * _MP4State->pMp4DecBuf->fieldpredictedmap_stride + iVar1 + 1] != 1)) {
      DAT_00126149 = DAT_00126149 | 0xb;
      _DAT_00126262 =
           _DAT_00126262 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv1_reg98 =
           _mp4mv1_reg98 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_0012619a =
           _DAT_0012619a & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv2_reg9c =
           _mp4mv2_reg9c & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_001261ca =
           _DAT_001261ca & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv3_rega0 =
           _mp4mv3_rega0 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_0012618a =
           _DAT_0012618a & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv4_rega4 =
           _mp4mv4_rega4 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_0012625a =
           _DAT_0012625a & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[4][0] * 2) >> 1 & 0x7fffU;
      _mp4mv5_rega8 =
           _mp4mv5_rega8 & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[4][1] * 2) >> 1 & 0x7fffU;
      _DAT_0012628a =
           _DAT_0012628a & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[5][0] * 2) >> 1 & 0x7fffU;
      _mp4mv6_regac =
           _mp4mv6_regac & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[5][1] * 2) >> 1 & 0x7fffU;
      _DAT_0012609a =
           _DAT_0012609a & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[6][0] * 2) >> 1 & 0x7fffU;
      _mp4mv7_regb0 =
           _mp4mv7_regb0 & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[6][1] * 2) >> 1 & 0x7fffU;
      _DAT_001261c2 =
           _DAT_001261c2 & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[7][0] * 2) >> 1 & 0x7fffU;
      _mp4mv8_regb4 =
           _mp4mv8_regb4 & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[7][1] * 2) >> 1 & 0x7fffU;
    }
    else {
      DAT_00126149 = DAT_00126149 | 0x43;
      _DAT_00126262 =
           (ushort)(byte)(DAT_00126263 & 0xc0 |
                         (_MP4State->pMp4DecBuf->fieldrefmap
                          [iVar1 * 2 + _MP4State->pMp4DecBuf->fieldrefmap_stride * iVar4] & 1) << 5)
           << 8 | (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][0] & 0x1fffU) << 3) >> 3 &
                  0x1fffU;
      _mp4mv1_reg98 =
           _mp4mv1_reg98 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_0012619a =
           ((DAT_0012619b & 0xdf) & 0xe0) << 8 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv2_reg9c =
           _mp4mv2_reg9c & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_001261ca =
           (ushort)(byte)(DAT_001261cb & 0xc0 |
                         (_MP4State->pMp4DecBuf->fieldrefmap
                          [iVar1 * 2 + _MP4State->pMp4DecBuf->fieldrefmap_stride * iVar4 + 1] & 1)
                         << 5) << 8 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv3_rega0 =
           _mp4mv3_rega0 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_0012618a =
           ((DAT_0012618b | 0x20) & 0xe0) << 8 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv4_rega4 =
           _mp4mv4_rega4 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
    }
  }
  else {
    iVar6 = _MP4State->pMp4HdrInf->mb_type;
    if (iVar6 == 2) {
      uVar2 = _MP4State->pMp4HdrInf->cbp;
      bVar5 = (byte)uVar2 & 0x3f;
      if ((_MP4State->pMp4HdrInf->interlaced == 1) && ((uVar2 & 0x3f) != 0)) {
        mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar5 |
                       (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7);
      }
      else {
        mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar5;
      }
      _DAT_0012619a =
           _DAT_0012619a & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar4 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar1 + 1][5].x & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      _mp4mv2_reg9c =
           _mp4mv2_reg9c & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar4 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar1 + 1][5].y & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      DAT_00126149 = DAT_00126149 | 0x81;
    }
    else if (iVar6 < 3) {
      if (iVar6 == 0) {
        DAT_0012614a = DAT_0012614a | 4;
        uVar2 = _MP4State->pMp4HdrInf->cbp;
        bVar5 = (byte)uVar2 & 0x3f;
        if ((_MP4State->pMp4HdrInf->interlaced == 1) && ((uVar2 & 0x3f) != 0)) {
          mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar5 |
                         (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7);
        }
        else {
          mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar5;
        }
        if ((_MP4State->pMp4HdrInf->interlaced == 0) ||
           (_MP4State->pMp4DecBuf->fieldpredictedmap
            [(iVar4 + 1) * _MP4State->pMp4DecBuf->fieldpredictedmap_stride + iVar1 + 1] != 1)) {
          DAT_00126149 = DAT_00126149 | 0xb;
          _DAT_00126262 =
               _DAT_00126262 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv1_reg98 =
               _mp4mv1_reg98 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_0012619a =
               _DAT_0012619a & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv2_reg9c =
               _mp4mv2_reg9c & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_001261ca =
               _DAT_001261ca & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv3_rega0 =
               _mp4mv3_rega0 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_0012618a =
               _DAT_0012618a & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv4_rega4 =
               _mp4mv4_rega4 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_0012625a =
               _DAT_0012625a & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[4][0] * 2) >> 1 & 0x7fffU;
          _mp4mv5_rega8 =
               _mp4mv5_rega8 & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[4][1] * 2) >> 1 & 0x7fffU;
          _DAT_0012628a =
               _DAT_0012628a & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[5][0] * 2) >> 1 & 0x7fffU;
          _mp4mv6_regac =
               _mp4mv6_regac & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[5][1] * 2) >> 1 & 0x7fffU;
          _DAT_0012609a =
               _DAT_0012609a & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[6][0] * 2) >> 1 & 0x7fffU;
          _mp4mv7_regb0 =
               _mp4mv7_regb0 & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[6][1] * 2) >> 1 & 0x7fffU;
          _DAT_001261c2 =
               _DAT_001261c2 & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[7][0] * 2) >> 1 & 0x7fffU;
          _mp4mv8_regb4 =
               _mp4mv8_regb4 & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[7][1] * 2) >> 1 & 0x7fffU;
        }
        else {
          DAT_00126149 = DAT_00126149 | 0x43;
          _DAT_00126262 =
               (ushort)(byte)(DAT_00126263 & 0xc0 |
                             (_MP4State->pMp4DecBuf->fieldrefmap
                              [iVar1 * 2 + _MP4State->pMp4DecBuf->fieldrefmap_stride * iVar4] & 1)
                             << 5) << 8 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv1_reg98 =
               _mp4mv1_reg98 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_0012619a =
               ((DAT_0012619b & 0xdf) & 0xe0) << 8 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv2_reg9c =
               _mp4mv2_reg9c & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_001261ca =
               (ushort)(byte)(DAT_001261cb & 0xc0 |
                             (_MP4State->pMp4DecBuf->fieldrefmap
                              [iVar1 * 2 + _MP4State->pMp4DecBuf->fieldrefmap_stride * iVar4 + 1] &
                             1) << 5) << 8 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv3_rega0 =
               _mp4mv3_rega0 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_0012618a =
               ((DAT_0012618b | 0x20) & 0xe0) << 8 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv4_rega4 =
               _mp4mv4_rega4 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
        }
      }
      else if (iVar6 == 1) {
        uVar2 = _MP4State->pMp4HdrInf->cbp;
        bVar5 = (byte)uVar2 & 0x3f;
        if ((_MP4State->pMp4HdrInf->interlaced == 1) && ((uVar2 & 0x3f) != 0)) {
          mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar5 |
                         (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7);
        }
        else {
          mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar5;
        }
        _DAT_00126262 =
             _DAT_00126262 & 0xe000 |
             (short)((_MP4State->pMp4DecBuf->MV
                      [(iVar4 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar1 + 1][4].x & 0x1fffU)
                    << 3) >> 3 & 0x1fffU;
        _mp4mv1_reg98 =
             _mp4mv1_reg98 & 0xe000 |
             (short)((_MP4State->pMp4DecBuf->MV
                      [(iVar4 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar1 + 1][4].y & 0x1fffU)
                    << 3) >> 3 & 0x1fffU;
        _DAT_0012619a =
             _DAT_0012619a & 0xe000 |
             (short)((_MP4State->pMp4DecBuf->MV
                      [(iVar4 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar1 + 1][5].x & 0x1fffU)
                    << 3) >> 3 & 0x1fffU;
        _mp4mv2_reg9c =
             _mp4mv2_reg9c & 0xe000 |
             (short)((_MP4State->pMp4DecBuf->MV
                      [(iVar4 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar1 + 1][5].y & 0x1fffU)
                    << 3) >> 3 & 0x1fffU;
        DAT_00126149 = DAT_00126149 | 0x83;
      }
    }
    else if (iVar6 == 3) {
      uVar2 = _MP4State->pMp4HdrInf->cbp;
      bVar5 = (byte)uVar2 & 0x3f;
      if ((_MP4State->pMp4HdrInf->interlaced == 1) && ((uVar2 & 0x3f) != 0)) {
        mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar5 |
                       (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7);
      }
      else {
        mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar5;
      }
      _DAT_00126262 =
           _DAT_00126262 & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar4 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar1 + 1][4].x & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      _mp4mv1_reg98 =
           _mp4mv1_reg98 & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar4 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar1 + 1][4].y & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      DAT_00126149 = DAT_00126149 | 0x82;
    }
    else if (iVar6 == 4) {
      DAT_0012614a = DAT_0012614a | 1;
      mp4mbh_reg94 = (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7) |
                     (byte)((_MP4State->pMp4HdrInf->ac_pred_flag & 1U) << 6) |
                     (byte)_MP4State->pMp4HdrInf->cbp & 0x3f;
    }
  }
  return;
}

