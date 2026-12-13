// 功能：构造 QQmlBoundSignalExpression 对象。
// rea decompile_all
// name: QQmlBoundSignalExpression::QQmlBoundSignalExpression
// address: 0x2d6430
// body: available
// range: 0x2d6430-0x2d663f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlBoundSignalExpression::QQmlBoundSignalExpression(QObject*, int, QQmlContextData*, QObject*,
   QV4::Function*, QV4::ExecutionContext*) */

void __thiscall
QQmlBoundSignalExpression::QQmlBoundSignalExpression
          (QQmlBoundSignalExpression *this,QObject *param_1,int param_2,QQmlContextData *param_3,
          QObject *param_4,Function *param_5,ExecutionContext *param_6)

{
  ExecutionContext *pEVar1;
  char cVar2;
  Function *pFVar3;
  QMetaObject *pQVar4;
  long *plVar5;
  undefined8 uVar6;
  QObject *extraout_x1;
  undefined8 *puVar7;
  QQmlContextData *pQVar8;
  ExecutionContext *pEVar9;
  QQmlPropertyCache *this_00;
  long local_20;
  undefined8 *local_18;
  undefined1 local_10 [16];
  
  pQVar8 = param_3;
  QQmlJavaScriptExpression::QQmlJavaScriptExpression((QQmlJavaScriptExpression *)this);
  *(QObject **)(this + 0x60) = param_1;
  *(undefined4 *)(this + 0x58) = 1;
  *(int *)(this + 0x5c) = param_2;
  *(undefined ***)this = &PTR__QQmlBoundSignalExpression_003f7dc0;
  *(undefined ***)(this + 0x50) = &PTR__QQmlBoundSignalExpression_003f7e00;
  init(this,param_3,param_4);
  this_00 = *(QQmlPropertyCache **)(*(long *)(param_3 + 8) + 0x10);
  pFVar3 = (Function *)FUN_002d686c(param_5);
  if (pFVar3 == (Function *)0x0) {
    pQVar4 = (QMetaObject *)(**(code **)**(undefined8 **)(this + 0x60))();
    local_10 = QMetaObjectPrivate::signal(pQVar4,*(int *)(this + 0x5c));
    QMetaMethod::parameterNames();
    if (*(int *)(local_20 + 0xc) != *(int *)(local_20 + 8)) {
      local_18 = &QArrayData::shared_null;
      QQmlPropertyCache::signalParameterStringForJS
                (this_00,(ExecutionEngine *)&local_20,(QList *)&local_18,(QString *)pQVar8);
      FUN_001be5ec((QQmlInfo *)local_10);
      if (*(int *)((long)local_18 + 4) != 0) {
        QtQml::qmlWarning((QtQml *)param_4,extraout_x1);
        FUN_002d188c((QQmlInfo *)local_10,(QList *)&local_18);
        QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
        FUN_001be5ec((QList *)&local_18);
        FUN_001c0a84((ExecutionEngine *)&local_20);
        return;
      }
      QV4::Function::updateInternalClass(param_5,(ExecutionEngine *)this_00,(QList *)&local_20);
      FUN_001be5ec((QList *)&local_18);
    }
    FUN_001c0a84((ExecutionEngine *)&local_20);
    pFVar3 = param_5;
  }
  pEVar9 = *(ExecutionContext **)(this_00 + 8);
  *(ExecutionContext **)(this_00 + 8) = pEVar9 + 8;
  if (param_6 != (ExecutionContext *)0x0) {
    cVar2 = FUN_001c05cc(param_6);
    if (cVar2 != '\0') {
      plVar5 = *(long **)param_6;
      for (puVar7 = *(undefined8 **)(*plVar5 + 0x10); puVar7 != (undefined8 *)0x0;
          puVar7 = (undefined8 *)*puVar7) {
        if (puVar7 == (undefined8 *)QV4::QmlContext::static_vtbl) goto LAB_002d65f4;
      }
    }
  }
  plVar5 = (long *)0x0;
LAB_002d65f4:
  *(long **)pEVar9 = plVar5;
  cVar2 = FUN_001c05cc(pEVar9);
  if (cVar2 == '\0') {
    uVar6 = QV4::QmlContext::create(*(ExecutionContext **)(this_00 + 0x408),param_3,param_4);
    *(undefined8 *)pEVar9 = uVar6;
  }
  cVar2 = FUN_001c05cc(pEVar9);
  pEVar1 = pEVar9;
  if (cVar2 == '\0') {
    pEVar1 = (ExecutionContext *)0x0;
  }
  QQmlJavaScriptExpression::setupFunction((QQmlJavaScriptExpression *)this,pEVar1,pFVar3);
  *(ExecutionContext **)(this_00 + 8) = pEVar9;
  return;
}

