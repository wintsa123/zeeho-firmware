// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00100a30
// address: 0x100a30
// body: available
// range: 0x100a30-0x100b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1ca4219bbb273f6e0d4eef5dbf7fadd7afc0bc441c3f40b09d1e58fba54a8d5c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100a30(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_2 + 8);
  if ((*(int *)(lVar2 + 0x20) == 0) && (*(int *)(lVar2 + 0x24) == -1)) {
    puVar1 = &DAT_00100e99;
  }
  else {
    puVar1 = &DAT_00100e96;
    if ((*(byte *)(lVar2 + 0x2d) & 1) == 0) {
      puVar1 = &DAT_00100e99;
    }
    xt_xlate_add(param_1,"frag id %s",puVar1);
    if (*(int *)(lVar2 + 0x20) == *(int *)(lVar2 + 0x24)) {
      xt_xlate_add(param_1,"%u");
    }
    else {
      xt_xlate_add(param_1,"%u-%u");
    }
    puVar1 = &DAT_00100e98;
  }
  if ((*(byte *)(lVar2 + 0x2c) >> 2 & 1) != 0) {
    xt_xlate_add(param_1,"%sfrag reserved 1",puVar1);
    puVar1 = &DAT_00100e98;
  }
  if ((*(byte *)(lVar2 + 0x2c) >> 3 & 1) != 0) {
    xt_xlate_add(param_1,"%sfrag frag-off 0",puVar1);
    puVar1 = &DAT_00100e98;
  }
  if ((*(byte *)(lVar2 + 0x2c) >> 4 & 1) != 0) {
    xt_xlate_add(param_1,"%sfrag more-fragments 1",puVar1);
    puVar1 = &DAT_00100e98;
  }
  if ((*(byte *)(lVar2 + 0x2c) >> 5 & 1) != 0) {
    xt_xlate_add(param_1,"%sfrag more-fragments 0",puVar1);
  }
  return 1;
}

