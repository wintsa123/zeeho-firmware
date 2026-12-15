// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00144508
// address: 0x144508
// body: available
// range: 0x144508-0x1447ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00144508(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar2 = ABS(param_1);
  if ((uint)fVar2 < 0x41000000) {
    if ((uint)fVar2 < 0x40f71c58) {
      fVar5 = 103.78793;
      if ((uint)fVar2 < 0x4036db68) {
        fVar5 = 8.364639;
      }
      fVar11 = 890.81134;
      if ((uint)fVar2 < 0x4036db68) {
        fVar11 = 117.679375;
      }
      fVar9 = 1046.8715;
      if ((uint)fVar2 < 0x4036db68) {
        fVar9 = 232.27647;
      }
      fVar7 = 336.76245;
      if ((uint)fVar2 < 0x4036db68) {
        fVar7 = 125.29023;
      }
      fVar4 = 48.559067;
      if ((uint)fVar2 < 0x4036db68) {
        fVar4 = 5.073523;
      }
      fVar3 = 91.05501;
      if ((uint)fVar2 < 0x4036db68) {
        fVar3 = 17.693972;
      }
      fVar10 = 35.119404;
      if ((uint)fVar2 < 0x4036db68) {
        fVar10 = 12.242611;
      }
      fVar8 = 3.9329774;
      if ((uint)fVar2 < 0x4036db68) {
        fVar8 = 2.368515;
      }
      fVar6 = 34.79131;
      fVar1 = 0.11718687;
      if ((uint)fVar2 < 0x4036db68) {
        fVar6 = 21.436485;
        fVar1 = 0.11717622;
      }
      fVar12 = 3.025039e-09;
      if ((uint)fVar2 < 0x4036db68) {
        fVar12 = 1.0771083e-07;
      }
    }
    else {
      fVar5 = 1504.0469;
      fVar11 = 7844.6904;
      fVar9 = 5353.267;
      fVar7 = 991.4014;
      fVar4 = 528.7152;
      fVar3 = 517.63617;
      fVar10 = 108.30818;
      fVar8 = 6.802751;
      fVar6 = 59.280598;
      fVar12 = 1.3199052e-11;
      fVar1 = 0.11718749;
    }
  }
  else {
    fVar5 = 30804.271;
    fVar11 = 97602.8;
    fVar9 = 36956.207;
    fVar7 = 3650.931;
    fVar4 = 7914.4795;
    fVar3 = 3874.7454;
    fVar10 = 412.05185;
    fVar8 = 13.239481;
    fVar6 = 114.20737;
    fVar1 = 0.1171875;
    fVar12 = 0.0;
  }
  fVar2 = 1.0 / (param_1 * param_1);
  return (fVar12 + fVar2 * (fVar1 + fVar2 * (fVar8 + fVar2 * (fVar10 + fVar2 * (fVar3 + fVar4 * 
                                                  fVar2))))) /
         (fVar2 * (fVar6 + fVar2 * (fVar7 + fVar2 * (fVar9 + fVar2 * (fVar11 + fVar5 * fVar2)))) +
         1.0) + 1.0;
}

