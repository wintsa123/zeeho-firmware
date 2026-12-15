// 功能：功能未能确认；可见调用方 __j1_finite。
// rea decompile_all
// name: FUN_0012f048
// address: 0x12f048
// body: available
// range: 0x12f048-0x12f243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0012f048(double param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  uVar1 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  if (0x41afffff < uVar1) {
    return ZEXT816(0x3ff0000000000000);
  }
  if (uVar1 < 0x40200000) {
    if (uVar1 < 0x40122e8b) {
      if (uVar1 < 0x4006db6d) {
        dVar12 = 8.364638933716183;
        dVar8 = 117.6793732871471;
        dVar5 = 232.2764690571628;
        dVar11 = 125.29022716840275;
        dVar4 = 5.073523125888185;
        dVar13 = 17.693971127168773;
        dVar7 = 12.242610914826123;
        dVar15 = 2.368514966676088;
        dVar9 = 0.11717621946268335;
        dVar10 = 21.43648593638214;
        dVar14 = 1.0771083010687374e-07;
      }
      else {
        dVar12 = 103.78793243963928;
        dVar8 = 890.8113463982564;
        dVar5 = 1046.8713997577513;
        dVar11 = 336.76245874782575;
        dVar4 = 48.55906851973649;
        dVar13 = 91.05501107507813;
        dVar7 = 35.11940355916369;
        dVar15 = 3.9329775003331564;
        dVar9 = 0.11718686556725359;
        dVar10 = 34.79130950012515;
        dVar14 = 3.025039161373736e-09;
      }
    }
    else {
      dVar12 = 1504.0468881036106;
      dVar8 = 7844.690317495512;
      dVar5 = 5353.26695291488;
      dVar11 = 991.4014187336144;
      dVar4 = 528.7152013633375;
      dVar13 = 517.6361395331998;
      dVar7 = 108.30818299018911;
      dVar15 = 6.802751278684329;
      dVar9 = 0.1171874931906141;
      dVar10 = 59.28059872211313;
      dVar14 = 1.3199051955624352e-11;
    }
  }
  else {
    dVar14 = 0.0;
    dVar12 = 30804.27206278888;
    dVar8 = 97602.79359349508;
    dVar5 = 36956.206026903346;
    dVar9 = 0.11718749999998865;
    dVar11 = 3650.9308342085346;
    dVar4 = 7914.479540318917;
    dVar13 = 3874.7453891396053;
    dVar7 = 412.05185430737856;
    dVar15 = 13.239480659307358;
    dVar10 = 114.20737037567841;
  }
  dVar3 = 1.0 / (param_1 * param_1);
  dVar6 = dVar3 * dVar3;
  auVar2._0_8_ = (dVar14 + dVar9 * dVar3 + (dVar15 + dVar7 * dVar3) * dVar6 +
                 (dVar13 + dVar4 * dVar3) * dVar6 * dVar6) /
                 (dVar3 * dVar10 + 1.0 + (dVar11 + dVar5 * dVar3) * dVar6 +
                 (dVar8 + dVar12 * dVar3) * dVar6 * dVar6) + 1.0;
  auVar2._8_8_ = 0;
  return auVar2;
}

