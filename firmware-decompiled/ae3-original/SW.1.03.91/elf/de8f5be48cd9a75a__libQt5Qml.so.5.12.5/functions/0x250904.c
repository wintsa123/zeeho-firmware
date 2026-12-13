// 功能：功能未能确认；可见对 QString::midRef、QString::QString 的调用。
// rea decompile_all
// name: FUN_00250904
// address: 0x250904
// body: available
// range: 0x250904-0x2509ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_00250904(QString *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *local_60;
  long local_58;
  int local_50 [2];
  char *local_48;
  undefined1 auStack_40 [12];
  int local_34;
  int *local_30;
  undefined1 *puStack_28;
  undefined4 local_20 [2];
  char *local_18;
  int **local_10;
  undefined4 *local_8;
  
  local_50[0] = 7;
  local_48 = "Symbol(";
  puVar1 = *(undefined8 **)(*param_2 + 8);
  if (puVar1 == (undefined8 *)0x0) {
    local_60 = &QArrayData::shared_null;
  }
  else {
    FUN_001b9930(puVar1);
    local_60 = puVar1;
  }
  QString::midRef((int)&local_60,1);
  local_30 = local_50;
  local_20[0] = 1;
  local_18 = ")";
  local_10 = &local_30;
  local_8 = local_20;
  puStack_28 = auStack_40;
  QString::QString(param_1,local_50[0] + local_34 + 1,0);
  local_58 = *(long *)param_1 + *(long *)(*(long *)param_1 + 0x10);
  FUN_00250bb0(&local_10);
  FUN_001be5ec(&local_60);
  return param_1;
}

