// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00134ea8
// address: 0x134ea8
// body: available
// range: 0x134ea8-0x135173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00134ea8(undefined1 param_1 [16])

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  undefined8 uVar13;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double in_d7;
  
  uVar13 = param_1._8_8_;
  dVar4 = param_1._0_8_;
  uVar3 = param_1._4_4_;
  if ((int)uVar3 < 0x3fda827a) {
    uVar1 = uVar3 & 0x7fffffff;
    if (0x3fefffff < uVar1) {
      if (dVar4 == -1.0) {
        return ZEXT816(0xfff0000000000000);
      }
      auVar11._0_8_ = (dVar4 - dVar4) / (dVar4 - dVar4);
      auVar11._8_8_ = 0;
      return auVar11;
    }
    if (uVar1 < 0x3e200000) {
      if (0x3c8fffff < uVar1) {
        auVar12._0_8_ = dVar4 - dVar4 * dVar4 * 0.5;
        auVar12._8_8_ = 0;
        return auVar12;
      }
      if (ABS(dVar4) < 2.2250738585072014e-308) {
        return param_1;
      }
      goto LAB_00134fa8;
    }
    if (uVar3 + 0x402d413c < 0x402d413d) goto LAB_00135064;
    iVar2 = 0;
    dVar15 = dVar4 * 0.5 * dVar4;
  }
  else {
    if (0x7fefffff < (int)uVar3) {
      auVar9._0_8_ = dVar4 + dVar4;
      auVar9._8_8_ = 0;
      return auVar9;
    }
    if ((int)uVar3 < 0x43400000) {
LAB_00135064:
      dVar15 = dVar4 + 1.0;
      uVar3 = (uint)((ulong)dVar15 >> 0x20);
      iVar2 = ((int)uVar3 >> 0x14) + -0x3ff;
      if (iVar2 < 1) {
        in_d7 = (dVar4 - (dVar15 - 1.0)) / dVar15;
        dVar4 = dVar15;
      }
      else {
        in_d7 = (1.0 - (dVar15 - dVar4)) / dVar15;
        dVar4 = dVar15;
      }
    }
    else {
      in_d7 = 0.0;
      iVar2 = ((int)uVar3 >> 0x14) + -0x3ff;
    }
    uVar3 = uVar3 & 0xfffff;
    if (uVar3 < 0x6a09e) {
      dVar4 = (double)((ulong)dVar4 & 0xffffffff | (ulong)(uVar3 | 0x3ff00000) << 0x20);
    }
    else {
      uVar1 = uVar3 | 0x3fe00000;
      iVar2 = iVar2 + 1;
      uVar3 = (int)(0x100000 - uVar3) >> 2;
      dVar4 = (double)((ulong)dVar4 & 0xffffffff | (ulong)uVar1 << 0x20);
    }
    dVar4 = dVar4 - 1.0;
    dVar15 = dVar4 * 0.5 * dVar4;
    if (uVar3 == 0) {
      if (dVar4 != 0.0) {
        dVar15 = (1.0 - dVar4 * 0.6666666666666666) * dVar15;
        if (iVar2 == 0) {
          auVar7._0_8_ = dVar4 - dVar15;
          auVar7._8_8_ = 0;
          return auVar7;
        }
        auVar8._0_8_ = (double)iVar2 * 0.6931471803691238 -
                       ((dVar15 - (in_d7 + (double)iVar2 * 1.9082149292705877e-10)) - dVar4);
        auVar8._8_8_ = 0;
        return auVar8;
      }
      dVar4 = 0.0;
      uVar13 = 0;
      if (iVar2 != 0) {
        auVar6._0_8_ = in_d7 + (double)iVar2 * 1.9082149292705877e-10 +
                       (double)iVar2 * 0.6931471803691238;
        auVar6._8_8_ = 0;
        return auVar6;
      }
      goto LAB_00134fa8;
    }
  }
  dVar14 = dVar4 / (dVar4 + 2.0);
  dVar17 = dVar14 * dVar14;
  dVar16 = dVar17 * dVar17;
  dVar14 = ((dVar17 * 0.2857142874366239 + 0.3999999999940942) * dVar16 +
            dVar17 * 0.6666666666666735 +
            (dVar17 * 0.1818357216161805 + 0.22222198432149784) * dVar16 * dVar16 +
            (dVar17 * 0.14798198605116586 + 0.15313837699209373) * dVar16 * dVar16 * dVar16 + dVar15
           ) * dVar14;
  if (iVar2 == 0) {
    auVar10._0_8_ = dVar4 - (dVar15 - dVar14);
    auVar10._8_8_ = 0;
    return auVar10;
  }
  dVar4 = (double)iVar2 * 0.6931471803691238 -
          ((dVar15 - (in_d7 + (double)iVar2 * 1.9082149292705877e-10 + dVar14)) - dVar4);
  uVar13 = 0;
LAB_00134fa8:
  auVar5._8_8_ = uVar13;
  auVar5._0_8_ = dVar4;
  return auVar5;
}

