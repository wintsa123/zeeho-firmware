// 功能：功能未能确认；可见对 __gmpn_mul_1、__gmpn_addmul_1 的调用。
// rea decompile_all
// name: __gmpn_sqrlo_basecase
// address: 0x1308e0
// body: available
// range: 0x1308e0-0x130aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_sqrlo_basecase(long *param_1,ulong *param_2,ulong param_3)

{
  long *plVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  long alStack_358 [107];
  
  uVar9 = *param_2;
  if (2 < (long)param_3) {
    uVar12 = param_3 - 1;
    uVar11 = param_2[uVar12];
    lVar6 = __gmpn_mul_1(alStack_358,param_2 + 1,param_3 - 2);
    lVar14 = 0;
    lVar6 = uVar9 * uVar11 + lVar6;
    puVar13 = param_2 + 1;
    while( true ) {
      lVar14 = lVar14 + 2;
      if (lVar14 == (param_3 - 3 & 0xfffffffffffffffe) + 2) break;
      uVar9 = *puVar13;
      lVar10 = *(long *)((long)param_2 + uVar12 * 8 + lVar14 * -4);
      lVar7 = __gmpn_addmul_1(alStack_358 + lVar14,puVar13 + 1,(-2 - lVar14) + param_3);
      lVar6 = lVar6 + uVar9 * lVar10 + lVar7;
      puVar13 = puVar13 + 1;
    }
    uVar9 = param_3 - 3 >> 1;
    if ((uVar12 & 1) == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = param_2[uVar9 + 2] * param_2[uVar9 + 1];
    }
    alStack_358[param_3 - 2] = lVar6 + lVar14;
    plVar1 = param_1 + 1;
    lVar14 = 0;
    plVar8 = plVar1;
    do {
      uVar9 = param_2[lVar14];
      lVar14 = lVar14 + 1;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar9;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar9;
      plVar8[-1] = uVar9 * uVar9;
      *plVar8 = SUB168(auVar3 * auVar5,8);
      plVar8 = plVar8 + 2;
    } while ((long)param_3 >> 1 != lVar14);
    if ((param_3 & 1) != 0) {
      param_1[uVar12] = param_2[(long)param_3 >> 1] * param_2[(long)param_3 >> 1];
    }
    __gmpn_lshift(alStack_358,alStack_358,uVar12,1);
    __gmpn_add_n(plVar1,plVar1,alStack_358,uVar12);
    return;
  }
  if (param_3 == 1) {
    *param_1 = uVar9 * uVar9;
    return;
  }
  *param_1 = uVar9 * uVar9;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar9;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar9;
  param_1[1] = SUB168(auVar2 * auVar4,8) + uVar9 * param_2[1] * 2;
  return;
}

