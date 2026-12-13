// 功能：功能未能确认；可见对 scriptApi、QJSValue::isUndefined 的调用。
// rea decompile_all
// name: QQmlType::SingletonInstanceInfo::init
// address: 0x2ddf54
// body: available
// range: 0x2ddf54-0x2de1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlType::SingletonInstanceInfo::init(QQmlEngine*) */

void __thiscall
QQmlType::SingletonInstanceInfo::init(SingletonInstanceInfo *this,QQmlEngine *param_1)

{
  code *pcVar1;
  char cVar2;
  QObject *pQVar3;
  QQmlContext *pQVar4;
  QQmlContext *pQVar5;
  long lVar6;
  QChar *pQVar7;
  undefined8 *puVar8;
  undefined8 *extraout_x1;
  QObjectPrivate *pQVar9;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(long *)this != 0) {
    scriptApi((QQmlEngine *)this);
    cVar2 = QJSValue::isUndefined((QJSValue *)&local_20);
    QJSValue::~QJSValue((QJSValue *)&local_20);
    if (cVar2 != '\0') {
      (**(code **)this)((QJSValue *)&local_20,param_1,param_1);
      cVar2 = QJSValue::isQObject();
      if (cVar2 != '\0') {
        pQVar3 = (QObject *)QJSValue::toQObject((QJSValue *)&local_20);
        pQVar4 = (QQmlContext *)QQmlEngine::rootContext(param_1);
        pQVar5 = operator_new(0x10);
        QQmlContext::QQmlContext(pQVar5,pQVar4,(QObject *)param_1);
        QQmlEngine::setContextForObject(pQVar3,pQVar5);
      }
      setScriptApi(this,param_1,(QJSValue *)&local_20);
      QJSValue::~QJSValue((QJSValue *)&local_20);
      return;
    }
  }
  if ((*(long *)(this + 8) == 0) || (lVar6 = qobjectApi(this,param_1), lVar6 != 0)) {
    cVar2 = QUrl::isEmpty();
    if ((cVar2 == '\0') && (lVar6 = qobjectApi(this,param_1), lVar6 == 0)) {
      QQmlComponent::QQmlComponent((QQmlComponent *)&local_20,param_1,this + 0x20,0,0);
      pQVar4 = (QQmlContext *)QQmlEngine::rootContext(param_1);
      pQVar3 = (QObject *)QQmlComponent::beginCreate((QQmlComponent *)&local_20,pQVar4);
      setQObjectApi(this,param_1,pQVar3);
      if (pQVar3 != (QObject *)0x0) {
        QQmlComponent::completeCreate((QQmlComponent *)&local_20);
      }
      QQmlComponent::~QQmlComponent((QQmlComponent *)&local_20);
    }
  }
  else {
    pQVar3 = (QObject *)(**(code **)(this + 8))(param_1,param_1);
    setQObjectApi(this,param_1,pQVar3);
    if (pQVar3 == (QObject *)0x0) {
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      puVar8 = *(undefined8 **)(this + 0x18);
      local_10 = 0;
      if (puVar8 == &QArrayData::shared_null) goto LAB_002de148;
      pQVar7 = (QChar *)((long)puVar8 + puVar8[2]);
      do {
        QString::toLocal8Bit_helper(pQVar7,*(int *)((long)puVar8 + 4));
        QMessageLogger::fatal
                  ((char *)&local_20,
                   "qmlRegisterSingletonType(): \"%s\" is not available because the callback function returns a null pointer."
                   ,local_28 + *(long *)(local_28 + 0x10));
        puVar8 = extraout_x1;
LAB_002de148:
        pQVar7 = (QChar *)0x0;
      } while( true );
    }
    pQVar9 = *(QObjectPrivate **)(pQVar3 + 8);
    if (((byte)pQVar9[0x20] & 0xc) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x2de1c0);
      (*pcVar1)();
    }
    lVar6 = *(long *)(pQVar9 + 0x60);
    if (lVar6 == 0) {
      lVar6 = QQmlData::createQQmlData(pQVar9);
    }
    if (*(long *)(lVar6 + 0x78) == 0) {
      QQmlData::createPropertyCache((QJSEngine *)param_1,pQVar3);
    }
    pQVar4 = (QQmlContext *)QQmlEngine::rootContext(param_1);
    pQVar5 = operator_new(0x10);
    QQmlContext::QQmlContext(pQVar5,pQVar4,(QObject *)param_1);
    QQmlEngine::setContextForObject(pQVar3,pQVar5);
  }
  return;
}

