// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: __exp2_finite
// address: 0x13b5c8
// body: available
// range: 0x13b5c8-0x13b757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __exp2_finite(double param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  
  if (1024.0 <= param_1) {
    auVar11._0_8_ = param_1 * 8.98846567431158e+307;
    auVar11._8_8_ = 0;
    return auVar11;
  }
  if (-1075.0 <= param_1) {
    if (5.551115123125783e-17 <= ABS(param_1)) {
      uVar3 = fpcr;
      uVar4 = fpsr;
      if ((uVar3 & 0xc00000) != 0) {
        fpcr = (ulong)((uint)uVar3 & 0xc00000 ^ (uint)uVar3);
      }
      dVar12 = (param_1 + 13194139533312.0) - 13194139533312.0;
      uVar5 = (uint)(dVar12 * 512.0 + 256.0);
      uVar7 = (ulong)uVar5 & 0x1ff;
      iVar1 = (int)uVar5 >> 9;
      iVar2 = -iVar1;
      if (-1 < iVar1) {
        iVar2 = iVar1;
      }
      uVar6 = *(ulong *)(&DAT_001973f0 + uVar7 * 8);
      uVar5 = iVar1 >> (0x3c4 < iVar2) & 0xffff;
      dVar8 = (param_1 - dVar12) - (double)*(float *)(&DAT_00196bf0 + uVar7 * 4);
      dVar12 = (double)(uVar6 & 0x8000000000000000 |
                       uVar6 & 0xfffffffffffff |
                       ((ulong)(uVar5 + ((uint)(uVar6 >> 0x34) & 0x7ff)) & 0x7ff) << 0x34);
      if ((uVar3 & 0xc00000) != 0) {
        fpcr = uVar3;
      }
      fpsr = uVar4;
      dVar12 = dVar12 + (dVar8 * (dVar8 * (dVar8 * 0.009618129364703118 + 0.055504110254308625) +
                                 0.24022650695910058) + 0.693147180559945) * dVar12 * dVar8;
      if (0x3c4 < iVar2) {
        dVar12 = dVar12 * (double)(((ulong)((iVar1 + 0x3ff) - uVar5) & 0x7ff) << 0x34);
      }
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar12;
      return auVar9;
    }
    auVar10._0_8_ = param_1 + 1.0;
    auVar10._8_8_ = 0;
    return auVar10;
  }
  if (ABS(param_1) <= 1.79769313486232e+308) {
    return ZEXT816(0);
  }
  return ZEXT816(0);
}

