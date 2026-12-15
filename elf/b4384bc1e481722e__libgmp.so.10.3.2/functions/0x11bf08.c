// 功能：功能未能确认；可见对 __gmp_sqrt_of_negative、__gmp_divide_by_zero 的调用。
// rea decompile_all
// name: __gmpz_root
// address: 0x11bf08
// body: available
// range: 0x11bf08-0x11c067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool __gmpz_root(int *param_1,int *param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  undefined1 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auStack_e0 [128];
  long local_8;
  
  lVar7 = (long)param_2[1];
  piVar4 = param_1;
  uVar6 = param_3;
  if (lVar7 < 0) {
    if ((param_3 & 1) != 0) goto LAB_0011bf58;
    piVar4 = (int *)__gmp_sqrt_of_negative();
  }
  if (uVar6 == 0) {
    piVar4 = (int *)__gmp_divide_by_zero();
  }
  if (lVar7 == 0) {
    if (piVar4 != (int *)0x0) {
      piVar4[1] = 0;
    }
    return true;
  }
LAB_0011bf58:
  local_8 = 0;
  lVar3 = -lVar7;
  if (-1 < lVar7) {
    lVar3 = lVar7;
  }
  uVar6 = 0;
  if (param_3 != 0) {
    uVar6 = (lVar3 - 1U) / param_3;
  }
  lVar1 = uVar6 + 1;
  if (param_1 == (int *)0x0 || param_2 == param_1) {
    if ((ulong)(lVar1 * 8) < 0x7f01) {
      puVar5 = auStack_e0 + (0x80 - (lVar1 * 8 + 0x1eU & 0xfffffffffffffff0));
    }
    else {
      puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
  }
  else if (*param_1 < lVar1) {
    puVar5 = (undefined1 *)__gmpz_realloc(param_1,lVar1);
  }
  else {
    puVar5 = *(undefined1 **)(param_1 + 2);
  }
  uVar9 = *(undefined8 *)(param_2 + 2);
  if (param_3 == 1) {
    lVar8 = 0;
    __gmpn_copyi(puVar5,uVar9,lVar3);
  }
  else {
    lVar8 = __gmpn_rootrem(puVar5,0,uVar9,lVar3,param_3);
  }
  if (param_1 != (int *)0x0) {
    iVar2 = -(int)lVar1;
    if (-1 < lVar7) {
      iVar2 = (int)lVar1;
    }
    param_1[1] = iVar2;
    if (param_2 == param_1) {
      __gmpn_copyi(uVar9,puVar5,lVar1);
    }
  }
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return lVar8 == 0;
}

