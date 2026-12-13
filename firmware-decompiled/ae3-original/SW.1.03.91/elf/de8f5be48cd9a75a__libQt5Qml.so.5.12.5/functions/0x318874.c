// 功能：功能未能确认；可见对 Object::virtualGet、ExecutionEngine::callingQmlContext 的调用。
// rea decompile_all
// name: QV4::QQmlTypeWrapper::virtualGet
// address: 0x318874
// body: available
// range: 0x318874-0x318ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlTypeWrapper::virtualGet(QV4::Managed const*, QV4::PropertyKey, QV4::Value const*, bool*)
    */

ulong QV4::QQmlTypeWrapper::virtualGet
                (long *param_1,ulong param_2,undefined8 param_3,Value *param_4)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  String *pSVar7;
  undefined8 uVar8;
  long lVar9;
  QObject *pQVar10;
  SingletonInstanceInfo *this;
  long lVar11;
  Data *pDVar12;
  Object *pOVar13;
  _func_QObject_ptr_QObject_ptr *p_Var14;
  QQmlImportRef *pQVar15;
  ExecutionEngine *this_00;
  ulong *puVar16;
  long *plVar17;
  long lVar18;
  undefined8 *puVar19;
  QQmlEngine *pQVar20;
  undefined8 *puVar21;
  undefined8 *local_30;
  long local_28;
  QJSValue local_20 [8];
  ulong local_18;
  long local_10;
  uint local_8;
  
  cVar3 = FUN_0023d848();
  if (cVar3 == '\0') {
    uVar5 = Object::virtualGet(param_1,param_2,param_3,param_4);
    return uVar5;
  }
  this_00 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  puVar6 = *(undefined8 **)(this_00 + 8);
  local_18 = param_2;
  if (param_2 >> 0x31 != 0) {
    local_18 = 0;
  }
  *(undefined8 **)(this_00 + 8) = puVar6 + 1;
  local_30 = puVar6;
  pSVar7 = Value::as<QV4::String>((Value *)&local_18);
  if (pSVar7 == (String *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined8 *)pSVar7;
  }
  *puVar6 = uVar8;
  plVar17 = *(long **)(this_00 + 8);
  *(long **)(this_00 + 8) = plVar17 + 1;
  *plVar17 = *param_1;
  if (param_4 != (Value *)0x0) {
    *param_4 = (Value)0x1;
  }
  lVar9 = ExecutionEngine::callingQmlContext(this_00);
  pQVar10 = (QObject *)FUN_002427c4(*plVar17 + 0x20);
  FUN_003179e4((QQmlType *)&local_28,*plVar17);
  if (local_28 == 0) {
    pSVar7 = *(String **)(*plVar17 + 0x38);
    if (pSVar7 != (String *)0x0) {
      pQVar15 = (QQmlImportRef *)FUN_001d62f8(&local_30);
      QQmlTypeNameCache::query(pSVar7,pQVar15);
      if (local_18 == 0) {
        if (local_10 == 0) {
          if (local_8 == 0xffffffff) {
            QQmlType::~QQmlType((QQmlType *)&local_18);
            goto LAB_00318d78;
          }
        }
        else if (local_8 == 0xffffffff) {
          uVar5 = create(this_00,pQVar10,lVar9 + 0x60,local_10,0);
          goto LAB_00318e2c;
        }
        puVar21 = *(undefined8 **)(this_00 + 8);
        puVar19 = *(undefined8 **)(lVar9 + 0x48);
        *(undefined8 **)(this_00 + 8) = puVar21 + 1;
        if ((puVar19 == (undefined8 *)0x0) || (cVar3 = FUN_00212538(puVar19), cVar3 == '\0')) {
          *puVar21 = 0;
          goto LAB_00318e98;
        }
        plVar17 = (long *)*puVar19;
        *puVar21 = plVar17;
        uVar5 = (**(code **)(*(long *)(*plVar17 + 0x10) + 0x38))
                          (puVar21,(ulong)local_8 | 0x3800000000000,puVar21,0);
      }
      else {
        uVar5 = create(this_00,pQVar10,(Value *)&local_18,*(undefined4 *)(*plVar17 + 0x18));
      }
LAB_00318e2c:
      QQmlType::~QQmlType((QQmlType *)&local_18);
      goto LAB_00318aa8;
    }
LAB_00318d78:
    local_20[0] = (QJSValue)0x0;
    uVar5 = Object::virtualGet(param_1,param_2,param_3);
    if (param_4 != (Value *)0x0) {
      *param_4 = (Value)local_20[0];
    }
    if (((local_20[0] != (QJSValue)0x0) || (local_28 == 0)) ||
       ((cVar3 = QQmlType::isSingleton((QQmlType *)&local_28), cVar3 != '\0' ||
        (cVar3 = Heap::String::startsWithUpper((String *)*local_30), cVar3 != '\0'))))
    goto LAB_00318aa8;
    local_18 = local_18 & 0xffffffffffffff00;
    lVar9 = *(long *)(this_00 + 0x3f8);
    if (lVar9 == 0) {
LAB_00318e98:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x318ea0);
      (*pcVar2)();
    }
    pSVar7 = (String *)FUN_001d62f8(&local_30);
    QQmlType::enumValue((QQmlType *)&local_28,*(QQmlEnginePrivate **)(*(long *)(lVar9 + 8) + 8),
                        pSVar7,(bool *)&local_18);
  }
  else {
    cVar3 = QQmlType::isSingleton((QQmlType *)&local_28);
    if (cVar3 == '\0') {
      cVar3 = Heap::String::startsWithUpper((String *)*local_30);
      if (cVar3 == '\0') {
        lVar11 = FUN_002427c4(*plVar17 + 0x20);
        if (lVar11 != 0) {
          if (*(long *)(this_00 + 0x3f8) == 0) goto LAB_00318e98;
          p_Var14 = (_func_QObject_ptr_QObject_ptr *)
                    QQmlType::attachedPropertiesFunction
                              ((QQmlType *)&local_28,
                               *(QQmlEnginePrivate **)
                                (*(long *)(*(long *)(this_00 + 0x3f8) + 8) + 8));
          lVar11 = QtQml::qmlAttachedPropertiesObject(pQVar10,p_Var14,true);
          if (lVar11 != 0) {
            uVar8 = FUN_001d62f8(&local_30);
            uVar5 = QObjectWrapper::getQmlProperty(this_00,lVar9,lVar11,uVar8,0,param_4,0);
            goto LAB_00318aa8;
          }
        }
      }
      else {
        local_18 = local_18 & 0xffffffffffffff00;
        lVar9 = *(long *)(this_00 + 0x3f8);
        if (lVar9 == 0) goto LAB_00318e98;
        pSVar7 = (String *)FUN_001d62f8(&local_30);
        uVar5 = QQmlType::enumValue((QQmlType *)&local_28,
                                    *(QQmlEnginePrivate **)(*(long *)(lVar9 + 8) + 8),pSVar7,
                                    (bool *)&local_18);
        if (local_18._0_1_ != (Value)0x0) goto LAB_00318a24;
        lVar9 = *(long *)(this_00 + 0x3f8);
        if (lVar9 == 0) goto LAB_00318e98;
        pSVar7 = (String *)FUN_001d62f8(&local_30);
        uVar4 = QQmlType::scopedEnumIndex
                          ((QQmlType *)&local_28,*(QQmlEnginePrivate **)(*(long *)(lVar9 + 8) + 8),
                           pSVar7,(bool *)&local_18);
        if (local_18._0_1_ != (Value)0x0) {
          pDVar12 = MemoryManager::allocate<QV4::QQmlScopedEnumWrapper>
                              (*(MemoryManager **)(this_00 + 0x18));
          puVar16 = *(ulong **)(this_00 + 8);
          *(ulong **)(this_00 + 8) = puVar16 + 1;
          *puVar16 = (ulong)pDVar12;
          *(long *)(pDVar12 + 0x20) = local_28;
          QQmlType::refHandle(*(QQmlTypePrivate **)(*puVar16 + 0x20));
          uVar5 = *puVar16;
          *(undefined4 *)(uVar5 + 0x18) = uVar4;
          goto LAB_00318aa8;
        }
      }
      goto LAB_00318d78;
    }
    if (*(long *)(this_00 + 0x3f8) == 0) {
      pQVar20 = (QQmlEngine *)0x0;
    }
    else {
      pQVar20 = *(QQmlEngine **)(*(long *)(this_00 + 0x3f8) + 8);
    }
    this = (SingletonInstanceInfo *)QQmlType::singletonInstanceInfo((QQmlType *)&local_28);
    QQmlType::SingletonInstanceInfo::init(this,pQVar20);
    lVar11 = QQmlType::SingletonInstanceInfo::qobjectApi(this,pQVar20);
    if (lVar11 == 0) {
      QQmlType::SingletonInstanceInfo::scriptApi((QQmlEngine *)this);
      cVar3 = QJSValue::isUndefined((QJSValue *)&local_18);
      QJSValue::~QJSValue((QJSValue *)&local_18);
      if (cVar3 == '\0') {
        QQmlType::SingletonInstanceInfo::scriptApi((QQmlEngine *)this);
        local_18 = FUN_00214c4c(this_00,local_20);
        puVar21 = *(undefined8 **)(this_00 + 8);
        *(undefined8 **)(this_00 + 8) = puVar21 + 1;
        pOVar13 = Value::as<QV4::Object>((Value *)&local_18);
        if (pOVar13 == (Object *)0x0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined8 *)pOVar13;
        }
        *puVar21 = uVar8;
        QJSValue::~QJSValue(local_20);
        cVar3 = FUN_001c05cc(puVar21);
        if (cVar3 != '\0') {
          uVar8 = FUN_001d62f8(&local_30);
          uVar5 = FUN_0021655c(puVar21,uVar8,0,0);
          goto LAB_00318aa8;
        }
      }
      goto LAB_00318d78;
    }
    iVar1 = *(int *)(*plVar17 + 0x18);
    if ((iVar1 == 0) && (cVar3 = Heap::String::startsWithUpper((String *)*local_30), cVar3 != '\0'))
    {
      local_18 = local_18 & 0xffffffffffffff00;
      uVar8 = FUN_001d62f8(&local_30);
      uVar5 = FUN_00317c40(this_00,uVar8,lVar11,(QQmlType *)&local_28,(Value *)&local_18);
      if (local_18._0_1_ != (Value)0x0) {
LAB_00318a24:
        uVar5 = uVar5 & 0xffffffff | 0x3800000000000;
        goto LAB_00318aa8;
      }
      lVar18 = *(long *)(this_00 + 0x3f8);
      if (lVar18 == 0) goto LAB_00318e98;
      pSVar7 = (String *)FUN_001d62f8(&local_30);
      uVar4 = QQmlType::scopedEnumIndex
                        ((QQmlType *)&local_28,*(QQmlEnginePrivate **)(*(long *)(lVar18 + 8) + 8),
                         pSVar7,(bool *)&local_18);
      if (local_18._0_1_ != (Value)0x0) {
        pDVar12 = MemoryManager::allocate<QV4::QQmlScopedEnumWrapper>
                            (*(MemoryManager **)(this_00 + 0x18));
        puVar16 = *(ulong **)(this_00 + 8);
        *(ulong **)(this_00 + 8) = puVar16 + 1;
        *puVar16 = (ulong)pDVar12;
        *(long *)(pDVar12 + 0x20) = local_28;
        QQmlType::refHandle(*(QQmlTypePrivate **)(*puVar16 + 0x20));
        uVar5 = *puVar16;
        *(undefined4 *)(uVar5 + 0x18) = uVar4;
        goto LAB_00318aa8;
      }
    }
    uVar8 = FUN_001d62f8(&local_30);
    uVar5 = QObjectWrapper::getQmlProperty(this_00,lVar9,lVar11,uVar8,0,(Value *)&local_18,0);
    if (param_4 != (Value *)0x0) {
      *param_4 = local_18._0_1_;
    }
    if (((local_18._0_1_ != (Value)0x0) || (iVar1 != 0)) ||
       (cVar3 = Heap::String::startsWithUpper((String *)*local_30), cVar3 != '\0'))
    goto LAB_00318aa8;
    uVar8 = FUN_001d62f8(&local_30);
    FUN_00317c40(this_00,uVar8,lVar11,(QQmlType *)&local_28,(Value *)&local_18);
  }
  if (local_18._0_1_ != (Value)0x0) {
    uVar8 = FUN_001d62f8(&local_30);
    uVar5 = FUN_00317b34(this_00,uVar8,(QQmlType *)&local_28);
  }
LAB_00318aa8:
  QQmlType::~QQmlType((QQmlType *)&local_28);
  *(undefined8 **)(this_00 + 8) = puVar6;
  return uVar5;
}

