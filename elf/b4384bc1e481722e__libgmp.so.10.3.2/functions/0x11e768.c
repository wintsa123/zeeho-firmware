// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpz_gcd 的调用。
// rea decompile_all
// name: FUN_0011e768
// address: 0x11e768
// body: available
// range: 0x11e768-0x11ea5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011e768(long param_1,long param_2,long param_3,code *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  long alStack_4c0 [128];
  long local_48;
  undefined4 local_40;
  int local_3c;
  long *local_38;
  int local_30 [2];
  undefined1 *local_28;
  int local_20 [2];
  undefined1 *local_18;
  int local_10 [2];
  undefined1 *local_8;
  
  plVar7 = alStack_4c0 + 0x80;
  iVar3 = *(int *)(param_2 + 0x14);
  iVar4 = *(int *)(param_2 + 4);
  iVar5 = *(int *)(param_3 + 0x14);
  iVar6 = *(int *)(param_3 + 4);
  iVar1 = -iVar4;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  lVar11 = (long)iVar5;
  lVar12 = (long)iVar3;
  iVar4 = -iVar6;
  if (-1 < iVar6) {
    iVar4 = iVar6;
  }
  lVar2 = lVar12;
  if (lVar11 < lVar12) {
    lVar2 = lVar11;
  }
  local_48 = 0;
  local_40 = (undefined4)lVar2;
  if ((ulong)(lVar2 * 8) < 0x7f01) {
    lVar2 = -(lVar2 * 8 + 0x1eU & 0xfffffffffffffff0);
    plVar7 = (long *)((long)alStack_4c0 + lVar2 + 0x400);
    local_38 = (long *)((long)alStack_4c0 + lVar2 + 0x400);
  }
  else {
    local_38 = (long *)__gmp_tmp_reentrant_alloc(&local_48);
  }
  lVar11 = iVar1 + lVar11;
  local_30[0] = iVar1 + iVar5;
  if ((ulong)(lVar11 * 8) < 0x7f01) {
    lVar2 = -(lVar11 * 8 + 0x1eU & 0xfffffffffffffff0);
    local_28 = (undefined1 *)((long)plVar7 + lVar2);
    plVar7 = (long *)((long)plVar7 + lVar2);
  }
  else {
    local_28 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_48);
  }
  lVar12 = lVar12 + iVar4;
  local_20[0] = iVar4 + iVar3;
  if ((ulong)(lVar12 * 8) < 0x7f01) {
    lVar2 = -(lVar12 * 8 + 0x1eU & 0xfffffffffffffff0);
    local_18 = (undefined1 *)((long)plVar7 + lVar2);
    plVar7 = (long *)((long)plVar7 + lVar2);
  }
  else {
    local_18 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_48);
  }
  piVar9 = (int *)(param_2 + 0x10);
  piVar10 = (int *)(param_3 + 0x10);
  __gmpz_gcd(&local_40,piVar9,piVar10);
  if ((local_3c == 1) && (*local_38 == 1)) {
    __gmpz_mul(local_30,param_2,piVar10);
    __gmpz_mul(local_20,param_3,piVar9);
    (*param_4)(param_1,local_30,local_20);
  }
  else {
    if (lVar11 < lVar12) {
      lVar11 = lVar12;
    }
    local_10[0] = ((int)lVar11 - local_3c) + 2;
    uVar8 = ((lVar11 + 2) - (long)local_3c) * 8;
    if (uVar8 < 0x7f01) {
      local_8 = (undefined1 *)((long)plVar7 + -(uVar8 + 0x1e & 0xfffffffffffffff0));
    }
    else {
      local_8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_48);
    }
    __gmpz_divexact_gcd(local_10,piVar10,&local_40);
    __gmpz_divexact_gcd(local_20,piVar9,&local_40);
    __gmpz_mul(local_30,param_2,local_10);
    __gmpz_mul(local_10,param_3,local_20);
    (*param_4)(local_10,local_30,local_10);
    __gmpz_gcd(&local_40,local_10,&local_40);
    if ((local_3c == 1) && (*local_38 == 1)) {
      __gmpz_set(param_1,local_10);
      piVar9 = piVar10;
      piVar10 = local_20;
    }
    else {
      __gmpz_divexact_gcd(param_1,local_10,&local_40);
      __gmpz_divexact_gcd(local_30,piVar10,&local_40);
      piVar9 = local_30;
      piVar10 = local_20;
    }
  }
  __gmpz_mul(param_1 + 0x10,piVar9,piVar10);
  if (local_48 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

