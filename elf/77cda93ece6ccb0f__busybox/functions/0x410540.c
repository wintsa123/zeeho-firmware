// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00410540
// address: 0x410540
// body: available
// range: 0x410540-0x410793 inclusive
// range: 0x410798-0x4107db inclusive
// range: 0x4107e0-0x4107f3 inclusive
// range: 0x4107f8-0x410843 inclusive
// range: 0x410848-0x4108a3 inclusive
// range: 0x4108a8-0x4108b3 inclusive
// range: 0x4108b8-0x4108cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00410540(double param_1,double param_2,double param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  uVar2 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  if (uVar2 + 0xc3700000 < 0x3f62002) {
    dVar6 = param_1 * 1.4426950408889634 + 6755399441055744.0;
    dVar9 = dVar6 - 6755399441055744.0;
    param_1 = param_1 - dVar9 * 0.6931471805598903;
    dVar8 = (double)((ulong)(uint)((SUB84(dVar6,0) + 0x3ff) * 0x100000) << 0x20);
    dVar6 = param_1 + 25769803776.0;
    uVar2 = SUB84(dVar6,0);
    iVar1 = (uVar2 & 0x1ff) * 2;
    dVar9 = (param_1 - (dVar6 - 25769803776.0)) + (param_2 - dVar9 * 5.497923018708371e-14);
    uVar2 = (int)uVar2 >> 8 & 0xfffffffe;
    dVar9 = dVar9 + (dVar9 * 0.16666666666670024 + 0.5000000000001381) * dVar9 * dVar9;
    dVar7 = *(double *)(&DAT_004dace8 + (long)(int)(uVar2 + 0x164) * 8) *
            *(double *)(&DAT_004dc328 + (long)iVar1 * 8);
    dVar6 = *(double *)(&DAT_004dc328 + (long)iVar1 * 8) *
            *(double *)(&DAT_004dace8 + (long)(int)(uVar2 + 0x165) * 8) +
            *(double *)(&DAT_004dc328 + (long)(iVar1 + 1) * 8) *
            *(double *)(&DAT_004dace8 + (long)(int)(uVar2 + 0x164) * 8) +
            *(double *)(&DAT_004dace8 + (long)(int)(uVar2 + 0x165) * 8) *
            *(double *)(&DAT_004dc328 + (long)(iVar1 + 1) * 8);
    dVar9 = dVar6 + dVar6 * dVar9 + dVar7 * dVar9;
    dVar6 = dVar7 + dVar9;
    if (dVar6 == dVar6 + (param_3 + 1.0 + 1.6e-05) * ((dVar7 - dVar6) + dVar9)) {
LAB_0041065c:
      auVar3._0_8_ = dVar6 * dVar8;
      auVar3._8_8_ = 0;
      return auVar3;
    }
  }
  else {
    if (uVar2 < 0x3c900000) {
      return ZEXT816(0x3ff0000000000000);
    }
    if (0x40875fff < uVar2) {
      if (uVar2 < 0x7ff00001) {
        if (uVar2 != 0x7ff00000) {
          if (0.0 < param_1) {
            return ZEXT816(0x7ff0000000000000);
          }
          return ZEXT816(0);
        }
        if (SUB84(param_1,0) == 0) {
          if (0.0 < param_1) {
            return ZEXT816(0x7ff0000000000000);
          }
          return ZEXT816(0);
        }
      }
      return ZEXT816(0xfff8000000000000);
    }
    dVar9 = param_1 * 1.4426950408889634 + 6755399441055744.0;
    dVar7 = dVar9 - 6755399441055744.0;
    dVar6 = param_1 - dVar7 * 0.6931471805598903;
    dVar8 = dVar6 + 25769803776.0;
    uVar2 = SUB84(dVar8,0);
    iVar1 = (uVar2 & 0x1ff) * 2;
    dVar6 = (dVar6 - (dVar8 - 25769803776.0)) + (param_2 - dVar7 * 5.497923018708371e-14);
    uVar2 = (int)uVar2 >> 8 & 0xfffffffe;
    dVar6 = dVar6 + (dVar6 * 0.16666666666670024 + 0.5000000000001381) * dVar6 * dVar6;
    dVar8 = *(double *)(&DAT_004dace8 + (long)(int)(uVar2 + 0x164) * 8) *
            *(double *)(&DAT_004dc328 + (long)iVar1 * 8);
    dVar7 = *(double *)(&DAT_004dc328 + (long)iVar1 * 8) *
            *(double *)(&DAT_004dace8 + (long)(int)(uVar2 + 0x165) * 8) +
            *(double *)(&DAT_004dc328 + (long)(iVar1 + 1) * 8) *
            *(double *)(&DAT_004dace8 + (long)(int)(uVar2 + 0x164) * 8) +
            *(double *)(&DAT_004dace8 + (long)(int)(uVar2 + 0x165) * 8) *
            *(double *)(&DAT_004dc328 + (long)(iVar1 + 1) * 8);
    dVar6 = dVar7 + dVar7 * dVar6 + dVar8 * dVar6;
    dVar7 = dVar8 + dVar6;
    dVar6 = (dVar8 - dVar7) + dVar6;
    iVar1 = SUB84(dVar9,0);
    if ((long)param_1 < 0) {
      if (dVar7 < 1.0) {
        dVar7 = dVar7 + dVar7;
        dVar6 = dVar6 + dVar6;
        iVar1 = iVar1 + -1;
      }
      if (iVar1 < -0x3fe) {
        dVar8 = (double)((ulong)(uint)((iVar1 + 0x7fd) * 0x100000) << 0x20);
        dVar10 = dVar8 * dVar7 + 1.0;
        dVar9 = (1.0 - dVar10) + dVar8 * dVar7 + dVar8 * dVar6;
        dVar6 = dVar10 + dVar9;
        if (dVar6 == dVar6 + ((dVar10 - dVar6) + dVar9) *
                             ((param_3 + 1.6e-05) * dVar8 + 1.00000000001)) {
          dVar6 = dVar6 - 1.0;
          dVar8 = 2.2250738585072014e-308;
          goto LAB_0041065c;
        }
      }
      else if (dVar7 == dVar7 + (param_3 + 1.0 + 1.6e-05) * dVar6) {
        auVar5._0_8_ = dVar7 * (double)((ulong)(uint)((iVar1 + 0x3ff) * 0x100000) << 0x20);
        auVar5._8_8_ = 0;
        return auVar5;
      }
    }
    else if (dVar7 == dVar7 + (param_3 + 1.0 + 1.6e-05) * dVar6) {
      auVar4._0_8_ = dVar7 * (double)((ulong)(uint)((iVar1 + 0x2ff) * 0x100000) << 0x20) *
                     1.157920892373162e+77;
      auVar4._8_8_ = 0;
      return auVar4;
    }
  }
  return ZEXT816(0xc024000000000000);
}

