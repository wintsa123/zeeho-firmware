// 功能：功能未能确认；可见对 QString::number 的调用。
// rea decompile_all
// name: QDateTimeParser::stateName
// address: 0x2250a8
// body: available
// range: 0x2250a8-0x22516f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::stateName(QDateTimeParser::State) const */

undefined8 QDateTimeParser::stateName(undefined8 param_1,undefined8 param_2,int param_3)

{
  char *pcVar1;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 *local_10;
  undefined1 *puStack_8;
  
  if (param_3 == 1) {
    pcVar1 = "Intermediate";
  }
  else if (param_3 == 0) {
    pcVar1 = "Invalid";
  }
  else {
    if (param_3 != 2) {
      FUN_0019e71c(auStack_20,"Unknown state ");
      QString::number(param_3,10);
      local_10 = auStack_20;
      puStack_8 = auStack_28;
                    /* try { // try from 00225110 to 00225113 has its CatchHandler @ 00225170 */
      FUN_0022174c(param_1,&local_10);
      FUN_00198570(auStack_28);
      return param_1;
    }
    pcVar1 = "Acceptable";
  }
  FUN_0019e71c(&local_10,pcVar1);
  FUN_001e83ac(param_1,local_10,puStack_8);
  return param_1;
}

