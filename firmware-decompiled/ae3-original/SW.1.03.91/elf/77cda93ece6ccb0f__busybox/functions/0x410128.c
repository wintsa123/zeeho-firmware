// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00410128
// address: 0x410128
// body: available
// range: 0x410128-0x410283 inclusive
// range: 0x410288-0x4103bb inclusive
// range: 0x4103c0-0x41048b inclusive
// range: 0x410490-0x410517 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00410128(double param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  ulong unaff_x19;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  uVar2 = fpcr;
  if ((uVar2 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar2 & 0xc00000 ^ (uint)uVar2);
    unaff_x19 = uVar2 & 0xffffffff;
  }
  uVar4 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  if (uVar4 + 0xc3700000 < 0x3f62002) {
    dVar6 = param_1 * 1.4426950408889634 + 6755399441055744.0;
    dVar7 = dVar6 - 6755399441055744.0;
    param_1 = param_1 - dVar7 * 0.6931471805598903;
    iVar3 = SUB84(dVar6,0);
    dVar6 = param_1 + 25769803776.0;
    dVar7 = (param_1 - (dVar6 - 25769803776.0)) - dVar7 * 5.497923018708371e-14;
    uVar4 = SUB84(dVar6,0);
    iVar1 = (uVar4 & 0x1ff) * 2;
    uVar4 = (int)uVar4 >> 8 & 0xfffffffe;
    dVar7 = dVar7 + (dVar7 * 0.16666666666670024 + 0.5000000000001381) * dVar7 * dVar7;
    dVar8 = *(double *)(&DAT_004dace8 + (long)(int)(uVar4 + 0x164) * 8) *
            *(double *)(&DAT_004dc328 + (long)iVar1 * 8);
    dVar6 = *(double *)(&DAT_004dc328 + (long)iVar1 * 8) *
            *(double *)(&DAT_004dace8 + (long)(int)(uVar4 + 0x165) * 8) +
            *(double *)(&DAT_004dc328 + (long)(iVar1 + 1) * 8) *
            *(double *)(&DAT_004dace8 + (long)(int)(uVar4 + 0x164) * 8) +
            *(double *)(&DAT_004dace8 + (long)(int)(uVar4 + 0x165) * 8) *
            *(double *)(&DAT_004dc328 + (long)(iVar1 + 1) * 8);
    dVar7 = dVar6 + dVar6 * dVar7 + dVar8 * dVar7;
    dVar6 = dVar8 + dVar7;
    if (dVar6 == dVar6 + ((dVar8 - dVar6) + dVar7) * 1.000014) {
LAB_00410250:
      dVar6 = dVar6 * (double)((ulong)(uint)((iVar3 + 0x3ff) * 0x100000) << 0x20);
    }
    else {
      dVar6 = (double)FUN_00414438();
    }
  }
  else if (uVar4 < 0x3c900000) {
    dVar6 = 1.0;
  }
  else if (uVar4 < 0x40876000) {
    dVar7 = param_1 * 1.4426950408889634 + 6755399441055744.0;
    dVar8 = dVar7 - 6755399441055744.0;
    dVar9 = param_1 - dVar8 * 0.6931471805598903;
    dVar6 = dVar9 + 25769803776.0;
    dVar8 = (dVar9 - (dVar6 - 25769803776.0)) - dVar8 * 5.497923018708371e-14;
    uVar4 = SUB84(dVar6,0);
    iVar3 = (uVar4 & 0x1ff) * 2;
    uVar4 = (int)uVar4 >> 8 & 0xfffffffe;
    dVar8 = dVar8 + (dVar8 * 0.16666666666670024 + 0.5000000000001381) * dVar8 * dVar8;
    dVar9 = *(double *)(&DAT_004dace8 + (long)(int)(uVar4 + 0x164) * 8) *
            *(double *)(&DAT_004dc328 + (long)iVar3 * 8);
    dVar6 = *(double *)(&DAT_004dc328 + (long)iVar3 * 8) *
            *(double *)(&DAT_004dace8 + (long)(int)(uVar4 + 0x165) * 8) +
            *(double *)(&DAT_004dc328 + (long)(iVar3 + 1) * 8) *
            *(double *)(&DAT_004dace8 + (long)(int)(uVar4 + 0x164) * 8) +
            *(double *)(&DAT_004dace8 + (long)(int)(uVar4 + 0x165) * 8) *
            *(double *)(&DAT_004dc328 + (long)(iVar3 + 1) * 8);
    dVar8 = dVar6 + dVar6 * dVar8 + dVar9 * dVar8;
    dVar6 = dVar9 + dVar8;
    dVar8 = (dVar9 - dVar6) + dVar8;
    iVar3 = SUB84(dVar7,0);
    if (-1 < (long)param_1) {
      if (dVar6 == dVar6 + dVar8 * 1.000014) {
        dVar6 = dVar6 * (double)((ulong)(uint)((iVar3 + 0x2ff) * 0x100000) << 0x20) *
                1.157920892373162e+77;
      }
      else {
        dVar6 = (double)FUN_00414438();
      }
      iVar3 = FUN_00412960(dVar6);
      if (iVar3 != 0) {
LAB_004103a0:
        if ((uVar2 & 0xc00000) != 0) {
          fpcr = unaff_x19;
        }
        dVar6 = INFINITY;
        goto LAB_00410260;
      }
      goto LAB_00410258;
    }
    if (dVar6 < 1.0) {
      dVar6 = dVar6 + dVar6;
      dVar8 = dVar8 + dVar8;
      iVar3 = iVar3 + -1;
    }
    if (iVar3 < -0x3fe) {
      dVar7 = (double)((ulong)(uint)((iVar3 + 0x7fd) * 0x100000) << 0x20);
      dVar9 = dVar7 * dVar6 + 1.0;
      dVar6 = (1.0 - dVar9) + dVar7 * dVar6 + dVar7 * dVar8;
      dVar8 = dVar9 + dVar6;
      if (dVar8 != dVar8 + ((dVar9 - dVar8) + dVar6) * (dVar7 * 1.000014 + 1.0000000001))
      goto LAB_00410454;
      dVar6 = (dVar8 - 1.0) * 2.2250738585072014e-308;
    }
    else {
      if (dVar6 == dVar6 + dVar8 * 1.000014) goto LAB_00410250;
LAB_00410454:
      dVar6 = (double)FUN_00414438();
    }
    if (dVar6 == 0.0) {
LAB_00410410:
      if ((uVar2 & 0xc00000) != 0) {
        fpcr = unaff_x19;
      }
      dVar6 = 0.0;
      goto LAB_00410260;
    }
  }
  else {
    if (uVar4 < 0x7ff00001) {
      if (uVar4 != 0x7ff00000) {
        if (0.0 < param_1) goto LAB_004103a0;
        goto LAB_00410410;
      }
      if (SUB84(param_1,0) == 0) {
        if (param_1 <= 0.0) {
          dVar6 = 0.0;
        }
        else {
          dVar6 = INFINITY;
        }
        goto LAB_00410258;
      }
    }
    dVar6 = param_1 + param_1;
  }
LAB_00410258:
  if ((uVar2 & 0xc00000) != 0) {
    fpcr = unaff_x19;
  }
LAB_00410260:
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar6;
  return auVar5;
}

