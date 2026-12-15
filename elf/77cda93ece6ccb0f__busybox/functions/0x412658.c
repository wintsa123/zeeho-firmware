// 功能：功能未能确认；函数体调用了 FUN_004146c0、FUN_00412658。
// rea decompile_all
// name: FUN_00412658
// address: 0x412658
// body: available
// range: 0x412658-0x4126d3 inclusive
// range: 0x4126d8-0x412903 inclusive
// range: 0x412908-0x412917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00412658(undefined1 param_1 [16])

{
  uint uVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;
  undefined8 uVar12;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  uVar12 = param_1._8_8_;
  dVar14 = param_1._0_8_;
  uVar7 = param_1._4_4_;
  dVar8 = (double)((ulong)dVar14 & 0xffffffff | (ulong)(uVar7 & 0x1fffff | 0x3fe00000) << 0x20);
  if (uVar7 - 0x100000 < 0x7fe00000) {
    dVar17 = *(double *)(&DAT_004eb6a0 + (ulong)((uVar7 & 0x1fffff) >> 0xe) * 8);
    iVar5 = FUN_004146c0();
    uVar12 = fpcr;
    uVar4 = fpsr;
    uVar1 = (uint)uVar4 & 0xffffffe0;
    uVar6 = (uint)uVar12;
    if (uVar6 != (uVar6 & 0xff3fe0ff)) {
      fpcr = (ulong)(uVar6 & 0xff3fe0ff);
    }
    if ((uint)uVar4 != uVar1) {
      fpsr = (ulong)uVar1;
    }
    dVar2 = (double)((ulong)(((uVar7 & 0x7fe00000) >> 1) + 0x20000000) << 0x20);
    dVar15 = 1.0 - dVar17 * dVar8 * dVar17;
    dVar17 = (((dVar15 * 0.31252362655451865 + 0.3750175008673452) * dVar15 + 0.4999999994959554) *
              dVar15 + 0.9999999998599908) * dVar17;
    dVar13 = dVar8 * dVar17;
    dVar15 = (dVar13 + 134217728.0) - 134217728.0;
    dVar15 = ((dVar8 - dVar15 * dVar15) - (dVar13 - dVar15) * (dVar13 + dVar15)) * dVar17 * 0.5;
    dVar17 = dVar13 + dVar15;
    dVar15 = (dVar13 - dVar17) + dVar15;
    if (dVar17 != dVar15 * 1.002 + dVar17) {
      dVar15 = dVar15 * 1.5 + dVar17;
      dVar16 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
      dVar13 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
      if ((dVar16 * dVar13 - dVar17 * dVar15) + dVar16 * (dVar15 - dVar13) +
          (dVar17 - dVar16) * dVar13 + (dVar17 - dVar16) * (dVar15 - dVar13) +
          (dVar17 * dVar15 - dVar8) < 0.0) {
        if (dVar17 < dVar15) {
          dVar17 = dVar15;
        }
      }
      else if (dVar15 < dVar17) {
        dVar17 = dVar15;
      }
    }
    dVar8 = dVar17 * dVar2;
    uVar3 = fpcr;
    if ((uint)uVar3 != uVar6) {
      fpcr = uVar12;
    }
    fpsr = uVar4;
    dVar14 = dVar14 / dVar8;
    uVar12 = 0;
    if (dVar8 != dVar14) {
      if ((iVar5 == 0x800000) || (iVar5 == 0xc00000)) {
        uVar12 = 0;
        if (dVar14 < dVar8) {
          dVar8 = (dVar17 - 2.2250738585072014e-308) * dVar2;
          uVar12 = 0;
        }
      }
      else if ((iVar5 == 0x400000) && (dVar8 < dVar14)) {
        dVar8 = (dVar17 + 2.2250738585072014e-308) * dVar2;
        uVar12 = 0;
      }
    }
  }
  else {
    if ((uVar7 & 0x7ff00000) == 0x7ff00000) {
      auVar10._0_8_ = dVar14 * dVar14 + dVar14;
      auVar10._8_8_ = 0;
      return auVar10;
    }
    dVar8 = dVar14;
    if (dVar14 != 0.0) {
      if ((long)dVar14 < 0) {
        auVar11._0_8_ = (dVar14 - dVar14) / (dVar14 - dVar14);
        auVar11._8_8_ = 0;
        return auVar11;
      }
      dVar8 = (double)FUN_00412658(dVar14 * 1.3407807929942597e+154);
      dVar8 = dVar8 * 8.636168555094445e-78;
      uVar12 = 0;
    }
  }
  auVar9._8_8_ = uVar12;
  auVar9._0_8_ = dVar8;
  return auVar9;
}

