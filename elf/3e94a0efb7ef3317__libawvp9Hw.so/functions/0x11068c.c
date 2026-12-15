// 功能：功能未能确认；可见对 u8、Vp9StoreAdaptProbs 的调用。
// rea decompile_all
// name: Vp9DecodeFrameHeader
// address: 0x11068c
// body: available
// range: 0x11068c-0x1111d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 Vp9DecodeFrameHeader(u8 *stream,u32 strm_len,VpBoolCoder *bc,Vp9Decoder *dec)

{
  u8 *puVar1;
  u8 (*pauVar2) [1];
  u8 (*pauVar3) [2];
  bool bVar4;
  vp9_prob vVar5;
  byte bVar6;
  u32 uVar7;
  Vp9Decoder *dec_local;
  VpBoolCoder *bc_local;
  u32 strm_len_local;
  u8 *stream_local;
  u8 *prob_3;
  u8 *prob_5;
  u8 *prob_10;
  u8 *prob_9;
  u8 *prob_8;
  u8 *prob_7;
  u8 *prob_6;
  u8 *prob_4;
  u8 *prob;
  u8 *prob_1;
  u8 *prob_2;
  u32 tmp;
  Vp9EntropyProbs *fc;
  u8 *strm;
  u32 k;
  u32 j;
  u32 i;
  
  if ((dec->width == 0) || (dec->height == 0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mInvalid size!\n\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeFrameHeader",0x1be)
      ;
    }
    uVar7 = 1;
  }
  else {
    Vp9StoreAdaptProbs(dec);
    Vp9BoolStart(bc,stream,strm_len);
    if (dec->lossless == 0) {
      uVar7 = Vp9ReadBits(bc,2);
      dec->transform_mode = uVar7;
      if (dec->transform_mode == 3) {
        uVar7 = Vp9ReadBits(bc,1);
        dec->transform_mode = uVar7 + dec->transform_mode;
      }
      if (dec->transform_mode == 4) {
        for (i = 0; i < 2; i = i + 1) {
          bVar4 = false;
          while (!bVar4) {
            uVar7 = Vp9DecodeBool(bc,0xfc);
            if (uVar7 != 0) {
              pauVar2 = (dec->entropy).a.tx8x8_prob + i;
              vVar5 = Vp9ReadProbDiffUpdate(bc,(uint)(*pauVar2)[0]);
              (*pauVar2)[0] = vVar5;
            }
            bVar4 = true;
          }
        }
        for (i = 0; i < 2; i = i + 1) {
          for (j = 0; j < 2; j = j + 1) {
            uVar7 = Vp9DecodeBool(bc,0xfc);
            if (uVar7 != 0) {
              puVar1 = (dec->entropy).a.tx16x16_prob[i] + j;
              bVar6 = Vp9ReadProbDiffUpdate(bc,(uint)*puVar1);
              *puVar1 = bVar6;
            }
          }
        }
        for (i = 0; i < 2; i = i + 1) {
          for (j = 0; j < 3; j = j + 1) {
            uVar7 = Vp9DecodeBool(bc,0xfc);
            if (uVar7 != 0) {
              puVar1 = (dec->entropy).a.tx32x32_prob[i] + j;
              bVar6 = Vp9ReadProbDiffUpdate(bc,(uint)*puVar1);
              *puVar1 = bVar6;
            }
          }
        }
      }
    }
    else {
      dec->transform_mode = 0;
    }
    uVar7 = Vp9DecodeCoeffUpdate(bc,(dec->entropy).a.prob_coeffs);
    if ((((uVar7 == 0) &&
         ((dec->transform_mode == 0 ||
          (uVar7 = Vp9DecodeCoeffUpdate(bc,(dec->entropy).a.prob_coeffs8x8), uVar7 == 0)))) &&
        ((dec->transform_mode < 2 ||
         (uVar7 = Vp9DecodeCoeffUpdate(bc,(dec->entropy).a.prob_coeffs16x16), uVar7 == 0)))) &&
       ((dec->transform_mode < 3 ||
        (uVar7 = Vp9DecodeCoeffUpdate(bc,(dec->entropy).a.prob_coeffs32x32), uVar7 == 0)))) {
      dec->probs_decoded = 1;
      for (k = 0; k < 3; k = k + 1) {
        uVar7 = Vp9DecodeBool(bc,0xfc);
        if (uVar7 != 0) {
          vVar5 = Vp9ReadProbDiffUpdate(bc,(uint)(dec->entropy).a.mbskip_probs[k]);
          (dec->entropy).a.mbskip_probs[k] = vVar5;
        }
      }
      if ((dec->key_frame == 0) && (dec->intra_only == 0)) {
        for (i = 0; i < 7; i = i + 1) {
          for (j = 0; j < 3; j = j + 1) {
            uVar7 = Vp9DecodeBool(bc,0xfc);
            if (uVar7 != 0) {
              puVar1 = (dec->entropy).a.inter_mode_prob[i] + j;
              bVar6 = Vp9ReadProbDiffUpdate(bc,(uint)*puVar1);
              *puVar1 = bVar6;
            }
          }
        }
        if (dec->mcomp_filter_type == 4) {
          for (j = 0; j < 4; j = j + 1) {
            for (i = 0; i < 2; i = i + 1) {
              uVar7 = Vp9DecodeBool(bc,0xfc);
              if (uVar7 != 0) {
                puVar1 = (dec->entropy).a.switchable_interp_prob[j] + i;
                bVar6 = Vp9ReadProbDiffUpdate(bc,(uint)*puVar1);
                *puVar1 = bVar6;
              }
            }
          }
        }
        for (i = 0; i < 4; i = i + 1) {
          uVar7 = Vp9DecodeBool(bc,0xfc);
          if (uVar7 != 0) {
            puVar1 = (dec->entropy).a.intra_inter_prob + i;
            bVar6 = Vp9ReadProbDiffUpdate(bc,(uint)*puVar1);
            *puVar1 = bVar6;
          }
        }
        if (dec->allow_comp_inter_inter == 0) {
          dec->comp_pred_mode = 0;
        }
        else {
          uVar7 = Vp9ReadBits(bc,1);
          dec->comp_pred_mode = uVar7;
          if (uVar7 != 0) {
            uVar7 = Vp9ReadBits(bc,1);
            dec->comp_pred_mode = dec->comp_pred_mode + uVar7;
            if (dec->comp_pred_mode == 2) {
              for (i = 0; i < 5; i = i + 1) {
                uVar7 = Vp9DecodeBool(bc,0xfc);
                if (uVar7 != 0) {
                  puVar1 = (dec->entropy).a.comp_inter_prob + i;
                  bVar6 = Vp9ReadProbDiffUpdate(bc,(uint)*puVar1);
                  *puVar1 = bVar6;
                }
              }
            }
          }
        }
        if (dec->comp_pred_mode != 1) {
          for (i = 0; i < 5; i = i + 1) {
            uVar7 = Vp9DecodeBool(bc,0xfc);
            if (uVar7 != 0) {
              pauVar3 = (dec->entropy).a.single_ref_prob + i;
              vVar5 = Vp9ReadProbDiffUpdate(bc,(uint)(*pauVar3)[0]);
              (*pauVar3)[0] = vVar5;
            }
            uVar7 = Vp9DecodeBool(bc,0xfc);
            if (uVar7 != 0) {
              puVar1 = (dec->entropy).a.single_ref_prob[i] + 1;
              bVar6 = Vp9ReadProbDiffUpdate(bc,(uint)*puVar1);
              *puVar1 = bVar6;
            }
          }
        }
        if (dec->comp_pred_mode != 0) {
          for (i = 0; i < 5; i = i + 1) {
            uVar7 = Vp9DecodeBool(bc,0xfc);
            if (uVar7 != 0) {
              puVar1 = (dec->entropy).a.comp_ref_prob + i;
              bVar6 = Vp9ReadProbDiffUpdate(bc,(uint)*puVar1);
              *puVar1 = bVar6;
            }
          }
        }
        for (j = 0; j < 4; j = j + 1) {
          for (i = 0; i < 8; i = i + 1) {
            uVar7 = Vp9DecodeBool(bc,0xfc);
            if (uVar7 != 0) {
              vVar5 = Vp9ReadProbDiffUpdate(bc,(uint)(dec->entropy).a.sb_ymode_prob[j][i]);
              (dec->entropy).a.sb_ymode_prob[j][i] = vVar5;
            }
          }
          uVar7 = Vp9DecodeBool(bc,0xfc);
          if (uVar7 != 0) {
            vVar5 = Vp9ReadProbDiffUpdate(bc,(uint)(dec->entropy).a.sb_ymode_prob_b[j][0]);
            (dec->entropy).a.sb_ymode_prob_b[j][0] = vVar5;
          }
        }
        for (j = 0; j < 0x10; j = j + 1) {
          for (i = 0; i < 3; i = i + 1) {
            uVar7 = Vp9DecodeBool(bc,0xfc);
            if (uVar7 != 0) {
              puVar1 = (dec->entropy).a.partition_prob[1][j] + i;
              bVar6 = Vp9ReadProbDiffUpdate(bc,(uint)*puVar1);
              *puVar1 = bVar6;
            }
          }
        }
        uVar7 = Vp9DecodeMvUpdate(bc,dec);
        if (uVar7 != 0) {
          return uVar7;
        }
      }
      if ((0xbf < dec->height + 0x3f) &&
         (strm = stream + dec->offset_to_dct_parts,
         dec->height + 0x3f >> 6 < (uint)(1 << (ulong)(dec->log2_tile_rows & 0x1f)))) {
        for (j = 1 << (ulong)(dec->log2_tile_columns & 0x1f); j != 0; j = j - 1) {
          uVar7 = ReadTileSize(strm);
          strm = strm + (uVar7 + 4);
          dec->offset_to_dct_parts = dec->offset_to_dct_parts + uVar7 + 4;
          if (stream + strm_len < strm) {
            return 1;
          }
        }
      }
      if (bc->strm_error == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
    }
  }
  return uVar7;
}

