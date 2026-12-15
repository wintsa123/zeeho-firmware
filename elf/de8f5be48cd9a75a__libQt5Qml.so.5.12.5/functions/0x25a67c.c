// 功能：功能未能确认；可见对 QV4::PersistentValueStorage::getEngine、QQmlMetaObject::methodParameterTypes 的调用。
// rea decompile_all
// name: FUN_0025a67c
// address: 0x25a67c
// body: available
// range: 0x25a67c-0x25abe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025a67c(int param_1,void *param_2,undefined8 param_3,long *param_4,undefined1 *param_5)

{
  undefined1 auVar1 [12];
  long lVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  ExecutionEngine *this;
  int *piVar6;
  String *pSVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  FunctionObject *pFVar11;
  undefined8 uVar12;
  code *pcVar13;
  long lVar14;
  Value *pVVar15;
  FunctionObject *this_00;
  Value *pVVar16;
  undefined1 auVar17 [12];
  QQmlError aQStack_b8 [8];
  QUrl aQStack_b0 [8];
  QString aQStack_a8 [8];
  long local_a0;
  undefined *local_98;
  undefined1 auStack_90 [8];
  ExecutionEngine *local_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [8];
  undefined4 local_70;
  long local_68;
  undefined8 *local_60;
  undefined8 local_58;
  long local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 local_38;
  undefined1 *local_30;
  undefined1 auStack_28 [40];
  
  if (param_1 == 1) {
    if (*(Value **)((long)param_2 + 0x10) == (Value *)0x0) {
      return;
    }
    this = (ExecutionEngine *)
           QV4::PersistentValueStorage::getEngine(*(Value **)((long)param_2 + 0x10));
    if (this == (ExecutionEngine *)0x0) {
      return;
    }
    local_30 = auStack_28;
    local_38 = 9;
    FUN_00259f64((QQmlMetaObject *)&local_58,param_3);
    piVar6 = (int *)QQmlMetaObject::methodParameterTypes
                              ((QQmlMetaObject *)&local_58,*(int *)((long)param_2 + 0x20),
                               (QVarLengthArray *)&local_38,(QByteArray *)0x0);
    if (piVar6 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar6;
    }
    uStack_80 = *(undefined8 *)(this + 8);
    if (*(undefined8 **)((long)param_2 + 0x10) == (undefined8 *)0x0) {
      local_58 = (undefined1 *)0x0;
    }
    else {
      local_58 = (undefined1 *)**(undefined8 **)((long)param_2 + 0x10);
    }
    this_00 = *(FunctionObject **)(this + 8);
    *(FunctionObject **)(this + 8) = this_00 + 8;
    local_88 = this;
    pFVar11 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_58);
    if (pFVar11 == (FunctionObject *)0x0) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined8 *)pFVar11;
    }
    *(undefined8 *)this_00 = uVar12;
    FUN_00214e20(auStack_78,&local_88,iVar5,0,0);
    cVar3 = FUN_00259dc4((long)param_2 + 0x18);
    if (cVar3 == '\0') {
      puVar9 = *(undefined8 **)((long)param_2 + 0x18);
      if (puVar9 == (undefined8 *)0x0) {
        uVar12 = 0;
        goto LAB_0025a7b8;
      }
    }
    else {
      puVar9 = *(undefined8 **)(this + 0x2ac);
    }
    uVar12 = *puVar9;
LAB_0025a7b8:
    *local_60 = uVar12;
    lVar8 = 1;
    for (lVar14 = 0; lVar2 = local_68, (int)lVar14 < iVar5; lVar14 = lVar14 + 1) {
      if (piVar6[lVar8] == 0x29) {
        uVar12 = QV4::ExecutionEngine::fromVariant(this,(QVariant *)param_4[lVar8]);
        *(undefined8 *)(lVar2 + lVar14 * 8) = uVar12;
      }
      else {
        QVariant::QVariant((QVariant *)&local_58,piVar6[lVar8],(QVariant *)param_4[lVar8]);
        uVar12 = QV4::ExecutionEngine::fromVariant(this,(QVariant *)&local_58);
        *(undefined8 *)(lVar2 + lVar14 * 8) = uVar12;
        QVariant::~QVariant((QVariant *)&local_58);
      }
      lVar8 = lVar8 + 1;
    }
    pcVar13 = (code *)(*(long **)this_00)[5];
    if (pcVar13 == (code *)0x0) {
      local_58 = const::{lambda()#1}::operator()()::qstring_literal;
      QV4::ExecutionEngine::throwTypeError
                (*(ExecutionEngine **)(**(long **)this_00 + 8),(QString *)&local_58);
      FUN_001be5ec((QQmlMetaObject *)&local_58);
    }
    else {
      (*pcVar13)(this_00,local_60,local_68,local_70);
    }
    if (local_88[0x10] != (ExecutionEngine)0x0) {
      QV4::ExecutionEngine::catchExceptionAsQmlError();
      QQmlError::description();
      iVar5 = *(int *)(local_58 + 4);
      FUN_001be5ec((QQmlMetaObject *)&local_58);
      if (iVar5 == 0) {
        local_58 = (undefined1 *)QV4::FunctionObject::name(this_00);
        puVar9 = *(undefined8 **)(local_88 + 8);
        *(undefined8 **)(local_88 + 8) = puVar9 + 1;
        pSVar7 = QV4::Value::as<QV4::String>((Value *)&local_58);
        if (pSVar7 == (String *)0x0) {
          uVar12 = 0;
        }
        else {
          uVar12 = *(undefined8 *)pSVar7;
        }
        *puVar9 = uVar12;
        local_98 = &DAT_0038eb50;
        FUN_001d6254(auStack_90,*puVar9);
        QString::arg((QQmlMetaObject *)&local_58,&local_98,auStack_90,0,0x20);
        QQmlError::setDescription(aQStack_b8,(QString *)&local_58);
        FUN_001be5ec((QQmlMetaObject *)&local_58);
        FUN_001be5ec(auStack_90);
        FUN_001be5ec(&local_98);
      }
      if ((*(long *)(this + 0x3f8) == 0) ||
         (lVar14 = *(long *)(*(long *)(this + 0x3f8) + 8), lVar14 == 0)) {
        QQmlError::url();
        QUrl::toString(aQStack_a8,aQStack_b0,0);
        QString::toLatin1_helper_inplace(aQStack_a8);
        lVar14 = *(long *)(local_a0 + 0x10);
        uVar4 = QQmlError::line(aQStack_b8);
        uStack_48 = 0;
        local_58 = (undefined1 *)CONCAT44(uVar4,2);
        local_40 = "default";
        local_50 = local_a0 + lVar14;
        QMessageLogger::warning();
        if (1 < *(int *)(local_98 + 0x28)) {
          *(uint *)(local_98 + 0x48) = *(uint *)(local_98 + 0x48) | 1;
        }
        QQmlError::toString();
        FUN_001d5f84((QDebug *)&local_98,auStack_90);
        FUN_001be5ec(auStack_90);
        QDebug::~QDebug((QDebug *)&local_98);
        FUN_001b9960(&local_a0);
        FUN_001be5ec(aQStack_a8);
        QUrl::~QUrl(aQStack_b0);
      }
      else {
        QQmlEnginePrivate::warning(*(QQmlEnginePrivate **)(lVar14 + 8),aQStack_b8);
      }
      QQmlError::~QQmlError(aQStack_b8);
    }
    *(undefined8 *)(local_88 + 8) = uStack_80;
    FUN_0025a128((QVarLengthArray *)&local_38);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == (void *)0x0) {
      return;
    }
    QV4::PersistentValue::~PersistentValue((PersistentValue *)((long)param_2 + 0x18));
    QV4::PersistentValue::~PersistentValue((PersistentValue *)((long)param_2 + 0x10));
    operator_delete(param_2);
    return;
  }
  cVar3 = FUN_00259dc4((long)param_2 + 0x10);
  if (cVar3 != '\0') {
LAB_0025aa94:
    *param_5 = 0;
    return;
  }
  lVar14 = *param_4;
  if (*(Value **)((long)param_2 + 0x10) == (Value *)0x0) {
    lVar8 = 0;
  }
  else {
    lVar8 = QV4::PersistentValueStorage::getEngine(*(Value **)((long)param_2 + 0x10));
  }
  if (lVar14 != lVar8) goto LAB_0025aa94;
  pVVar15 = *(Value **)(lVar14 + 8);
  puVar9 = (undefined8 *)param_4[1];
  *(Value **)(lVar14 + 8) = pVVar15 + 8;
  *(undefined8 *)pVVar15 = *puVar9;
  plVar10 = (long *)param_4[2];
  pVVar16 = *(Value **)(lVar14 + 8);
  *(Value **)(lVar14 + 8) = pVVar16 + 8;
  lVar8 = *plVar10;
  iVar5 = *(int *)param_4[4];
  *(long *)pVVar16 = lVar8;
  if (iVar5 == -1) {
    iVar5 = QV4::RuntimeHelpers::strictEqual(*(Value **)((long)param_2 + 0x10),pVVar15);
    if (iVar5 != 0) {
      cVar3 = FUN_00259dc4((long)param_2 + 0x18);
      if (((*(long *)pVVar16 == 0) == (bool)cVar3) &&
         ((*(long *)pVVar16 == 0 ||
          (iVar5 = QV4::RuntimeHelpers::strictEqual(*(Value **)((long)param_2 + 0x18),pVVar16),
          iVar5 != 0)))) goto LAB_0025ab64;
    }
  }
  else {
    cVar3 = FUN_00259dc4((long)param_2 + 0x18);
    if (((lVar8 == 0) == (bool)cVar3) &&
       ((auVar1._8_4_ = iVar5, auVar1._0_8_ = param_4[3], lVar8 == 0 ||
        (iVar5 = QV4::RuntimeHelpers::strictEqual(*(Value **)((long)param_2 + 0x18),pVVar16),
        iVar5 != 0)))) {
      if (*(undefined8 **)((long)param_2 + 0x10) == (undefined8 *)0x0) {
        local_38 = 0;
      }
      else {
        local_38 = **(undefined8 **)((long)param_2 + 0x10);
      }
      puVar9 = *(undefined8 **)(lVar14 + 8);
      *(undefined8 **)(lVar14 + 8) = puVar9 + 1;
      local_58 = (undefined1 *)puVar9;
      pFVar11 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_38);
      if (pFVar11 == (FunctionObject *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined8 *)pFVar11;
      }
      *puVar9 = uVar12;
      pFVar11 = (FunctionObject *)FUN_00223790(&local_58);
      auVar17 = QV4::QObjectMethod::extractQtMethod(pFVar11);
      if (auVar17 == auVar1) {
LAB_0025ab64:
        *param_5 = 1;
        goto LAB_0025ab6c;
      }
    }
  }
  *param_5 = 0;
LAB_0025ab6c:
  *(Value **)(lVar14 + 8) = pVVar15;
  return;
}

