// 功能：功能未能确认；可见对 QJSValue、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QJSValue::callAsConstructor
// address: 0x2146bc
// body: available
// range: 0x2146bc-0x21488f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSValue::callAsConstructor(QList<QJSValue> const&) */

void QJSValue::callAsConstructor(QList *param_1)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  Value *this;
  FunctionObject *pFVar5;
  ExecutionEngine *this_00;
  undefined8 uVar6;
  undefined *puVar7;
  ulonglong uVar8;
  code *pcVar9;
  QJSValue *in_x8;
  long lVar10;
  ulonglong *local_58;
  ExecutionEngine *local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  long local_30;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this = (Value *)FUN_00214be4();
  if ((this == (Value *)0x0) ||
     (pFVar5 = QV4::Value::as<QV4::FunctionObject>(this), pFVar5 == (FunctionObject *)0x0)) {
    QJSValue();
  }
  else {
    this_00 = (ExecutionEngine *)FUN_00212784(param_1);
    uStack_48 = *(undefined8 *)(this_00 + 8);
    local_50 = this_00;
    uVar3 = FUN_001c02bc();
    FUN_00214e20(auStack_40,&local_50,uVar3,0,0);
    for (lVar10 = 0; iVar4 = FUN_001c02bc(), (int)lVar10 < iVar4; lVar10 = lVar10 + 1) {
      uVar6 = FUN_00214f80();
      cVar2 = FUN_00214d18(this_00,uVar6);
      if (cVar2 == '\0') {
        local_20 = (undefined *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning
                  ((char *)&local_20,
                   "QJSValue::callAsConstructor() failed: cannot construct function with argument created in a different engine"
                  );
        QJSValue();
        goto LAB_002147bc;
      }
      uVar6 = FUN_00214f80();
      lVar1 = local_30;
      uVar6 = FUN_00214c4c(this_00,uVar6);
      *(undefined8 *)(lVar1 + lVar10 * 8) = uVar6;
    }
    pcVar9 = (code *)(*(long **)pFVar5)[6];
    if (pcVar9 == (code *)0x0) {
      local_20 = const::{lambda()#1}::operator()()::qstring_literal;
      puVar7 = (undefined *)
               QV4::ExecutionEngine::throwTypeError
                         (*(ExecutionEngine **)(**(long **)pFVar5 + 8),(QString *)&local_20);
      FUN_001be5ec((QString *)&local_20);
    }
    else {
      puVar7 = (undefined *)(*pcVar9)(pFVar5,local_30,local_38,pFVar5);
    }
    local_20 = puVar7;
    FUN_00214bc4(&local_58,&local_50,(QString *)&local_20);
    if (this_00[0x10] != (ExecutionEngine)0x0) {
      uVar8 = QV4::ExecutionEngine::catchException(this_00,(QVector *)0x0);
      *local_58 = uVar8;
    }
    QJSValue(in_x8,this_00,*local_58);
LAB_002147bc:
    *(undefined8 *)(local_50 + 8) = uStack_48;
  }
  return;
}

