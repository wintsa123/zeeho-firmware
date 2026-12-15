// 功能：功能未能确认；可见对 QV4::CppStackFrame::source、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0032aedc
// address: 0x32aedc
// body: available
// range: 0x32aedc-0x32b053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032aedc(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  ExecutionEngine *this;
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  CppStackFrame *this_00;
  undefined1 auStack_60 [8];
  QString aQStack_58 [8];
  long local_50;
  QString aQStack_48 [8];
  long local_40;
  long local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  long local_18;
  long lStack_10;
  char *local_8;
  
  FUN_001c0778(&local_30,param_1);
  this = local_30;
  if (param_4 == 0) {
    FUN_00328814(auStack_60,local_30);
    this_00 = *(CppStackFrame **)this;
    QV4::CppStackFrame::source();
    QString::toUtf8_helper(aQStack_58);
    lVar3 = *(long *)(local_50 + 0x10);
    uVar1 = QV4::CppStackFrame::lineNumber(this_00);
    QV4::CppStackFrame::function();
    QString::toUtf8_helper(aQStack_48);
    lStack_10 = local_40 + *(long *)(local_40 + 0x10);
    local_20 = 2;
    local_8 = "default";
    uStack_1c = uVar1;
    local_18 = local_50 + lVar3;
    FUN_001f5964(&local_38,auStack_60);
    QMessageLogger::debug((char *)&local_20,"%s",local_38 + *(long *)(local_38 + 0x10));
    uVar2 = 0;
    FUN_001b9960(&local_38);
    FUN_001b9960(&local_40);
    FUN_001be5ec(aQStack_48);
    FUN_001b9960(&local_50);
    FUN_001be5ec(aQStack_58);
    FUN_001be5ec(auStack_60);
  }
  else {
    FUN_001be5a8((QString *)&local_20,"console.trace(): Invalid arguments",0xffffffff);
    uVar2 = QV4::ExecutionEngine::throwError(this,(QString *)&local_20);
    FUN_001be5ec((QString *)&local_20);
  }
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return uVar2;
}

