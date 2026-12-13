// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_cdiv_qr_ui
// address: 0x112cd4
// body: available
// range: 0x112cd4-0x112dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpz_cdiv_qr_ui(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  auVar11._8_8_ = param_2;
  auVar11._0_8_ = param_1;
  if (param_4 == 0) {
    auVar11 = __gmp_divide_by_zero();
  }
  lVar6 = auVar11._8_8_;
  piVar3 = auVar11._0_8_;
  lVar10 = (long)*(int *)(param_3 + 4);
  if (lVar10 == 0) {
    piVar3[1] = 0;
    lVar4 = 0;
    *(undefined4 *)(lVar6 + 4) = 0;
  }
  else {
    lVar2 = -lVar10;
    if (-1 < lVar10) {
      lVar2 = lVar10;
    }
    if (*piVar3 < lVar2) {
      plVar5 = (long *)__gmpz_realloc(piVar3,lVar2);
    }
    else {
      plVar5 = *(long **)(piVar3 + 2);
    }
    lVar4 = __gmpn_divrem_1(plVar5,0,*(undefined8 *)(param_3 + 8),lVar2,param_4);
    if (lVar4 == 0) {
      *(undefined4 *)(lVar6 + 4) = 0;
    }
    else {
      if (-1 < lVar10) {
        plVar8 = plVar5;
        do {
          lVar7 = *plVar8;
          *plVar8 = lVar7 + 1;
          plVar8 = plVar8 + 1;
        } while (lVar7 + 1 == 0);
        lVar4 = param_4 - lVar4;
      }
      **(long **)(lVar6 + 8) = lVar4;
      *(uint *)(lVar6 + 4) = -(uint)(lVar4 != 0);
    }
    iVar9 = (int)lVar2 - (uint)(plVar5[lVar2 + -1] == 0);
    iVar1 = -iVar9;
    if (-1 < lVar10) {
      iVar1 = iVar9;
    }
    piVar3[1] = iVar1;
  }
  return lVar4;
}

