// 功能：ECSDKFrameworkImpl：判断是否为 ECMirrorConfigSame。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameworkImpl::isECMirrorConfigSame
// address: 0x169278
// body: available
// range: 0x169278-0x16942f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKFrameworkImpl::isECMirrorConfigSame(ECSDKFrameWork::ECMirrorConfig,
   ECSDKFrameWork::ECMirrorConfig) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::isECMirrorConfigSame
          (undefined8 param_1,long *param_2,long *param_3)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  long lVar5;
  long lVar6;
  
  if (((((*param_2 == *param_3) && (param_2[1] == param_3[1])) &&
       ((int)param_2[2] == (int)param_3[2])) &&
      (((int)param_2[3] == (int)param_3[3] &&
       (*(int *)((long)param_2 + 0x14) == *(int *)((long)param_3 + 0x14))))) &&
     ((short)param_2[4] == (short)param_3[4])) {
    psVar4 = (short *)param_2[5];
    psVar3 = (short *)param_3[5];
    lVar6 = (param_2[6] - (long)psVar4 >> 1) * 0x2e8ba2e8ba2e8ba3;
    if (((lVar6 == (param_3[6] - (long)psVar3 >> 1) * 0x2e8ba2e8ba2e8ba3) &&
        ((double)param_2[8] == (double)param_3[8])) && ((double)param_2[9] == (double)param_3[9])) {
      if ((int)param_2[10] == (int)param_3[10]) {
        lVar5 = 0;
        do {
          if (lVar5 == lVar6) {
            return 1;
          }
          if (*psVar4 != *psVar3) {
            return 0;
          }
          if ((char)psVar4[1] != (char)psVar3[1]) {
            return 0;
          }
          if (psVar4[2] != psVar3[2]) {
            return 0;
          }
          if (psVar4[3] != psVar3[3]) {
            return 0;
          }
          if (psVar4[4] != psVar3[4]) {
            return 0;
          }
          if (psVar4[5] != psVar3[5]) {
            return 0;
          }
          if ((char)psVar4[6] != (char)psVar3[6]) {
            return 0;
          }
          if (psVar4[7] != psVar3[7]) {
            return 0;
          }
          if (psVar4[8] != psVar3[8]) {
            return 0;
          }
          if (psVar4[9] != psVar3[9]) {
            return 0;
          }
          psVar1 = psVar4 + 10;
          lVar5 = lVar5 + 1;
          psVar2 = psVar3 + 10;
          psVar4 = psVar4 + 0xb;
          psVar3 = psVar3 + 0xb;
        } while (*psVar1 == *psVar2);
      }
      return 0;
    }
  }
  return 0;
}

