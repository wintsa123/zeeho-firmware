// 功能：功能未能确认；可见对 __gmp_sqrt_of_negative、__gmp_divide_by_zero 的调用。
// rea decompile_all
// name: __gmpz_rootrem
// address: 0x11c068
// body: available
// range: 0x11c068-0x11c24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_rootrem(int *param_1,int *param_2,int *param_3,ulong param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_f0 [128];
  long local_8;
  
  puVar7 = auStack_f0 + 0x80;
  lVar9 = (long)param_3[1];
  piVar5 = param_1;
  uVar8 = param_4;
  if (lVar9 < 0) {
    if ((param_4 & 1) == 0) {
      piVar5 = (int *)__gmp_sqrt_of_negative();
      goto LAB_0011c0a4;
    }
  }
  else {
LAB_0011c0a4:
    if (uVar8 == 0) {
      piVar5 = (int *)__gmp_divide_by_zero();
    }
    if (lVar9 == 0) {
      if (piVar5 != (int *)0x0) {
        piVar5[1] = 0;
      }
      param_2[1] = 0;
      return;
    }
  }
  local_8 = 0;
  lVar3 = -lVar9;
  if (-1 < lVar9) {
    lVar3 = lVar9;
  }
  uVar8 = 0;
  if (param_4 != 0) {
    uVar8 = (lVar3 - 1U) / param_4;
  }
  lVar1 = uVar8 + 1;
  if (param_1 == (int *)0x0 || param_3 == param_1) {
    if ((ulong)(lVar1 * 8) < 0x7f01) {
      lVar4 = -(lVar1 * 8 + 0x1eU & 0xfffffffffffffff0);
      puVar7 = auStack_f0 + lVar4 + 0x80;
      puVar6 = auStack_f0 + lVar4 + 0x80;
      goto LAB_0011c124;
    }
    puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  else {
    if (lVar1 <= *param_1) {
      puVar6 = *(undefined1 **)(param_1 + 2);
      goto LAB_0011c124;
    }
    puVar6 = (undefined1 *)__gmpz_realloc(param_1,lVar1);
  }
  puVar7 = auStack_f0 + 0x80;
LAB_0011c124:
  if (param_3 == param_2) {
    if ((ulong)(lVar3 * 8) < 0x7f01) {
      puVar7 = puVar7 + -(lVar3 * 8 + 0x1eU & 0xfffffffffffffff0);
    }
    else {
      puVar7 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
  }
  else if (*param_2 < lVar3) {
    puVar7 = (undefined1 *)__gmpz_realloc(param_2,lVar3);
  }
  else {
    puVar7 = *(undefined1 **)(param_2 + 2);
  }
  uVar11 = *(undefined8 *)(param_3 + 2);
  if (param_4 == 1) {
    uVar10 = 0;
    __gmpn_copyi(puVar6,uVar11,lVar3);
  }
  else {
    uVar10 = __gmpn_rootrem(puVar6,puVar7,uVar11,lVar3,param_4);
  }
  if (param_1 != (int *)0x0) {
    iVar2 = -(int)lVar1;
    if (-1 < lVar9) {
      iVar2 = (int)lVar1;
    }
    param_1[1] = iVar2;
    if (param_3 == param_1) {
      __gmpn_copyi(uVar11,puVar6,lVar1);
    }
  }
  if (param_3 == param_2) {
    __gmpn_copyi(uVar11,puVar7,uVar10);
  }
  iVar2 = -(int)uVar10;
  if (-1 < lVar9) {
    iVar2 = (int)uVar10;
  }
  param_2[1] = iVar2;
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

