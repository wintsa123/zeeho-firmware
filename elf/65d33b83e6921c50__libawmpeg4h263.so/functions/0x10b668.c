// 功能：功能未能确认；可见对 DAT_0012617a 执行掩码为 1 的按位或操作。
// rea decompile_all
// name: mp4H263SetPvopMbinfo
// address: 0x10b668
// body: available
// range: 0x10b668-0x10bf7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mp4H263SetPvopMbinfo(Mp4DecState *_MP4State)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  Mp4DecState *_MP4State_local;
  s32 mb_ypos;
  s32 mb_xpos;
  Mp4DecState *MP4State;
  s32 index;
  
  iVar3 = _MP4State->pMp4HdrInf->mba;
  sVar5 = _MP4State->pMp4HdrInf->mb_xsize;
  iVar6 = 0;
  if (sVar5 != 0) {
    iVar6 = iVar3 / (int)sVar5;
  }
  iVar3 = iVar3 - iVar6 * sVar5;
  iVar6 = 0;
  iVar9 = (int)_MP4State->pMp4HdrInf->mb_xsize;
  if (iVar9 != 0) {
    iVar6 = _MP4State->pMp4HdrInf->mba / iVar9;
  }
  if (_MP4State->pMp4HdrInf->not_coded == 0) {
    if ((_MP4State->pMp4HdrInf->derived_mb_type == 3) ||
       (_MP4State->pMp4HdrInf->derived_mb_type == 4)) {
      DAT_0012617a = DAT_0012617a | 1;
      mp4mbh_reg94 = (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7) |
                     (byte)((_MP4State->pMp4HdrInf->ac_pred_flag & 1U) << 6) |
                     (byte)_MP4State->pMp4HdrInf->cbp & 0x3f;
    }
    else if ((_MP4State->pMp4HdrInf->derived_mb_type == 0) ||
            (_MP4State->pMp4HdrInf->derived_mb_type == 1)) {
      uVar1 = (short)((_MP4State->pMp4DecBuf->MV
                       [(iVar6 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar3 + 1][0].x & 0x1fffU)
                     << 3) >> 3 & 0x1fff;
      _DAT_0012629a = _DAT_0012629a & 0xe000 | uVar1;
      _mp4mv1_reg98 =
           _mp4mv1_reg98 & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar6 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar3 + 1][0].y & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      if ((_MP4State->pMp4HdrInf->interlaced == 1) && (_MP4State->pMp4HdrInf->field_prediction == 1)
         ) {
        DAT_00126179 = DAT_00126179 | 0x42;
        uVar2 = (short)((_MP4State->pMp4DecBuf->MV_field
                         [(iVar6 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar3 + 1][0].x & 0x1fffU
                        ) << 3) >> 3 & 0x1fff;
        uVar8 = _DAT_001261fa >> 8;
        _mp4mv3_rega0 =
             _mp4mv3_rega0 & 0xe000 |
             (short)((_MP4State->pMp4DecBuf->MV_field
                      [(iVar6 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar3 + 1][0].y & 0x1fffU)
                    << 3) >> 3 & 0x1fffU;
        DAT_0012629b = (byte)(_DAT_0012629a >> 8);
        _DAT_0012629a =
             CONCAT11(DAT_0012629b & 0xc0 |
                      DAT_0012629b & 0x1f |
                      (byte)((_MP4State->pMp4HdrInf->forward_top_field_reference & 1U) << 5),
                      (char)uVar1);
        _DAT_001261fa =
             CONCAT11((byte)uVar8 & 0xc0 |
                      (byte)(uVar2 >> 8) |
                      (byte)((_MP4State->pMp4HdrInf->forward_bottom_field_reference & 1U) << 5),
                      (char)uVar2);
      }
      else {
        DAT_00126179 = DAT_00126179 | 0x82;
      }
      uVar4 = _MP4State->pMp4HdrInf->cbp;
      bVar7 = (byte)uVar4 & 0x3f;
      if ((_MP4State->pMp4HdrInf->interlaced == 1) && ((uVar4 & 0x3f) != 0)) {
        mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar7 |
                       (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7);
      }
      else {
        mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar7;
      }
    }
    else if (_MP4State->pMp4HdrInf->derived_mb_type == 2) {
      DAT_00126179 = DAT_00126179 | 10;
      uVar4 = _MP4State->pMp4HdrInf->cbp;
      bVar7 = (byte)uVar4 & 0x3f;
      if ((_MP4State->pMp4HdrInf->interlaced == 1) && ((uVar4 & 0x3f) != 0)) {
        mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar7 |
                       (byte)((_MP4State->pMp4HdrInf->dct_type & 1U) << 7);
      }
      else {
        mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar7;
      }
      _DAT_0012629a =
           _DAT_0012629a & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar6 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar3 + 1][0].x & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      _mp4mv1_reg98 =
           _mp4mv1_reg98 & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar6 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar3 + 1][0].y & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      _DAT_001261c2 =
           _DAT_001261c2 & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar6 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar3 + 1][1].x & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      _mp4mv2_reg9c =
           _mp4mv2_reg9c & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar6 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar3 + 1][1].y & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      _DAT_001261fa =
           _DAT_001261fa & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar6 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar3 + 1][2].x & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      _mp4mv3_rega0 =
           _mp4mv3_rega0 & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar6 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar3 + 1][2].y & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      _DAT_001261b2 =
           _DAT_001261b2 & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar6 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar3 + 1][3].x & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
      _mp4mv4_rega4 =
           _mp4mv4_rega4 & 0xe000 |
           (short)((_MP4State->pMp4DecBuf->MV
                    [(iVar6 + 1) * _MP4State->pMp4DecBuf->MV_stride + iVar3 + 1][3].y & 0x1fffU) <<
                  3) >> 3 & 0x1fffU;
    }
  }
  else {
    DAT_00126179 = DAT_00126179 | 0x82;
    mp4mbh_reg94 = mp4mbh_reg94 & 0x40;
    _DAT_0012629a = _DAT_0012629a & 0xe000;
    _mp4mv1_reg98 = _mp4mv1_reg98 & 0xe000;
  }
  return;
}

