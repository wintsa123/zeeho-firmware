// 功能：功能未能确认；可见对 SUB168、__gmpn_mul_1 的调用。
// rea decompile_all
// name: __gmpn_sqr_basecase
// address: 0x125978
// body: available
// range: 0x125978-0x125abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_sqr_basecase(long *param_1,ulong *param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  undefined8 auStack_1c0 [56];
  
  uVar10 = *param_2;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar10;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar10;
  *param_1 = uVar10 * uVar10;
  param_1[1] = SUB168(auVar3 * auVar5,8);
  if (param_3 < 2) {
    return;
  }
  plVar1 = param_1 + 1;
  uVar7 = __gmpn_mul_1(auStack_1c0,param_2 + 1,param_3 + -1,*param_2);
  auStack_1c0[param_3 + -1] = uVar7;
  lVar8 = 0;
  for (lVar11 = param_3 + -2; lVar2 = lVar8 + 8, lVar11 != 0; lVar11 = lVar11 + -1) {
    uVar7 = __gmpn_addmul_1((long)auStack_1c0 + lVar2 * 2,(long)param_2 + lVar8 + 0x10,lVar11,
                            *(undefined8 *)((long)param_2 + lVar2));
    *(undefined8 *)((long)auStack_1c0 + param_3 * 8 + lVar2 + -8) = uVar7;
    lVar8 = lVar2;
  }
  lVar8 = 0;
  plVar9 = plVar1;
  do {
    uVar10 = param_2[lVar8];
    lVar8 = lVar8 + 1;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar10;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar10;
    plVar9[-1] = uVar10 * uVar10;
    *plVar9 = SUB168(auVar4 * auVar6,8);
    plVar9 = plVar9 + 2;
  } while (param_3 != lVar8);
  lVar11 = (param_3 + -1) * 2;
  lVar8 = __gmpn_lshift(auStack_1c0,auStack_1c0,lVar11,1);
  lVar11 = __gmpn_add_n(plVar1,plVar1,auStack_1c0,lVar11);
  param_1[param_3 * 2 + -1] = param_1[param_3 * 2 + -1] + lVar8 + lVar11;
  return;
}

