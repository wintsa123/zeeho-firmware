// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QString::arg 的调用。
// rea decompile_all
// name: FUN_00368d3c
// address: 0x368d3c
// body: available
// range: 0x368d3c-0x368f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00368d3c(undefined8 param_1,long param_2)

{
  undefined8 local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  local_48 = QString::fromLatin1_helper
                       ("table cells: (%1,%2) -> (%3,%4), item count: %5, table rect: %6,%7 x %8,%9"
                        ,0x4a);
  QString::arg(auStack_40,&local_48,(long)*(int *)(param_2 + 0x588),0,10,0x20);
  QString::arg(auStack_38,auStack_40,(long)*(int *)(param_2 + 0x58c),0,10,0x20);
  QString::arg(auStack_30,auStack_38,(long)*(int *)(param_2 + 0x590),0,10,0x20);
  QString::arg(auStack_28,auStack_30,(long)*(int *)(param_2 + 0x594),0,10,0x20);
  QString::arg(auStack_20,auStack_28,(long)*(int *)(*(long *)(param_2 + 0x540) + 0x14),0,10,0x20);
  QString::arg(auStack_18,*(undefined8 *)(param_2 + 0x598),auStack_20,0,0x67,0xffffffff,0x20);
  QString::arg(auStack_10,*(undefined8 *)(param_2 + 0x5a0),auStack_18,0,0x67,0xffffffff,0x20);
  QString::arg(auStack_8,*(undefined8 *)(param_2 + 0x5a8),auStack_10,0,0x67,0xffffffff,0x20);
  QString::arg(param_1,*(undefined8 *)(param_2 + 0x5b0),auStack_8,0,0x67,0xffffffff,0x20);
  FUN_0021a56c(auStack_8);
  FUN_0021a56c(auStack_10);
  FUN_0021a56c(auStack_18);
  FUN_0021a56c(auStack_20);
  FUN_0021a56c(auStack_28);
  FUN_0021a56c(auStack_30);
  FUN_0021a56c(auStack_38);
  FUN_0021a56c(auStack_40);
  FUN_0021a56c(&local_48);
  return param_1;
}

