// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_001491e0
// address: 0x1491e0
// body: available
// range: 0x1491e0-0x1492cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001491e0(float param_1,long param_2)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1 >> 0x17 & 0xff;
  if (uVar3 == 0) {
    if (ABS(param_1) == 0.0) {
      return param_1;
    }
    param_1 = param_1 * 33554432.0;
    uVar3 = ((uint)param_1 >> 0x17 & 0xff) - 0x19;
  }
  else if (uVar3 == 0xff) {
    return param_1 + param_1;
  }
  if (-0xc351 < param_2) {
    if ((50000 < param_2) || (0xfe < param_2 + (int)uVar3)) {
      uVar3 = 0x7149f2ca;
      fVar2 = 1e+30;
      goto LAB_0014924c;
    }
    iVar1 = uVar3 + (int)param_2;
    if (0 < iVar1) {
      return (float)((uint)param_1 & 0x807fffff | iVar1 * 0x800000);
    }
    if (-0x19 < iVar1) {
      return (float)((uint)param_1 & 0x807fffff | (iVar1 + 0x19) * 0x800000) * 2.9802322e-08;
    }
  }
  uVar3 = 0xda24260;
  fVar2 = 1e-30;
LAB_0014924c:
  return fVar2 * (float)(uVar3 ^ (uint)param_1 & 0x80000000);
}

