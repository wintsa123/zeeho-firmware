// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::Value::toBooleanImpl 的调用。
// rea decompile_all
// name: FUN_0032b054
// address: 0x32b054
// body: available
// range: 0x32b054-0x32b297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032b054(undefined8 param_1,undefined8 param_2,ulong *param_3,int param_4)

{
  ExecutionEngine *this;
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  CppStackFrame *this_00;
  undefined8 *local_70;
  undefined1 auStack_68 [8];
  QString aQStack_60 [8];
  long local_58;
  QString aQStack_50 [8];
  long local_48;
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
    FUN_001be5a8((QString *)&local_20,"console.assert(): Missing argument",0xffffffff);
    uVar3 = QV4::ExecutionEngine::throwError(this,(QString *)&local_20);
    FUN_001be5ec((QString *)&local_20);
  }
  else {
    if (*param_3 >> 0x31 == 1) {
      cVar1 = (int)*param_3 != 0;
    }
    else {
      cVar1 = QV4::Value::toBooleanImpl();
    }
    uVar3 = 0;
    if (cVar1 == '\0') {
      local_70 = &QArrayData::shared_null;
      for (iVar5 = 1; iVar5 < param_4; iVar5 = iVar5 + 1) {
        if (iVar5 != 1) {
          QString::append((QString *)&local_70,0x20);
        }
        QV4::Value::toQStringNoThrow();
        QString::append((QString *)&local_70);
        FUN_001be5ec(&local_20);
      }
      FUN_00328814(auStack_68,this);
      this_00 = *(CppStackFrame **)this;
      QV4::CppStackFrame::source();
      QString::toUtf8_helper(aQStack_60);
      lVar4 = *(long *)(local_58 + 0x10);
      uVar2 = QV4::CppStackFrame::lineNumber(this_00);
      QV4::CppStackFrame::function();
      QString::toUtf8_helper(aQStack_50);
      lStack_10 = local_48 + *(long *)(local_48 + 0x10);
      local_20 = 2;
      local_8 = "default";
      uStack_1c = uVar2;
      local_18 = local_58 + lVar4;
      FUN_001f5964(&local_40,(QString *)&local_70);
      lVar4 = *(long *)(local_40 + 0x10);
      FUN_001f5964(&local_38,auStack_68);
      QMessageLogger::critical
                ((char *)&local_20,"%s\n%s",local_40 + lVar4,local_38 + *(long *)(local_38 + 0x10));
      FUN_001b9960(&local_38);
      FUN_001b9960(&local_40);
      FUN_001b9960(&local_48);
      FUN_001be5ec(aQStack_50);
      FUN_001b9960(&local_58);
      FUN_001be5ec(aQStack_60);
      FUN_001be5ec(auStack_68);
      uVar3 = 0;
      FUN_001be5ec((QString *)&local_70);
    }
  }
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return uVar3;
}

