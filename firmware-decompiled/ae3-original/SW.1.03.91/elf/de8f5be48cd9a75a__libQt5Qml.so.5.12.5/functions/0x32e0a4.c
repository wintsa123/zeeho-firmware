// 功能：功能未能确认；可见对 QV4::Value::toQStringNoThrow、QV4::CppStackFrame::source 的调用。
// rea decompile_all
// name: FUN_0032e0a4
// address: 0x32e0a4
// body: available
// range: 0x32e0a4-0x32e2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032e0a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  undefined8 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  QChar *pQVar5;
  long lVar6;
  QV8Engine *this;
  CppStackFrame *this_00;
  undefined8 *local_78;
  QString aQStack_70 [8];
  undefined1 local_68 [8];
  long local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  undefined8 **local_30;
  undefined4 *puStack_28;
  undefined8 local_20;
  undefined8 **local_18;
  long local_10;
  char *local_8;
  
  local_78 = &QArrayData::shared_null;
  if (0 < param_4) {
    QV4::Value::toQStringNoThrow();
    puVar1 = local_78;
    local_78 = local_20;
    local_20 = (undefined8 ***)puVar1;
    FUN_001be5ec(&local_20);
  }
  FUN_001c0778(&local_50,param_1);
  this_00 = (CppStackFrame *)*local_50;
  this = (QV8Engine *)local_50[0x7f];
  QV4::CppStackFrame::source();
  uVar2 = QV4::CppStackFrame::lineNumber(this_00);
  iVar3 = QV8Engine::consoleCountHelper(this,aQStack_70,uVar2,0);
  local_40 = 2;
  local_38 = ": ";
  local_30 = &local_78;
  puStack_28 = &local_40;
  QString::number(iVar3,10);
  local_20 = &local_30;
  local_18 = &local_58;
  FUN_0022a874(local_68,&local_20);
  FUN_001be5ec(&local_58);
  FUN_001f5964(&local_60,aQStack_70);
  lVar6 = *(long *)(local_60 + 0x10);
  uVar4 = QV4::CppStackFrame::lineNumber(this_00);
  QV4::CppStackFrame::function();
  if (local_58 == &QArrayData::shared_null) {
    pQVar5 = (QChar *)0x0;
  }
  else {
    pQVar5 = (QChar *)((long)local_58 + local_58[2]);
  }
  QString::toLocal8Bit_helper(pQVar5,*(int *)((long)local_58 + 4));
  local_10 = CONCAT44(uStack_3c,local_40) + *(long *)(CONCAT44(uStack_3c,local_40) + 0x10);
  local_20 = (undefined8 ***)CONCAT44(uVar4,2);
  local_8 = "default";
  local_18 = (undefined8 **)(local_60 + lVar6);
  FUN_001f5964(&local_30,local_68);
  QMessageLogger::debug((char *)&local_20,"%s",(long)local_30 + (long)local_30[2]);
  FUN_001b9960(&local_30);
  FUN_001b9960(&local_40);
  FUN_001be5ec(&local_58);
  FUN_001b9960(&local_60);
  FUN_001be5ec(local_68);
  FUN_001be5ec(aQStack_70);
  local_50[1] = uStack_48;
  FUN_001be5ec(&local_78);
  return 0;
}

