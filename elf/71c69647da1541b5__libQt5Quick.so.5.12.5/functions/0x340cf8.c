// 功能：功能未能确认；函数体调用了 FUN_00341b10、FUN_00342b40。
// rea decompile_all
// name: QQuickWindowModule::defineModule
// address: 0x340cf8
// body: available
// range: 0x340cf8-0x340e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowModule::defineModule() */

void QQuickWindowModule::defineModule(void)

{
  undefined *local_18;
  undefined7 local_10;
  undefined1 uStack_9;
  undefined7 uStack_8;
  
  local_10 = 0x6b636975517451;
  uStack_9 = 0x2e;
  uStack_8 = 0x776f646e6957;
  FUN_00341b10(&local_10,2,0,"Window");
  FUN_00342b40(&local_10,2,1);
  FUN_00342d2c(&local_10,2);
  FUN_00341ce0(&local_10,2,1);
  FUN_00341eb0(&local_10,2);
  FUN_00342444(&local_10,2,1,"Window");
  FUN_00342638(&local_10,2,2,"Window");
  FUN_00342838(&local_10,2,3,"Window");
  local_18 = &DAT_003ef758;
  FUN_00343020(&local_10,2,0,"Screen",&local_18);
  FUN_0021a56c(&local_18);
  local_18 = &DAT_003ef7d8;
  FUN_00343218(&local_10,2,3,"Screen",&local_18);
  FUN_0021a56c(&local_18);
  local_18 = &DAT_003ef858;
  FUN_00342084(&local_10,2,3,"ScreenInfo",&local_18);
  FUN_0021a56c(&local_18);
  local_18 = &DAT_003ef8e0;
  FUN_00342264(&local_10,2,10,"ScreenInfo",&local_18);
  FUN_0021a56c(&local_18);
  return;
}

