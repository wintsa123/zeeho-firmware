// 功能：功能未能确认；可见对 QV4::Value::toQStringNoThrow、QV8Engine::stopTimer 的调用。
// rea decompile_all
// name: FUN_0032a430
// address: 0x32a430
// body: available
// range: 0x32a430-0x32a53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032a430(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  ExecutionEngine *this;
  undefined8 uVar1;
  QV8Engine *this_00;
  bool local_41;
  QString aQStack_40 [8];
  long local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  FUN_001c0778(&local_30,param_1);
  this = local_30;
  if (param_4 == 1) {
    this_00 = *(QV8Engine **)(local_30 + 0x3f8);
    QV4::Value::toQStringNoThrow();
    uVar1 = QV8Engine::stopTimer(this_00,aQStack_40,&local_41);
    if (local_41 != false) {
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      FUN_001f5964(&local_38,aQStack_40);
      QMessageLogger::debug
                ((char *)&local_20,"%s: %llims",local_38 + *(long *)(local_38 + 0x10),uVar1);
      FUN_001b9960(&local_38);
    }
    uVar1 = 0;
    FUN_001be5ec(aQStack_40);
  }
  else {
    FUN_001be5a8((QString *)&local_20,"console.timeEnd(): Invalid arguments",0xffffffff);
    uVar1 = QV4::ExecutionEngine::throwError(this,(QString *)&local_20);
    FUN_001be5ec((QString *)&local_20);
  }
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return uVar1;
}

