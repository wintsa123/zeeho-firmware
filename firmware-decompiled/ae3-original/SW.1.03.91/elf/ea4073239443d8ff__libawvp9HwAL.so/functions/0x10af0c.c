// 功能：功能未能确认；可见对 update_mode_ct2、memcpy 的调用。
// rea decompile_all
// name: Vp9AdaptModeProbs
// address: 0x10af0c
// body: available
// range: 0x10af0c-0x10b97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9AdaptModeProbs(Vp9HwDecode *pVp9HwDec)

{
  byte bVar1;
  u8 uVar2;
  int iVar3;
  u8 *__s;
  Vp9HwDecode *pVp9HwDec_local;
  uint32_t branch_ct_32x32p [3] [2];
  uint32_t branch_ct_16x16p [2] [2];
  uint32_t branch_ct_8x8p [1] [2];
  int factor;
  u8 prob;
  int count;
  int factor_1;
  u8 prob_1;
  int count_1;
  int factor_2;
  u8 prob_2;
  int count_2;
  VP9_COUNTS *vp9_counts;
  u8 *pStrCounts;
  int size;
  Vp9AdaptiveEntropyProbs *fc;
  Vp9EntropyCounts *counts;
  int j_1;
  s32 j;
  s32 i;
  
  for (i = 0; i < 4; i = i + 1) {
    uVar2 = update_mode_ct2((pVp9HwDec->prev_ctx).intra_inter_prob[i],
                            (pVp9HwDec->ctx_ctr).intra_inter_count[i]);
    (pVp9HwDec->entropy).a.intra_inter_prob[i] = uVar2;
  }
  for (i = 0; i < 5; i = i + 1) {
    uVar2 = update_mode_ct2((pVp9HwDec->prev_ctx).comp_inter_prob[i],
                            (pVp9HwDec->ctx_ctr).comp_inter_count[i]);
    (pVp9HwDec->entropy).a.comp_inter_prob[i] = uVar2;
  }
  for (i = 0; i < 5; i = i + 1) {
    uVar2 = update_mode_ct2((pVp9HwDec->prev_ctx).comp_ref_prob[i],
                            (pVp9HwDec->ctx_ctr).comp_ref_count[i]);
    (pVp9HwDec->entropy).a.comp_ref_prob[i] = uVar2;
  }
  for (i = 0; i < 5; i = i + 1) {
    for (j = 0; j < 2; j = j + 1) {
      uVar2 = update_mode_ct2((pVp9HwDec->prev_ctx).single_ref_prob[i][j],
                              (pVp9HwDec->ctx_ctr).single_ref_count[i][j]);
      (pVp9HwDec->entropy).a.single_ref_prob[i][j] = uVar2;
    }
  }
  __s = pVp9HwDec->pVp9_counter_tmp;
  memset(__s,0,0x3398);
  memcpy(__s,(pVp9HwDec->prob_tbl).virtual_address + 0x4b00,0x3398);
  for (i = 0; i < 7; i = i + 1) {
    vpx_tree_merge_probs
              (vp9_inter_mode_tree,(pVp9HwDec->prev_ctx).inter_mode_prob[i],
               (uint *)(__s + ((long)i + 0x2d6) * 0x10),(pVp9HwDec->entropy).a.inter_mode_prob[i]);
  }
  for (i = 0; i < 4; i = i + 1) {
    vpx_tree_merge_probs
              ("",(pVp9HwDec->prev_ctx).sb_ymode_prob[i],(uint *)(__s + (long)i * 0x28 + 0x2ec0),
               (pVp9HwDec->entropy).a.sb_ymode_prob[i]);
  }
  for (i = 0; i < 10; i = i + 1) {
    vpx_tree_merge_probs
              ("",(pVp9HwDec->prev_ctx).uv_mode_prob[i],(uint *)(__s + (long)i * 0x28 + 0x2f60),
               (pVp9HwDec->entropy).a.uv_mode_prob[i]);
  }
  for (i = 0; i < 0x10; i = i + 1) {
    UpdateModeProbs(4,vp9hwd_partition_tree1,(pVp9HwDec->ctx_ctr).partition_counts[i],
                    (pVp9HwDec->prev_ctx).partition_prob[1][i],(u8 *)0x0,
                    (pVp9HwDec->entropy).a.partition_prob[1][i],(u8 *)0x0,0);
  }
  if (pVp9HwDec->inter_filter_type == 4) {
    for (i = 0; i < 4; i = i + 1) {
      UpdateModeProbs(3,vp9hwd_switchable_interp_tree,
                      (pVp9HwDec->ctx_ctr).switchable_interp_counts[i],
                      (pVp9HwDec->prev_ctx).switchable_interp_prob[i],(u8 *)0x0,
                      (pVp9HwDec->entropy).a.switchable_interp_prob[i],(u8 *)0x0,0);
    }
  }
  if (pVp9HwDec->transform_mode == 4) {
    for (i = 0; i < 2; i = i + 1) {
      vp9_tx_counts_to_branch_counts_8x8
                ((pVp9HwDec->ctx_ctr).tx8x8_count[i],(uint (*) [2])branch_ct_8x8p);
      for (j_1 = 0; j_1 < 1; j_1 = j_1 + 1) {
        iVar3 = branch_ct_8x8p[j_1][0] + branch_ct_8x8p[j_1][1];
        bVar1 = GetBinaryProb(branch_ct_8x8p[j_1][0],branch_ct_8x8p[j_1][1]);
        if (0x14 < iVar3) {
          iVar3 = 0x14;
        }
        uVar2 = WeightedProb((uint)(pVp9HwDec->prev_ctx).tx8x8_prob[(long)i + (long)j_1][0],
                             (uint)bVar1,(iVar3 << 7) / 0x14);
        (pVp9HwDec->entropy).a.tx8x8_prob[(long)i + (long)j_1][0] = uVar2;
      }
    }
    for (i = 0; i < 2; i = i + 1) {
      vp9_tx_counts_to_branch_counts_16x16
                ((pVp9HwDec->ctx_ctr).tx16x16_count[i],(uint (*) [2])branch_ct_16x16p);
      for (j_1 = 0; j_1 < 2; j_1 = j_1 + 1) {
        iVar3 = branch_ct_16x16p[j_1][0] + branch_ct_16x16p[j_1][1];
        bVar1 = GetBinaryProb(branch_ct_16x16p[j_1][0],branch_ct_16x16p[j_1][1]);
        if (0x14 < iVar3) {
          iVar3 = 0x14;
        }
        uVar2 = WeightedProb((uint)(pVp9HwDec->prev_ctx).tx16x16_prob[i][j_1],(uint)bVar1,
                             (iVar3 << 7) / 0x14);
        (pVp9HwDec->entropy).a.tx16x16_prob[i][j_1] = uVar2;
      }
    }
    for (i = 0; i < 2; i = i + 1) {
      vp9_tx_counts_to_branch_counts_32x32
                ((pVp9HwDec->ctx_ctr).tx32x32_count[i],(uint (*) [2])branch_ct_32x32p);
      for (j_1 = 0; j_1 < 3; j_1 = j_1 + 1) {
        iVar3 = branch_ct_32x32p[j_1][0] + branch_ct_32x32p[j_1][1];
        bVar1 = GetBinaryProb(branch_ct_32x32p[j_1][0],branch_ct_32x32p[j_1][1]);
        if (0x14 < iVar3) {
          iVar3 = 0x14;
        }
        uVar2 = WeightedProb((uint)(pVp9HwDec->prev_ctx).tx32x32_prob[i][j_1],(uint)bVar1,
                             (iVar3 << 7) / 0x14);
        (pVp9HwDec->entropy).a.tx32x32_prob[i][j_1] = uVar2;
      }
    }
  }
  for (i = 0; i < 3; i = i + 1) {
    uVar2 = update_mode_ct2((pVp9HwDec->prev_ctx).mbskip_probs[i],
                            (pVp9HwDec->ctx_ctr).mbskip_count[i]);
    (pVp9HwDec->entropy).a.mbskip_probs[i] = uVar2;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_999,mbskip_probs[%d]=%d\n\n",___gmon_start__,"cedarc",
             "Vp9AdaptModeProbs",0x750,i,(uint)(pVp9HwDec->entropy).a.mbskip_probs[i]);
    }
  }
  return;
}

