// 功能：功能未能确认；可见对 Object::virtualPut、ExecutionEngine::callingQmlContext 的调用。
// rea decompile_all
// name: QV4::QQmlTypeWrapper::virtualPut
// address: 0x318524
// body: available
// range: 0x318524-0x318873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::QQmlTypeWrapper::virtualPut(QV4::Managed*, QV4::PropertyKey, QV4::Value const&, QV4::Value*)
    */

undefined1
QV4::QQmlTypeWrapper::virtualPut
          (long *param_1,QJSValue *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  String *pSVar4;
  undefined8 uVar5;
  long lVar6;
  QObject *pQVar7;
  _func_QObject_ptr_QObject_ptr *p_Var8;
  undefined8 uVar9;
  SingletonInstanceInfo *this;
  Object *pOVar10;
  ExecutionEngine *this_00;
  QQmlEngine *pQVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined1 local_58 [8];
  undefined8 *local_50;
  long local_48;
  QString aQStack_40 [8];
  undefined1 auStack_38 [8];
  undefined4 local_30 [2];
  char *local_28;
  undefined4 *local_20;
  undefined1 *puStack_18;
  QJSValue *local_10;
  undefined1 *local_8;
  
  cVar2 = FUN_0023d848();
  if (cVar2 == '\0') {
    uVar3 = Object::virtualPut(param_1,param_2,param_3,param_4);
    return uVar3;
  }
  this_00 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  puVar13 = *(undefined8 **)(this_00 + 8);
  if (this_00[0x10] != (ExecutionEngine)0x0) {
    uVar3 = 0;
    goto LAB_00318670;
  }
  if ((ulong)param_2 >> 0x31 != 0) {
    param_2 = (QJSValue *)0x0;
  }
  *(undefined8 **)(this_00 + 8) = puVar13 + 1;
  local_50 = puVar13;
  local_10 = param_2;
  pSVar4 = Value::as<QV4::String>((Value *)&local_10);
  if (pSVar4 == (String *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)pSVar4;
  }
  *puVar13 = uVar5;
  uVar5 = ExecutionEngine::callingQmlContext(this_00);
  FUN_003179e4((QQmlType *)&local_48,*param_1);
  if (((local_48 == 0) || (cVar2 = QQmlType::isSingleton((QQmlType *)&local_48), cVar2 != '\0')) ||
     (lVar6 = FUN_002427c4(*param_1 + 0x20), lVar6 == 0)) {
    cVar2 = QQmlType::isSingleton((QQmlType *)&local_48);
    if (cVar2 != '\0') {
      if (*(long *)(this_00 + 0x3f8) == 0) {
        pQVar11 = (QQmlEngine *)0x0;
      }
      else {
        pQVar11 = *(QQmlEngine **)(*(long *)(this_00 + 0x3f8) + 8);
      }
      this = (SingletonInstanceInfo *)QQmlType::singletonInstanceInfo((QQmlType *)&local_48);
      QQmlType::SingletonInstanceInfo::init(this,pQVar11);
      lVar6 = QQmlType::SingletonInstanceInfo::qobjectApi(this,pQVar11);
      if (lVar6 != 0) {
        uVar9 = FUN_001d62f8(&local_50);
        goto LAB_003186b8;
      }
      QQmlType::SingletonInstanceInfo::scriptApi((QQmlEngine *)this);
      cVar2 = QJSValue::isUndefined((QJSValue *)&local_10);
      QJSValue::~QJSValue((QJSValue *)&local_10);
      if (cVar2 == '\0') {
        QQmlType::SingletonInstanceInfo::scriptApi((QQmlEngine *)this);
        local_10 = (QJSValue *)FUN_00214c4c(this_00,(QJSValue *)&local_20);
        puVar12 = *(undefined8 **)(this_00 + 8);
        *(undefined8 **)(this_00 + 8) = puVar12 + 1;
        pOVar10 = Value::as<QV4::Object>((Value *)&local_10);
        if (pOVar10 == (Object *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined8 *)pOVar10;
        }
        *puVar12 = uVar5;
        QJSValue::~QJSValue((QJSValue *)&local_20);
        cVar2 = FUN_001c05cc(puVar12);
        if (cVar2 == '\0') {
          local_30[0] = 0x25;
          local_28 = "Cannot assign to read-only property \"";
          FUN_001d6254(auStack_38,*local_50);
          local_20 = local_30;
          local_58[0] = 0x22;
          local_8 = local_58;
          puStack_18 = auStack_38;
          local_10 = (QJSValue *)&local_20;
          FUN_00223824(aQStack_40,(Value *)&local_10);
          FUN_001be5ec(auStack_38);
          ExecutionEngine::throwError(this_00,aQStack_40);
          FUN_001be5ec(aQStack_40);
          uVar3 = 0;
        }
        else {
          pSVar4 = (String *)FUN_001d62f8(&local_50);
          pcVar1 = *(code **)(*(long *)(*(long *)*puVar12 + 0x10) + 0x40);
          if (*(long *)(*(long *)pSVar4 + 0x10) == 0) {
            String::createPropertyKeyImpl(pSVar4);
          }
          uVar3 = (*pcVar1)(puVar12,*(undefined8 *)(*(long *)pSVar4 + 0x10),param_3,puVar12);
        }
        goto LAB_00318668;
      }
    }
LAB_00318664:
    uVar3 = 0;
  }
  else {
    pQVar7 = (QObject *)FUN_002427c4(*param_1 + 0x20);
    if (*(long *)(this_00 + 0x3f8) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x31864c);
      (*pcVar1)();
    }
    p_Var8 = (_func_QObject_ptr_QObject_ptr *)
             QQmlType::attachedPropertiesFunction
                       ((QQmlType *)&local_48,
                        *(QQmlEnginePrivate **)(*(long *)(*(long *)(this_00 + 0x3f8) + 8) + 8));
    lVar6 = QtQml::qmlAttachedPropertiesObject(pQVar7,p_Var8,true);
    if (lVar6 == 0) goto LAB_00318664;
    uVar9 = FUN_001d62f8(&local_50);
LAB_003186b8:
    uVar3 = QObjectWrapper::setQmlProperty(this_00,uVar5,lVar6,uVar9,0,param_3);
  }
LAB_00318668:
  QQmlType::~QQmlType((QQmlType *)&local_48);
LAB_00318670:
  *(undefined8 **)(this_00 + 8) = puVar13;
  return uVar3;
}

