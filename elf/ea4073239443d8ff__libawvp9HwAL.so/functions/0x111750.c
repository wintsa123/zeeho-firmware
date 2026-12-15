// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: VP9GetCounts
// address: 0x111750
// body: available
// range: 0x111750-0x11264b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void VP9GetCounts(VP9_COUNTS_conflict *vp9_counts,Vp9HwDecode *pVp9HwDec)

{
  Vp9HwDecode *pVp9HwDec_local;
  VP9_COUNTS_conflict *vp9_counts_local;
  Vp9EntropyCounts counts;
  int p;
  int n;
  int m;
  int k;
  int j;
  int i;
  
  memcpy(&counts,&pVp9HwDec->ctx_ctr,0x33a8);
  for (i = 0; i < 2; i = i + 1) {
    for (j = 0; j < 2; j = j + 1) {
      vp9_counts->tx_p8x8[i][j] = counts.tx8x8_count[i][j];
    }
    for (j = 0; j < 3; j = j + 1) {
      vp9_counts->tx_p16x16[i][j] = counts.tx16x16_count[i][j];
    }
    for (j = 0; j < 4; j = j + 1) {
      vp9_counts->tx_p32x32[i][j] = counts.tx32x32_count[i][j];
    }
  }
  for (i = 0; i < 4; i = i + 1) {
    for (j = 0; j < 2; j = j + 1) {
      for (k = 0; k < 2; k = k + 1) {
        for (m = 0; m < 6; m = m + 1) {
          for (n = 0; n < 6; n = n + 1) {
            vp9_counts->eob_branch[i][j][k][m][n] = counts.count_eobs[i][j][k][m][n];
            for (p = 0; p < 4; p = p + 1) {
              if (i == 0) {
                vp9_counts->coef[0][j][k][m][n][p] = counts.count_coeffs[j][k][m][n][p];
              }
              if (i == 1) {
                vp9_counts->coef[1][j][k][m][n][p] = counts.count_coeffs8x8[j][k][m][n][p];
              }
              if (i == 2) {
                vp9_counts->coef[2][j][k][m][n][p] = counts.count_coeffs16x16[j][k][m][n][p];
              }
              if (i == 3) {
                vp9_counts->coef[3][j][k][m][n][p] = counts.count_coeffs32x32[j][k][m][n][p];
              }
            }
          }
        }
      }
    }
  }
  for (i = 0; i < 3; i = i + 1) {
    for (j = 0; j < 2; j = j + 1) {
      vp9_counts->skip[i][j] = counts.mbskip_count[i][j];
    }
  }
  for (i = 0; i < 7; i = i + 1) {
    for (j = 0; j < 4; j = j + 1) {
      vp9_counts->inter_mode[i][j] = counts.inter_mode_counts[i][j];
    }
  }
  for (i = 0; i < 4; i = i + 1) {
    for (j = 0; j < 3; j = j + 1) {
      vp9_counts->switchable_interp[i][j] = counts.switchable_interp_counts[i][j];
    }
    for (j = 0; j < 2; j = j + 1) {
      vp9_counts->intra_inter[i][j] = counts.intra_inter_count[i][j];
    }
  }
  for (i = 0; i < 5; i = i + 1) {
    for (j = 0; j < 2; j = j + 1) {
      vp9_counts->comp_inter[i][j] = counts.comp_inter_count[i][j];
      vp9_counts->comp_ref[i][j] = counts.comp_ref_count[i][j];
      for (k = 0; k < 2; k = k + 1) {
        vp9_counts->single_ref[i][j][k] = counts.single_ref_count[i][j][k];
      }
    }
  }
  for (i = 0; i < 4; i = i + 1) {
    for (j = 0; j < 10; j = j + 1) {
      vp9_counts->y_mode[i][j] = counts.sb_ymode_counts[i][j];
    }
  }
  for (i = 0; i < 10; i = i + 1) {
    for (j = 0; j < 10; j = j + 1) {
      vp9_counts->uv_mode[i][j] = counts.uv_mode_counts[i][j];
    }
  }
  for (i = 0; i < 0x10; i = i + 1) {
    for (j = 0; j < 4; j = j + 1) {
      vp9_counts->partition[i][j] = counts.partition_counts[i][j];
    }
  }
  for (i = 0; i < 4; i = i + 1) {
    vp9_counts->mv_joints[i] = counts.nmvcount.joints[i];
    vp9_counts->mv_x_fp[i] = counts.nmvcount.fp[1][i];
    vp9_counts->mv_y_fp[i] = counts.nmvcount.fp[0][i];
  }
  for (i = 0; i < 2; i = i + 1) {
    vp9_counts->mv_x_sign[i] = counts.nmvcount.sign[1][i];
    vp9_counts->mv_y_sign[i] = counts.nmvcount.sign[0][i];
    vp9_counts->mv_x_class0[i] = counts.nmvcount.class0[1][i];
    vp9_counts->mv_y_class0[i] = counts.nmvcount.class0[0][i];
    vp9_counts->mv_x_class0_hp[i] = counts.nmvcount.class0_hp[1][i];
    vp9_counts->mv_y_class0_hp[i] = counts.nmvcount.class0_hp[0][i];
    vp9_counts->mv_x_hp[i] = counts.nmvcount.hp[1][i];
    vp9_counts->mv_y_hp[i] = counts.nmvcount.hp[0][i];
    for (j = 0; j < 4; j = j + 1) {
      vp9_counts->mv_x_class0_fp[i][j] = counts.nmvcount.class0_fp[1][i][j];
      vp9_counts->mv_y_class0_fp[i][j] = counts.nmvcount.class0_fp[0][i][j];
    }
  }
  for (i = 0; i < 0xb; i = i + 1) {
    vp9_counts->mv_x_classes[i] = counts.nmvcount.classes[1][i];
    vp9_counts->mv_y_classes[i] = counts.nmvcount.classes[0][i];
  }
  for (i = 0; i < 10; i = i + 1) {
    for (j = 0; j < 2; j = j + 1) {
      vp9_counts->mv_x_bits[i][j] = counts.nmvcount.bits[1][i][j];
      vp9_counts->mv_y_bits[i][j] = counts.nmvcount.bits[0][i][j];
    }
  }
  return;
}

