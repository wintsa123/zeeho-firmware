// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpf_div_ui
// address: 0x10f7b4
// body: available
// range: 0x10f7b4-0x10f903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpf_div_ui(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_f0 [128];
  long local_8;
  
  auVar15._8_8_ = param_2;
  auVar15._0_8_ = param_1;
  if (param_3 == 0) {
    auVar15 = __gmp_divide_by_zero();
  }
  lVar7 = auVar15._8_8_;
  piVar4 = auVar15._0_8_;
  lVar13 = (long)*(int *)(lVar7 + 4);
  if (lVar13 == 0) {
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
  }
  else {
    lVar11 = -lVar13;
    if (-1 < lVar13) {
      lVar11 = lVar13;
    }
    local_8 = 0;
    lVar1 = (long)*piVar4 + 1;
    lVar12 = *(long *)(piVar4 + 4);
    uVar10 = ((long)*piVar4 + 2) * 8;
    lVar14 = *(long *)(lVar7 + 0x10);
    if (uVar10 < 0x7f01) {
      puVar6 = auStack_f0 + (0x80 - (uVar10 + 0x1e & 0xfffffffffffffff0));
    }
    else {
      puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8,uVar10);
    }
    if (lVar1 < lVar11) {
      lVar14 = lVar14 + (lVar11 - lVar1) * 8;
      puVar5 = puVar6;
      lVar11 = lVar1;
    }
    else {
      if (lVar11 != lVar1) {
        lVar8 = 0;
        do {
          *(undefined8 *)(puVar6 + lVar8 * 8) = 0;
          lVar8 = lVar8 + 1;
        } while (lVar1 - lVar11 != lVar8);
      }
      puVar5 = puVar6 + (lVar1 - lVar11) * 8;
    }
    __gmpn_copyi(puVar5,lVar14,lVar11);
    __gmpn_divrem_1(lVar12,0,puVar6,lVar1,param_3);
    bVar3 = *(long *)(lVar12 + uVar10 + -0x10) == 0;
    *(ulong *)(piVar4 + 2) = *(long *)(lVar7 + 8) - (ulong)bVar3;
    iVar9 = (int)lVar1 - (uint)bVar3;
    iVar2 = -iVar9;
    if (-1 < lVar13) {
      iVar2 = iVar9;
    }
    piVar4[1] = iVar2;
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}

