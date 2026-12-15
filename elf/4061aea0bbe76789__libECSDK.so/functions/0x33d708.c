// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1560 处的操作。
// rea decompile_all
// name: FUN_0033d708
// address: 0x33d708
// body: available
// range: 0x33d708-0x33d7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033d708(long param_1)

{
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x1560));
  *(undefined8 *)(param_1 + 0x1560) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x1568));
  *(undefined8 *)(param_1 + 0x1568) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x1570));
  *(undefined8 *)(param_1 + 0x1570) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x1578));
  *(undefined8 *)(param_1 + 0x1578) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x1580));
  *(undefined8 *)(param_1 + 0x1580) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x1588));
  *(undefined8 *)(param_1 + 0x1588) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x1590));
  *(undefined8 *)(param_1 + 0x1590) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x1598));
  *(undefined8 *)(param_1 + 0x1598) = 0;
  FUN_0034ae00(*(undefined8 *)(param_1 + 0x1558));
  *(undefined8 *)(param_1 + 0x1558) = 0;
  return;
}

