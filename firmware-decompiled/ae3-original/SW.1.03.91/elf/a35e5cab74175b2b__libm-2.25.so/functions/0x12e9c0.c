// 功能：功能未能确认；可见调用方 __j0_finite。
// rea decompile_all
// name: FUN_0012e9c0
// address: 0x12e9c0
// body: available
// range: 0x12e9c0-0x12ebeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0012e9c0(double param_1)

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
    auVar3._0_8_ = -0.125 / param_1;
    auVar3._8_8_ = 0;
    return auVar3;
  }
  if (uVar1 < 0x40200000) {
    if (uVar1 < 0x40122e8b) {
      if (uVar1 < 0x4006db6d) {
        dVar13 = -5.3109549388266695;
        dVar8 = 212.66638851179883;
        dVar17 = 882.9358451124886;
        dVar9 = 844.7837575953201;
        dVar6 = 269.34811860804984;
        dVar15 = 16.252707571092927;
        dVar14 = 31.666231750478154;
        dVar12 = 14.495602934788574;
        dVar18 = 1.99819174093816;
        dVar11 = 0.07322342659630793;
        dVar10 = 30.36558483552192;
        dVar16 = 1.5044444488698327e-07;
      }
      else {
        dVar13 = -149.2474518361564;
        dVar8 = 2516.3336892036896;
        dVar17 = 6460.425167525689;
        dVar9 = 3704.1482262011136;
        dVar6 = 709.689221056606;
        dVar15 = 166.73394869665117;
        dVar14 = 170.8080913405656;
        dVar12 = 42.621844074541265;
        dVar18 = 3.344231375161707;
        dVar11 = 0.07324111800429114;
        dVar10 = 48.75887297245872;
        dVar16 = 4.377410140897386e-09;
      }
    }
    else {
      dVar13 = -5354.342756019448;
      dVar8 = 35976.75384251145;
      dVar17 = 56751.11228949473;
      dVar9 = 18847.28877857181;
      dVar6 = 2077.81416421393;
      dVar15 = 1989.9778586460538;
      dVar14 = 1027.243765961641;
      dVar12 = 135.11157728644983;
      dVar18 = 5.8356350896205695;
      dVar11 = 0.07324217666126848;
      dVar10 = 82.77661022365378;
      dVar16 = 1.8408596359451553e-11;
    }
  }
  else {
    dVar16 = 0.0;
    dVar13 = -343899.2935378666;
    dVar8 = 840501.5798190605;
    dVar17 = 803309.2571195144;
    dVar9 = 142538.29141912048;
    dVar6 = 8098.344946564498;
    dVar15 = 37014.62677768878;
    dVar14 = 8859.197207564686;
    dVar12 = 557.6733802564019;
    dVar18 = 11.76820646822527;
    dVar11 = 0.0732421874999935;
    dVar10 = 163.77602689568982;
  }
  dVar4 = 1.0 / (param_1 * param_1);
  dVar7 = dVar4 * dVar4;
  dVar5 = dVar7 * dVar7;
  auVar2._0_8_ = ((dVar16 + dVar11 * dVar4 + (dVar18 + dVar12 * dVar4) * dVar7 +
                  (dVar14 + dVar15 * dVar4) * dVar5) /
                  (dVar4 * dVar10 + 1.0 + (dVar6 + dVar9 * dVar4) * dVar7 +
                   (dVar17 + dVar8 * dVar4) * dVar5 + dVar13 * dVar7 * dVar5) - 0.125) / param_1;
  auVar2._8_8_ = 0;
  return auVar2;
}

