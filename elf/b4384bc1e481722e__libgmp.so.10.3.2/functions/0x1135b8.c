// 功能：功能未能确认；可见对 __gmp_invalid_operation、__gmp_extract_double 的调用。
// rea decompile_all
// name: __gmpz_cmp_d
// address: 0x1135b8
// body: available
// range: 0x1135b8-0x113707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __gmpz_cmp_d(double param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  ulong local_10;
  ulong local_8;
  
  if (((ushort)((ulong)param_1 >> 0x30) & 0x7ff0) == 0x7ff0) {
    if (((ulong)param_1 & 0xfffffffffffff) == 0) goto LAB_0011360c;
    param_1 = (double)__gmp_invalid_operation();
  }
  if (param_1 == 0.0) {
    return *(int *)(param_2 + 4);
  }
  lVar6 = (long)*(int *)(param_2 + 4);
  if (lVar6 != 0) {
    if (lVar6 < 0) {
      if (0.0 <= param_1) {
        return -1;
      }
      param_1 = -param_1;
      lVar6 = -lVar6;
      iVar5 = -1;
    }
    else {
      iVar5 = 1;
      if (param_1 < 0.0) {
        return 1;
      }
    }
    if (param_1 < 1.0) {
      return iVar5;
    }
    iVar3 = __gmp_extract_double(&local_10);
    if (iVar3 != lVar6) {
      iVar2 = -iVar5;
      if (iVar3 < lVar6) {
        iVar2 = iVar5;
      }
      return iVar2;
    }
    lVar1 = *(long *)(param_2 + 8) + lVar6 * 8;
    uVar4 = *(ulong *)(lVar1 + -8);
    if (uVar4 != local_8) {
      iVar3 = -iVar5;
      if (local_8 <= uVar4) {
        iVar3 = iVar5;
      }
      return iVar3;
    }
    if (lVar6 == 1) {
      iVar3 = 0;
      if (local_10 != 0) {
        iVar3 = -iVar5;
      }
      return iVar3;
    }
    uVar4 = *(ulong *)(lVar1 + -0x10);
    if (local_10 != uVar4) {
      iVar3 = -iVar5;
      if (local_10 < uVar4) {
        iVar3 = iVar5;
      }
      return iVar3;
    }
    lVar6 = lVar6 + -3;
    while( true ) {
      if (lVar6 < 0) {
        return 0;
      }
      if (*(long *)(*(long *)(param_2 + 8) + lVar6 * 8) != 0) break;
      lVar6 = lVar6 + -1;
    }
    return iVar5;
  }
LAB_0011360c:
  iVar5 = 1;
  if (0.0 <= param_1) {
    iVar5 = -1;
  }
  return iVar5;
}

