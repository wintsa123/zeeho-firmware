// 功能：功能未能确认；可见对 QtQml::qmlWarning、QString::arg 的调用。
// rea decompile_all
// name: FUN_00341ccc
// address: 0x341ccc
// body: available
// range: 0x341ccc-0x341e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00341ccc(long param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_48;
  undefined *local_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  QQmlInfo aQStack_10 [16];
  
  local_48 = param_2;
  auVar2 = FUN_00346858(param_1 + 0x10,&local_48);
  if (auVar2._0_8_ == 0) {
    FUN_00214b30(aQStack_10,local_48);
    lVar1 = FUN_00341a28(param_1,aQStack_10,param_3);
    FUN_001be5ec(aQStack_10);
  }
  else {
    lVar1 = *(long *)(auVar2._0_8_ + 0x20);
    if (*(int *)(lVar1 + 8) != param_3) {
      QtQml::qmlWarning((QtQml *)0x0,auVar2._8_8_);
      local_40 = &DAT_003a12f8;
      QString::arg(auStack_38,&local_40,lVar1,0,0x20);
      FUN_0033f860(auStack_30,param_3);
      QString::arg(auStack_28,auStack_38,auStack_30,0,0x20);
      FUN_0033f860(auStack_20,*(undefined4 *)(lVar1 + 8));
      QString::arg(auStack_18,auStack_28,auStack_20,0,0x20);
      FUN_002d188c(aQStack_10,auStack_18);
      FUN_001be5ec(auStack_18);
      FUN_001be5ec(auStack_20);
      FUN_001be5ec(auStack_28);
      FUN_001be5ec(auStack_30);
      FUN_001be5ec(auStack_38);
      FUN_001be5ec(&local_40);
      QQmlInfo::~QQmlInfo(aQStack_10);
    }
  }
  return lVar1;
}

