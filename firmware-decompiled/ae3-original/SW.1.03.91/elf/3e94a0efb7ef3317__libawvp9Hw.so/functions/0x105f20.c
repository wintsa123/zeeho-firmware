// 功能：功能未能确认；可见对 SwGetBits、SetupFrameSizeWithRefs 的调用。
// rea decompile_all
// name: Vp9DecodeFrameTag
// address: 0x105f20
// body: available
// range: 0x105f20-0x106df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 Vp9DecodeFrameTag(Vp9HwDecodeContext *pVp9HwContext,u8 *strm,u32 dataLen)

{
  char *param1;
  bool bVar1;
  u32 uVar2;
  Vp9ColorSpace VVar3;
  int iVar4;
  s32 sVar5;
  uint uVar6;
  u32 dataLen_local;
  u8 *strm_local;
  Vp9HwDecodeContext *pVp9HwContext_local;
  StrmData rb;
  u32 delta_log2_tiles;
  s32 idx_to_show;
  u32 err;
  s32 mapped_ref;
  s32 ref_frame_num;
  u32 tmp;
  Vp9Decoder *dec;
  Vp9DecContainer *dec_cont;
  Vp9HwDecode *pVp9HwDec;
  DecAsicBuffers *pAnciBuffer;
  u32 key_frame;
  u32 i;
  
  key_frame = 0;
  pVp9HwDec = pVp9HwContext->pVp9HwDec;
  dec_cont = pVp9HwDec->dec_cont;
  rb.bit_pos_in_word = 0;
  rb.strm_buff_read_bits = 0;
  rb.remove_emul3_byte = 1;
  rb.emul_byte_count = 0;
  dec = &dec_cont->decoder;
  pAnciBuffer = dec_cont->asic_buff;
  rb.strm_buff_start = strm;
  rb.strm_curr_pos = strm;
  rb.strm_buff_size = dataLen;
  tmp = SwGetBits(&rb,2);
  if (tmp == 0xffffffff) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m****here1:Vp9DecodeFrameTag failed\n\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeFrameTag",0xba);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = SwGetBits(&rb,1);
    dec->vp_version = uVar2;
    uVar2 = SwGetBits(&rb,1);
    dec->vp_profile = uVar2 * 2 + dec->vp_version;
    if (2 < dec->vp_profile) {
      uVar2 = SwGetBits(&rb,1);
      dec->vp_profile = uVar2 + dec->vp_profile;
    }
    dec->reset_frame_flags = 0;
    uVar2 = SwGetBits(&rb,1);
    dec->show_existing_frame = uVar2;
    if (dec->show_existing_frame == 0) {
      key_frame = SwGetBits(&rb,1);
      dec->key_frame = (uint)(key_frame == 0);
      uVar2 = SwGetBits(&rb,1);
      dec->show_frame = uVar2;
      uVar2 = SwGetBits(&rb,1);
      dec->error_resilient = uVar2;
      if (dec->error_resilient == 0xffffffff) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m****here1:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                 CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeFrameTag",0xd6)
          ;
        }
        uVar2 = 1;
      }
      else {
        if (dec->key_frame == 0) {
          if (dec->show_frame == 0) {
            uVar2 = SwGetBits(&rb,1);
            dec->intra_only = uVar2;
          }
          else {
            dec->intra_only = 0;
          }
          if ((dec_cont->dec_stat == 1) && (dec->intra_only == 0)) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m****here4:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                     CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeFrameTag",
                     0x120);
            }
            return 1;
          }
          if (dec->error_resilient == 0) {
            uVar2 = SwGetBits(&rb,2);
            dec->reset_frame_context = uVar2;
          }
          else {
            dec->reset_frame_context = 0;
          }
          if (dec->intra_only == 0) {
            uVar2 = SwGetBits(&rb,8);
            dec->refresh_frame_flags = uVar2;
            for (i = 0; i < 3; i = i + 1) {
              ref_frame_num = SwGetBits(&rb,3);
              mapped_ref = dec->ref_frame_map[ref_frame_num];
              dec->active_ref_idx[i] = mapped_ref;
              uVar6 = i + 1;
              uVar2 = SwGetBits(&rb,1);
              dec->ref_frame_sign_bias[uVar6] = uVar2;
            }
            iVar4 = SetupFrameSizeWithRefs(&rb,pVp9HwContext);
            if (iVar4 != 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m****here7:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                       CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeFrameTag"
                       ,0x175);
              }
              return 1;
            }
            uVar2 = SwGetBits(&rb,1);
            dec->allow_high_precision_mv = uVar2;
            tmp = SwGetBits(&rb,1);
            if (tmp == 0) {
              uVar2 = SwGetBits(&rb,2);
              dec->mcomp_filter_type = uVar2;
            }
            else {
              dec->mcomp_filter_type = 4;
            }
            dec->allow_comp_inter_inter = 0;
            for (i = 0; i < 3; i = i + 1) {
              if ((i == 0) || (dec->ref_frame_sign_bias[i + 1] == dec->ref_frame_sign_bias[1])) {
                uVar6 = 0;
              }
              else {
                uVar6 = 1;
              }
              dec->allow_comp_inter_inter = dec->allow_comp_inter_inter | uVar6;
            }
            if (dec->allow_comp_inter_inter != 0) {
              if (dec->ref_frame_sign_bias[1] == dec->ref_frame_sign_bias[2]) {
                dec->comp_fixed_ref = 3;
                dec->comp_var_ref[0] = 1;
                dec->comp_var_ref[1] = 2;
              }
              else if (dec->ref_frame_sign_bias[1] == dec->ref_frame_sign_bias[3]) {
                dec->comp_fixed_ref = 2;
                dec->comp_var_ref[0] = 1;
                dec->comp_var_ref[1] = 3;
              }
              else {
                dec->comp_fixed_ref = 1;
                dec->comp_var_ref[0] = 2;
                dec->comp_var_ref[1] = 3;
              }
            }
          }
          else {
            err = CheckSyncCode(&rb);
            if (err == 1) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m****here5:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                       CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeFrameTag"
                       ,0x132);
              }
              return err;
            }
            if (dec->vp_profile < 2) {
              uVar2 = 8;
            }
            else {
              uVar2 = SwGetBits(&rb,1);
              if (uVar2 == 0) {
                uVar2 = 10;
              }
              else {
                uVar2 = 0xc;
              }
            }
            dec->bit_depth = uVar2;
            if (dec->vp_profile != 0) {
              VVar3 = SwGetBits(&rb,3);
              dec->color_space = VVar3;
              if (dec->color_space == VP9_RGB) {
                if (dec->vp_version != 1) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31m****here6:Vp9DecodeFrameTag failed\n\x1b[0m\n"
                           ,CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc",
                           "Vp9DecodeFrameTag",0x157);
                  }
                  return 1;
                }
                dec->subsampling_y = 0;
                dec->subsampling_x = dec->subsampling_y;
                tmp = SwGetBits(&rb,1);
              }
              else {
                tmp = SwGetBits(&rb,1);
                if (dec->vp_version == 1) {
                  uVar2 = SwGetBits(&rb,1);
                  dec->subsampling_x = uVar2;
                  uVar2 = SwGetBits(&rb,1);
                  dec->subsampling_y = uVar2;
                  tmp = SwGetBits(&rb,1);
                }
                else {
                  dec->subsampling_y = 1;
                  dec->subsampling_x = dec->subsampling_y;
                }
              }
            }
            uVar2 = SwGetBits(&rb,8);
            dec->refresh_frame_flags = uVar2;
            SetupFrameSize(&rb,pVp9HwContext);
            if (dec_cont->initial_bitdepth == 0) {
              dec_cont->initial_bitdepth = dec->bit_depth;
            }
          }
          ExistingRefRegister(dec,dec->refresh_frame_flags);
        }
        else {
          err = CheckSyncCode(&rb);
          if (err == 1) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m****here2:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                     CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeFrameTag",
                     0xdf);
            }
            return err;
          }
          if (dec->vp_profile < 2) {
            uVar2 = 8;
          }
          else {
            uVar2 = SwGetBits(&rb,1);
            if (uVar2 == 0) {
              uVar2 = 10;
            }
            else {
              uVar2 = 0xc;
            }
          }
          dec->bit_depth = uVar2;
          VVar3 = SwGetBits(&rb,3);
          dec->color_space = VVar3;
          if (dec->color_space == VP9_RGB) {
            if (dec->vp_version != 1) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: RGB not supported in profile\n\n",_close,"cedarc",
                       "Vp9DecodeFrameTag",0xfe);
              }
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m****here3:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                       CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeFrameTag"
                       ,0xff);
              }
              return 1;
            }
            dec->subsampling_y = 0;
            dec->subsampling_x = dec->subsampling_y;
            tmp = SwGetBits(&rb,1);
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: Alpha plane=%d\n\n",_close,"cedarc","Vp9DecodeFrameTag",0xfa,
                     tmp);
            }
          }
          else {
            tmp = SwGetBits(&rb,1);
            if (dec->vp_version == 1) {
              uVar2 = SwGetBits(&rb,1);
              dec->subsampling_x = uVar2;
              uVar2 = SwGetBits(&rb,1);
              dec->subsampling_y = uVar2;
              tmp = SwGetBits(&rb,1);
            }
            else {
              dec->subsampling_y = 1;
              dec->subsampling_x = dec->subsampling_y;
            }
          }
          dec->reset_frame_flags = 1;
          dec->refresh_frame_flags = 0xff;
          for (i = 0; i < 3; i = i + 1) {
            dec->active_ref_idx[i] = 0;
            ExistingRefRegister(dec,1 << (ulong)(i & 0x1f));
          }
          SetupFrameSize(&rb,pVp9HwContext);
          if (dec_cont->initial_bitdepth == 0) {
            dec_cont->initial_bitdepth = dec->bit_depth;
          }
        }
        if (dec->error_resilient == 0) {
          uVar2 = SwGetBits(&rb,1);
          dec->refresh_entropy_probs = uVar2;
          uVar2 = SwGetBits(&rb,1);
          dec->frame_parallel_decoding = uVar2;
        }
        else {
          dec->refresh_entropy_probs = 0;
          dec->frame_parallel_decoding = 1;
        }
        uVar2 = SwGetBits(&rb,2);
        dec->frame_context_idx = uVar2;
        if (((dec->key_frame != 0) || (dec->error_resilient != 0)) || (dec->intra_only != 0)) {
          Vp9ResetDecoder(dec,pAnciBuffer);
        }
        Vp9GetProbs(dec);
        DecodeLfParams(&rb,dec);
        uVar2 = SwGetBits(&rb,8);
        dec->qp_yac = uVar2;
        sVar5 = DecodeQuantizerDelta(&rb);
        dec->qp_ydc = sVar5;
        sVar5 = DecodeQuantizerDelta(&rb);
        dec->qp_ch_dc = sVar5;
        sVar5 = DecodeQuantizerDelta(&rb);
        dec->qp_ch_ac = sVar5;
        if (((dec->qp_yac == 0) && (dec->qp_ydc == 0)) &&
           ((dec->qp_ch_dc == 0 && (dec->qp_ch_ac == 0)))) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
        dec->lossless = uVar2;
        DecodeSegmentationData(&rb,dec);
        GetTileNBits(dec,&dec->log2_tile_columns,&delta_log2_tiles);
        while (uVar2 = delta_log2_tiles - 1, bVar1 = delta_log2_tiles != 0, delta_log2_tiles = uVar2
              , bVar1) {
          tmp = SwGetBits(&rb,1);
          if (tmp == 0xffffffff) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m****here8:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                     CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeFrameTag",
                     0x1cd);
            }
            return 1;
          }
          if (tmp == 0) break;
          dec->log2_tile_columns = dec->log2_tile_columns + 1;
        }
        uVar2 = SwGetBits(&rb,1);
        dec->log2_tile_rows = uVar2;
        if (dec->log2_tile_rows != 0) {
          uVar2 = SwGetBits(&rb,1);
          dec->log2_tile_rows = uVar2 + dec->log2_tile_rows;
        }
        param1 = ___gmon_start__;
        if (_GLOBAL_LOG_LEVEL < 5) {
          uVar2 = SwShowBits(&rb,0x20);
          printf("%s: %s <%s:%u>: *********xyliu1:tile_cols: show_bits=%x\n\n",param1,"cedarc",
                 "Vp9DecodeFrameTag",0x1dd,uVar2);
        }
        uVar2 = SwGetBits(&rb,0x10);
        dec->offset_to_dct_parts = uVar2;
        if (dec->offset_to_dct_parts == 0xffffffff) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m****here9:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                   CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeFrameTag",
                   0x1e3);
          }
          uVar2 = 1;
        }
        else {
          dec->frame_tag_size = rb.strm_buff_read_bits + 7 >> 3;
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = SwGetBits(&rb,3);
      dec->show_existing_frame_index = dec->ref_frame_map[(int)uVar2];
      dec->refresh_frame_flags = 0;
      dec->loop_filter_level = 0;
      uVar2 = 0;
    }
  }
  return uVar2;
}

