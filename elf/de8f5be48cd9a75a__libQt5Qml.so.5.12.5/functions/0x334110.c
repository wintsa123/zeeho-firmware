// 功能：功能未能确认；可见将 2 写入 puVar1 偏移 4 处的操作。
// rea decompile_all
// name: QQmlModelsModule::defineModule
// address: 0x334110
// body: available
// range: 0x334110-0x334227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlModelsModule::defineModule() */

void QQmlModelsModule::defineModule(void)

{
  undefined8 *puVar1;
  undefined5 local_10;
  undefined3 uStack_b;
  undefined5 uStack_8;
  
  local_10 = 0x6c6d517451;
  uStack_b = 0x6f4d2e;
  uStack_8 = 0x736c6564;
  FUN_002c687c(&local_10,2,1,"ListElement");
  puVar1 = operator_new(0x38);
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &PTR_FUN_003e8178;
  puVar1[1] = &QArrayData::shared_null;
  *(undefined4 *)(puVar1 + 4) = 2;
  puVar1[5] = 0;
  puVar1[6] = &QArrayData::shared_null;
  FUN_002c6a54(&local_10,2,1,"ListModel",puVar1);
  FUN_002c7688(&local_10,2,1,"DelegateModel");
  FUN_002c6e1c(&local_10,2,1,"DelegateModelGroup");
  FUN_002c787c(&local_10,2,1,"ObjectModel");
  FUN_003351d4(&local_10,2,3,"ObjectModel");
  FUN_00334888(&local_10,2,2,"ItemSelectionModel");
  return;
}

