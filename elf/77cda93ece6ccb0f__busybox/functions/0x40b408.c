// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0040b408
// address: 0x40b408
// body: available
// range: 0x40b408-0x40b77b inclusive
// range: 0x40b780-0x40b78f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0040b408(double param_1,double *param_2,double *param_3)

{
  double *pdVar1;
  int iVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 auStack_60 [48];
  double local_30 [6];
  
  pdVar5 = local_30;
  pdVar4 = local_30;
  param_1 = param_1 * 2.409919865102884e-181;
  dVar11 = param_1 * 134217729.0 - (param_1 * 134217729.0 - param_1);
  iVar2 = (int)(((uint)((ulong)dVar11 >> 0x34) & 0x7ff) - 0x1c2) / 0x18;
  lVar3 = 0;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  dVar8 = (double)((ulong)(iVar2 * -0x1800000 + 0x63f00000) << 0x20);
  do {
    dVar6 = dVar11 * (double)(&DAT_004ce710)[iVar2 + (int)lVar3] * dVar8;
    dVar8 = dVar8 * 5.9604644775390625e-08;
    local_30[lVar3] = dVar6;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 6);
  dVar8 = 0.0;
  lVar3 = 0;
  do {
    dVar6 = (*(double *)((long)local_30 + lVar3) + 6755399441055744.0) - 6755399441055744.0;
    dVar8 = dVar8 + dVar6;
    *(double *)((long)local_30 + lVar3) = *(double *)((long)local_30 + lVar3) - dVar6;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x18);
  dVar6 = 0.0;
  do {
    pdVar1 = (double *)((long)pdVar4 + 0x28);
    pdVar4 = (double *)((long)pdVar4 + -8);
    dVar6 = dVar6 + *pdVar1;
  } while ((double *)auStack_60 != pdVar4);
  iVar2 = (int)(((uint)((ulong)(param_1 - dVar11) >> 0x34) & 0x7ff) - 0x1c2) / 0x18;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  lVar3 = 0;
  dVar10 = (double)((ulong)(iVar2 * -0x1800000 + 0x63f00000) << 0x20);
  dVar12 = (local_30[0] - dVar6) + local_30[1] + local_30[2] + local_30[3] + local_30[4] +
           local_30[5];
  dVar9 = (dVar6 + 6755399441055744.0) - 6755399441055744.0;
  dVar8 = dVar8 + dVar9;
  dVar6 = dVar6 - dVar9;
  dVar9 = dVar12 + dVar6;
  dVar12 = (dVar6 - dVar9) + dVar12;
  do {
    dVar6 = (param_1 - dVar11) * (double)(&DAT_004ce710)[iVar2 + (int)lVar3] * dVar10;
    dVar10 = dVar10 * 5.9604644775390625e-08;
    local_30[lVar3] = dVar6;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 6);
  dVar11 = 0.0;
  lVar3 = 0;
  do {
    dVar6 = (*(double *)((long)local_30 + lVar3) + 6755399441055744.0) - 6755399441055744.0;
    dVar11 = dVar11 + dVar6;
    *(double *)((long)local_30 + lVar3) = *(double *)((long)local_30 + lVar3) - dVar6;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x18);
  dVar6 = 0.0;
  do {
    pdVar4 = (double *)((long)pdVar5 + 0x28);
    pdVar5 = (double *)((long)pdVar5 + -8);
    dVar6 = dVar6 + *pdVar4;
  } while ((double *)auStack_60 != pdVar5);
  dVar10 = (dVar6 + 6755399441055744.0) - 6755399441055744.0;
  dVar11 = dVar11 + dVar10;
  dVar10 = dVar6 - dVar10;
  dVar7 = (local_30[0] - dVar6) + local_30[1] + local_30[2] + local_30[3] + local_30[4] +
          local_30[5];
  dVar6 = dVar7 + dVar10;
  dVar13 = (dVar8 - ((dVar8 + 27021597764222976.0) - 27021597764222976.0)) +
           (dVar11 - ((dVar11 + 27021597764222976.0) - 27021597764222976.0));
  dVar7 = (dVar10 - dVar6) + dVar7;
  dVar8 = dVar9 + dVar6;
  dVar11 = dVar9;
  if (dVar9 <= 0.0) {
    dVar11 = -dVar9;
  }
  dVar10 = dVar6;
  if (dVar6 <= 0.0) {
    dVar10 = -dVar6;
  }
  if (dVar11 <= dVar10) {
    dVar6 = (dVar6 - dVar8) + dVar9;
  }
  else {
    dVar6 = (dVar9 - dVar8) + dVar6;
  }
  if (0.5 < dVar8) {
    dVar8 = dVar8 - 1.0;
    dVar13 = dVar13 + 1.0;
  }
  else if (dVar8 < -0.5) {
    dVar8 = dVar8 + 1.0;
    dVar13 = dVar13 - 1.0;
  }
  dVar9 = dVar6 + dVar12 + dVar7 + dVar8;
  dVar10 = dVar9 * 1.5707963267948966;
  dVar11 = dVar9 * 134217729.0 - (dVar9 * 134217729.0 - dVar9);
  dVar11 = (dVar11 * 1.5707963407039642 - dVar10) + dVar11 * -1.3909067675399456e-08 +
           (dVar9 - dVar11) * 1.5707963407039642 +
           ((dVar8 - dVar9) + dVar6 + dVar12 + dVar7) * 1.5707963267948966 +
           dVar9 * 6.123233995736766e-17 + (dVar9 - dVar11) * -1.3909067675399456e-08;
  dVar8 = dVar10 + dVar11;
  *param_2 = dVar8;
  *param_3 = (dVar10 - dVar8) + dVar11;
  return (int)dVar13 & 3;
}

