// 功能：功能未能确认；可见对 SwGetBits、SwGetBitsUnsignedMax 的调用。
// rea decompile_all
// name: DecodeSegmentationData
// address: 0x10fdec
// body: available
// range: 0x10fdec-0x11056f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DecodeSegmentationData(StrmData *rb,Vp9Decoder *dec)

{
  u32 uVar1;
  u32 uVar2;
  Vp9Decoder *dec_local;
  StrmData *rb_local;
  u32 sign;
  u32 tmp;
  Vp9EntropyProbs *fc;
  u32 j;
  u32 i;
  
  uVar1 = SwGetBits(rb,1);
  dec->segment_enabled = uVar1;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: segment_enabled=%d\n\n",_getpagesize,"cedarc","DecodeSegmentationData",
           0x136,dec->segment_enabled);
  }
  dec->segment_map_update = 0;
  dec->segment_map_temporal_update = 0;
  if (dec->segment_enabled != 0) {
    uVar1 = SwGetBits(rb,1);
    dec->segment_map_update = uVar1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: segment_map_update=%d\n\n",_getpagesize,"cedarc",
             "DecodeSegmentationData",0x13f,dec->segment_map_update);
    }
    if (dec->segment_map_update != 0) {
      for (i = 0; i < 7; i = i + 1) {
        uVar1 = SwGetBits(rb,1);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: segment_tree_prob_update=%d\n\n",_getpagesize,"cedarc",
                 "DecodeSegmentationData",0x146,uVar1);
        }
        if (uVar1 == 0) {
          (dec->entropy).mb_segment_tree_probs[i] = 0xff;
        }
        else {
          uVar2 = SwGetBits(rb,8);
          (dec->entropy).mb_segment_tree_probs[i] = (u8)uVar2;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: segment_tree_prob=%d\n\n",_getpagesize,"cedarc",
                   "DecodeSegmentationData",0x14a,uVar1);
          }
        }
      }
      uVar1 = SwGetBits(rb,1);
      dec->segment_map_temporal_update = uVar1;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: segment_map_temporal_update=%d\n\n",_getpagesize,"cedarc",
               "DecodeSegmentationData",0x155,dec->segment_map_temporal_update);
      }
      for (i = 0; i < 3; i = i + 1) {
        if (dec->segment_map_temporal_update == 0) {
          (dec->entropy).segment_pred_probs[i] = 0xff;
        }
        else {
          uVar1 = SwGetBits(rb,1);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: segment_pred_prob_update\n",_getpagesize,"cedarc",
                   "DecodeSegmentationData",0x15b);
          }
          if (uVar1 == 0) {
            (dec->entropy).segment_pred_probs[i] = 0xff;
          }
          else {
            uVar1 = SwGetBits(rb,8);
            (dec->entropy).segment_pred_probs[i] = (u8)uVar1;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: segment_pred_prob\n",_getpagesize,"cedarc",
                     "DecodeSegmentationData",0x15f);
            }
          }
        }
      }
    }
    uVar1 = SwGetBits(rb,1);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: segment_data_update=%d\n\n",_getpagesize,"cedarc",
             "DecodeSegmentationData",0x16f,uVar1);
    }
    if (uVar1 != 0) {
      uVar1 = SwGetBits(rb,1);
      dec->segment_feature_mode = uVar1;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: segment_abs_delta=%d\n\n",_getpagesize,"cedarc",
               "DecodeSegmentationData",0x174,dec->segment_feature_mode);
      }
      memset(dec->segment_feature_enable,0,0x80);
      memset(dec->segment_feature_data,0,0x80);
      for (i = 0; i < 8; i = i + 1) {
        for (j = 0; j < 4; j = j + 1) {
          uVar1 = SwGetBits(rb,1);
          dec->segment_feature_enable[i][j] = uVar1;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: segment_feature_enable\n",_getpagesize,"cedarc",
                   "DecodeSegmentationData",0x181);
          }
          if (dec->segment_feature_enable[i][j] != 0) {
            uVar1 = SwGetBitsUnsignedMax(rb,vp9_seg_feature_data_max[j]);
            dec->segment_feature_data[i][j] = uVar1;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: segment_feature_data=%d\n\n",_getpagesize,"cedarc",
                     "DecodeSegmentationData",0x187,dec->segment_feature_data[i][j]);
            }
            if (vp9_seg_feature_data_signed[j] != 0) {
              uVar1 = SwGetBits(rb,1);
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: segment_feature_sign=%d\n\n",_getpagesize,"cedarc",
                       "DecodeSegmentationData",0x18c,uVar1);
              }
              if (uVar1 != 0) {
                dec->segment_feature_data[i][j] = -dec->segment_feature_data[i][j];
              }
            }
          }
        }
      }
    }
  }
  return;
}

