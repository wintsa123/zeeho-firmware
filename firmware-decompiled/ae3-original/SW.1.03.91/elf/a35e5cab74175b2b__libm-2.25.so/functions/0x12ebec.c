// 功能：功能未能确认；可见对 ABS、sincos 的调用。
// rea decompile_all
// name: FUN_0012ebec
// address: 0x12ebec
// body: available
// range: 0x12ebec-0x12ebef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0012ebec(double param_1)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double __x;
  double dVar5;
  double extraout_d25;
  double dStack_10;
  double dStack_8;
  
  uVar1 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  if (uVar1 < 0x7ff00000) {
    __x = ABS(param_1);
    if (uVar1 < 0x40000000) {
      if (uVar1 < 0x3f200000) {
        dVar2 = 1.0;
        if (0x3e3fffff < uVar1) {
          dVar2 = 1.0 - __x * __x * 0.25;
        }
      }
      else {
        param_1 = param_1 * param_1;
        dVar2 = param_1 * param_1;
        dVar2 = ((param_1 * 1.8295404953270067e-06 + -0.00018997929423885472) * dVar2 +
                 param_1 * 0.015624999999999995 + dVar2 * dVar2 * -4.618326885321032e-09) /
                (param_1 * 0.015619102946489001 + 1.0 +
                 (param_1 * 5.135465502073181e-07 + 0.00011692678466333745) * dVar2 +
                dVar2 * dVar2 * 1.1661400333379e-09);
        if (uVar1 < 0x3ff00000) {
          dVar2 = param_1 * (dVar2 - 0.25) + 1.0;
        }
        else {
          dVar2 = param_1 * dVar2 + (1.0 - __x * 0.5) * (__x * 0.5 + 1.0);
        }
      }
    }
    else {
      sincos(__x,&dStack_10,&dStack_8);
      dVar5 = dStack_10 - dStack_8;
      dVar2 = dStack_10 + dStack_8;
      if (uVar1 < 0x7fe00000) {
        dVar3 = cos(__x + __x);
        if (dStack_10 * dStack_8 < 0.0) {
          dVar2 = -dVar3 / dVar5;
        }
        else {
          dVar5 = -dVar3 / dVar2;
        }
      }
      if (uVar1 < 0x48000001) {
        FUN_0012e7c0(__x);
        dVar3 = (double)FUN_0012e9c0(__x);
        dVar2 = ((dVar2 * extraout_d25 - dVar5 * dVar3) * 0.5641895835477563) / SQRT(__x);
      }
      else {
        dVar2 = (dVar2 * 0.5641895835477563) / SQRT(__x);
      }
    }
  }
  else {
    dVar2 = 1.0 / (param_1 * param_1);
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar2;
  return auVar4;
}

