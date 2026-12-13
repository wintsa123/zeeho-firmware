// 功能：功能未能确认；可见对 __gmpn_addmul_1、SUB168 的调用。
// rea decompile_all
// name: __gmpn_redc_2
// address: 0x142dc0
// body: available
// range: 0x142dc0-0x142eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142e48 to 0x10b520 __gmpn_add_n (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_redc_2(undefined8 param_1,ulong *param_2,undefined8 param_3,ulong param_4,ulong *param_5
                  )

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  
  puVar9 = param_2;
  uVar6 = param_4;
  if ((param_4 & 1) != 0) {
    uVar7 = __gmpn_addmul_1(param_2,param_3,param_4,*param_2 * *param_5);
    puVar9 = param_2 + 1;
    *param_2 = uVar7;
  }
  while (-1 < (long)(uVar6 - 2)) {
    uVar7 = *puVar9;
    uVar2 = puVar9[1];
    uVar1 = *param_5;
    uVar3 = param_5[1];
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar1;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar7;
    uVar10 = puVar9[param_4];
    uVar8 = __gmpn_addmul_1(puVar9,param_3,param_4,uVar1 * uVar7);
    puVar9[param_4] = uVar8;
    uVar7 = __gmpn_addmul_1(puVar9 + 1,param_3,param_4,
                            uVar7 * uVar3 + uVar1 * uVar2 + SUB168(auVar4 * auVar5,8));
    puVar9[1] = uVar7;
    *puVar9 = puVar9[param_4];
    puVar9[param_4] = uVar10;
    puVar9 = puVar9 + 2;
    uVar6 = uVar6 - 2;
  }
  __gmpn_add_n(param_1,puVar9,puVar9 + -param_4,param_4);
  return;
}

