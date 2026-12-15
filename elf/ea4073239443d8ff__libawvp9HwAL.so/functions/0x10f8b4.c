// 功能：功能未能确认；可见对 SwGetBits、vp9_enable_segfeature 的调用。
// rea decompile_all
// name: DecodeSegmentationData
// address: 0x10f8b4
// body: available
// range: 0x10f8b4-0x10fc5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DecodeSegmentationData(StrmData *rb,Vp9HwDecode *pVp9HwDec)

{
  u32 uVar1;
  Vp9HwDecode *pVp9HwDec_local;
  StrmData *rb_local;
  u32 sign;
  u32 tmp;
  Vp9EntropyProbs *fc;
  u32 j;
  u32 i;
  
  uVar1 = SwGetBits(rb,1);
  pVp9HwDec->segment_enabled = uVar1;
  pVp9HwDec->segment_map_update = 0;
  pVp9HwDec->segment_map_temporal_update = 0;
  if (pVp9HwDec->segment_enabled != 0) {
    uVar1 = SwGetBits(rb,1);
    pVp9HwDec->segment_map_update = uVar1;
    if (pVp9HwDec->segment_map_update != 0) {
      for (i = 0; i < 7; i = i + 1) {
        uVar1 = SwGetBits(rb,1);
        if (uVar1 == 0) {
          (pVp9HwDec->entropy).mb_segment_tree_probs[i] = 0xff;
        }
        else {
          uVar1 = SwGetBits(rb,8);
          (pVp9HwDec->entropy).mb_segment_tree_probs[i] = (u8)uVar1;
        }
      }
      uVar1 = SwGetBits(rb,1);
      pVp9HwDec->segment_map_temporal_update = uVar1;
      for (i = 0; i < 3; i = i + 1) {
        if (pVp9HwDec->segment_map_temporal_update == 0) {
          (pVp9HwDec->entropy).segment_pred_probs[i] = 0xff;
        }
        else {
          uVar1 = SwGetBits(rb,1);
          if (uVar1 == 0) {
            (pVp9HwDec->entropy).segment_pred_probs[i] = 0xff;
          }
          else {
            uVar1 = SwGetBits(rb,8);
            (pVp9HwDec->entropy).segment_pred_probs[i] = (u8)uVar1;
          }
        }
      }
    }
    uVar1 = SwGetBits(rb,1);
    if (uVar1 != 0) {
      uVar1 = SwGetBits(rb,1);
      pVp9HwDec->segment_feature_mode = uVar1;
      memset(pVp9HwDec->segment_feature_enable,0,0x80);
      memset(pVp9HwDec->segment_feature_data,0,0x80);
      memset(pVp9HwDec->feature_mask,0,0x20);
      for (i = 0; i < 8; i = i + 1) {
        for (j = 0; j < 4; j = j + 1) {
          uVar1 = SwGetBits(rb,1);
          pVp9HwDec->segment_feature_enable[i][j] = uVar1;
          if (pVp9HwDec->segment_feature_enable[i][j] != 0) {
            vp9_enable_segfeature(pVp9HwDec,i,j);
            uVar1 = SwGetBitsUnsignedMax(rb,vp9_seg_feature_data_max[j]);
            pVp9HwDec->segment_feature_data[i][j] = uVar1;
            if ((vp9_seg_feature_data_signed[j] != 0) && (uVar1 = SwGetBits(rb,1), uVar1 != 0)) {
              pVp9HwDec->segment_feature_data[i][j] = -pVp9HwDec->segment_feature_data[i][j];
            }
          }
        }
      }
    }
  }
  return;
}

