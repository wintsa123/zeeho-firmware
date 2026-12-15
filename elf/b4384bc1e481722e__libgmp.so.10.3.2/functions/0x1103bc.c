// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_sqrtrem 的调用。
// rea decompile_all
// name: __gmpf_sqrt_ui
// address: 0x1103bc
// body: available
// range: 0x1103bc-0x110497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpf_sqrt_ui(int *param_1,ulong param_2)

{
  int iVar1;
  undefined1 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_d0 [128];
  long local_8;
  
  if (param_2 < 2) {
    param_1[1] = (int)param_2;
    *(ulong *)(param_1 + 2) = param_2;
    **(ulong **)(param_1 + 4) = param_2;
    return;
  }
  local_8 = 0;
  iVar1 = *param_1;
  lVar5 = (long)iVar1 + -1;
  lVar6 = lVar5 * 2;
  uVar3 = (lVar6 + 1) * 8;
  if (uVar3 < 0x7f01) {
    puVar2 = auStack_d0 + (0x80 - (uVar3 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    puVar2 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  if (lVar6 != 0) {
    lVar4 = 0;
    do {
      *(undefined8 *)(puVar2 + lVar4 * 8) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar4 != lVar6);
  }
  *(ulong *)(puVar2 + lVar5 * 0x10) = param_2;
  __gmpn_sqrtrem(*(undefined8 *)(param_1 + 4),0,puVar2,lVar6 + 1);
  param_1[1] = iVar1;
  param_1[2] = 1;
  param_1[3] = 0;
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

