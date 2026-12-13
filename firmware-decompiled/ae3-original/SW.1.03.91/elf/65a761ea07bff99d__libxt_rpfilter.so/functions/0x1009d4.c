// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_001009d4
// address: 0x1009d4
// body: available
// range: 0x1009d4-0x100a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ddded4e497b11188ebecfe35ae6455f8513af00e5e125b19497a7a532e93d3dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001009d4(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  byte bVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_2 + 8);
  bVar2 = *(byte *)(lVar3 + 0x20);
  if ((bVar2 >> 2 & 1) != 0) {
    if ((bVar2 & 8) == 0) {
      return 0;
    }
    xt_xlate_add(param_1,"fib saddr type != local ");
  }
  xt_xlate_add(param_1,"fib saddr ");
  if ((*(byte *)(lVar3 + 0x20) >> 1 & 1) != 0) {
    xt_xlate_add(param_1,". mark ");
  }
  if ((*(byte *)(lVar3 + 0x20) & 1) == 0) {
    xt_xlate_add(param_1,". iif ");
  }
  puVar1 = &DAT_00100c07;
  if ((bVar2 & 8) == 0) {
    puVar1 = &DAT_00100c04;
  }
  xt_xlate_add(param_1,"oif %s0",puVar1);
  return 1;
}

