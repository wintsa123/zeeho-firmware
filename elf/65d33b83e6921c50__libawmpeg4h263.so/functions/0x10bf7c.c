// 功能：功能未能确认；可见对 DAT_0012617a 执行掩码为 2 的按位或操作。
// rea decompile_all
// name: mp4H263SetBvopMbinfo
// address: 0x10bf7c
// body: available
// range: 0x10bf7c-0x10da5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mp4H263SetBvopMbinfo(Mp4DecState *_MP4State)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  Mp4DecState *_MP4State_local;
  s32 mb_ypos;
  s32 mb_xpos;
  Mp4DecState *MP4State;
  s32 index;
  
  iVar4 = _MP4State->pMp4HdrInf->mba;
  sVar6 = _MP4State->pMp4HdrInf->mb_xsize;
  iVar7 = 0;
  if (sVar6 != 0) {
    iVar7 = iVar4 / (int)sVar6;
  }
  iVar4 = iVar4 - iVar7 * sVar6;
  iVar7 = 0;
  iVar9 = (int)_MP4State->pMp4HdrInf->mb_xsize;
  if (iVar9 != 0) {
    iVar7 = _MP4State->pMp4HdrInf->mba / iVar9;
  }
  _MP4State->pMp4HdrInf->b_mb_not_coded = 0;
  if (((_MP4State->pMp4DecBuf->codedmap[iVar4 + _MP4State->pMp4DecBuf->codedmap_stride * iVar7] == 1
       ) && (_MP4State->pMp4HdrInf->old_prediction_type != '\x03')) && (_MP4State->isRmH263 == 0)) {
    DAT_0012617a = DAT_0012617a | 2;
    DAT_00126179 = DAT_00126179 | 0x82;
    mp4mbh_reg94 = mp4mbh_reg94 & 0x40;
    _DAT_0012629a = _DAT_0012629a & 0xe000;
    _mp4mv1_reg98 = _mp4mv1_reg98 & 0xe000;
    _MP4State->pMp4HdrInf->b_mb_not_coded = 1;
  }
  else if (_MP4State->pMp4HdrInf->modb == 0) {
    DAT_0012617a = DAT_0012617a | 4;
    mp4mbh_reg94 = mp4mbh_reg94 & 0x40;
    if ((_MP4State->pMp4HdrInf->interlaced == 0) ||
       (_MP4State->pMp4DecBuf->fieldpredictedmap
        [(iVar7 + 1) * _MP4State->pMp4DecBuf->fieldpredictedmap_stride + iVar4 + 1] != 1)) {
      DAT_00126179 = DAT_00126179 | 0xb;
      _DAT_0012629a =
           _DAT_0012629a & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv1_reg98 =
           _mp4mv1_reg98 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_001261c2 =
           _DAT_001261c2 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv2_reg9c =
           _mp4mv2_reg9c & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_001261fa =
           _DAT_001261fa & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv3_rega0 =
           _mp4mv3_rega0 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_001261b2 =
           _DAT_001261b2 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv4_rega4 =
           _mp4mv4_rega4 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_00126292 =
           _DAT_00126292 & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[4][0] * 2) >> 1 & 0x7fffU;
      _mp4mv5_rega8 =
           _mp4mv5_rega8 & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[4][1] * 2) >> 1 & 0x7fffU;
      _DAT_001262ca =
           _DAT_001262ca & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[5][0] * 2) >> 1 & 0x7fffU;
      _mp4mv6_regac =
           _mp4mv6_regac & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[5][1] * 2) >> 1 & 0x7fffU;
      _DAT_001260b2 =
           _DAT_001260b2 & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[6][0] * 2) >> 1 & 0x7fffU;
      _mp4mv7_regb0 =
           _mp4mv7_regb0 & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[6][1] * 2) >> 1 & 0x7fffU;
      _DAT_001261f2 =
           _DAT_001261f2 & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[7][0] * 2) >> 1 & 0x7fffU;
      _mp4mv8_regb4 =
           _mp4mv8_regb4 & 0x8000 |
           (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[7][1] * 2) >> 1 & 0x7fffU;
    }
    else {
      DAT_00126179 = DAT_00126179 | 0x43;
      _DAT_0012629a =
           (ushort)(byte)(DAT_0012629b & 0xc0 |
                         (_MP4State->pMp4DecBuf->fieldrefmap
                          [iVar4 * 2 + _MP4State->pMp4DecBuf->fieldrefmap_stride * iVar7] & 1) << 5)
           << 8 | (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][0] & 0x1fffU) << 3) >> 3 &
                  0x1fffU;
      _mp4mv1_reg98 =
           _mp4mv1_reg98 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_001261c2 =
           ((DAT_001261c3 & 0xdf) & 0xe0) << 8 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv2_reg9c =
           _mp4mv2_reg9c & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_001261fa =
           (ushort)(byte)(DAT_001261fb & 0xc0 |
                         (_MP4State->pMp4DecBuf->fieldrefmap
                          [iVar4 * 2 + _MP4State->pMp4DecBuf->fieldrefmap_stride * iVar7 + 1] & 1)
                         << 5) << 8 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv3_rega0 =
           _mp4mv3_rega0 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _DAT_001261b2 =
           ((DAT_001261b3 | 0x20) & 0xe0) << 8 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
      _mp4mv4_rega4 =
           _mp4mv4_rega4 & 0xe000 |
           (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
    }
  }
  else {
    iVar9 = _MP4State->pMp4HdrInf->mb_type;
    if (iVar9 == 2) {
      uVar5 = _MP4State->pMp4HdrInf->cbp;
      bVar8 = (byte)uVar5 & 0x3f;
      if ((_MP4State->pMp4HdrInf->interlaced == 1) && ((uVar5 & 0x3f) != 0)) {
        mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar8 |
                       (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7);
      }
      else {
        mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar8;
      }
      uVar1 = (short)((_MP4State->pMp4DecBuf->MV
                       [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][5].x & 0x1fffU)
                     << 3) >> 3 & 0x1fff;
      _DAT_001261c2 = _DAT_001261c2 & 0xe000 | uVar1;
      _mp4mv2_reg9c =
           _mp4mv2_reg9c & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][5].y & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      if ((_MP4State->pMp4HdrInf->interlaced == 1) && (_MP4State->pMp4HdrInf->field_prediction == 1)
         ) {
        uVar2 = (short)((_MP4State->pMp4DecBuf->MV_field
                         [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][5].x & 0x1fffU
                        ) << 3) >> 3 & 0x1fff;
        _mp4mv4_rega4 =
             _mp4mv4_rega4 & 0xe000 |
             (short)((_MP4State->pMp4DecBuf->MV_field
                      [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][5].y & 0x1fffU)
                    << 3) >> 3 & 0x1fffU;
        DAT_001261c3 = (byte)(_DAT_001261c2 >> 8);
        DAT_001261c2 = (undefined1)uVar1;
        _DAT_001261c2 =
             CONCAT11(DAT_001261c3 & 0xc0 |
                      DAT_001261c3 & 0x1f |
                      (byte)((_MP4State->pMp4HdrInf->backward_top_field_reference & 1U) << 5),
                      DAT_001261c2);
        DAT_001261b2 = (undefined1)uVar2;
        _DAT_001261b2 =
             CONCAT11(DAT_001261b3 & 0xc0 |
                      (byte)(uVar2 >> 8) |
                      (byte)((_MP4State->pMp4HdrInf->backward_bottom_field_reference & 1U) << 5),
                      DAT_001261b2);
        DAT_00126179 = DAT_00126179 | 0x41;
      }
      else {
        DAT_00126179 = DAT_00126179 | 0x81;
      }
    }
    else if (iVar9 < 3) {
      if (iVar9 == 0) {
        DAT_0012617a = DAT_0012617a | 4;
        uVar5 = _MP4State->pMp4HdrInf->cbp;
        bVar8 = (byte)uVar5 & 0x3f;
        if ((_MP4State->pMp4HdrInf->interlaced == 1) && ((uVar5 & 0x3f) != 0)) {
          mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar8 |
                         (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7);
        }
        else {
          mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar8;
        }
        if ((_MP4State->pMp4HdrInf->interlaced == 0) ||
           (_MP4State->pMp4DecBuf->fieldpredictedmap
            [(iVar7 + 1) * _MP4State->pMp4DecBuf->fieldpredictedmap_stride + iVar4 + 1] != 1)) {
          DAT_00126179 = DAT_00126179 | 0xb;
          _DAT_0012629a =
               _DAT_0012629a & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv1_reg98 =
               _mp4mv1_reg98 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_001261c2 =
               _DAT_001261c2 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv2_reg9c =
               _mp4mv2_reg9c & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_001261fa =
               _DAT_001261fa & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv3_rega0 =
               _mp4mv3_rega0 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_001261b2 =
               _DAT_001261b2 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv4_rega4 =
               _mp4mv4_rega4 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_00126292 =
               _DAT_00126292 & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[4][0] * 2) >> 1 & 0x7fffU;
          _mp4mv5_rega8 =
               _mp4mv5_rega8 & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[4][1] * 2) >> 1 & 0x7fffU;
          _DAT_001262ca =
               _DAT_001262ca & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[5][0] * 2) >> 1 & 0x7fffU;
          _mp4mv6_regac =
               _mp4mv6_regac & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[5][1] * 2) >> 1 & 0x7fffU;
          _DAT_001260b2 =
               _DAT_001260b2 & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[6][0] * 2) >> 1 & 0x7fffU;
          _mp4mv7_regb0 =
               _mp4mv7_regb0 & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[6][1] * 2) >> 1 & 0x7fffU;
          _DAT_001261f2 =
               _DAT_001261f2 & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[7][0] * 2) >> 1 & 0x7fffU;
          _mp4mv8_regb4 =
               _mp4mv8_regb4 & 0x8000 |
               (short)((short)_MP4State->pMp4HdrInf->mp4_direct_mv[7][1] * 2) >> 1 & 0x7fffU;
        }
        else {
          DAT_00126179 = DAT_00126179 | 0x43;
          _DAT_0012629a =
               (ushort)(byte)(DAT_0012629b & 0xc0 |
                             (_MP4State->pMp4DecBuf->fieldrefmap
                              [iVar4 * 2 + _MP4State->pMp4DecBuf->fieldrefmap_stride * iVar7] & 1)
                             << 5) << 8 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv1_reg98 =
               _mp4mv1_reg98 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[0][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_001261c2 =
               ((DAT_001261c3 & 0xdf) & 0xe0) << 8 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv2_reg9c =
               _mp4mv2_reg9c & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[1][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_001261fa =
               (ushort)(byte)(DAT_001261fb & 0xc0 |
                             (_MP4State->pMp4DecBuf->fieldrefmap
                              [iVar4 * 2 + _MP4State->pMp4DecBuf->fieldrefmap_stride * iVar7 + 1] &
                             1) << 5) << 8 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv3_rega0 =
               _mp4mv3_rega0 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[2][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _DAT_001261b2 =
               ((DAT_001261b3 | 0x20) & 0xe0) << 8 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][0] & 0x1fffU) << 3) >> 3 & 0x1fffU;
          _mp4mv4_rega4 =
               _mp4mv4_rega4 & 0xe000 |
               (short)((_MP4State->pMp4HdrInf->mp4_direct_mv[3][1] & 0x1fffU) << 3) >> 3 & 0x1fffU;
        }
      }
      else if (iVar9 == 1) {
        uVar5 = _MP4State->pMp4HdrInf->cbp;
        bVar8 = (byte)uVar5 & 0x3f;
        if ((_MP4State->pMp4HdrInf->interlaced == 1) && ((uVar5 & 0x3f) != 0)) {
          mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar8 |
                         (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7);
        }
        else {
          mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar8;
        }
        uVar1 = (short)((_MP4State->pMp4DecBuf->MV
                         [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][4].x & 0x1fffU
                        ) << 3) >> 3 & 0x1fff;
        _DAT_0012629a = _DAT_0012629a & 0xe000 | uVar1;
        _mp4mv1_reg98 =
             _mp4mv1_reg98 & 0xe000 |
             (short)((_MP4State->pMp4DecBuf->MV
                      [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][4].y & 0x1fffU)
                    << 3) >> 3 & 0x1fffU;
        uVar2 = (short)((_MP4State->pMp4DecBuf->MV
                         [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][5].x & 0x1fffU
                        ) << 3) >> 3 & 0x1fff;
        _DAT_001261c2 = _DAT_001261c2 & 0xe000 | uVar2;
        _mp4mv2_reg9c =
             _mp4mv2_reg9c & 0xe000 |
             (short)((_MP4State->pMp4DecBuf->MV
                      [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][5].y & 0x1fffU)
                    << 3) >> 3 & 0x1fffU;
        if ((_MP4State->pMp4HdrInf->interlaced == 1) &&
           (_MP4State->pMp4HdrInf->field_prediction == 1)) {
          uVar3 = (short)((_MP4State->pMp4DecBuf->MV_field
                           [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][4].x &
                          0x1fffU) << 3) >> 3 & 0x1fff;
          _mp4mv3_rega0 =
               _mp4mv3_rega0 & 0xe000 |
               (short)((_MP4State->pMp4DecBuf->MV_field
                        [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][4].y & 0x1fffU)
                      << 3) >> 3 & 0x1fffU;
          DAT_0012629b = (byte)(_DAT_0012629a >> 8);
          DAT_0012629a = (undefined1)uVar1;
          _DAT_0012629a =
               CONCAT11(DAT_0012629b & 0xc0 |
                        DAT_0012629b & 0x1f |
                        (byte)((_MP4State->pMp4HdrInf->forward_top_field_reference & 1U) << 5),
                        DAT_0012629a);
          DAT_001261fa = (undefined1)uVar3;
          _DAT_001261fa =
               CONCAT11(DAT_001261fb & 0xc0 |
                        (byte)(uVar3 >> 8) |
                        (byte)((_MP4State->pMp4HdrInf->forward_bottom_field_reference & 1U) << 5),
                        DAT_001261fa);
          uVar1 = (short)((_MP4State->pMp4DecBuf->MV_field
                           [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][5].x &
                          0x1fffU) << 3) >> 3 & 0x1fff;
          _mp4mv4_rega4 =
               _mp4mv4_rega4 & 0xe000 |
               (short)((_MP4State->pMp4DecBuf->MV_field
                        [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][5].y & 0x1fffU)
                      << 3) >> 3 & 0x1fffU;
          DAT_001261c3 = (byte)(_DAT_001261c2 >> 8);
          DAT_001261c2 = (undefined1)uVar2;
          _DAT_001261c2 =
               CONCAT11(DAT_001261c3 & 0xc0 |
                        DAT_001261c3 & 0x1f |
                        (byte)((_MP4State->pMp4HdrInf->backward_top_field_reference & 1U) << 5),
                        DAT_001261c2);
          DAT_001261b2 = (undefined1)uVar1;
          _DAT_001261b2 =
               CONCAT11(DAT_001261b3 & 0xc0 |
                        (byte)(uVar1 >> 8) |
                        (byte)((_MP4State->pMp4HdrInf->backward_bottom_field_reference & 1U) << 5),
                        DAT_001261b2);
          DAT_00126179 = DAT_00126179 | 0x43;
        }
        else {
          DAT_00126179 = DAT_00126179 | 0x83;
        }
      }
    }
    else if (iVar9 == 3) {
      uVar5 = _MP4State->pMp4HdrInf->cbp;
      bVar8 = (byte)uVar5 & 0x3f;
      if ((_MP4State->pMp4HdrInf->interlaced == 1) && ((uVar5 & 0x3f) != 0)) {
        mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar8 |
                       (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7);
      }
      else {
        mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar8;
      }
      uVar1 = (short)((_MP4State->pMp4DecBuf->MV
                       [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][4].x & 0x1fffU)
                     << 3) >> 3 & 0x1fff;
      _DAT_0012629a = _DAT_0012629a & 0xe000 | uVar1;
      _mp4mv1_reg98 =
           _mp4mv1_reg98 & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][4].y & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      if ((_MP4State->pMp4HdrInf->interlaced == 1) && (_MP4State->pMp4HdrInf->field_prediction == 1)
         ) {
        uVar2 = (short)((_MP4State->pMp4DecBuf->MV_field
                         [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][4].x & 0x1fffU
                        ) << 3) >> 3 & 0x1fff;
        _mp4mv3_rega0 =
             _mp4mv3_rega0 & 0xe000 |
             (short)((_MP4State->pMp4DecBuf->MV_field
                      [(iVar7 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar4 + 1][4].y & 0x1fffU)
                    << 3) >> 3 & 0x1fffU;
        DAT_0012629b = (byte)(_DAT_0012629a >> 8);
        DAT_0012629a = (undefined1)uVar1;
        _DAT_0012629a =
             CONCAT11(DAT_0012629b & 0xc0 |
                      DAT_0012629b & 0x1f |
                      (byte)((_MP4State->pMp4HdrInf->forward_top_field_reference & 1U) << 5),
                      DAT_0012629a);
        DAT_001261fa = (undefined1)uVar2;
        _DAT_001261fa =
             CONCAT11(DAT_001261fb & 0xc0 |
                      (byte)(uVar2 >> 8) |
                      (byte)((_MP4State->pMp4HdrInf->forward_bottom_field_reference & 1U) << 5),
                      DAT_001261fa);
        DAT_00126179 = DAT_00126179 | 0x42;
      }
      else {
        DAT_00126179 = DAT_00126179 | 0x82;
      }
    }
    else if (iVar9 == 4) {
      DAT_0012617a = DAT_0012617a | 1;
      mp4mbh_reg94 = (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7) |
                     (byte)((_MP4State->pMp4HdrInf->ac_pred_flag & 1U) << 6) |
                     (byte)_MP4State->pMp4HdrInf->cbp & 0x3f;
    }
  }
  return;
}

