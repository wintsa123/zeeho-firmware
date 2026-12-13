// 功能：功能未能确认；可见对 vp8_tree_probs_from_distribution 的调用。
// rea decompile_all
// name: vp8_initilize_coef_info
// address: 0x1073bc
// body: available
// range: 0x1073bc-0x107697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp8_initilize_coef_info(vp8_decInf_t *vp8DecInf)

{
  vp8_frm_context_t *pvVar1;
  vp8_mv_context_t *pvVar2;
  vp8_decInf_t *vp8DecInf_local;
  u32 branchCoefToken [11] [2];
  u32 bct [5] [2];
  u32 k;
  u32 i;
  u32 h;
  
  bct[0][0] = 0;
  bct[0][1] = 0;
  bct[1][0] = 0;
  bct[1][1] = 0;
  bct[2][0] = 0;
  bct[2][1] = 0;
  bct[3][0] = 0;
  bct[3][1] = 0;
  bct[4][0] = 0;
  bct[4][1] = 0;
  branchCoefToken[0][0] = 0;
  branchCoefToken[0][1] = 0;
  branchCoefToken[1][0] = 0;
  branchCoefToken[1][1] = 0;
  branchCoefToken[2][0] = 0;
  branchCoefToken[2][1] = 0;
  branchCoefToken[3][0] = 0;
  branchCoefToken[3][1] = 0;
  branchCoefToken[4][0] = 0;
  branchCoefToken[4][1] = 0;
  branchCoefToken[5][0] = 0;
  branchCoefToken[5][1] = 0;
  branchCoefToken[6][0] = 0;
  branchCoefToken[6][1] = 0;
  branchCoefToken[7][0] = 0;
  branchCoefToken[7][1] = 0;
  branchCoefToken[8][0] = 0;
  branchCoefToken[8][1] = 0;
  branchCoefToken[9][0] = 0;
  branchCoefToken[9][1] = 0;
  branchCoefToken[10][0] = 0;
  branchCoefToken[10][1] = 0;
  for (h = 0; h < 4; h = h + 1) {
    for (i = 0; i < 8; i = i + 1) {
      for (k = 0; k < 3; k = k + 1) {
        vp8_tree_probs_from_distribution
                  (0xc,vp8DecInf->vp8CoefEncodings,vp8_coef_tree,
                   (vp8DecInf->curFrmEntropy).coefProbs[h][i][k],branchCoefToken,
                   vp8_default_coef_counts[h][i][k],0x100,1);
      }
    }
  }
  vp8_tree_probs_from_distribution
            (5,vp8DecInf->vp8YmodeEncodings,"",(vp8DecInf->curFrmEntropy).yModeProb,bct,y_mode_cts,
             0x100,1);
  vp8_tree_probs_from_distribution
            (5,vp8DecInf->vp8KfYmodeEncodings,vp8_kf_ymode_tree,vp8DecInf->kfYmodeProb,bct,
             kf_y_mode_cts,0x100,1);
  vp8_tree_probs_from_distribution
            (4,vp8DecInf->vp8UvmodeEncodings,"",(vp8DecInf->curFrmEntropy).uvModeProb,bct,
             uv_mode_cts,0x100,1);
  vp8_tree_probs_from_distribution
            (4,vp8DecInf->vp8UvmodeEncodings,"",vp8DecInf->kfUVmodeProb,bct,kf_uv_mode_cts,0x100,1);
  (vp8DecInf->curFrmEntropy).subMvRefProb[0] = 0xb4;
  (vp8DecInf->curFrmEntropy).subMvRefProb[1] = 0xa2;
  (vp8DecInf->curFrmEntropy).subMvRefProb[2] = '\x19';
  (vp8DecInf->curFrmEntropy).curMvc[0].mvProb[0] = 0xa2;
  (vp8DecInf->curFrmEntropy).curMvc[0].mvProb[1] = 0x80;
  (vp8DecInf->curFrmEntropy).curMvc[0].mvProb[2] = 0xe1;
  (vp8DecInf->curFrmEntropy).curMvc[0].mvProb[3] = 0x92;
  (vp8DecInf->curFrmEntropy).curMvc[0].mvProb[4] = 0xac;
  (vp8DecInf->curFrmEntropy).curMvc[0].mvProb[5] = 0x93;
  (vp8DecInf->curFrmEntropy).curMvc[0].mvProb[6] = 0xd6;
  (vp8DecInf->curFrmEntropy).curMvc[0].mvProb[7] = '\'';
  pvVar1 = &vp8DecInf->curFrmEntropy;
  pvVar1->curMvc[0].mvProb[8] = 0x9c;
  pvVar1->curMvc[0].mvProb[9] = 0x80;
  pvVar1->curMvc[0].mvProb[10] = 0x81;
  pvVar1->curMvc[0].mvProb[0xb] = 0x84;
  pvVar1->curMvc[0].mvProb[0xc] = 'K';
  pvVar1->curMvc[0].mvProb[0xd] = 0x91;
  pvVar1->curMvc[0].mvProb[0xe] = 0xb2;
  pvVar1->curMvc[0].mvProb[0xf] = 0xce;
  *(undefined8 *)((vp8DecInf->curFrmEntropy).curMvc[0].mvProb + 0x10) = 0xaacc80a400fefeef;
  pvVar2 = (vp8DecInf->curFrmEntropy).curMvc;
  pvVar2[1].mvProb[4] = 'w';
  pvVar2[1].mvProb[5] = 0xeb;
  pvVar2[1].mvProb[6] = 0x8c;
  pvVar2[1].mvProb[7] = 0xe6;
  pvVar2[1].mvProb[8] = 0xe4;
  pvVar2[1].mvProb[9] = 0x80;
  pvVar2[1].mvProb[10] = 0x82;
  pvVar2[1].mvProb[0xb] = 0x82;
  pvVar2 = (vp8DecInf->curFrmEntropy).curMvc;
  pvVar2[1].mvProb[0xc] = 'J';
  pvVar2[1].mvProb[0xd] = 0x94;
  pvVar2[1].mvProb[0xe] = 0xb4;
  pvVar2[1].mvProb[0xf] = 0xcb;
  pvVar2[1].mvProb[0x10] = 0xec;
  pvVar2[1].mvProb[0x11] = 0xfe;
  pvVar2[1].mvProb[0x12] = 0xfe;
  pvVar2[1].mvProb[0x13] = '\0';
  return;
}

