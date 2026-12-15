// 功能：功能未能确认。
// rea decompile_all
// name: VP9GetEntropy
// address: 0x11051c
// body: available
// range: 0x11051c-0x11174f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void VP9GetEntropy(VP9_ENTROPY *vp9_entropy,Vp9HwDecode *pVp9HwDec)

{
  Vp9EntropyProbs *pVVar1;
  uint uVar2;
  int iVar3;
  Vp9HwDecode *pVp9HwDec_local;
  VP9_ENTROPY *vp9_entropy_local;
  Vp9EntropyProbs *fc;
  int p;
  int n;
  int m;
  int k;
  int j;
  int i;
  
  pVVar1 = &pVp9HwDec->entropy;
  if (pVVar1 != (Vp9EntropyProbs *)0x0) {
    for (i = 0; i < 2; i = i + 1) {
      vp9_entropy->tx_p8x8 =
           vp9_entropy->tx_p8x8 | (uint)(pVVar1->a).tx8x8_prob[i][0] << (ulong)((i & 3U) << 3);
      for (j = 0; j < 2; j = j + 1) {
        vp9_entropy->tx_p16x16[i] =
             vp9_entropy->tx_p16x16[i] |
             (uint)(pVVar1->a).tx16x16_prob[i][j] << (ulong)((j & 3U) << 3);
      }
      for (j = 0; j < 3; j = j + 1) {
        vp9_entropy->tx_p32x32[i] =
             vp9_entropy->tx_p32x32[i] |
             (uint)(pVVar1->a).tx32x32_prob[i][j] << (ulong)((j & 3U) << 3);
      }
    }
    for (i = 0; i < 4; i = i + 1) {
      for (j = 0; j < 2; j = j + 1) {
        for (k = 0; k < 2; k = k + 1) {
          for (m = 0; m < 6; m = m + 1) {
            for (n = 0; n < 6; n = n + 1) {
              for (p = 0; p < 3; p = p + 1) {
                if (i == 0) {
                  vp9_entropy->coef[0][j][k][m][n] =
                       vp9_entropy->coef[0][j][k][m][n] |
                       (uint)(pVVar1->a).prob_coeffs[j][k][m][n][p] << (ulong)((p & 3U) << 3);
                }
                if (i == 1) {
                  vp9_entropy->inter_mode
                  [(long)k * 0x24 + (long)m * 6 + (long)j * 0x48 + (long)n + -0x1b1] =
                       vp9_entropy->inter_mode
                       [(long)k * 0x24 + (long)m * 6 + (long)j * 0x48 + (long)n + -0x1b1] |
                       (uint)(pVVar1->a).prob_coeffs8x8[j][k][m][n][p] << (ulong)((p & 3U) << 3);
                }
                if (i == 2) {
                  vp9_entropy->inter_mode
                  [(long)k * 0x24 + (long)m * 6 + (long)j * 0x48 + (long)n + -0x121] =
                       vp9_entropy->inter_mode
                       [(long)k * 0x24 + (long)m * 6 + (long)j * 0x48 + (long)n + -0x121] |
                       (uint)(pVVar1->a).prob_coeffs16x16[j][k][m][n][p] << (ulong)((p & 3U) << 3);
                }
                if (i == 3) {
                  vp9_entropy->inter_mode
                  [(long)k * 0x24 + (long)m * 6 + (long)j * 0x48 + (long)n + -0x91] =
                       vp9_entropy->inter_mode
                       [(long)k * 0x24 + (long)m * 6 + (long)j * 0x48 + (long)n + -0x91] |
                       (uint)(pVVar1->a).prob_coeffs32x32[j][k][m][n][p] << (ulong)((p & 3U) << 3);
                }
              }
            }
          }
        }
      }
    }
    for (i = 0; i < 3; i = i + 1) {
      vp9_entropy->skip =
           vp9_entropy->skip | (uint)(pVVar1->a).mbskip_probs[i] << (ulong)((i & 3U) << 3);
    }
    for (i = 0; i < 7; i = i + 1) {
      for (j = 0; j < 3; j = j + 1) {
        vp9_entropy->inter_mode[i] =
             vp9_entropy->inter_mode[i] |
             (uint)(pVVar1->a).inter_mode_prob[i][j] << (ulong)((j & 3U) << 3);
      }
    }
    for (i = 0; i < 4; i = i + 1) {
      for (j = 0; j < 2; j = j + 1) {
        vp9_entropy->switchable_interp[i] =
             vp9_entropy->switchable_interp[i] |
             (uint)(pVVar1->a).switchable_interp_prob[i][j] << (ulong)((j & 3U) << 3);
      }
    }
    for (i = 0; i < 4; i = i + 1) {
      vp9_entropy->intra_inter =
           vp9_entropy->intra_inter |
           (uint)(pVVar1->a).intra_inter_prob[i] << (ulong)((i & 3U) << 3);
    }
    for (i = 0; i < 5; i = i + 1) {
      iVar3 = i + 3;
      if (-1 < i) {
        iVar3 = i;
      }
      uVar2 = i & 3;
      if (-1 < -i) {
        uVar2 = -(-i & 3U);
      }
      vp9_entropy->comp_inter[iVar3 >> 2] =
           vp9_entropy->comp_inter[iVar3 >> 2] |
           (uint)(pVVar1->a).comp_inter_prob[i] << (ulong)((uVar2 & 3) << 3);
      iVar3 = i + 3;
      if (-1 < i) {
        iVar3 = i;
      }
      uVar2 = i & 3;
      if (-1 < -i) {
        uVar2 = -(-i & 3U);
      }
      vp9_entropy->comp_ref[iVar3 >> 2] =
           vp9_entropy->comp_ref[iVar3 >> 2] |
           (uint)(pVVar1->a).comp_ref_prob[i] << (ulong)((uVar2 & 3) << 3);
    }
    for (i = 0; i < 5; i = i + 1) {
      for (j = 0; j < 2; j = j + 1) {
        vp9_entropy->single_ref[i] =
             vp9_entropy->single_ref[i] |
             (uint)(pVVar1->a).single_ref_prob[i][j] << (ulong)((j & 3U) << 3);
      }
    }
    for (i = 0; i < 4; i = i + 1) {
      for (j = 0; j < 9; j = j + 1) {
        iVar3 = j + 3;
        if (-1 < j) {
          iVar3 = j;
        }
        uVar2 = j & 3;
        if (-1 < -j) {
          uVar2 = -(-j & 3U);
        }
        vp9_entropy->y_mode[(iVar3 >> 2) + i * 4] =
             vp9_entropy->y_mode[(iVar3 >> 2) + i * 4] |
             (uint)(pVVar1->a).sb_ymode_prob[i][j] << (ulong)((uVar2 & 3) << 3);
      }
    }
    for (i = 0; i < 10; i = i + 1) {
      for (j = 0; j < 9; j = j + 1) {
        iVar3 = j + 3;
        if (-1 < j) {
          iVar3 = j;
        }
        uVar2 = j & 3;
        if (-1 < -j) {
          uVar2 = -(-j & 3U);
        }
        vp9_entropy->uv_mode[(iVar3 >> 2) + i * 4] =
             vp9_entropy->uv_mode[(iVar3 >> 2) + i * 4] |
             (uint)(pVVar1->a).uv_mode_prob[i][j] << (ulong)((uVar2 & 3) << 3);
      }
    }
    for (i = 0; i < 0x10; i = i + 1) {
      for (j = 0; j < 3; j = j + 1) {
        vp9_entropy->partition[i] =
             vp9_entropy->partition[i] |
             (uint)(pVVar1->a).partition_prob[1][i][j] << (ulong)((j & 3U) << 3);
      }
    }
    for (i = 0; i < 3; i = i + 1) {
      vp9_entropy->mv_joint =
           vp9_entropy->mv_joint | (uint)(pVVar1->a).nmvc.joints[i] << (ulong)((i & 3U) << 3);
    }
    vp9_entropy->mv_xx =
         CONCAT13((pVp9HwDec->entropy).a.nmvc.hp[1],
                  CONCAT12((pVp9HwDec->entropy).a.nmvc.class0_hp[1],
                           CONCAT11((pVp9HwDec->entropy).a.nmvc.class0[1][0],
                                    (pVp9HwDec->entropy).a.nmvc.sign[1])));
    vp9_entropy->mv_yy =
         CONCAT13((pVp9HwDec->entropy).a.nmvc.hp[0],
                  CONCAT12((pVp9HwDec->entropy).a.nmvc.class0_hp[0],
                           CONCAT11((pVp9HwDec->entropy).a.nmvc.class0[0][0],
                                    (pVp9HwDec->entropy).a.nmvc.sign[0])));
    for (i = 0; i < 2; i = i + 1) {
      for (j = 0; j < 3; j = j + 1) {
        vp9_entropy->mv_x_class0_fp[i] =
             vp9_entropy->mv_x_class0_fp[i] |
             (uint)(pVVar1->a).nmvc.class0_fp[1][i][j] << (ulong)((j & 3U) << 3);
        vp9_entropy->mv_y_class0_fp[i] =
             vp9_entropy->mv_y_class0_fp[i] |
             (uint)(pVVar1->a).nmvc.class0_fp[0][i][j] << (ulong)((j & 3U) << 3);
      }
    }
    for (i = 0; i < 10; i = i + 1) {
      iVar3 = i + 3;
      if (-1 < i) {
        iVar3 = i;
      }
      uVar2 = i & 3;
      if (-1 < -i) {
        uVar2 = -(-i & 3U);
      }
      vp9_entropy->mv_x_classes[iVar3 >> 2] =
           vp9_entropy->mv_x_classes[iVar3 >> 2] |
           (uint)(pVVar1->a).nmvc.classes[1][i] << (ulong)((uVar2 & 3) << 3);
      iVar3 = i + 3;
      if (-1 < i) {
        iVar3 = i;
      }
      uVar2 = i & 3;
      if (-1 < -i) {
        uVar2 = -(-i & 3U);
      }
      vp9_entropy->mv_y_classes[iVar3 >> 2] =
           vp9_entropy->mv_y_classes[iVar3 >> 2] |
           (uint)(pVVar1->a).nmvc.classes[0][i] << (ulong)((uVar2 & 3) << 3);
      iVar3 = i + 3;
      if (-1 < i) {
        iVar3 = i;
      }
      uVar2 = i & 3;
      if (-1 < -i) {
        uVar2 = -(-i & 3U);
      }
      vp9_entropy->mv_x_bits[iVar3 >> 2] =
           vp9_entropy->mv_x_bits[iVar3 >> 2] |
           (uint)(pVVar1->a).nmvc.bits[1][i] << (ulong)((uVar2 & 3) << 3);
      iVar3 = i + 3;
      if (-1 < i) {
        iVar3 = i;
      }
      uVar2 = i & 3;
      if (-1 < -i) {
        uVar2 = -(-i & 3U);
      }
      vp9_entropy->mv_y_bits[iVar3 >> 2] =
           vp9_entropy->mv_y_bits[iVar3 >> 2] |
           (uint)(pVVar1->a).nmvc.bits[0][i] << (ulong)((uVar2 & 3) << 3);
    }
    for (i = 0; i < 3; i = i + 1) {
      vp9_entropy->mv_x_fp =
           vp9_entropy->mv_x_fp | (uint)(pVVar1->a).nmvc.fp[1][i] << (ulong)((i & 3U) << 3);
      vp9_entropy->mv_y_fp =
           vp9_entropy->mv_y_fp | (uint)(pVVar1->a).nmvc.fp[0][i] << (ulong)((i & 3U) << 3);
    }
  }
  for (i = 0; i < 7; i = i + 1) {
    iVar3 = i + 3;
    if (-1 < i) {
      iVar3 = i;
    }
    uVar2 = i & 3;
    if (-1 < -i) {
      uVar2 = -(-i & 3U);
    }
    vp9_entropy->segment_tree[iVar3 >> 2] =
         vp9_entropy->segment_tree[iVar3 >> 2] |
         (uint)pVVar1->mb_segment_tree_probs[i] << (ulong)((uVar2 & 3) << 3);
  }
  for (i = 0; i < 3; i = i + 1) {
    vp9_entropy->segment_pred =
         vp9_entropy->segment_pred | (uint)pVVar1->segment_pred_probs[i] << (ulong)((i & 3U) << 3);
  }
  return;
}

