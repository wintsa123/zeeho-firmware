// 功能：功能未能确认；可见对 u32、u8 的调用。
// rea decompile_all
// name: UpdateCoefProbs
// address: 0x113370
// body: available
// range: 0x113370-0x113a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UpdateCoefProbs(u8 (*dst_coef_probs) [2] [6] [6] [3],u8 (*pre_coef_probs) [2] [6] [6] [3],
                    vp9_coeff_count *coef_counts,u32 (*eob_counts) [2] [6] [6],int count_sat,
                    int update_factor)

{
  uint param5;
  uint param6;
  u8 uVar1;
  int update_factor_local;
  int count_sat_local;
  u32 (*eob_counts_local) [2] [6] [6];
  vp9_coeff_count *coef_counts_local;
  u8 (*pre_coef_probs_local) [2] [6] [6] [3];
  u8 (*dst_coef_probs_local) [2] [6] [6] [3];
  u8 coef_probs [11];
  uint branch_ct [11] [2];
  int factor;
  int count;
  int l;
  int k;
  int j;
  int i;
  int t;
  
  for (i = 0; i < 2; i = i + 1) {
    for (j = 0; j < 2; j = j + 1) {
      for (k = 0; k < 6; k = k + 1) {
        for (l = 0; l < 6; l = l + 1) {
          if ((l < 3) || (k != 0)) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: the_121,coef_counts[%d][%d][%d][%d]=%x\n",___gmon_start__,
                     "cedarc","UpdateCoefProbs",0x520,i,j,k,l,coef_counts[i][j][k][l][0]);
            }
            Vp9TreeProbsFromDistribution
                      (vp9_coefmodel_tree,coef_probs,branch_ct,coef_counts[i][j][k][l],0);
            branch_ct[0][1] = eob_counts[i][j][k][l] - branch_ct[0][0];
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: the_121,%x\n",___gmon_start__,"cedarc","UpdateCoefProbs",0x524
                     ,branch_ct[0][1]);
            }
            coef_probs[0] = GetBinaryProb(branch_ct[0][0],branch_ct[0][1]);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: the_121,%x\n",___gmon_start__,"cedarc","UpdateCoefProbs",0x526
                     ,(uint)coef_probs[0]);
            }
            for (t = 0; t < 3; t = t + 1) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: the_121,%x,%x\n",___gmon_start__,"cedarc","UpdateCoefProbs",
                       0x529,branch_ct[t][0],branch_ct[t][1]);
              }
              param5 = branch_ct[t][0] + branch_ct[t][1];
              if (count_sat < (int)param5) {
                param5 = count_sat;
              }
              param6 = 0;
              if (count_sat != 0) {
                param6 = (int)(update_factor * param5) / count_sat;
              }
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: the_121,count=%x,factor=%x\n",___gmon_start__,"cedarc",
                       "UpdateCoefProbs",0x52d,param5,param6);
              }
              uVar1 = WeightedProb((uint)pre_coef_probs[i][j][k][l][t],(uint)coef_probs[t],param6);
              dst_coef_probs[i][j][k][l][t] = uVar1;
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: the_111,pre_coef_probs[%d][%d][%d][%d][%d]=%x\n",
                       ___gmon_start__,"cedarc","UpdateCoefProbs",0x531,i,j,k,l,t,
                       (uint)pre_coef_probs[i][j][k][l][t]);
              }
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: the_111,dst_coef_probs[%d][%d][%d][%d][%d]=%x\n",
                       ___gmon_start__,"cedarc","UpdateCoefProbs",0x534,i,j,k,l,t,
                       (uint)dst_coef_probs[i][j][k][l][t]);
              }
            }
          }
        }
      }
    }
  }
  return;
}

