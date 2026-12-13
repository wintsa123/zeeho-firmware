// 功能：功能未能确认；可见对 QV4::Value::toQStringNoThrow、QString::toLatin1_helper_inplace 的调用。
// rea decompile_all
// name: FUN_0032a114
// address: 0x32a114
// body: available
// range: 0x32a114-0x32a257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032a114(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  ExecutionEngine *pEVar2;
  char cVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  QByteArray aQStack_28 [8];
  long local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  pEVar2 = local_10;
  if (param_4 == 1) {
    QV4::Value::toQStringNoThrow();
    QString::toLatin1_helper_inplace((QString *)&local_18);
    FUN_001be5ec((QString *)&local_18);
    pEVar2 = local_10;
    QByteArray::fromBase64(aQStack_28);
    cVar3 = QByteArray::isNull();
    if (cVar3 == '\0') {
      lVar1 = local_20 + *(long *)(local_20 + 0x10);
      if (lVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar6 = 0;
        do {
          uVar5 = uVar6 & 0xffffffff;
          if (*(uint *)(local_20 + 4) <= (uint)uVar6) break;
          uVar6 = uVar6 + 1;
        } while (*(char *)(lVar1 + uVar6 + -1) != '\0');
      }
      FUN_001be5a8((QString *)&local_18,lVar1,uVar5);
    }
    else {
      local_18 = &QArrayData::shared_null;
    }
    uVar4 = QV4::ExecutionEngine::newString(pEVar2,(QString *)&local_18);
    FUN_001be5ec((QString *)&local_18);
    FUN_001b9960(&local_20);
    FUN_001b9960(aQStack_28);
  }
  else {
    FUN_001be5a8((QString *)&local_18,"Qt.atob(): Invalid arguments",0xffffffff);
    uVar4 = QV4::ExecutionEngine::throwError(pEVar2,(QString *)&local_18);
    FUN_001be5ec((QString *)&local_18);
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}

