// 功能：功能未能确认；函数体调用了 FUN_0022a350。
// rea decompile_all
// name: IDEA_set_decrypt_key
// address: 0x22a524
// body: available
// range: 0x22a524-0x22a5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void IDEA_set_decrypt_key(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *extraout_x8;
  
  puVar2 = (undefined4 *)(param_1 + 0xc0);
  puVar3 = param_2;
  while( true ) {
    uVar1 = FUN_0022a350(*puVar2);
    *puVar3 = uVar1;
    puVar3[1] = -puVar2[2] & 0xffff;
    puVar3[2] = -puVar2[1] & 0xffff;
    uVar1 = FUN_0022a350(puVar2[3]);
    puVar3[3] = uVar1;
    if (puVar2 == extraout_x8) break;
    puVar3[4] = puVar2[-2];
    puVar3[5] = puVar2[-1];
    puVar2 = puVar2 + -6;
    puVar3 = puVar3 + 6;
  }
  uVar1 = param_2[1];
  param_2[1] = param_2[2];
  param_2[2] = uVar1;
  uVar1 = param_2[0x31];
  param_2[0x31] = param_2[0x32];
  param_2[0x32] = uVar1;
  return;
}

