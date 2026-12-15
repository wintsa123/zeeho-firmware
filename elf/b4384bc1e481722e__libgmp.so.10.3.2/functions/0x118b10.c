// 功能：功能未能确认；可见对 __gmpz_realloc、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpz_lucnum_ui
// address: 0x118b10
// body: available
// range: 0x118b10-0x118e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_lucnum_ui(int *param_1,ulong param_2)

{
  ulong uVar1;
  ulong *puVar2;
  undefined1 *puVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  ulong auStack_470 [128];
  long local_8;
  
  puVar2 = auStack_470 + 0x80;
  if (param_2 < 0x5d) {
    **(long **)(param_1 + 2) =
         *(long *)(__gmp_fib_table + (param_2 + 1) * 8) +
         *(long *)(__gmp_fib_table + (long)(int)param_2 * 8) * 2;
    param_1[1] = 1;
  }
  else {
    uVar10 = ((param_2 >> 5) * 0x17 >> 6) + 6;
    if ((long)*param_1 < (long)uVar10) {
      puVar4 = (ulong *)__gmpz_realloc(param_1,uVar10);
    }
    else {
      puVar4 = *(ulong **)(param_1 + 2);
    }
    local_8 = 0;
    if (uVar10 < 0xfe1) {
      lVar5 = -(uVar10 * 8 + 0x1e & 0x7ffffffffffffff0);
      puVar2 = (ulong *)((long)auStack_470 + lVar5 + 0x400);
      puVar8 = (ulong *)((long)auStack_470 + lVar5 + 0x400);
    }
    else {
      puVar8 = (ulong *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    iVar12 = 0;
    while( true ) {
      puVar9 = puVar8;
      uVar10 = param_2 >> 1;
      if ((param_2 & 1) != 0) break;
      iVar12 = iVar12 + 1;
      param_2 = uVar10;
      if (uVar10 < 0x5d) {
        lVar5 = 1;
        *puVar9 = *(long *)(__gmp_fib_table + (uVar10 + 1) * 8) +
                  *(long *)(__gmp_fib_table + (long)(int)uVar10 * 8) * 2;
        puVar8 = puVar4;
        puVar4 = puVar9;
        goto LAB_00118ce8;
      }
      puVar8 = puVar4;
      puVar4 = puVar9;
    }
    uVar1 = ((param_2 >> 6) * 0x17 >> 6) + 4;
    if (uVar1 < 0xfe1) {
      puVar3 = (undefined1 *)((long)puVar2 + -(uVar1 * 8 + 0x1e & 0x3ffffffffffffff0));
    }
    else {
      puVar3 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    lVar5 = __gmpn_fib2_ui(puVar9,puVar3,uVar10);
    lVar11 = lVar5 - (ulong)(*(long *)(puVar3 + lVar5 * 8 + -8) == 0);
    lVar6 = __gmpn_lshift(puVar9,puVar9,lVar5,1);
    lVar7 = __gmpn_add_n(puVar9,puVar9,puVar3,lVar5);
    puVar9[lVar5] = lVar6 + lVar7;
    if (lVar6 + lVar7 != 0) {
      lVar5 = lVar5 + 1;
    }
    lVar6 = __gmpn_mul(puVar4,puVar9,lVar5,puVar3,lVar11);
    lVar5 = (lVar11 + lVar5) - (ulong)(lVar6 == 0);
    lVar6 = __gmpn_lshift(puVar9,puVar4,lVar5,2);
    lVar7 = __gmpn_add_n(puVar4,puVar4,puVar9,lVar5);
    puVar4[lVar5] = lVar6 + lVar7;
    if (lVar6 + lVar7 != 0) {
      lVar5 = lVar5 + 1;
    }
    uVar10 = *puVar4;
    puVar8 = puVar9;
    if (((uint)param_2 >> 1 & 1) == 0) {
      *puVar4 = uVar10 - 4;
      if (uVar10 < 4) {
        puVar9 = puVar4;
        do {
          puVar9 = puVar9 + 1;
          uVar10 = *puVar9;
          *puVar9 = uVar10 - 1;
        } while (uVar10 == 0);
      }
    }
    else {
      *puVar4 = uVar10 + 4;
    }
LAB_00118ce8:
    for (; puVar9 = puVar8, iVar12 != 0; iVar12 = iVar12 + -1) {
      __gmpn_sqr(puVar9,puVar4,lVar5);
      lVar5 = lVar5 * 2 - (ulong)(puVar9[lVar5 * 2 + -1] == 0);
      uVar10 = *puVar9;
      if ((param_2 & 1) == 0) {
        *puVar9 = uVar10 - 2;
        if (uVar10 < 2) {
          puVar8 = puVar9;
          do {
            puVar8 = puVar8 + 1;
            uVar10 = *puVar8;
            *puVar8 = uVar10 - 1;
          } while (uVar10 == 0);
        }
      }
      else {
        param_2 = 0;
        *puVar9 = uVar10 + 2;
      }
      puVar8 = puVar4;
      puVar4 = puVar9;
    }
    param_1[1] = (int)lVar5;
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}

