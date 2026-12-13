// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf90 处的操作。
// rea decompile_all
// name: FUN_0011fdf4
// address: 0x11fdf4
// body: available
// range: 0x11fdf4-0x11feb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011fdf4(long param_1)

{
  undefined *puVar1;
  
  *(undefined8 *)(param_1 + 0xf90) = 0;
  *(undefined8 *)(param_1 + 0xfa8) = 0;
  *(undefined8 *)(param_1 + 0xfb0) = 0;
  *(undefined8 *)(param_1 + 0xfb8) = 0;
  *(undefined8 *)(param_1 + 0xfc0) = 0;
  *(undefined8 *)(param_1 + 0xfc8) = 0;
  *(undefined8 *)(param_1 + 0xfd0) = 0;
  *(byte *)(param_1 + 0x10dc) = *(byte *)(param_1 + 0x10dc) & 0xfd;
  *(undefined8 *)(param_1 + 0x15e8) = 0;
  *(undefined4 *)(param_1 + 0x15f0) = 0;
  *(undefined8 *)(param_1 + 0x15f8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1600) = 0;
  *(undefined8 *)(param_1 + 0x1608) = 0;
  *(undefined8 *)(param_1 + 0x1610) = 0;
  puVar1 = PTR_free_00161b20;
  *(byte *)(param_1 + 0x16c8) = *(byte *)(param_1 + 0x16c8) & 0xfe;
  *(undefined8 *)(param_1 + 0x1618) = 0;
  *(undefined8 *)(param_1 + 0x1620) = 0;
  (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x1628));
  *(undefined8 *)(param_1 + 0x1628) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1630));
  *(undefined8 *)(param_1 + 0x1630) = 0;
  *(undefined1 *)(param_1 + 0x1638) = 0;
  *(undefined8 *)(param_1 + 0x1668) = 0;
  *(undefined1 *)(param_1 + 0x1670) = 0;
  *(undefined8 *)(param_1 + 0x16a0) = 0;
  *(undefined8 *)(param_1 + 0x16a8) = 0;
  *(undefined4 *)(param_1 + 0x16b0) = 0;
  FUN_001482b4(param_1);
  return 0;
}

