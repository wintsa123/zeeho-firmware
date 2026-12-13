// 功能：功能未能确认；可见对 SUB84、__y0_finite 的调用。
// rea decompile_all
// name: __yn_finite
// address: 0x12fdb0
// body: available
// range: 0x12fdb0-0x130087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __yn_finite(double param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  double dVar17;
  double local_10;
  double dStack_8;
  
  uVar8 = SUB84(param_1,0);
  uVar1 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  if (0x7ff00000 < (uVar1 | (-uVar8 | uVar8) >> 0x1f)) {
    auVar15._0_8_ = param_1 + param_1;
    auVar15._8_8_ = 0;
    return auVar15;
  }
  if (((ulong)param_1 & 0x7fffffff00000000) == 0 && uVar8 == 0) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = param_1 - INFINITY;
    return auVar7;
  }
  if ((long)param_1 < 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = 0.0 / (param_1 * 0.0);
    return auVar6;
  }
  if ((int)param_2 < 0) {
    iVar11 = 1 - (param_2 * -2 & 2);
    param_2 = -param_2;
  }
  else {
    iVar11 = 1;
    if (param_2 == 0) {
      auVar15 = __y0_finite();
      return auVar15;
    }
  }
  uVar3 = fpcr;
  if ((uVar3 & 0xc00000) == 0) {
    if (param_2 == 1) {
      dVar13 = (double)__y1_finite(param_1);
      dVar13 = (double)iVar11 * dVar13;
      goto LAB_0012fe94;
    }
    if (uVar1 == 0x7ff00000) {
      return ZEXT816(0);
    }
  }
  else {
    uVar9 = (ulong)((uint)uVar3 & 0xc00000 ^ (uint)uVar3);
    fpcr = uVar9;
    if (param_2 == 1) {
      dVar13 = (double)__y1_finite(param_1,uVar9);
      dVar13 = (double)iVar11 * dVar13;
      fpcr = uVar3;
      goto LAB_0012fe94;
    }
    if (uVar1 == 0x7ff00000) {
      fpcr = uVar3;
      return ZEXT816(0);
    }
  }
  if (uVar1 < 0x52d00000) {
    dVar13 = (double)__y0_finite(param_1);
    dVar12 = (double)__y1_finite(param_1);
    if (1 < (int)param_2 && (int)((ulong)dVar12 >> 0x20) != -0x100000) {
      iVar10 = 1;
      do {
        dVar17 = dVar12;
        iVar2 = iVar10 << 1;
        iVar10 = iVar10 + 1;
        dVar12 = dVar17 * ((double)iVar2 / param_1) - dVar13;
        dVar13 = dVar17;
      } while (iVar10 < (int)param_2 && (int)((ulong)dVar12 >> 0x20) != -0x100000);
    }
    if (1.79769313486232e+308 < ABS(dVar12)) {
      puVar5 = PTR_001aef80;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar5 + lVar4) = 0x22;
    }
  }
  else {
    param_2 = param_2 & 3;
    sincos(param_1,&dStack_8,&local_10);
    if (param_2 == 2) {
      dStack_8 = local_10 - dStack_8;
    }
    else if (param_2 == 3) {
      dStack_8 = dStack_8 + local_10;
    }
    else if (param_2 == 1) {
      dStack_8 = -dStack_8 - local_10;
    }
    else {
      dStack_8 = dStack_8 - local_10;
    }
    dVar12 = (dStack_8 * 0.5641895835477563) / SQRT(param_1);
  }
  dVar13 = -dVar12;
  if (iVar11 == 1) {
    dVar13 = dVar12;
  }
  if ((uVar3 & 0xc00000) != 0) {
    fpcr = uVar3;
  }
LAB_0012fe94:
  if (ABS(dVar13) <= 1.79769313486232e+308) {
    auVar16._8_8_ = 0;
    auVar16._0_8_ = dVar13;
    return auVar16;
  }
  auVar14._0_8_ =
       (double)((ulong)dVar13 & 0x8000000000000000 ^ 0x7fefffffffffffff) * 1.79769313486232e+308;
  auVar14._8_8_ = 0;
  return auVar14;
}

