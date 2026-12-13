// 功能：功能未能确认；可见对 SUB84、ABS 的调用。
// rea decompile_all
// name: __exp_finite
// address: 0x12dc68
// body: available
// range: 0x12dc68-0x12e047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __exp_finite(double param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  uVar3 = fpcr;
  if ((uVar3 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar3 & 0xc00000 ^ (uint)uVar3);
  }
  uVar1 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  if (uVar1 + 0xc3700000 < 0x3f62002) {
    dVar8 = param_1 * 1.4426950408889634 + 6755399441055744.0;
    dVar11 = dVar8 - 6755399441055744.0;
    param_1 = param_1 - dVar11 * 0.6931471805598903;
    iVar4 = SUB84(dVar8,0);
    dVar8 = param_1 + 25769803776.0;
    uVar5 = SUB84(dVar8,0);
    dVar11 = (param_1 - (dVar8 - 25769803776.0)) - dVar11 * 5.497923018708371e-14;
    uVar1 = (int)uVar5 >> 8 & 0xfffffffe;
    iVar2 = (uVar5 & 0x1ff) * 2;
    dVar8 = *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x164) * 8) *
            *(double *)(&DAT_00178e78 + (long)iVar2 * 8);
    dVar10 = *(double *)(&DAT_00178e78 + (long)iVar2 * 8) *
             *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x165) * 8) +
             *(double *)(&DAT_00178e78 + (long)(iVar2 + 1) * 8) *
             *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x164) * 8) +
             *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x165) * 8) *
             *(double *)(&DAT_00178e78 + (long)(iVar2 + 1) * 8);
    dVar11 = dVar11 + (dVar11 * 0.16666666666670024 + 0.5000000000001381) * dVar11 * dVar11;
    dVar11 = dVar10 + dVar10 * dVar11 + dVar8 * dVar11;
    dVar10 = dVar8 + dVar11;
    if (dVar10 + ((dVar8 - dVar10) + dVar11) * 1.000014 != dVar10) {
      auVar7 = FUN_001526d0();
      goto LAB_0012dd94;
    }
LAB_0012dd8c:
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar10 * (double)((ulong)(uint)((iVar4 + 0x3ff) * 0x100000) << 0x20);
    goto LAB_0012dd94;
  }
  if (uVar1 < 0x3c900000) {
    auVar7 = ZEXT816(0x3ff0000000000000);
    goto LAB_0012dd94;
  }
  if (0x40875fff < uVar1) {
    if (uVar1 < 0x7ff00001) {
      if (uVar1 != 0x7ff00000) {
        if (0.0 < param_1) goto LAB_0012dedc;
        goto LAB_0012df48;
      }
      if (SUB84(param_1,0) == 0) {
        uVar6 = 0;
        if (0.0 < param_1) {
          uVar6 = 0x7ff0000000000000;
        }
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar6;
        goto LAB_0012dd94;
      }
    }
    auVar7._8_8_ = 0;
    auVar7._0_8_ = param_1 + param_1;
    goto LAB_0012dd94;
  }
  dVar8 = param_1 * 1.4426950408889634 + 6755399441055744.0;
  dVar11 = dVar8 - 6755399441055744.0;
  iVar4 = SUB84(dVar8,0);
  dVar10 = param_1 - dVar11 * 0.6931471805598903;
  dVar8 = dVar10 + 25769803776.0;
  uVar5 = SUB84(dVar8,0);
  dVar11 = (dVar10 - (dVar8 - 25769803776.0)) - dVar11 * 5.497923018708371e-14;
  uVar1 = (int)uVar5 >> 8 & 0xfffffffe;
  iVar2 = (uVar5 & 0x1ff) * 2;
  dVar8 = *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x164) * 8) *
          *(double *)(&DAT_00178e78 + (long)iVar2 * 8);
  dVar10 = *(double *)(&DAT_00178e78 + (long)iVar2 * 8) *
           *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x165) * 8) +
           *(double *)(&DAT_00178e78 + (long)(iVar2 + 1) * 8) *
           *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x164) * 8) +
           *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x165) * 8) *
           *(double *)(&DAT_00178e78 + (long)(iVar2 + 1) * 8);
  dVar11 = dVar11 + (dVar11 * 0.16666666666670024 + 0.5000000000001381) * dVar11 * dVar11;
  dVar11 = dVar10 + dVar10 * dVar11 + dVar8 * dVar11;
  dVar10 = dVar8 + dVar11;
  dVar11 = (dVar8 - dVar10) + dVar11;
  if (-1 < (long)param_1) {
    if (dVar10 + dVar11 * 1.000014 == dVar10) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = dVar10 * (double)((ulong)(uint)((iVar4 + 0x2ff) * 0x100000) << 0x20) *
                     1.157920892373162e+77;
    }
    else {
      auVar7 = FUN_001526d0();
    }
    if (1.79769313486232e+308 < ABS(auVar7._0_8_)) {
LAB_0012dedc:
      if ((uVar3 & 0xc00000) != 0) {
        fpcr = uVar3;
      }
      return ZEXT816(0x7ff0000000000000);
    }
    goto LAB_0012dd94;
  }
  if (dVar10 < 1.0) {
    dVar10 = dVar10 + dVar10;
    dVar11 = dVar11 + dVar11;
    iVar4 = iVar4 + -1;
  }
  if (iVar4 < -0x3fe) {
    dVar8 = (double)((ulong)(uint)((iVar4 + 0x7fd) * 0x100000) << 0x20);
    dVar9 = dVar10 * dVar8 + 1.0;
    dVar10 = (1.0 - dVar9) + dVar10 * dVar8 + dVar11 * dVar8;
    dVar11 = dVar9 + dVar10;
    if (dVar11 + ((dVar9 - dVar11) + dVar10) * (dVar8 * 1.000014 + 1.0000000001) != dVar11)
    goto LAB_0012df9c;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = (dVar11 - 1.0) * 2.2250738585072014e-308;
  }
  else {
    if (dVar10 + dVar11 * 1.000014 == dVar10) goto LAB_0012dd8c;
LAB_0012df9c:
    auVar7 = FUN_001526d0();
  }
  if (auVar7._0_8_ == 0.0) {
LAB_0012df48:
    if ((uVar3 & 0xc00000) != 0) {
      fpcr = uVar3;
    }
    return ZEXT816(0);
  }
LAB_0012dd94:
  if ((uVar3 & 0xc00000) != 0) {
    fpcr = uVar3;
  }
  return auVar7;
}

