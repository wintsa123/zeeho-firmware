// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00148c60
// address: 0x148c60
// body: available
// range: 0x148c60-0x148f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00148c60(undefined1 param_1 [16])

{
  uint uVar1;
  int iVar2;
  float fVar3;
  ulong uVar4;
  undefined8 uVar6;
  undefined1 auVar5 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float in_s6;
  
  uVar6 = param_1._8_8_;
  uVar4 = param_1._0_8_;
  fVar7 = param_1._0_4_;
  if ((int)fVar7 < 0x3ed413d7) {
    fVar3 = ABS(fVar7);
    if (0x3f7fffff < (uint)fVar3) {
      if (fVar7 == -1.0) {
        return ZEXT416(0xff800000);
      }
      return ZEXT416((uint)((fVar7 - fVar7) / (fVar7 - fVar7)));
    }
    if ((uint)fVar3 < 0x31000000) {
      if (0x247fffff < (uint)fVar3) {
        return ZEXT416((uint)(fVar7 - fVar7 * fVar7 * 0.5));
      }
      if (ABS(fVar7) < 1.1754944e-38) {
        return param_1;
      }
      goto LAB_00148cdc;
    }
    if (0x416a09e0 < (int)fVar7 + 0x416a09e0U) {
      iVar2 = 0;
      fVar7 = fVar7 * 0.5 * fVar7;
      goto LAB_00148d3c;
    }
LAB_00148e74:
    fVar3 = fVar7 + 1.0;
    iVar2 = ((int)fVar3 >> 0x17) + -0x7f;
    if (iVar2 < 1) {
      in_s6 = (fVar7 - (fVar3 - 1.0)) / fVar3;
    }
    else {
      in_s6 = (1.0 - (fVar3 - fVar7)) / fVar3;
    }
  }
  else {
    if (0x7f7fffff < (int)fVar7) {
      return ZEXT416((uint)(fVar7 + fVar7));
    }
    if ((int)fVar7 < 0x5a000000) goto LAB_00148e74;
    in_s6 = 0.0;
    iVar2 = ((int)fVar7 >> 0x17) + -0x7f;
    fVar3 = fVar7;
  }
  uVar1 = (uint)fVar3 & 0x7fffff;
  if (uVar1 < 0x3504f7) {
    fVar3 = (float)(uVar1 | 0x3f800000);
  }
  else {
    fVar3 = (float)(uVar1 | 0x3f000000);
    iVar2 = iVar2 + 1;
    uVar1 = (int)(0x800000 - uVar1) >> 2;
  }
  fVar3 = fVar3 - 1.0;
  uVar4 = (ulong)(uint)fVar3;
  fVar7 = fVar3 * 0.5 * fVar3;
  if (uVar1 != 0) {
LAB_00148d3c:
    fVar3 = (float)uVar4;
    fVar8 = fVar3 / (fVar3 + 2.0);
    fVar9 = fVar8 * fVar8;
    fVar8 = (fVar7 + fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * 0.14798199 +
                                                                          0.15313838) + 0.18183573)
                                                        + 0.22222199) + 0.2857143) + 0.4) +
                             0.6666667)) * fVar8;
    if (iVar2 == 0) {
      return ZEXT416((uint)(fVar3 - (fVar7 - fVar8)));
    }
    return ZEXT416((uint)((float)iVar2 * 0.6931381 -
                         ((fVar7 - (in_s6 + (float)iVar2 * 9.058001e-06 + fVar8)) - fVar3)));
  }
  if (fVar3 != 0.0) {
    fVar7 = (1.0 - fVar3 * 0.6666667) * fVar7;
    if (iVar2 == 0) {
      return ZEXT416((uint)(fVar3 - fVar7));
    }
    return ZEXT416((uint)((float)iVar2 * 0.6931381 -
                         ((fVar7 - (in_s6 + (float)iVar2 * 9.058001e-06)) - fVar3)));
  }
  uVar4 = 0;
  uVar6 = 0;
  if (iVar2 != 0) {
    return ZEXT416((uint)(in_s6 + (float)iVar2 * 9.058001e-06 + (float)iVar2 * 0.6931381));
  }
LAB_00148cdc:
  auVar5._8_8_ = uVar6;
  auVar5._0_8_ = uVar4;
  return auVar5;
}

