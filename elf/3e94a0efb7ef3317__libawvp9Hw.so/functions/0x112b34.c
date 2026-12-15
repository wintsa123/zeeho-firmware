// 功能：功能未能确认；可见对 update_mode_ct2、UpdateModeProbs 的调用。
// rea decompile_all
// name: Vp9AdaptModeProbs
// address: 0x112b34
// body: available
// range: 0x112b34-0x11349b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vp9AdaptModeProbs(Vp9Decoder *cm)

{
  byte bVar1;
  vp9_prob vVar2;
  int iVar3;
  Vp9Decoder *cm_local;
  uint branch_ct_32x32p [3] [2];
  uint branch_ct_16x16p [2] [2];
  uint branch_ct_8x8p [1] [2];
  int factor;
  vp9_prob prob;
  int count;
  int factor_1;
  vp9_prob prob_1;
  int count_1;
  int factor_2;
  vp9_prob prob_2;
  int count_2;
  Vp9AdaptiveEntropyProbs *fc;
  int j_1;
  s32 j;
  s32 i;
  
  for (i = 0; i < 4; i = i + 1) {
    iVar3 = update_mode_ct2((cm->prev_ctx).intra_inter_prob[i],(cm->ctx_ctr).intra_inter_count[i]);
    (cm->entropy).a.intra_inter_prob[i] = (u8)iVar3;
  }
  for (i = 0; i < 5; i = i + 1) {
    iVar3 = update_mode_ct2((cm->prev_ctx).comp_inter_prob[i],(cm->ctx_ctr).comp_inter_count[i]);
    (cm->entropy).a.comp_inter_prob[i] = (u8)iVar3;
  }
  for (i = 0; i < 5; i = i + 1) {
    iVar3 = update_mode_ct2((cm->prev_ctx).comp_ref_prob[i],(cm->ctx_ctr).comp_ref_count[i]);
    (cm->entropy).a.comp_ref_prob[i] = (u8)iVar3;
  }
  for (i = 0; i < 5; i = i + 1) {
    for (j = 0; j < 2; j = j + 1) {
      iVar3 = update_mode_ct2((cm->prev_ctx).single_ref_prob[i][j],
                              (cm->ctx_ctr).single_ref_count[i][j]);
      (cm->entropy).a.single_ref_prob[i][j] = (u8)iVar3;
    }
  }
  for (i = 0; i < 4; i = i + 1) {
    UpdateModeProbs(10,"",(cm->ctx_ctr).sb_ymode_counts[i],(cm->prev_ctx).sb_ymode_prob[i],
                    (cm->prev_ctx).sb_ymode_prob_b[i],(cm->entropy).a.sb_ymode_prob[i],
                    (cm->entropy).a.sb_ymode_prob_b[i],0);
  }
  for (i = 0; i < 10; i = i + 1) {
    UpdateModeProbs(10,"",(cm->ctx_ctr).uv_mode_counts[i],(cm->prev_ctx).uv_mode_prob[i],
                    (cm->prev_ctx).uv_mode_prob_b[i],(cm->entropy).a.uv_mode_prob[i],
                    (cm->entropy).a.uv_mode_prob_b[i],0);
  }
  for (i = 0; i < 0x10; i = i + 1) {
    UpdateModeProbs(4,"",(cm->ctx_ctr).partition_counts[i],(cm->prev_ctx).partition_prob[1][i],
                    (vp9_prob *)0x0,(cm->entropy).a.partition_prob[1][i],(vp9_prob *)0x0,0);
  }
  if (cm->mcomp_filter_type == 4) {
    for (i = 0; i < 4; i = i + 1) {
      UpdateModeProbs(3,"",(cm->ctx_ctr).switchable_interp_counts[i],
                      (cm->prev_ctx).switchable_interp_prob[i],(vp9_prob *)0x0,
                      (cm->entropy).a.switchable_interp_prob[i],(vp9_prob *)0x0,0);
    }
  }
  if (cm->transform_mode == 4) {
    for (i = 0; i < 2; i = i + 1) {
      vp9_tx_counts_to_branch_counts_8x8((cm->ctx_ctr).tx8x8_count[i],branch_ct_8x8p);
      for (j_1 = 0; j_1 < 1; j_1 = j_1 + 1) {
        iVar3 = branch_ct_8x8p[j_1][0] + branch_ct_8x8p[j_1][1];
        bVar1 = GetBinaryProb(branch_ct_8x8p[j_1][0],branch_ct_8x8p[j_1][1]);
        if (0x14 < iVar3) {
          iVar3 = 0x14;
        }
        vVar2 = WeightedProb((uint)(cm->prev_ctx).tx8x8_prob[(long)i + (long)j_1][0],(uint)bVar1,
                             (iVar3 << 7) / 0x14);
        (cm->entropy).a.tx8x8_prob[(long)i + (long)j_1][0] = vVar2;
      }
    }
    for (i = 0; i < 2; i = i + 1) {
      vp9_tx_counts_to_branch_counts_16x16((cm->ctx_ctr).tx16x16_count[i],branch_ct_16x16p);
      for (j_1 = 0; j_1 < 2; j_1 = j_1 + 1) {
        iVar3 = branch_ct_16x16p[j_1][0] + branch_ct_16x16p[j_1][1];
        bVar1 = GetBinaryProb(branch_ct_16x16p[j_1][0],branch_ct_16x16p[j_1][1]);
        if (0x14 < iVar3) {
          iVar3 = 0x14;
        }
        vVar2 = WeightedProb((uint)(cm->prev_ctx).tx16x16_prob[i][j_1],(uint)bVar1,
                             (iVar3 << 7) / 0x14);
        (cm->entropy).a.tx16x16_prob[i][j_1] = vVar2;
      }
    }
    for (i = 0; i < 2; i = i + 1) {
      vp9_tx_counts_to_branch_counts_32x32((cm->ctx_ctr).tx32x32_count[i],branch_ct_32x32p);
      for (j_1 = 0; j_1 < 3; j_1 = j_1 + 1) {
        iVar3 = branch_ct_32x32p[j_1][0] + branch_ct_32x32p[j_1][1];
        bVar1 = GetBinaryProb(branch_ct_32x32p[j_1][0],branch_ct_32x32p[j_1][1]);
        if (0x14 < iVar3) {
          iVar3 = 0x14;
        }
        vVar2 = WeightedProb((uint)(cm->prev_ctx).tx32x32_prob[i][j_1],(uint)bVar1,
                             (iVar3 << 7) / 0x14);
        (cm->entropy).a.tx32x32_prob[i][j_1] = vVar2;
      }
    }
  }
  for (i = 0; i < 3; i = i + 1) {
    iVar3 = update_mode_ct2((cm->prev_ctx).mbskip_probs[i],(cm->ctx_ctr).mbskip_count[i]);
    (cm->entropy).a.mbskip_probs[i] = (u8)iVar3;
  }
  return;
}

