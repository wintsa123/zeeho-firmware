// 功能：功能未能确认；可见调用方 __j1_finite。
// rea decompile_all
// name: FUN_0012f248
// address: 0x12f248
// body: available
// range: 0x12f248-0x12f473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0012f248(double param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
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
  double dVar16;
  double dVar17;
  double dVar18;
  
  uVar1 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  if (0x41afffff < uVar1) {
    auVar3._0_8_ = 0.375 / param_1;
    auVar3._8_8_ = 0;
    return auVar3;
  }
  if (uVar1 < 0x40200000) {
    if (uVar1 < 0x40122e8b) {
      if (uVar1 < 0x4006db6d) {
        dVar13 = -4.959498988226282;
        dVar8 = 155.94900333666612;
        dVar17 = 739.3932053204672;
        dVar9 = 757.5028348686454;
        dVar6 = 252.98154998219053;
        dVar15 = -21.371921170370406;
        dVar14 = -42.32531333728305;
        dVar12 = -19.663616264370372;
        dVar18 = -2.7522056827818746;
        dVar11 = -0.10251704260798555;
        dVar10 = 29.533362906052385;
        dVar16 = -1.7838172751095887e-07;
      }
      else {
        dVar13 = -135.20119144430734;
        dVar8 = 1903.119193388108;
        dVar17 = 5547.729097207228;
        dVar9 = 3380.1528667952634;
        dVar6 = 673.8651126766997;
        dVar15 = -219.21012847890933;
        dVar14 = -228.2445407376317;
        dVar12 = -57.847221656278364;
        dVar18 = -4.610115811394734;
        dVar11 = -0.10253782982083709;
        dVar10 = 47.66515503237295;
        dVar16 = -5.078312264617666e-09;
      }
    }
    else {
      dVar13 = -4719.183547951285;
      dVar8 = 27948.075163891812;
      dVar17 = 49851.42709103523;
      dVar9 = 17468.48519249089;
      dVar6 = 1991.7987346048596;
      dVar15 = -2612.4444045321566;
      dVar14 = -1373.1937606550816;
      dVar12 = -183.66960747488838;
      dVar18 = -8.05644828123936;
      dVar11 = -0.10253905024137543;
      dVar10 = 81.27655013843358;
      dVar16 = -2.089799311417641e-11;
    }
  }
  else {
    dVar16 = 0.0;
    dVar13 = -294490.26430383464;
    dVar8 = 666601.2326177764;
    dVar17 = 719657.7236832409;
    dVar9 = 133875.33628724958;
    dVar6 = 7825.385999233485;
    dVar15 = -48438.512428575035;
    dVar14 = -11849.806670242959;
    dVar12 = -759.6017225139501;
    dVar18 = -16.271753454459;
    dVar11 = -0.10253906249999271;
    dVar10 = 161.3953697007229;
  }
  dVar4 = 1.0 / (param_1 * param_1);
  dVar7 = dVar4 * dVar4;
  dVar5 = dVar7 * dVar7;
  auVar2._0_8_ = ((dVar16 + dVar11 * dVar4 + (dVar18 + dVar12 * dVar4) * dVar7 +
                  (dVar14 + dVar15 * dVar4) * dVar5) /
                  (dVar4 * dVar10 + 1.0 + (dVar6 + dVar9 * dVar4) * dVar7 +
                   (dVar17 + dVar8 * dVar4) * dVar5 + dVar13 * dVar7 * dVar5) + 0.375) / param_1;
  auVar2._8_8_ = 0;
  return auVar2;
}

