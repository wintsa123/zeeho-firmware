// 功能：功能未能确认；可见对 SwGetBits 的调用。
// rea decompile_all
// name: DecodeLfParams
// address: 0x10f7d8
// body: available
// range: 0x10f7d8-0x10fc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DecodeLfParams(StrmData *rb,Vp9Decoder *dec)

{
  u32 uVar1;
  u32 uVar2;
  Vp9Decoder *dec_local;
  StrmData *rb_local;
  u32 sign;
  u32 tmp;
  u32 j;
  
  if (((dec->key_frame != 0) || (dec->error_resilient != 0)) || (dec->intra_only != 0)) {
    memset(dec->mb_ref_lf_delta,0,0x10);
    memset(dec->mb_mode_lf_delta,0,8);
    dec->mb_ref_lf_delta[0] = 1;
    dec->mb_ref_lf_delta[1] = 0;
    dec->mb_ref_lf_delta[2] = -1;
    dec->mb_ref_lf_delta[3] = -1;
  }
  uVar1 = SwGetBits(rb,6);
  dec->loop_filter_level = uVar1;
  uVar1 = SwGetBits(rb,3);
  dec->loop_filter_sharpness = uVar1;
  uVar1 = SwGetBits(rb,1);
  dec->mode_ref_lf_enabled = uVar1;
  if (dec->mode_ref_lf_enabled != 0) {
    uVar1 = SwGetBits(rb,1);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: loop_filter_adj_update=%d\n\n",_getpagesize,"cedarc","DecodeLfParams",
             0xec,uVar1);
    }
    if (uVar1 != 0) {
      for (j = 0; j < 4; j = j + 1) {
        uVar1 = SwGetBits(rb,1);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ref_frame_delta_update=%d\n\n",_getpagesize,"cedarc",
                 "DecodeLfParams",0xf3,uVar1);
        }
        if (uVar1 != 0) {
          uVar1 = SwGetBits(rb,6);
          uVar2 = SwGetBits(rb,1);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: loop_filter_payload=%d\n\n",_getpagesize,"cedarc",
                   "DecodeLfParams",0xfa,uVar1);
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: loop_filter_sign=%d\n\n",_getpagesize,"cedarc","DecodeLfParams",
                   0xfb,uVar2);
          }
          dec->mb_ref_lf_delta[j] = uVar1;
          if (uVar2 != 0) {
            dec->mb_ref_lf_delta[j] = -dec->mb_ref_lf_delta[j];
          }
        }
      }
      for (j = 0; j < 2; j = j + 1) {
        uVar1 = SwGetBits(rb,1);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: mb_type_delta_update=%d\n\n",_getpagesize,"cedarc",
                 "DecodeLfParams",0x106,uVar1);
        }
        if (uVar1 != 0) {
          uVar1 = SwGetBits(rb,6);
          uVar2 = SwGetBits(rb,1);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: loop_filter_payload=%d\n\n",_getpagesize,"cedarc",
                   "DecodeLfParams",0x10d,uVar1);
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: loop_filter_sign=%d\n\n",_getpagesize,"cedarc","DecodeLfParams",
                   0x10e,uVar2);
          }
          dec->mb_mode_lf_delta[j] = uVar1;
          if (uVar2 != 0) {
            dec->mb_mode_lf_delta[j] = -dec->mb_mode_lf_delta[j];
          }
        }
      }
    }
  }
  return;
}

