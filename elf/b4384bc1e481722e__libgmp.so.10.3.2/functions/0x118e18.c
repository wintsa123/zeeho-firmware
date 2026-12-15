// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_lucnum2_ui
// address: 0x118e18
// body: available
// range: 0x118e18-0x118fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_lucnum2_ui(int *param_1,int *param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  undefined1 auStack_e0 [128];
  long local_8;
  
  if (param_3 < 0x5d) {
    lVar6 = *(long *)(__gmp_fib_table + (param_3 + 1) * 8);
    lVar8 = *(long *)(__gmp_fib_table + (long)(int)param_3 * 8);
    **(long **)(param_1 + 2) = lVar6 + lVar8 * 2;
    param_1[1] = 1;
    lVar8 = lVar6 * 2 - lVar8;
    if (param_3 == 0) {
      lVar8 = 1;
    }
    iVar7 = -1;
    if (param_3 != 0) {
      iVar7 = 1;
    }
    **(long **)(param_2 + 2) = lVar8;
    param_2[1] = iVar7;
    return;
  }
  local_8 = 0;
  uVar10 = (param_3 >> 5) * 0x17 >> 6;
  uVar1 = uVar10 + 4;
  if (uVar1 < 0xfe1) {
    puVar5 = auStack_e0 + (0x80 - (uVar1 * 8 + 0x1e & 0x7ffffffffffffff0));
  }
  else {
    puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  if ((long)uVar1 < (long)*param_1) {
    lVar8 = *(long *)(param_1 + 2);
  }
  else {
    lVar8 = __gmpz_realloc(param_1,uVar10 + 5);
  }
  if ((long)uVar1 < (long)*param_2) {
    lVar6 = *(long *)(param_2 + 2);
  }
  else {
    lVar6 = __gmpz_realloc(param_2,uVar10 + 5);
  }
  lVar2 = __gmpn_fib2_ui(lVar6,puVar5,param_3);
  lVar3 = __gmpn_lshift(lVar8,puVar5,lVar2,1);
  lVar4 = __gmpn_add_n(lVar8,lVar8,lVar6,lVar2);
  *(long *)(lVar8 + lVar2 * 8) = lVar3 + lVar4;
  iVar9 = (int)lVar2;
  iVar7 = iVar9;
  if (lVar3 + lVar4 != 0) {
    iVar7 = iVar9 + 1;
  }
  param_1[1] = iVar7;
  lVar8 = __gmpn_lshift(lVar6,lVar6,lVar2,1);
  lVar3 = __gmpn_sub_n(lVar6,lVar6,puVar5,lVar2);
  *(long *)(lVar6 + lVar2 * 8) = lVar8 - lVar3;
  if (lVar8 - lVar3 != 0) {
    iVar9 = iVar9 + 1;
  }
  param_2[1] = iVar9;
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

