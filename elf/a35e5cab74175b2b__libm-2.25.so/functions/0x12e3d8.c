// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: __fmod_finite
// address: 0x12e3d8
// body: available
// range: 0x12e3d8-0x12e55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __fmod_finite(undefined1 param_1 [16],double param_2)

{
  double dVar1;
  ulong uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  undefined8 uVar14;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  uVar14 = param_1._8_8_;
  dVar4 = param_1._0_8_;
  dVar5 = ABS(dVar4);
  dVar1 = ABS(param_2);
  if ((dVar1 == 0.0 || 0x7fefffffffffffff < (ulong)dVar5) || (0x7ff0000000000000 < (ulong)dVar1)) {
    auVar12._0_8_ = (dVar4 * param_2) / (dVar4 * param_2);
    auVar12._8_8_ = 0;
    return auVar12;
  }
  if ((ulong)dVar1 < (ulong)dVar5) {
    iVar3 = (int)((long)dVar5 >> 0x34) + -0x3ff;
    if ((ulong)dVar5 < 0x10000000000000) {
      lVar8 = (long)dVar4 << 0xb;
      iVar3 = -0x3fe;
      do {
        lVar8 = lVar8 * 2;
        iVar3 = iVar3 + -1;
      } while (0 < lVar8);
    }
    iVar9 = (int)((long)dVar1 >> 0x34) + -0x3ff;
    if ((ulong)dVar1 < 0x10000000000000) {
      lVar8 = (long)param_2 << 0xb;
      iVar9 = -0x3fe;
      do {
        lVar8 = lVar8 * 2;
        iVar9 = iVar9 + -1;
      } while (0 < lVar8);
    }
    uVar7 = (long)dVar5 << ((ulong)(-iVar3 - 0x3fe) & 0x3f);
    if (-0x3ff < iVar3) {
      uVar7 = (ulong)dVar4 & 0xfffffffffffff | 0x10000000000000;
    }
    uVar2 = (long)dVar1 << ((ulong)(-iVar9 - 0x3fe) & 0x3f);
    if (-0x3ff < iVar9) {
      uVar2 = (ulong)param_2 & 0xfffffffffffff | 0x10000000000000;
    }
    uVar6 = uVar7 - uVar2;
    for (iVar3 = iVar3 - iVar9; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (((long)uVar6 >= 0) && (uVar7 = uVar6, uVar6 == 0)) goto LAB_0012e4e8;
      uVar7 = uVar7 * 2;
      uVar6 = uVar7 - uVar2;
    }
    if ((long)uVar6 < 0) {
      uVar6 = uVar7;
    }
    if (uVar6 == 0) {
LAB_0012e4e8:
      auVar11._0_8_ = *(ulong *)(&DAT_0017c4b8 + ((long)dVar4 >> 0x3f) * -8);
      auVar11._8_8_ = 0;
      return auVar11;
    }
    if (uVar6 < 0x10000000000000) {
      do {
        uVar6 = uVar6 * 2;
        iVar9 = iVar9 + -1;
      } while ((long)uVar6 < 0x10000000000000);
    }
    if (iVar9 < -0x3fe) {
      auVar13._8_8_ = 0;
      auVar13._0_8_ =
           (long)uVar6 >> ((ulong)(-iVar9 - 0x3fe) & 0x3f) | (ulong)dVar4 & 0x8000000000000000;
      return auVar13;
    }
    dVar4 = (double)(uVar6 + 0xfff0000000000000 | (ulong)(iVar9 + 0x3ff) << 0x34 |
                    (ulong)dVar4 & 0x8000000000000000);
    uVar14 = 0;
  }
  else if ((ulong)dVar1 <= (ulong)dVar5) goto LAB_0012e4e8;
  auVar10._8_8_ = uVar14;
  auVar10._0_8_ = dVar4;
  return auVar10;
}

