// 功能：功能未能确认；可见对 ABS、__fmod_finite 的调用。
// rea decompile_all
// name: remquo
// address: 0x13b260
// body: available
// range: 0x13b260-0x13b3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double remquo(double __x,double __y,int *__quo)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = ABS(__y);
  if (dVar4 == 0.0) {
    return (__x * __y) / (__x * __y);
  }
  if (0x7fefffffffffffff < (ulong)ABS(__x) || 0x7ff0000000000000 < (ulong)dVar4) {
    return (__x * __y) / (__x * __y);
  }
  dVar3 = __x;
  if ((ulong)dVar4 < 0x7fc0000000000000) {
    dVar3 = (double)__fmod_finite(__x,__y * 8.0);
  }
  if (dVar4 == ABS(__x)) {
    iVar2 = 1;
    if (0x7fffffffffffffff < ((ulong)__x ^ (ulong)__y)) {
      iVar2 = -1;
    }
    *__quo = iVar2;
    return dVar3 * 0.0;
  }
  dVar3 = ABS(dVar3);
  if ((ulong)dVar4 < 0x7fd0000000000000) {
    iVar2 = 0;
    if (dVar4 * 4.0 <= dVar3) {
      dVar3 = dVar3 - dVar4 * 4.0;
      iVar2 = 4;
    }
LAB_0013b344:
    if (dVar4 + dVar4 <= dVar3) {
      dVar3 = dVar3 - (dVar4 + dVar4);
      iVar2 = iVar2 + 2;
    }
    if (0x1fffffffffffff < (ulong)dVar4) goto LAB_0013b2e0;
    if (dVar3 + dVar3 <= dVar4) goto LAB_0013b2f0;
    dVar3 = dVar3 - dVar4;
    if (dVar4 <= dVar3 + dVar3) goto LAB_0013b378;
  }
  else {
    iVar2 = 0;
    if ((ulong)dVar4 < 0x7fe0000000000000) goto LAB_0013b344;
LAB_0013b2e0:
    if (dVar3 <= dVar4 * 0.5) goto LAB_0013b2f0;
    dVar3 = dVar3 - dVar4;
    if (dVar4 * 0.5 <= dVar3) {
LAB_0013b378:
      dVar3 = dVar3 - dVar4;
      iVar2 = iVar2 + 2;
      goto LAB_0013b2f0;
    }
  }
  iVar2 = iVar2 + 1;
LAB_0013b2f0:
  iVar1 = -iVar2;
  if (-1 < (long)((ulong)__x ^ (ulong)__y)) {
    iVar1 = iVar2;
  }
  *__quo = iVar1;
  if (dVar3 == 0.0) {
    dVar3 = 0.0;
  }
  dVar4 = -dVar3;
  if (-1 < (long)__x) {
    dVar4 = dVar3;
  }
  return dVar4;
}

