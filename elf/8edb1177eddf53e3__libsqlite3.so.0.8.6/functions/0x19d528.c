// 功能：功能未能确认；函数体调用了 FUN_0018cd08、FUN_0019d420。
// rea decompile_all
// name: FUN_0019d528
// address: 0x19d528
// body: available
// range: 0x19d528-0x19d62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019d528(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  int local_4;
  
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  if (*(char *)(param_1 + 0x1c5) == '\x02') {
    local_4 = FUN_0018cd08();
    if (local_4 != 0) goto LAB_0019d570;
  }
  else {
    local_4 = 0;
  }
  local_4 = FUN_0019d420(param_1);
LAB_0019d570:
  if (*(long *)(param_1 + 0x50) == 0) {
    FUN_0018d19c(&local_4,uVar1,"ALTER TABLE %Q.\'%q_content\'  RENAME TO \'%q_content\';",
                 *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),param_2);
  }
  if (*(char *)(param_1 + 0x1c6) != '\0') {
    FUN_0018d19c(&local_4,uVar1,"ALTER TABLE %Q.\'%q_docsize\'  RENAME TO \'%q_docsize\';",
                 *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),param_2);
  }
  if (*(char *)(param_1 + 0x1c5) != '\0') {
    FUN_0018d19c(&local_4,uVar1,"ALTER TABLE %Q.\'%q_stat\'  RENAME TO \'%q_stat\';",
                 *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),param_2);
  }
  FUN_0018d19c(&local_4,uVar1,"ALTER TABLE %Q.\'%q_segments\' RENAME TO \'%q_segments\';",
               *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),param_2);
  FUN_0018d19c(&local_4,uVar1,"ALTER TABLE %Q.\'%q_segdir\'   RENAME TO \'%q_segdir\';",
               *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),param_2);
  return local_4;
}

