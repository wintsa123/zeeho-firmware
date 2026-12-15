// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0012e048
// address: 0x12e048
// body: available
// range: 0x12e048-0x12e3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0012e048(double param_1,double param_2,double param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  double dVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  uVar1 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  if (uVar1 + 0xc3700000 < 0x3f62002) {
    dVar7 = param_1 * 1.4426950408889634 + 6755399441055744.0;
    dVar9 = dVar7 - 6755399441055744.0;
    param_1 = param_1 - dVar9 * 0.6931471805598903;
    dVar8 = param_1 + 25769803776.0;
    uVar3 = SUB84(dVar8,0);
    uVar1 = (int)uVar3 >> 8 & 0xfffffffe;
    iVar6 = (uVar3 & 0x1ff) * 2;
    dVar8 = (param_2 - dVar9 * 5.497923018708371e-14) + (param_1 - (dVar8 - 25769803776.0));
    dVar5 = *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x164) * 8) *
            *(double *)(&DAT_00178e78 + (long)iVar6 * 8);
    dVar9 = *(double *)(&DAT_00178e78 + (long)iVar6 * 8) *
            *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x165) * 8) +
            *(double *)(&DAT_00178e78 + (long)(iVar6 + 1) * 8) *
            *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x164) * 8) +
            *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x165) * 8) *
            *(double *)(&DAT_00178e78 + (long)(iVar6 + 1) * 8);
    dVar8 = dVar8 + (dVar8 * 0.16666666666670024 + 0.5000000000001381) * dVar8 * dVar8;
    dVar9 = dVar9 + dVar9 * dVar8 + dVar5 * dVar8;
    dVar8 = dVar5 + dVar9;
    if (dVar8 + ((dVar5 - dVar8) + dVar9) * (param_3 + 1.0 + 1.6e-05) != dVar8) goto LAB_0012e2b4;
    dVar8 = dVar8 * (double)((ulong)(uint)((SUB84(dVar7,0) + 0x3ff) * 0x100000) << 0x20);
  }
  else {
    dVar8 = 1.0;
    if (0x3c8fffff < uVar1) {
      if (uVar1 < 0x40876000) {
        dVar8 = param_1 * 1.4426950408889634 + 6755399441055744.0;
        dVar5 = dVar8 - 6755399441055744.0;
        iVar6 = SUB84(dVar8,0);
        dVar8 = param_1 - dVar5 * 0.6931471805598903;
        dVar9 = dVar8 + 25769803776.0;
        uVar3 = SUB84(dVar9,0);
        uVar1 = (int)uVar3 >> 8 & 0xfffffffe;
        iVar2 = (uVar3 & 0x1ff) * 2;
        dVar9 = (param_2 - dVar5 * 5.497923018708371e-14) + (dVar8 - (dVar9 - 25769803776.0));
        dVar8 = *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x164) * 8) *
                *(double *)(&DAT_00178e78 + (long)iVar2 * 8);
        dVar5 = *(double *)(&DAT_00178e78 + (long)iVar2 * 8) *
                *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x165) * 8) +
                *(double *)(&DAT_00178e78 + (long)(iVar2 + 1) * 8) *
                *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x164) * 8) +
                *(double *)(&DAT_0017ae78 + (long)(int)(uVar1 + 0x165) * 8) *
                *(double *)(&DAT_00178e78 + (long)(iVar2 + 1) * 8);
        dVar9 = dVar9 + (dVar9 * 0.16666666666670024 + 0.5000000000001381) * dVar9 * dVar9;
        dVar9 = dVar5 + dVar5 * dVar9 + dVar8 * dVar9;
        dVar5 = dVar8 + dVar9;
        dVar9 = (dVar8 - dVar5) + dVar9;
        if ((long)param_1 < 0) {
          if (dVar5 < 1.0) {
            dVar5 = dVar5 + dVar5;
            dVar9 = dVar9 + dVar9;
            iVar6 = iVar6 + -1;
          }
          if (iVar6 < -0x3fe) {
            dVar8 = (double)((ulong)(uint)((iVar6 + 0x7fd) * 0x100000) << 0x20);
            dVar7 = dVar5 * dVar8 + 1.0;
            dVar5 = (1.0 - dVar7) + dVar5 * dVar8 + dVar9 * dVar8;
            dVar9 = dVar7 + dVar5;
            if (dVar9 + ((dVar7 - dVar9) + dVar5) * ((param_3 + 1.6e-05) * dVar8 + 1.00000000001) !=
                dVar9) goto LAB_0012e2b4;
            dVar8 = (dVar9 - 1.0) * 2.2250738585072014e-308;
          }
          else {
            if (dVar5 + dVar9 * (param_3 + 1.0 + 1.6e-05) != dVar5) {
LAB_0012e2b4:
              return ZEXT816(0xc024000000000000);
            }
            dVar8 = dVar5 * (double)((ulong)(uint)((iVar6 + 0x3ff) * 0x100000) << 0x20);
          }
        }
        else {
          if (dVar5 + dVar9 * (param_3 + 1.0 + 1.6e-05) != dVar5) goto LAB_0012e2b4;
          dVar8 = dVar5 * (double)((ulong)(uint)((iVar6 + 0x2ff) * 0x100000) << 0x20) *
                  1.157920892373162e+77;
        }
      }
      else {
        if (uVar1 < 0x7ff00001) {
          if (uVar1 != 0x7ff00000) {
            if (param_1 <= 0.0) {
              dVar8 = 0.0;
            }
            else {
              dVar8 = INFINITY;
            }
            goto LAB_0012e16c;
          }
          if (SUB84(param_1,0) == 0) {
            dVar8 = 0.0;
            if (0.0 < param_1) {
              dVar8 = INFINITY;
            }
            goto LAB_0012e16c;
          }
        }
        dVar8 = -NAN;
      }
    }
  }
LAB_0012e16c:
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar8;
  return auVar4;
}

