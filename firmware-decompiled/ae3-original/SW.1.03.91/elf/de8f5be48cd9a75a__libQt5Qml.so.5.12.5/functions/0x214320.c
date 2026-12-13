// 功能：功能未能确认；可见对 QJSValue、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QJSValue::call
// address: 0x214320
// body: available
// range: 0x214320-0x2144d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSValue::call(QList<QJSValue> const&) */

void QJSValue::call(QList *param_1)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  Value *this;
  FunctionObject *pFVar5;
  ExecutionEngine *this_00;
  undefined8 uVar6;
  ulonglong uVar7;
  QJSValue *in_x8;
  long lVar8;
  ulonglong *local_58;
  ExecutionEngine *local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  long local_30;
  undefined8 *local_28;
  undefined8 local_20;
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
    if (*(undefined8 **)(this_00 + 0x2ac) == (undefined8 *)0x0) {
      *local_28 = 0;
    }
    else {
      *local_28 = **(undefined8 **)(this_00 + 0x2ac);
    }
    for (lVar8 = 0; iVar4 = FUN_001c02bc(), (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
      uVar6 = FUN_00214f80();
      cVar2 = FUN_00214d18(this_00,uVar6);
      if (cVar2 == '\0') {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning
                  ((char *)&local_20,
                   "QJSValue::call() failed: cannot call function with argument created in a different engine"
                  );
        QJSValue();
        goto LAB_00214440;
      }
      uVar6 = FUN_00214f80();
      lVar1 = local_30;
      uVar6 = FUN_00214c4c(this_00,uVar6);
      *(undefined8 *)(lVar1 + lVar8 * 8) = uVar6;
    }
    local_20 = FUN_00214e7c(pFVar5,auStack_40);
    FUN_00214bc4(&local_58,&local_50);
    if (this_00[0x10] != (ExecutionEngine)0x0) {
      uVar7 = QV4::ExecutionEngine::catchException(this_00,(QVector *)0x0);
      *local_58 = uVar7;
    }
    QJSValue(in_x8,this_00,*local_58);
LAB_00214440:
    *(undefined8 *)(local_50 + 8) = uStack_48;
  }
  return;
}

