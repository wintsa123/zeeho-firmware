// 功能：功能未能确认；可见对 curl_multi_remove_handle、curl_multi_cleanup 的调用。
// rea decompile_all
// name: FUN_001193c8
// address: 0x1193c8
// body: available
// range: 0x1193c8-0x119593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001193c8(long param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  FUN_0012850c();
  if (*(long *)(param_1 + 0xd8) != 0) {
    curl_multi_remove_handle(*(long *)(param_1 + 0xd8),param_1);
  }
  if (*(long *)(param_1 + 0xe0) != 0) {
    curl_multi_cleanup();
    *(undefined8 *)(param_1 + 0xe0) = 0;
  }
  FUN_00125378(param_1 + 0x12c8,0);
  *(undefined4 *)(param_1 + 0x16e0) = 0;
  if ((*(byte *)(param_1 + 0x1595) >> 2 & 1) != 0) {
    (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x14e0));
  }
  FUN_00119384(param_1);
  FUN_00148090(param_1);
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1128));
  *(undefined8 *)(param_1 + 0x1128) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1198));
  *(undefined8 *)(param_1 + 0x1198) = 0;
  FUN_001482b4(param_1);
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1d0));
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  if ((*(byte *)(param_1 + 0xf48) >> 1 & 1) != 0) {
    (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0xf30));
    *(byte *)(param_1 + 0xf48) = *(byte *)(param_1 + 0xf48) & 0xfd;
  }
  *(undefined8 *)(param_1 + 0xf30) = 0;
  FUN_001185bc(param_1);
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1110));
  *(undefined8 *)(param_1 + 0x1110) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1100));
  *(undefined8 *)(param_1 + 0x1100) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1118));
  *(undefined8 *)(param_1 + 0x1118) = 0;
  FUN_0010f5c4(param_1,1);
  FUN_00129b88(param_1);
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1628));
  *(undefined8 *)(param_1 + 0x1628) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1630));
  *(undefined8 *)(param_1 + 0x1630) = 0;
  free(*(void **)(param_1 + 0x1270));
  if (*(long *)(param_1 + 0xe8) != 0) {
    FUN_001298b0(param_1,1,2);
    *(int *)(*(long *)(param_1 + 0xe8) + 4) = *(int *)(*(long *)(param_1 + 0xe8) + 4) + -1;
    FUN_00129900(param_1,1);
  }
  FUN_00123ab4(param_1 + 0x1598);
  FUN_00118a6c(param_1);
  (*(code *)PTR_free_00161b20)(param_1);
  return 0;
}

