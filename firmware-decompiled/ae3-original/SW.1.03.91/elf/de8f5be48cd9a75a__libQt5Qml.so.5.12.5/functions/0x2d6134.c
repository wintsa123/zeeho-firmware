// 功能：构造 QQmlBoundSignalExpression 对象。
// rea decompile_all
// name: QQmlBoundSignalExpression::QQmlBoundSignalExpression
// address: 0x2d6134
// body: available
// range: 0x2d6134-0x2d642f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQmlBoundSignalExpression::QQmlBoundSignalExpression(QObject*, int, QQmlContextData*, QObject*,
   QString const&, QString const&, unsigned short, unsigned short, QString const&, QString const&)
    */

void __thiscall
QQmlBoundSignalExpression::QQmlBoundSignalExpression
          (QQmlBoundSignalExpression *this,QObject *param_1,int param_2,QQmlContextData *param_3,
          QObject *param_4,QString *param_5,QString *param_6,ushort param_7,ushort param_8,
          QString *param_9,QString *param_10)

{
  code *pcVar1;
  char cVar2;
  QMetaObject *pQVar3;
  QtQml *this_00;
  long *plVar4;
  long lVar5;
  uint uVar6;
  QObject *pQVar7;
  QString *pQVar8;
  ExecutionContext *pEVar9;
  QQmlPropertyCache *this_01;
  long *plVar10;
  undefined8 uVar11;
  ExecutionEngine local_58 [8];
  undefined8 *local_50;
  QString aQStack_48 [8];
  QString ***local_40;
  ExecutionEngine *local_38;
  QString **local_30;
  QString *local_28;
  undefined1 local_20 [16];
  long *local_10;
  char *local_8;
  
  QQmlJavaScriptExpression::QQmlJavaScriptExpression((QQmlJavaScriptExpression *)this);
  *(QObject **)(this + 0x60) = param_1;
  *(undefined4 *)(this + 0x58) = 1;
  *(int *)(this + 0x5c) = param_2;
  *(undefined ***)this = &PTR__QQmlBoundSignalExpression_003f7dc0;
  *(undefined ***)(this + 0x50) = &PTR__QQmlBoundSignalExpression_003f7e00;
  init(this,param_3,param_4);
  if (*(long *)(this + 0x20) != 0) {
    uVar6 = (uint)param_8;
    if (uVar6 < 2) {
      uVar6 = 2;
    }
    local_50 = &QArrayData::shared_null;
    this_01 = *(QQmlPropertyCache **)(*(long *)(*(long *)(this + 0x20) + 8) + 0x10);
    pQVar8 = aQStack_48;
    QString::QString(aQStack_48,uVar6 - 2,0x20);
    local_10 = (long *)CONCAT44(local_10._4_4_,10);
    local_8 = "(function ";
    local_28 = param_9;
    local_58[0] = (ExecutionEngine)0x28;
    local_38 = local_58;
    local_40 = &local_30;
    local_30 = (QString **)local_20;
    local_20._0_8_ = aQStack_48;
    local_20._8_8_ = (ExecutionEngine *)&local_10;
    FUN_002d6668((QString *)&local_50,(QList *)&local_40);
    FUN_001be5ec(aQStack_48);
    if (*(int *)(*(long *)param_10 + 4) == 0) {
      local_40 = (QString ***)&QArrayData::shared_null;
      pQVar3 = (QMetaObject *)(**(code **)**(undefined8 **)(this + 0x60))();
      local_20 = QMetaObjectPrivate::signal(pQVar3,*(int *)(this + 0x5c));
      QMetaMethod::parameterNames();
      QQmlPropertyCache::signalParameterStringForJS
                (this_01,(ExecutionEngine *)&local_10,(QList *)&local_40,pQVar8);
      QString::append((QString *)&local_50);
      FUN_001be5ec(&local_30);
      FUN_001c0a84((ExecutionEngine *)&local_10);
      if (*(int *)((long)local_40 + 4) != 0) {
        pQVar7 = *(QObject **)(this + 8);
        this_00 = (QtQml *)((ulong)pQVar7 & 0xfffffffffffffffc);
        if (((uint)pQVar7 >> 1 & 1) != 0) {
          this_00 = *(QtQml **)this_00;
        }
        QtQml::qmlWarning(this_00,pQVar7);
        FUN_002d188c((ExecutionEngine *)&local_10,(QList *)&local_40);
        QQmlInfo::~QQmlInfo((QQmlInfo *)&local_10);
        FUN_001be5ec((QList *)&local_40);
        goto LAB_002d6304;
      }
      FUN_001be5ec((QList *)&local_40);
    }
    else {
      QString::append((QString *)&local_50);
    }
    local_20._0_4_ = 4;
    local_20._8_8_ = &DAT_00396a53;
    local_10 = (long *)CONCAT44(local_10._4_4_,3);
    local_8 = " })";
    local_40 = &local_30;
    local_38 = (ExecutionEngine *)&local_10;
    local_30 = (QString **)local_20;
    local_28 = param_5;
    FUN_002d6778((QString *)&local_50,(QList *)&local_40);
    uVar11 = *(undefined8 *)(this_01 + 8);
    pQVar7 = (QObject *)(*(ulong *)(this + 8) & 0xfffffffffffffffc);
    if (((uint)*(ulong *)(this + 8) >> 1 & 1) != 0) {
      pQVar7 = *(QObject **)pQVar7;
    }
    plVar4 = (long *)QQmlJavaScriptExpression::evalFunction
                               (*(QQmlContextData **)(this + 0x20),pQVar7,(QString *)&local_50,
                                param_6,param_7);
    plVar10 = *(long **)(this_01 + 8);
    *(long **)(this_01 + 8) = plVar10 + 1;
    local_10 = plVar4;
    cVar2 = FUN_001c05cc((ExecutionEngine *)&local_10);
    if ((cVar2 != '\0') && (*(char *)(*(long *)(*plVar4 + 0x10) + 0xf) != '\0')) {
      *plVar10 = (long)plVar4;
      pEVar9 = *(ExecutionContext **)(this_01 + 8);
      lVar5 = plVar4[3];
      *(ExecutionContext **)(this_01 + 8) = pEVar9 + 8;
      *(long *)pEVar9 = lVar5;
      cVar2 = FUN_001c05cc(pEVar9);
      if (cVar2 == '\0') {
        pEVar9 = (ExecutionContext *)0x0;
      }
      QQmlJavaScriptExpression::setupFunction
                ((QQmlJavaScriptExpression *)this,pEVar9,*(Function **)(*plVar10 + 0x20));
      *(undefined8 *)(this_01 + 8) = uVar11;
LAB_002d6304:
      FUN_001be5ec((QString *)&local_50);
      return;
    }
    *plVar10 = 0;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0x2d6420);
  (*pcVar1)();
}

