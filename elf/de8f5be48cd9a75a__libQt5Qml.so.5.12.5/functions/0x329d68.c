// 功能：功能未能确认；可见对 ExecutionEngine::throwError、Value::toQString 的调用。
// rea decompile_all
// name: QV4::GlobalExtensions::method_string_arg
// address: 0x329d68
// body: available
// range: 0x329d68-0x329eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::GlobalExtensions::method_string_arg(QV4::FunctionObject const*, QV4::Value const*,
   QV4::Value const*, int) */

undefined8
QV4::GlobalExtensions::method_string_arg
          (FunctionObject *param_1,Value *param_2,Value *param_3,int param_4)

{
  ExecutionEngine *pEVar1;
  undefined8 uVar2;
  QString *pQVar3;
  ulong *puVar4;
  QString *pQVar5;
  ulong uVar6;
  QString aQStack_28 [8];
  QString aQStack_20 [8];
  QString aQStack_18 [8];
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  pEVar1 = local_10;
  if (param_4 != 1) {
    FUN_001be5a8(aQStack_18,"String.arg(): Invalid arguments",0xffffffff);
    uVar2 = ExecutionEngine::throwError(pEVar1,aQStack_18);
    pQVar3 = aQStack_18;
    goto LAB_00329dc8;
  }
  pQVar3 = aQStack_28;
  Value::toQString();
  pEVar1 = local_10;
  puVar4 = *(ulong **)(local_10 + 8);
  *(ulong **)(local_10 + 8) = puVar4 + 1;
  uVar6 = *(ulong *)param_3;
  *puVar4 = uVar6;
  if (uVar6 >> 0x20 == 0x38000) {
    uVar6 = (ulong)(int)uVar6;
LAB_00329e30:
    QString::arg(aQStack_18,pQVar3,uVar6,0,10,0x20);
LAB_00329e68:
    uVar2 = ExecutionEngine::newString(pEVar1,aQStack_18);
    pQVar5 = aQStack_18;
  }
  else {
    if (uVar6 >> 0x32 != 0) {
      QString::arg(aQStack_18,uVar6 ^ 0xfffc000000000000,pQVar3,0,0x67,0xffffffff,0x20);
      goto LAB_00329e68;
    }
    if (uVar6 >> 0x20 == 0x30000) {
      uVar6 = (ulong)((int)uVar6 != 0);
      goto LAB_00329e30;
    }
    pQVar5 = aQStack_20;
    Value::toQString();
    QString::arg(aQStack_18,pQVar3,pQVar5,0,0x20);
    uVar2 = ExecutionEngine::newString(pEVar1,aQStack_18);
    FUN_001be5ec(aQStack_18);
  }
  FUN_001be5ec(pQVar5);
LAB_00329dc8:
  FUN_001be5ec(pQVar3);
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar2;
}

