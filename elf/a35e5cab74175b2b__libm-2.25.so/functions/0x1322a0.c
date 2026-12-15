// 功能：功能未能确认；可见对 SUB84、ABS 的调用。
// rea decompile_all
// name: __remainder_finite
// address: 0x1322a0
// body: available
// range: 0x1322a0-0x13268b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __remainder_finite(undefined1 param_1 [16],double param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  bool bVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar18;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  
  uVar18 = param_1._8_8_;
  dVar13 = param_1._0_8_;
  uVar9 = (uint)((ulong)param_2 >> 0x20);
  uVar1 = uVar9 & 0x7fffffff;
  uVar8 = (ulong)uVar1;
  uVar2 = param_1._4_4_ & 0x7fffffff;
  dVar14 = (double)((ulong)param_2 & 0xffffffff | uVar8 << 0x20);
  iVar10 = SUB84(param_2,0);
  if (0x7fdfffff < uVar2 || 0x7fefffff < uVar1) {
    dVar14 = dVar13;
    if ((param_1._4_4_ & 0x7ff00000) == 0x7fe00000) {
      if (0x7fefffff < uVar1) goto code_r0x00132308;
      if ((((ulong)param_2 & 0x7fffffff00000000) != 0) || (iVar10 != 0)) {
        param_2 = ABS(param_2);
        dVar14 = (double)__remainder_finite(dVar13 * 0.5,param_2);
        dVar14 = dVar14 + dVar14;
        uVar18 = 0;
        dVar19 = ABS(dVar14);
        if (ABS(dVar19 - param_2) < dVar19) {
          if (param_2 == dVar19) {
            uVar18 = 0;
            dVar14 = dVar13 * 0.0;
          }
          else if (dVar14 <= 0.0) {
            uVar18 = 0;
            dVar14 = dVar14 + param_2;
          }
          else {
            uVar18 = 0;
            dVar14 = dVar14 - param_2;
          }
        }
        goto LAB_00132314;
      }
    }
    else if (((ulong)param_2 & 0x7fffffff00000000) == 0) {
      if ((iVar10 != 0) && (uVar2 < 0x7ff00000)) goto LAB_00132314;
    }
    else {
code_r0x00132308:
      if ((uVar2 < 0x7ff00000 && uVar1 < 0x7ff00001) &&
         ((uVar18 = 0, uVar1 != 0x7ff00000 || (iVar10 == 0)))) goto LAB_00132314;
    }
LAB_0013230c:
    uVar18 = 0;
    dVar14 = (dVar13 * param_2) / (dVar13 * param_2);
LAB_00132314:
    auVar15._8_8_ = uVar18;
    auVar15._0_8_ = dVar14;
    return auVar15;
  }
  if (uVar1 < 0x3500000) {
    if ((((ulong)param_2 & 0x7fffffff00000000) != 0) || (iVar10 != 0)) {
      dVar14 = (double)__remainder_finite(dVar13,ABS(param_2) * 3.402823669209385e+38);
      dVar14 = (double)__remainder_finite(dVar14 * 3.402823669209385e+38,
                                          ABS(param_2) * 3.402823669209385e+38);
      auVar17._0_8_ = dVar14 * 2.938735877055719e-39;
      auVar17._8_8_ = 0;
      return auVar17;
    }
    goto LAB_0013230c;
  }
  uVar3 = fpcr;
  uVar4 = fpsr;
  dVar19 = dVar13;
  if ((uVar3 & 0xc00000) == 0) {
    if ((int)(uVar2 + 0x100000) < (int)uVar1) goto LAB_001323d8;
LAB_00132350:
    if ((int)uVar1 < (int)(uVar2 + 0xfeb00001)) {
      dVar19 = 1.0 / dVar14;
      iVar10 = (uVar9 & 0x7ff00000) + 0x1400000;
      dVar20 = dVar14 - (double)(uVar8 << 0x20);
      lVar12 = (long)dVar19 >> 0x20;
      uVar6 = (ulong)dVar19 >> 0x20;
      lVar11 = (long)dVar20 >> 0x20;
      iVar5 = (int)((ulong)dVar20 >> 0x20);
      uVar2 = uVar2 - iVar10 & 0xfff00000;
      dVar21 = dVar13;
      while (0 < (int)uVar2) {
        uVar9 = iVar5 + uVar2;
        dVar19 = (double)((ulong)dVar19 & 0xffffffff | (ulong)((int)uVar6 - uVar2) << 0x20);
        if (iVar5 == 0) {
          uVar9 = 0;
        }
        dVar20 = (double)((ulong)dVar20 & 0xffffffff | (ulong)uVar9 << 0x20);
        dVar23 = (dVar21 * dVar19 + 6755399441055744.0) - 6755399441055744.0;
        dVar21 = (dVar21 - dVar23 * (double)((ulong)(uVar1 + uVar2) << 0x20)) - dVar23 * dVar20;
        uVar2 = ((uint)((ulong)dVar21 >> 0x20) & 0x7ff00000) - iVar10;
      }
      dVar23 = dVar21 * (double)((ulong)dVar19 & 0xffffffff | lVar12 << 0x20);
      dVar20 = (double)((ulong)dVar20 & 0xffffffff | lVar11 << 0x20);
      dVar22 = (dVar23 + 6755399441055744.0) - 6755399441055744.0;
      dVar19 = (dVar21 - dVar22 * (double)(uVar8 << 0x20)) - dVar22 * dVar20;
      if (dVar14 * 0.5 <= ABS(dVar19)) {
        if (ABS(dVar19) <= dVar14 * 0.5) {
          dVar14 = (dVar19 / dVar14 + 6755399441055744.0) - 6755399441055744.0;
          dVar19 = (dVar19 - dVar14 * (double)(uVar8 << 0x20)) - dVar14 * dVar20;
        }
        else if (dVar22 <= dVar23) {
          dVar19 = dVar19 - dVar14;
        }
        else {
          dVar19 = dVar19 + dVar14;
        }
      }
      else if (dVar19 == 0.0) {
        if (dVar13 <= 0.0) {
          dVar19 = -0.0;
        }
        else {
          dVar19 = 0.0;
        }
      }
    }
    else {
      dVar23 = dVar13 / dVar14;
      dVar20 = (dVar23 + 6755399441055744.0) - 6755399441055744.0;
      dVar21 = dVar20 - dVar23;
      dVar19 = (dVar13 - dVar20 * (double)(uVar8 << 0x20)) -
               dVar20 * (dVar14 - (double)(uVar8 << 0x20));
      bVar7 = true;
      if ((dVar21 != -0.5) && (bVar7 = false, !NAN(dVar21))) {
        bVar7 = dVar21 == 0.5;
      }
      if (bVar7) {
        if (dVar14 * 0.5 < ABS(dVar19)) {
          if (dVar23 <= dVar20) {
            dVar19 = dVar19 + dVar14;
          }
          else {
            dVar19 = dVar19 - dVar14;
          }
        }
      }
      else if (dVar19 == 0.0) {
        if (dVar13 <= 0.0) {
          dVar19 = -0.0;
        }
        else {
          dVar19 = 0.0;
        }
      }
    }
    uVar18 = 0;
    if ((uVar3 & 0xc00000) == 0) goto LAB_001323d8;
  }
  else {
    fpcr = (ulong)((uint)uVar3 & 0xc00000 ^ (uint)uVar3);
    if ((int)uVar1 <= (int)(uVar2 + 0x100000)) goto LAB_00132350;
  }
  fpcr = uVar3;
  uVar18 = 0;
LAB_001323d8:
  fpsr = uVar4;
  auVar16._8_8_ = uVar18;
  auVar16._0_8_ = dVar19;
  return auVar16;
}

