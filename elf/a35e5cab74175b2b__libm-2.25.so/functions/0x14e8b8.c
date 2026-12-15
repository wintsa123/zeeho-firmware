// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_0014e8b8
// address: 0x14e8b8
// body: available
// range: 0x14e8b8-0x14ec2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0014e8b8(double param_1,double *param_2,double *param_3)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_30 [6];
  
  param_1 = param_1 * 2.409919865102884e-181;
  lVar3 = 0;
  dVar7 = param_1 * 134217729.0 - (param_1 * 134217729.0 - param_1);
  uVar1 = (int)(((uint)((ulong)dVar7 >> 0x34) & 0x7ff) - 0x1c2) / 0x18;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  dVar6 = (double)((ulong)(uVar1 * -0x1800000 + 0x63f00000) << 0x20);
  do {
    dVar4 = dVar7 * *(double *)
                     ((long)&DAT_0019ae70 +
                     (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3) + lVar3) *
            dVar6;
    dVar6 = dVar6 * 5.9604644775390625e-08;
    *(double *)((long)local_30 + lVar3) = dVar4;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x30);
  dVar6 = 0.0;
  lVar3 = 0;
  do {
    dVar4 = (local_30[lVar3] + 6755399441055744.0) - 6755399441055744.0;
    dVar6 = dVar6 + dVar4;
    local_30[lVar3] = local_30[lVar3] - dVar4;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  dVar4 = 0.0;
  lVar3 = 0;
  do {
    bVar2 = lVar3 != -0x28;
    dVar4 = dVar4 + *(double *)((long)local_30 + lVar3 + 0x28);
    lVar3 = lVar3 + -8;
  } while (bVar2);
  dVar8 = (dVar4 + 6755399441055744.0) - 6755399441055744.0;
  dVar5 = dVar4 - dVar8;
  dVar8 = dVar8 + dVar6;
  lVar3 = 0;
  uVar1 = (int)(((uint)((ulong)(param_1 - dVar7) >> 0x34) & 0x7ff) - 0x1c2) / 0x18;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  dVar6 = (double)((ulong)(uVar1 * -0x1800000 + 0x63f00000) << 0x20);
  dVar4 = (local_30[0] - dVar4) + local_30[1] + local_30[2] + local_30[3] + local_30[4] +
          local_30[5];
  dVar11 = dVar4 + dVar5;
  dVar4 = (dVar5 - dVar11) + dVar4;
  do {
    dVar5 = (param_1 - dVar7) *
            *(double *)
             ((long)&DAT_0019ae70 +
             (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3) + lVar3) * dVar6;
    dVar6 = dVar6 * 5.9604644775390625e-08;
    *(double *)((long)local_30 + lVar3) = dVar5;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x30);
  dVar7 = 0.0;
  lVar3 = 0;
  do {
    dVar6 = (local_30[lVar3] + 6755399441055744.0) - 6755399441055744.0;
    dVar7 = dVar7 + dVar6;
    local_30[lVar3] = local_30[lVar3] - dVar6;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  dVar6 = 0.0;
  lVar3 = 0;
  do {
    bVar2 = lVar3 != -0x28;
    dVar6 = dVar6 + *(double *)((long)local_30 + lVar3 + 0x28);
    lVar3 = lVar3 + -8;
  } while (bVar2);
  dVar5 = (dVar6 + 6755399441055744.0) - 6755399441055744.0;
  dVar7 = dVar5 + dVar7;
  dVar5 = dVar6 - dVar5;
  dVar6 = (local_30[0] - dVar6) + local_30[1] + local_30[2] + local_30[3] + local_30[4] +
          local_30[5];
  dVar10 = (dVar8 - ((dVar8 + 27021597764222976.0) - 27021597764222976.0)) +
           (dVar7 - ((dVar7 + 27021597764222976.0) - 27021597764222976.0));
  dVar7 = dVar6 + dVar5;
  dVar8 = dVar11 + dVar7;
  dVar6 = (dVar5 - dVar7) + dVar6;
  if (ABS(dVar11) <= ABS(dVar7)) {
    dVar7 = (dVar7 - dVar8) + dVar11;
  }
  else {
    dVar7 = (dVar11 - dVar8) + dVar7;
  }
  if (0.5 < dVar8) {
    dVar8 = dVar8 - 1.0;
    dVar10 = dVar10 + 1.0;
  }
  else if (dVar8 < -0.5) {
    dVar8 = dVar8 + 1.0;
    dVar10 = dVar10 - 1.0;
  }
  dVar11 = dVar7 + dVar4 + dVar6 + dVar8;
  dVar9 = dVar11 * 1.5707963267948966;
  dVar5 = dVar11 * 134217729.0 - (dVar11 * 134217729.0 - dVar11);
  dVar7 = (dVar5 * 1.5707963407039642 - dVar9) + dVar5 * -1.3909067675399456e-08 +
          (dVar11 - dVar5) * 1.5707963407039642 +
          ((dVar8 - dVar11) + dVar7 + dVar4 + dVar6) * 1.5707963267948966 +
          dVar11 * 6.123233995736766e-17 + (dVar11 - dVar5) * -1.3909067675399456e-08;
  dVar6 = dVar9 + dVar7;
  *param_2 = dVar6;
  *param_3 = (dVar9 - dVar6) + dVar7;
  return (int)dVar10 & 3;
}

