// 功能：功能未能确认；可见对 __gmpz_realloc、__gmpn_mul_1 的调用。
// rea decompile_all
// name: __gmpz_mul
// address: 0x1193a4
// body: available
// range: 0x1193a4-0x119623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_mul(int *param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  long unaff_x26;
  undefined1 auStack_f0 [128];
  long local_8;
  
  lVar9 = (long)(int)*(uint *)(param_2 + 4);
  lVar5 = (long)(int)*(uint *)(param_3 + 4);
  lVar4 = -lVar9;
  if (-1 < lVar9) {
    lVar4 = lVar9;
  }
  lVar9 = -lVar5;
  if (-1 < lVar5) {
    lVar9 = lVar5;
  }
  lVar5 = lVar9;
  lVar6 = param_2;
  lVar11 = param_3;
  if (lVar9 <= lVar4) {
    lVar5 = lVar4;
    lVar6 = param_3;
    lVar4 = lVar9;
    lVar11 = param_2;
  }
  if (lVar4 == 0) {
    param_1[1] = 0;
    return;
  }
  uVar2 = *(uint *)(param_2 + 4) ^ *(uint *)(param_3 + 4);
  lVar9 = (long)*param_1;
  if (lVar4 == 1) {
    if (lVar5 < lVar9) {
      lVar4 = *(long *)(param_1 + 2);
    }
    else {
      lVar4 = __gmpz_realloc(param_1,lVar5 + 1);
    }
    lVar9 = __gmpn_mul_1(lVar4,*(undefined8 *)(lVar11 + 8),lVar5,**(undefined8 **)(lVar6 + 8));
    *(long *)(lVar4 + lVar5 * 8) = lVar9;
    if (lVar9 != 0) {
      lVar5 = lVar5 + 1;
    }
    iVar1 = -(int)lVar5;
    if (-1 < (int)uVar2) {
      iVar1 = (int)lVar5;
    }
    param_1[1] = iVar1;
    return;
  }
  local_8 = 0;
  puVar13 = *(undefined1 **)(lVar11 + 8);
  lVar11 = lVar5 + lVar4;
  puVar12 = *(undefined1 **)(lVar6 + 8);
  puVar7 = *(undefined1 **)(param_1 + 2);
  if (lVar9 < lVar11) {
    puVar8 = puVar7;
    if (puVar13 != puVar7 && puVar12 != puVar7) {
      puVar8 = (undefined1 *)0x0;
      (*(code *)__gmp_free_func)(puVar7,lVar9 << 3);
    }
    puVar3 = __gmp_allocate_func;
    *param_1 = (int)lVar11;
    puVar7 = (undefined1 *)(*(code *)puVar3)(lVar11 * 8);
    *(undefined1 **)(param_1 + 2) = puVar7;
    unaff_x26 = lVar9;
    goto LAB_00119504;
  }
  if (puVar13 == puVar7) {
    if ((ulong)(lVar5 * 8) < 0x7f01) {
      puVar8 = auStack_f0 + (0x80 - (lVar5 * 8 + 0x1eU & 0xfffffffffffffff0));
    }
    else {
      puVar8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    if (puVar12 == puVar7) {
      puVar12 = puVar8;
    }
    lVar9 = lVar5;
    puVar13 = puVar8;
LAB_001195a4:
    __gmpn_copyi(puVar8,puVar7,lVar9);
  }
  else if (puVar12 == puVar7) {
    if ((ulong)(lVar4 * 8) < 0x7f01) {
      puVar8 = auStack_f0 + (0x80 - (lVar4 * 8 + 0x1eU & 0xfffffffffffffff0));
    }
    else {
      puVar8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    lVar9 = lVar4;
    puVar12 = puVar8;
    goto LAB_001195a4;
  }
  puVar8 = (undefined1 *)0x0;
LAB_00119504:
  if (puVar13 == puVar12) {
    __gmpn_sqr(puVar7,puVar13,lVar5);
    lVar4 = *(long *)(puVar7 + lVar11 * 8 + -8);
  }
  else {
    lVar4 = __gmpn_mul(puVar7,puVar13,lVar5,puVar12,lVar4);
  }
  iVar10 = (int)lVar11 - (uint)(lVar4 == 0);
  iVar1 = -iVar10;
  if (-1 < (int)uVar2) {
    iVar1 = iVar10;
  }
  param_1[1] = iVar1;
  if (puVar8 != (undefined1 *)0x0) {
    (*(code *)__gmp_free_func)(puVar8,unaff_x26 << 3);
  }
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

