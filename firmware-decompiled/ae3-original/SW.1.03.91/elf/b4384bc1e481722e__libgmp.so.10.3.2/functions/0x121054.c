// 功能：功能未能确认。
// rea decompile_all
// name: __gmpn_add_err3_n
// address: 0x121054
// body: available
// range: 0x121054-0x12111f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_add_err3_n(long param_1,long param_2,long param_3,ulong *param_4,long param_5,
                      long param_6,long param_7,long param_8,ulong param_9)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  lVar3 = 0;
  uVar9 = 0;
  uVar4 = 0;
  uVar10 = 0;
  uVar5 = 0;
  uVar11 = 0;
  uVar6 = 0;
  do {
    uVar8 = *(ulong *)(param_5 + -8 + param_8 * 8);
    uVar2 = *(ulong *)(param_2 + lVar3) + *(long *)(param_3 + lVar3);
    uVar7 = *(ulong *)(param_6 + -8 + param_8 * 8);
    uVar1 = param_9 + uVar2;
    uVar12 = *(ulong *)(param_7 + -8 + param_8 * 8);
    param_9 = (ulong)(uVar2 < *(ulong *)(param_2 + lVar3) || uVar1 < uVar2);
    *(ulong *)(param_1 + lVar3) = uVar1;
    uVar2 = -param_9;
    lVar3 = lVar3 + 8;
    uVar8 = uVar2 & uVar8;
    uVar6 = uVar6 + uVar8;
    uVar7 = uVar2 & uVar7;
    uVar5 = uVar5 + uVar7;
    uVar2 = uVar2 & uVar12;
    if (uVar6 < uVar8) {
      uVar11 = uVar11 + 1;
    }
    uVar4 = uVar4 + uVar2;
    if (uVar5 < uVar7) {
      uVar10 = uVar10 + 1;
    }
    if (uVar4 < uVar2) {
      uVar9 = uVar9 + 1;
    }
    param_8 = param_8 + -1;
  } while (param_8 != 0);
  *param_4 = uVar6;
  param_4[1] = uVar11;
  param_4[2] = uVar5;
  param_4[3] = uVar10;
  param_4[4] = uVar4;
  param_4[5] = uVar9;
  return;
}

