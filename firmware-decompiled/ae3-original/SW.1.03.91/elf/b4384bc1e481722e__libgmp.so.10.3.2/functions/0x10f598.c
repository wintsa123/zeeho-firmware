// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpf_div
// address: 0x10f598
// body: available
// range: 0x10f598-0x10f7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpf_div(int *param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  long extraout_x1;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 auStack_100 [128];
  long local_8;
  
  puVar5 = auStack_100 + 0x80;
  uVar7 = *(uint *)(param_3 + 4);
  lVar14 = (long)(int)uVar7;
  uVar4 = *(uint *)(param_2 + 4);
  if (lVar14 == 0) {
    uVar7 = __gmp_divide_by_zero();
    param_2 = extraout_x1;
  }
  lVar12 = (long)(int)uVar4;
  if (lVar12 == 0) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    lVar3 = *(long *)(param_2 + 8);
    lVar13 = -lVar12;
    if (-1 < lVar12) {
      lVar13 = lVar12;
    }
    lVar8 = *(long *)(param_3 + 8);
    lVar12 = -lVar14;
    if (-1 < lVar14) {
      lVar12 = lVar14;
    }
    lVar9 = (long)*param_1 - (lVar13 - lVar12);
    puVar16 = *(undefined1 **)(param_1 + 4);
    lVar14 = (long)*param_1 + 1;
    lVar2 = 0;
    if (lVar9 < 0) {
      lVar2 = -lVar9;
    }
    local_8 = 0;
    puVar18 = *(undefined1 **)(param_3 + 0x10);
    puVar17 = *(undefined1 **)(param_2 + 0x10) + lVar2 * 8;
    lVar13 = lVar13 - lVar2;
    if (puVar16 == *(undefined1 **)(param_2 + 0x10) || 0 < lVar9) {
      lVar2 = lVar2 + lVar9;
      uVar11 = (lVar13 + lVar2 + 1) * 8;
      if (uVar11 < 0x7f01) {
        lVar9 = -(uVar11 + 0x1e & 0xfffffffffffffff0);
        puVar10 = auStack_100 + lVar9 + 0x80;
        puVar5 = auStack_100 + lVar9 + 0x80;
      }
      else {
        puVar10 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
        puVar5 = auStack_100 + 0x80;
      }
      if (lVar2 != 0) {
        lVar9 = 0;
        do {
          *(undefined8 *)(puVar10 + lVar9 * 8) = 0;
          lVar9 = lVar9 + 1;
        } while (lVar2 != lVar9);
      }
      __gmpn_copyi(puVar10 + lVar2 * 8,puVar17,lVar13);
      lVar13 = lVar13 + lVar2;
      puVar17 = puVar10;
    }
    else {
      uVar11 = (lVar13 + 1) * 8;
      if (uVar11 < 0x7f01) {
        lVar2 = -(uVar11 + 0x1e & 0xfffffffffffffff0);
        puVar5 = auStack_100 + lVar2 + 0x80;
        puVar10 = auStack_100 + lVar2 + 0x80;
      }
      else {
        puVar10 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
    }
    puVar6 = puVar18;
    if (puVar16 == puVar18) {
      if ((ulong)(lVar12 * 8) < 0x7f01) {
        puVar6 = puVar5 + -(lVar12 * 8 + 0x1eU & 0xfffffffffffffff0);
      }
      else {
        puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_copyi(puVar6,puVar18,lVar12);
    }
    __gmpn_div_q(puVar16,puVar17,lVar13,puVar6,lVar12,puVar10);
    iVar15 = (int)lVar14 - (uint)(*(long *)(puVar16 + lVar14 * 8 + -8) == 0);
    *(ulong *)(param_1 + 2) =
         ((lVar3 - lVar8) + 1) - (ulong)(*(long *)(puVar16 + lVar14 * 8 + -8) == 0);
    iVar1 = -iVar15;
    if (-1 < (int)(uVar4 ^ uVar7)) {
      iVar1 = iVar15;
    }
    param_1[1] = iVar1;
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}

