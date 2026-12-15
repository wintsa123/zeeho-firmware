// 功能：功能未能确认；可见对 __gmp_invalid_operation、__gmp_extract_double 的调用。
// rea decompile_all
// name: __gmpz_cmpabs_d
// address: 0x11380c
// body: available
// range: 0x11380c-0x113913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint __gmpz_cmpabs_d(double param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong local_10;
  ulong local_8;
  
  if (((ushort)((ulong)param_1 >> 0x30) & 0x7ff0) == 0x7ff0) {
    if (((ulong)param_1 & 0xfffffffffffff) == 0) {
      return 0xffffffff;
    }
    param_1 = (double)__gmp_invalid_operation();
  }
  lVar4 = (long)*(int *)(param_2 + 4);
  if (param_1 == 0.0) {
    return (uint)(lVar4 != 0);
  }
  if (lVar4 == 0) {
    return 0xffffffff;
  }
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  if (param_1 < 1.0) {
    return 1;
  }
  lVar1 = -lVar4;
  if (-1 < lVar4) {
    lVar1 = lVar4;
  }
  iVar3 = __gmp_extract_double(&local_10);
  lVar4 = (long)iVar3;
  if (lVar4 == lVar1) {
    lVar1 = *(long *)(param_2 + 8) + lVar4 * 8;
    uVar5 = *(ulong *)(lVar1 + -8);
    bVar2 = local_8 <= uVar5;
    if (uVar5 == local_8) {
      if (lVar4 == 1) {
        return -(uint)(local_10 != 0);
      }
      uVar5 = *(ulong *)(lVar1 + -0x10);
      bVar2 = local_10 <= uVar5;
      if (uVar5 == local_10) {
        lVar4 = lVar4 + -3;
        while( true ) {
          if (lVar4 < 0) {
            return 0;
          }
          if (*(long *)(*(long *)(param_2 + 8) + lVar4 * 8) != 0) break;
          lVar4 = lVar4 + -1;
        }
        return 1;
      }
    }
    if (bVar2) {
      return 1;
    }
  }
  else if (lVar4 <= lVar1) {
    return 1;
  }
  return 0xffffffff;
}

