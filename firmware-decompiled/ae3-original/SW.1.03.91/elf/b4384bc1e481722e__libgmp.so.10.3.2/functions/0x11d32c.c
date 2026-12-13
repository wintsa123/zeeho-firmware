// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_tdiv_q
// address: 0x11d32c
// body: available
// range: 0x11d32c-0x11d4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_tdiv_q(int *param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 auStack_f0 [128];
  long local_8;
  
  puVar6 = auStack_f0 + 0x80;
  uVar3 = *(uint *)(param_2 + 4);
  uVar4 = *(uint *)(param_3 + 4);
  lVar13 = (long)(int)uVar3;
  lVar10 = (long)(int)uVar4;
  lVar2 = -lVar13;
  if (-1 < lVar13) {
    lVar2 = lVar13;
  }
  lVar13 = -lVar10;
  if (-1 < lVar10) {
    lVar13 = lVar10;
  }
  if (lVar10 == 0) {
    param_1 = (int *)__gmp_divide_by_zero();
  }
  lVar10 = (lVar2 - lVar13) + 1;
  if (lVar10 < 1) {
    param_1[1] = 0;
  }
  else {
    if (*param_1 < lVar10) {
      puVar8 = (undefined1 *)__gmpz_realloc(param_1,lVar10);
    }
    else {
      puVar8 = *(undefined1 **)(param_1 + 2);
    }
    puVar14 = *(undefined1 **)(param_3 + 8);
    local_8 = 0;
    puVar15 = *(undefined1 **)(param_2 + 8);
    puVar7 = auStack_f0 + 0x80;
    puVar9 = puVar14;
    if (puVar8 == puVar14) {
      if ((ulong)(lVar13 * 8) < 0x7f01) {
        lVar5 = -(lVar13 * 8 + 0x1eU & 0xfffffffffffffff0);
        puVar6 = auStack_f0 + lVar5 + 0x80;
        puVar9 = auStack_f0 + lVar5 + 0x80;
      }
      else {
        puVar9 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_copyi(puVar9,puVar14,lVar13);
      puVar7 = puVar6;
    }
    uVar11 = (lVar2 + 1) * 8;
    if (puVar8 == puVar15) {
      if (uVar11 < 0x7f01) {
        puVar7 = puVar7 + -(uVar11 + 0x1e & 0xfffffffffffffff0);
      }
      else {
        puVar7 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_copyi(puVar7,puVar15,lVar2);
      puVar15 = puVar7;
    }
    else if (uVar11 < 0x7f01) {
      puVar7 = puVar7 + -(uVar11 + 0x1e & 0xfffffffffffffff0);
    }
    else {
      puVar7 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    __gmpn_div_q(puVar8,puVar15,lVar2,puVar9,lVar13,puVar7);
    iVar12 = (int)lVar10 - (uint)(*(long *)(puVar8 + lVar10 * 8 + -8) == 0);
    iVar1 = -iVar12;
    if (-1 < (int)(uVar3 ^ uVar4)) {
      iVar1 = iVar12;
    }
    param_1[1] = iVar1;
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}

