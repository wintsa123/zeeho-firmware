// 功能：功能未能确认；可见调用方 __j0_finite。
// rea decompile_all
// name: FUN_0012e7c0
// address: 0x12e7c0
// body: available
// range: 0x12e7c0-0x12e9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0012e7c0(double param_1)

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
        dVar12 = 14.65761769482562;
        dVar8 = 153.87539420832033;
        dVar5 = 270.4702786580835;
        dVar11 = 136.2067942182152;
        dVar4 = -3.2336457935133534;
        dVar13 = -11.193166886035675;
        dVar7 = -7.635696138235278;
        dVar15 = -1.4507384678095299;
        dVar9 = -0.07030309954836247;
        dVar10 = 22.22029975320888;
        dVar14 = -8.875343330325264e-08;
      }
      else {
        dVar12 = 173.58093081333575;
        dVar8 = 1127.9967985690741;
        dVar5 = 1193.6078379211153;
        dVar11 = 361.51398305030386;
        dVar4 = -31.44794705948885;
        dVar13 = -58.07917047017376;
        dVar7 = -21.96597747348831;
        dVar15 = -2.409032215495296;
        dVar9 = -0.07031196163814817;
        dVar10 = 35.85603380552097;
        dVar14 = -2.547046017719519e-09;
      }
    }
    else {
      dVar12 = 2406.058159229391;
      dVar8 = 9625.445143577745;
      dVar5 = 5978.970943338558;
      dVar11 = 1051.2523059570458;
      dVar4 = -346.4333883656049;
      dVar13 = -331.23129964917297;
      dVar7 = -67.67476522651673;
      dVar15 = -4.159610644705878;
      dVar9 = -0.07031249408735993;
      dVar10 = 60.753938269230034;
      dVar14 = -1.141254646918945e-11;
    }
  }
  else {
    dVar14 = 0.0;
    dVar12 = 47627.728414673096;
    dVar8 = 116752.97256437592;
    dVar5 = 40597.857264847255;
    dVar9 = -0.07031249999999004;
    dVar11 = 3833.7447536412183;
    dVar4 = -5253.043804907295;
    dVar13 = -2485.216410094288;
    dVar7 = -257.06310567970485;
    dVar15 = -8.081670412753498;
    dVar10 = 116.53436461966818;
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

