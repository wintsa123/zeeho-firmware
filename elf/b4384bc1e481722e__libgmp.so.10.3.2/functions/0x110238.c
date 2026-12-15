// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpf_ui_div
// address: 0x110238
// body: available
// range: 0x110238-0x1103bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpf_ui_div(int *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  ulong uVar9;
  int iVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  undefined1 *puVar14;
  undefined1 auStack_110 [128];
  long local_8;
  
  lVar13 = (long)*(int *)(param_3 + 4);
  if (lVar13 == 0) {
    param_1 = (int *)__gmp_divide_by_zero();
  }
  if (param_2 == 0) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    lVar5 = *(long *)(param_3 + 8);
    puVar11 = *(undefined1 **)(param_3 + 0x10);
    lVar7 = -lVar13;
    if (-1 < lVar13) {
      lVar7 = lVar13;
    }
    puVar14 = *(undefined1 **)(param_1 + 4);
    lVar1 = (long)*param_1 + 1;
    lVar12 = lVar1 - (2 - lVar7);
    lVar6 = lVar7;
    if (puVar14 != puVar11) {
      lVar6 = 0;
    }
    lVar2 = lVar12 + 1;
    local_8 = 0;
    uVar9 = (lVar6 + lVar7 + lVar2) * 8;
    if (uVar9 < 0x7f01) {
      puVar8 = auStack_110 + (0x80 - (uVar9 + 0x1e & 0xfffffffffffffff0));
    }
    else {
      puVar8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    puVar3 = puVar8 + lVar7 * 8;
    if (puVar14 == puVar11) {
      puVar11 = puVar3 + lVar2 * 8;
      __gmpn_copyi(puVar11,puVar14,lVar7);
    }
    if (lVar2 != 1) {
      lVar6 = 0;
      do {
        *(undefined8 *)(puVar3 + lVar6 * 8) = 0;
        lVar6 = lVar6 + 1;
      } while (lVar12 != lVar6);
    }
    *(long *)(puVar3 + lVar2 * 8 + -8) = param_2;
    __gmpn_tdiv_qr(puVar14,puVar8,0,puVar3,lVar2,puVar11,lVar7);
    lVar7 = *(long *)(puVar14 + lVar1 * 8 + -8);
    iVar10 = (int)lVar1 - (uint)(lVar7 == 0);
    iVar4 = -iVar10;
    if (-1 < lVar13) {
      iVar4 = iVar10;
    }
    param_1[1] = iVar4;
    *(ulong *)(param_1 + 2) = (2 - lVar5) - (ulong)(lVar7 == 0);
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}

