// 功能：功能未能确认；可见对 SwGetBits、SetupFrameSizeWithRefs 的调用。
// rea decompile_all
// name: Vp9DecodeFrameTag
// address: 0x107d20
// body: available
// range: 0x107d20-0x108b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00107de0) */
/* WARNING: Removing unreachable block (ram,0x00107df4) */
/* WARNING: Removing unreachable block (ram,0x00107e20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 Vp9DecodeFrameTag(Vp9HwDecode *pVp9HwDec,u8 *strm,u32 dataLen)

{
  u32 uVar1;
  Vp9ColorSpace VVar2;
  uint uVar3;
  u32 dataLen_local;
  u8 *strm_local;
  Vp9HwDecode *pVp9HwDec_local;
  u8 literal_to_filter [4];
  u32 index_ref [3];
  StrmData rb;
  s32 idx_to_show;
  u32 err;
  s32 ref_frame_num;
  Vp9FbmMap *pCur_RefFrame;
  u32 tmp;
  s32 INVALID_IDX;
  u32 key_frame;
  u32 i;
  
  rb.bit_pos_in_word = 0;
  rb.strm_buff_read_bits = 0;
  rb.remove_emul3_byte = 1;
  rb.emul_byte_count = 0;
  rb.strm_buff_start = strm;
  rb.strm_curr_pos = strm;
  rb.strm_buff_size = dataLen;
  uVar1 = SwGetBits(&rb,2);
  if (uVar1 == 2) {
    uVar1 = SwGetBits(&rb,1);
    pVp9HwDec->vp_version = uVar1;
    uVar1 = SwGetBits(&rb,1);
    pVp9HwDec->vp_profile = uVar1 * 2 + pVp9HwDec->vp_version;
    if (2 < pVp9HwDec->vp_profile) {
      uVar1 = SwGetBits(&rb,1);
      pVp9HwDec->vp_profile = uVar1 + pVp9HwDec->vp_profile;
    }
    pVp9HwDec->reset_frame_flags = 0;
    uVar1 = SwGetBits(&rb,1);
    pVp9HwDec->show_existing_frame = uVar1;
    if (pVp9HwDec->show_existing_frame == 0) {
      uVar1 = SwGetBits(&rb,1);
      pVp9HwDec->key_frame = (uint)(uVar1 == 0);
      uVar1 = SwGetBits(&rb,1);
      pVp9HwDec->show_frame = uVar1;
      uVar1 = SwGetBits(&rb,1);
      pVp9HwDec->error_resilient = uVar1;
      if (pVp9HwDec->error_resilient == 0xffffffff) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m****here1:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                 _FbmDestroy,"cedarc","Vp9DecodeFrameTag",0x2dc);
        }
        uVar1 = 1;
      }
      else {
        if (pVp9HwDec->key_frame == 0) {
          if (pVp9HwDec->show_frame == 0) {
            uVar1 = SwGetBits(&rb,1);
            pVp9HwDec->intra_only = uVar1;
          }
          else {
            pVp9HwDec->intra_only = 0;
          }
          if ((pVp9HwDec->dec_status == 1) && (pVp9HwDec->intra_only == 0)) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mERROR:we need an intra frame before decoding anything else!\n\x1b[0m\n"
                     ,_FbmDestroy,"cedarc","Vp9DecodeFrameTag",0x328);
            }
            return 1;
          }
          if (pVp9HwDec->error_resilient == 0) {
            uVar1 = SwGetBits(&rb,2);
            pVp9HwDec->reset_frame_context = uVar1;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: ***DEBUG***,pVp9HwDec->reset_frame_context=%d\n\n",
                     ___gmon_start__,"cedarc","Vp9DecodeFrameTag",0x32f,
                     pVp9HwDec->reset_frame_context);
            }
          }
          else {
            pVp9HwDec->reset_frame_context = 0;
          }
          if (pVp9HwDec->intra_only == 0) {
            uVar1 = SwGetBits(&rb,8);
            pVp9HwDec->refresh_frame_flags = uVar1;
            for (i = 0; i < 3; i = i + 1) {
              uVar1 = SwGetBits(&rb,3);
              pVp9HwDec->active_ref_idx[i] = uVar1;
              uVar1 = SwGetBits(&rb,1);
              pVp9HwDec->ref_frame_sign_bias[i + 1] = uVar1;
            }
            SetupFrameSizeWithRefs(&rb,pVp9HwDec);
            if ((pVp9HwDec->last_width != pVp9HwDec->nWidth) ||
               (pVp9HwDec->last_height != pVp9HwDec->nHeight)) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: HANTRO_RESOLUTION_CHANE\n",_abort,"cedarc",
                       "Vp9DecodeFrameTag",0x37e);
              }
              return 2;
            }
            uVar1 = SwGetBits(&rb,1);
            pVp9HwDec->allow_high_precision_mv = uVar1;
            uVar1 = SwGetBits(&rb,1);
            if (uVar1 == 0) {
              literal_to_filter[0] = '\x01';
              literal_to_filter[1] = '\0';
              literal_to_filter[2] = '\x02';
              literal_to_filter[3] = '\x03';
              uVar1 = SwGetBits(&rb,2);
              pVp9HwDec->inter_filter_type = (uint)literal_to_filter[uVar1];
            }
            else {
              pVp9HwDec->inter_filter_type = 4;
            }
            pVp9HwDec->allow_comp_inter_inter = 0;
            for (i = 0; i < 3; i = i + 1) {
              index_ref[i] = pVp9HwDec->active_ref_idx[i];
            }
            for (i = 0; i < 3; i = i + 1) {
              if ((i == 0) ||
                 (pVp9HwDec->ref_frame_sign_bias[i + 1] == pVp9HwDec->ref_frame_sign_bias[1])) {
                uVar3 = 0;
              }
              else {
                uVar3 = 1;
              }
              pVp9HwDec->allow_comp_inter_inter = pVp9HwDec->allow_comp_inter_inter | uVar3;
              vp9_setup_scale_factors_for_frame
                        (&pVp9HwDec->pFbmMap[index_ref[i]].sf,pVp9HwDec->nWidth,pVp9HwDec->nHeight,
                         pVp9HwDec->nWidth,pVp9HwDec->nHeight);
            }
          }
          else {
            uVar1 = CheckSyncCode(&rb);
            if (uVar1 == 1) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m****here5:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                       _FbmDestroy,"cedarc","Vp9DecodeFrameTag",0x33b);
              }
              return 1;
            }
            if (pVp9HwDec->vp_profile < 2) {
              uVar1 = 8;
            }
            else {
              uVar1 = SwGetBits(&rb,1);
              if (uVar1 == 0) {
                uVar1 = 10;
              }
              else {
                uVar1 = 0xc;
              }
            }
            pVp9HwDec->bit_depth = uVar1;
            if (pVp9HwDec->vp_profile != 0) {
              VVar2 = SwGetBits(&rb,3);
              pVp9HwDec->color_space = VVar2;
              if (pVp9HwDec->color_space == VP9_RGB) {
                if (pVp9HwDec->vp_version != 1) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31m****here6:Vp9DecodeFrameTag failed\n\x1b[0m\n"
                           ,_FbmDestroy,"cedarc","Vp9DecodeFrameTag",0x35a);
                  }
                  return 1;
                }
                pVp9HwDec->subsampling_y = 0;
                pVp9HwDec->subsampling_x = pVp9HwDec->subsampling_y;
                SwGetBits(&rb,1);
              }
              else {
                SwGetBits(&rb,1);
                if (pVp9HwDec->vp_version == 1) {
                  uVar1 = SwGetBits(&rb,1);
                  pVp9HwDec->subsampling_x = uVar1;
                  uVar1 = SwGetBits(&rb,1);
                  pVp9HwDec->subsampling_y = uVar1;
                  SwGetBits(&rb,1);
                }
                else {
                  pVp9HwDec->subsampling_y = 1;
                  pVp9HwDec->subsampling_x = pVp9HwDec->subsampling_y;
                }
              }
            }
            uVar1 = SwGetBits(&rb,8);
            pVp9HwDec->refresh_frame_flags = uVar1;
            SetupFrameSize(&rb,pVp9HwDec);
            if ((pVp9HwDec->last_width != pVp9HwDec->nWidth) ||
               (pVp9HwDec->last_height != pVp9HwDec->nHeight)) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: HANTRO_RESOLUTION_CHANE\n",_abort,"cedarc",
                       "Vp9DecodeFrameTag",0x365);
              }
              return 2;
            }
            if (pVp9HwDec->initial_bitdepth == 0) {
              pVp9HwDec->initial_bitdepth = pVp9HwDec->bit_depth;
            }
          }
          pVp9HwDec->existing_ref_map = pVp9HwDec->existing_ref_map | pVp9HwDec->refresh_frame_flags
          ;
        }
        else {
          uVar1 = CheckSyncCode(&rb);
          if (uVar1 == 1) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m****here2:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                     _FbmDestroy,"cedarc","Vp9DecodeFrameTag",0x2e5);
            }
            return 1;
          }
          if (pVp9HwDec->vp_profile < 2) {
            uVar1 = 8;
          }
          else {
            uVar1 = SwGetBits(&rb,1);
            if (uVar1 == 0) {
              uVar1 = 10;
            }
            else {
              uVar1 = 0xc;
            }
          }
          pVp9HwDec->bit_depth = uVar1;
          VVar2 = SwGetBits(&rb,3);
          pVp9HwDec->color_space = VVar2;
          if (pVp9HwDec->color_space == VP9_RGB) {
            if (pVp9HwDec->vp_version != 1) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m****here3:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                       _FbmDestroy,"cedarc","Vp9DecodeFrameTag",0x302);
              }
              return 1;
            }
            pVp9HwDec->subsampling_y = 0;
            pVp9HwDec->subsampling_x = pVp9HwDec->subsampling_y;
            SwGetBits(&rb,1);
          }
          else {
            SwGetBits(&rb,1);
            if (pVp9HwDec->vp_version == 1) {
              uVar1 = SwGetBits(&rb,1);
              pVp9HwDec->subsampling_x = uVar1;
              uVar1 = SwGetBits(&rb,1);
              pVp9HwDec->subsampling_y = uVar1;
              SwGetBits(&rb,1);
            }
            else {
              pVp9HwDec->subsampling_y = 1;
              pVp9HwDec->subsampling_x = pVp9HwDec->subsampling_y;
            }
          }
          pVp9HwDec->reset_frame_flags = 1;
          pVp9HwDec->refresh_frame_flags = 0xff;
          for (i = 0; i < 3; i = i + 1) {
            pVp9HwDec->active_ref_idx[i] = -1;
            pVp9HwDec->existing_ref_map = pVp9HwDec->existing_ref_map | 1 << (ulong)(i & 0x1f);
          }
          SetupFrameSize(&rb,pVp9HwDec);
          if (((pVp9HwDec->last_width != 0) && (pVp9HwDec->last_height != 0)) &&
             ((pVp9HwDec->last_width != pVp9HwDec->nWidth ||
              (pVp9HwDec->last_height != pVp9HwDec->nHeight)))) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: HANTRO_RESOLUTION_CHANE\n",_abort,"cedarc","Vp9DecodeFrameTag"
                     ,0x314);
            }
            return 2;
          }
          if (pVp9HwDec->initial_bitdepth == 0) {
            pVp9HwDec->initial_bitdepth = pVp9HwDec->bit_depth;
          }
        }
        if (pVp9HwDec->error_resilient == 0) {
          uVar1 = SwGetBits(&rb,1);
          pVp9HwDec->refresh_entropy_probs = uVar1;
          uVar1 = SwGetBits(&rb,1);
          pVp9HwDec->frame_parallel_decoding = uVar1;
        }
        else {
          pVp9HwDec->refresh_entropy_probs = 0;
          pVp9HwDec->frame_parallel_decoding = 1;
        }
        uVar1 = SwGetBits(&rb,2);
        pVp9HwDec->frame_context_idx = uVar1;
        if (((pVp9HwDec->key_frame != 0) || (pVp9HwDec->error_resilient != 0)) ||
           (pVp9HwDec->intra_only != 0)) {
          Vp9ResetDecoder(pVp9HwDec);
        }
        DecodeLfParams(&rb,pVp9HwDec);
        SetupQuantization(&rb,pVp9HwDec);
        DecodeSegmentationData(&rb,pVp9HwDec);
        SetupSegmentationDequant(pVp9HwDec);
        SetupTileInfo(&rb,pVp9HwDec);
        uVar1 = SwGetBits(&rb,0x10);
        pVp9HwDec->offset_to_dct_parts = uVar1;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ***DEBUG***,pVp9HwDec->offset_to_dct_parts=%d\n\n",___gmon_start__
                 ,"cedarc","Vp9DecodeFrameTag",0x3c3,pVp9HwDec->offset_to_dct_parts);
        }
        if (pVp9HwDec->offset_to_dct_parts == 0xffffffff) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m****here9:Vp9DecodeFrameTag failed\n\x1b[0m\n",
                   _FbmDestroy,"cedarc","Vp9DecodeFrameTag",0x3c6);
          }
          uVar1 = 1;
        }
        else {
          pVp9HwDec->frame_tag_size = rb.strm_buff_read_bits + 7 >> 3;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: frame_tag_size=%d\n\n",___gmon_start__,"cedarc",
                   "Vp9DecodeFrameTag",0x3ca,pVp9HwDec->frame_tag_size);
          }
          uVar1 = 0;
        }
      }
    }
    else {
      uVar1 = SwGetBits(&rb,3);
      pVp9HwDec->show_existing_frame_index = uVar1;
      pVp9HwDec->refresh_frame_flags = 0;
      pVp9HwDec->loop_filter_level = 0;
      uVar1 = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mInvalid frame marker!!!\n\x1b[0m\n",_FbmDestroy,"cedarc",
             "Vp9DecodeFrameTag",0x2ba);
    }
    uVar1 = 1;
  }
  return uVar1;
}

